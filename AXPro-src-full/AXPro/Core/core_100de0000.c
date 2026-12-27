// C / non-method helpers around 0x100de0000 (45 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100de096c..0x100de0ad8 (91 insns) ----
uint64_t sub_100de096c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_9a8;
    uint64_t t_a68;
    uint64_t t_a9c;
    uint64_t t_aa4;
L_100de096c:;
    *(uint64_t *)(frame + 0x64) = 0x101df7238;  /* 0x100de0990 */
    uint64_t t_9a8 = sub_100d9c6f0(x19, a0, 0x0, a3, a4, a5);  /* 0x100de09a8 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100de09d0 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100de09d4 */
    *(uint64_t *)(frame + 0x50) = 0x13a8;  /* 0x100de09dc */
    *(uint64_t *)(frame + 0x44) = 0x101df7248;  /* 0x100de09e8 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100de09ec */
    *(uint64_t *)(frame + 0x30) = 0x13a5;  /* 0x100de09f4 */
    *(uint64_t *)(frame + 0x24) = 0x101df7258;  /* 0x100de0a00 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100de0a04 */
    *(uint64_t *)(frame + 0x10) = 0x13a7;  /* 0x100de0a0c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de0a10 */
    *(uint64_t *)(frame + 0x0) = 0x13a8;  /* 0x100de0a14 */
    if ((x0 == x0 ) goto L_100de0a28;  /* 0x100de0a1c */
    goto L_100de0a20;  /* 0x100de0a1c */
    goto L_100de0ab4;  /* 0x100de0a24 */
L_100de0a28:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0a34 */
    if ((x0 == 0x0 ) goto L_100de0a58;  /* 0x100de0a44 */
    goto L_100de0a48;  /* 0x100de0a44 */
    goto L_100de0a5c;  /* 0x100de0a54 */
L_100de0a58:;
L_100de0a5c:;
    uint64_t t_a68 = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1) sbfiz 0x2, a0, 0x0, a3, a4, a5);  /* 0x100de0a68 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0a7c */
    if ((x0 == 0x0 ) goto L_100de0aa8;  /* 0x100de0a8c */
    goto L_100de0a90;  /* 0x100de0a8c */
    /* ldrsw x8, [x19 + 0x108] (untracked base) */
    uint64_t t_a9c = (uint64_t)_memcpy(t_a68, x0, x0 << 0x2);  /* 0x100de0a9c */
    /* ldr x0, [x19 + 0x110] (untracked base) */
    uint64_t t_aa4 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0aa4 */
    /* [x19 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de0aac */
    /* ldr w8, [x19 + 0x108] (untracked base) */
L_100de0ab4:;
    *(uint64_t *)(t_a68 + x0) = t_9a8;  /* 0x100de0ab4 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0ac0 */
    return t_aa4;  /* 0x100de0ad4 */
}

// ---- 0x100de0ad8..0x100de0c44 (91 insns) ----
uint64_t sub_100de0ad8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_b14;
    uint64_t t_bd4;
    uint64_t t_c08;
    uint64_t t_c10;
L_100de0ad8:;
    *(uint64_t *)(frame + 0x64) = 0x101df7268;  /* 0x100de0b00 */
    uint64_t t_b14 = sub_100d9c6f0(x19, a0, a1, a3, a4, a5);  /* 0x100de0b14 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100de0b3c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100de0b40 */
    *(uint64_t *)(frame + 0x50) = 0x13af;  /* 0x100de0b48 */
    *(uint64_t *)(frame + 0x44) = 0x101df7278;  /* 0x100de0b54 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100de0b58 */
    *(uint64_t *)(frame + 0x30) = 0x13ac;  /* 0x100de0b60 */
    *(uint64_t *)(frame + 0x24) = 0x101df7288;  /* 0x100de0b6c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100de0b70 */
    *(uint64_t *)(frame + 0x10) = 0x13ae;  /* 0x100de0b78 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de0b7c */
    *(uint64_t *)(frame + 0x0) = 0x13af;  /* 0x100de0b80 */
    if ((x0 == x0 ) goto L_100de0b94;  /* 0x100de0b88 */
    goto L_100de0b8c;  /* 0x100de0b88 */
    goto L_100de0c20;  /* 0x100de0b90 */
L_100de0b94:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0ba0 */
    if ((x0 == 0x0 ) goto L_100de0bc4;  /* 0x100de0bb0 */
    goto L_100de0bb4;  /* 0x100de0bb0 */
    goto L_100de0bc8;  /* 0x100de0bc0 */
L_100de0bc4:;
L_100de0bc8:;
    uint64_t t_bd4 = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1) sbfiz 0x2, a0, a1, a3, a4, a5);  /* 0x100de0bd4 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0be8 */
    if ((x0 == 0x0 ) goto L_100de0c14;  /* 0x100de0bf8 */
    goto L_100de0bfc;  /* 0x100de0bf8 */
    /* ldrsw x8, [x19 + 0x108] (untracked base) */
    uint64_t t_c08 = (uint64_t)_memcpy(t_bd4, x0, x0 << 0x2);  /* 0x100de0c08 */
    /* ldr x0, [x19 + 0x110] (untracked base) */
    uint64_t t_c10 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0c10 */
    /* [x19 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de0c18 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
L_100de0c20:;
    *(uint64_t *)(t_bd4 + x0) = t_b14;  /* 0x100de0c20 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0c2c */
    return t_c10;  /* 0x100de0c40 */
}

// ---- 0x100de0c44..0x100de0dc4 (96 insns) ----
uint64_t sub_100de0c44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_c7c;
    uint64_t t_d54;
    uint64_t t_d88;
    uint64_t t_d90;
L_100de0c44:;
    *(uint64_t *)(frame + 0x64) = 0x101df7298;  /* 0x100de0c68 */
    uint64_t t_c7c = sub_100ddb86c(x19, a0, a2, a3, a4, a5);  /* 0x100de0c7c */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100de0ca4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100de0ca8 */
    *(uint64_t *)(frame + 0x50) = 0x13b6;  /* 0x100de0cb0 */
    *(uint64_t *)(frame + 0x44) = 0x101df72a8;  /* 0x100de0cbc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100de0cc0 */
    *(uint64_t *)(frame + 0x30) = 0x13b3;  /* 0x100de0cc8 */
    *(uint64_t *)(frame + 0x24) = 0x101df72b8;  /* 0x100de0cd4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100de0cd8 */
    *(uint64_t *)(frame + 0x10) = 0x13b5;  /* 0x100de0ce0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de0ce4 */
    *(uint64_t *)(frame + 0x0) = 0x13b6;  /* 0x100de0ce8 */
    if ((x0 == x0 ) goto L_100de0cfc;  /* 0x100de0cf0 */
    goto L_100de0cf4;  /* 0x100de0cf0 */
    goto L_100de0da0;  /* 0x100de0cf8 */
L_100de0cfc:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0d10 */
    if ((x0 == 0x0 ) goto L_100de0d44;  /* 0x100de0d20 */
    goto L_100de0d24;  /* 0x100de0d20 */
    goto L_100de0d48;  /* 0x100de0d40 */
L_100de0d44:;
L_100de0d48:;
    uint64_t t_d54 = sub_100d7dc8c((0x8 > (x0 & 0x1) + (x0 | 0x1) ? 0x8 : (x0 & 0x1) + (x0 | 0x1)) sbfiz 0x2, a0, a2, a3, a4, a5);  /* 0x100de0d54 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0d68 */
    if ((x0 == 0x0 ) goto L_100de0d94;  /* 0x100de0d78 */
    goto L_100de0d7c;  /* 0x100de0d78 */
    /* ldrsw x8, [x19 + 0x108] (untracked base) */
    uint64_t t_d88 = (uint64_t)_memcpy(t_d54, x0, x0 << 0x2);  /* 0x100de0d88 */
    /* ldr x0, [x19 + 0x110] (untracked base) */
    uint64_t t_d90 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0d90 */
    /* [x19 + 0x10c] = (0x8 > (x0 & 0x1) + (x0 | 0x1) ? 0x8 : (x0 & 0x1) + (x0 | 0x1)); (untracked base) */  /* 0x100de0d98 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
L_100de0da0:;
    *(uint64_t *)(t_d54 + x0) = t_c7c;  /* 0x100de0da0 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0dac */
    return t_d90;  /* 0x100de0dc0 */
}

// ---- 0x100de0dc4..0x100de0f34 (92 insns) ----
uint64_t sub_100de0dc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_dfc;
    uint64_t t_ec4;
    uint64_t t_ef8;
    uint64_t t_f00;
L_100de0dc4:;
    *(uint64_t *)(frame + 0x64) = 0x101df72c8;  /* 0x100de0de8 */
    uint64_t t_dfc = sub_100ddd37c(x19, a0, a2, a3, a4, a5);  /* 0x100de0dfc */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100de0e24 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100de0e28 */
    *(uint64_t *)(frame + 0x50) = 0x13bd;  /* 0x100de0e30 */
    *(uint64_t *)(frame + 0x44) = 0x101df72d8;  /* 0x100de0e3c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100de0e40 */
    *(uint64_t *)(frame + 0x30) = 0x13ba;  /* 0x100de0e48 */
    *(uint64_t *)(frame + 0x24) = 0x101df72e8;  /* 0x100de0e54 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100de0e58 */
    *(uint64_t *)(frame + 0x10) = 0x13bc;  /* 0x100de0e60 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de0e64 */
    *(uint64_t *)(frame + 0x0) = 0x13bd;  /* 0x100de0e68 */
    if ((x0 == x0 ) goto L_100de0e7c;  /* 0x100de0e70 */
    goto L_100de0e74;  /* 0x100de0e70 */
    goto L_100de0f10;  /* 0x100de0e78 */
L_100de0e7c:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0e88 */
    if ((x0 == 0x0 ) goto L_100de0eb4;  /* 0x100de0e98 */
    goto L_100de0e9c;  /* 0x100de0e98 */
    goto L_100de0eb8;  /* 0x100de0eb0 */
L_100de0eb4:;
L_100de0eb8:;
    uint64_t t_ec4 = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1) sbfiz 0x2, a0, a2, a3, a4, a5);  /* 0x100de0ec4 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100de0ed8 */
    if ((x0 == 0x0 ) goto L_100de0f04;  /* 0x100de0ee8 */
    goto L_100de0eec;  /* 0x100de0ee8 */
    /* ldrsw x8, [x19 + 0x108] (untracked base) */
    uint64_t t_ef8 = (uint64_t)_memcpy(t_ec4, x0, x0 << 0x2);  /* 0x100de0ef8 */
    /* ldr x0, [x19 + 0x110] (untracked base) */
    uint64_t t_f00 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0f00 */
    /* [x19 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de0f08 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
L_100de0f10:;
    *(uint64_t *)(t_ec4 + x0) = t_dfc;  /* 0x100de0f10 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0f1c */
    return t_f00;  /* 0x100de0f30 */
}

// ---- 0x100de0f34..0x100de10e0 (107 insns) ----
uint64_t sub_100de0f34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_1070;
    uint64_t t_10a4;
    uint64_t t_10ac;
    uint64_t t_ff8;
L_100de0f34:;
    *(uint64_t *)(frame + 0x84) = 0x101df72f8;  /* 0x100de0f58 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == a0 ? 1 : 0);  /* 0x100de0f80 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100de0f84 */
    *(uint64_t *)(frame + 0x70) = 0x13bf;  /* 0x100de0f8c */
    *(uint64_t *)(frame + 0x64) = 0x101df7308;  /* 0x100de0f98 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100de0f9c */
    *(uint64_t *)(frame + 0x50) = 0x13c6;  /* 0x100de0fa4 */
    *(uint64_t *)(frame + 0x44) = 0x101df7318;  /* 0x100de0fb0 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100de0fb4 */
    *(uint64_t *)(frame + 0x30) = 0x13c3;  /* 0x100de0fbc */
    *(uint64_t *)(frame + 0x24) = 0x101df7328;  /* 0x100de0fc8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100de0fcc */
    *(uint64_t *)(frame + 0x10) = 0x13c5;  /* 0x100de0fd4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de0fd8 */
    *(uint64_t *)(frame + 0x0) = 0x13c6;  /* 0x100de0fdc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == a0 ) goto L_100de0fe8;  /* 0x100de0fe4 */
    goto L_100de0ffc;  /* 0x100de0fe4 */
    uint64_t t_ff8 = sub_100ddad30(a0, 0xd, 0x0, 0x0, a4, a5);  /* 0x100de0ff8 */
    /* ldr w8, [x21 + 0x108] (untracked base) */
    /* ldr w9, [x21 + 0x10c] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == x0 ? 1 : 0);  /* 0x100de100c */
    if ((x0 == x0 ) goto L_100de1028;  /* 0x100de101c */
    goto L_100de1020;  /* 0x100de101c */
    goto L_100de10bc;  /* 0x100de1024 */
L_100de1028:;
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100de1034 */
    if ((x0 == 0x0 ) goto L_100de1060;  /* 0x100de1044 */
    goto L_100de1048;  /* 0x100de1044 */
    goto L_100de1064;  /* 0x100de105c */
L_100de1060:;
L_100de1064:;
    uint64_t t_1070 = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1) sbfiz 0x2, 0xd, 0x0, 0x0, a4, a5);  /* 0x100de1070 */
    /* ldr x1, [x21 + 0x110] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100de1084 */
    if ((x0 == 0x0 ) goto L_100de10b0;  /* 0x100de1094 */
    goto L_100de1098;  /* 0x100de1094 */
    /* ldrsw x8, [x21 + 0x108] (untracked base) */
    uint64_t t_10a4 = (uint64_t)_memcpy(t_1070, x0, x0 << 0x2);  /* 0x100de10a4 */
    /* ldr x0, [x21 + 0x110] (untracked base) */
    uint64_t t_10ac = sub_100d7dea4(x0, x0, x0 << 0x2, 0x0, a4, a5);  /* 0x100de10ac */
    /* [x21 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de10b4 */
    /* ldr w8, [x21 + 0x108] (untracked base) */
L_100de10bc:;
    *(uint64_t *)(t_1070 + x0) = a0;  /* 0x100de10bc */
    /* ldr w8, [x21 + 0x108] (untracked base) */
    /* [x21 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de10c8 */
    return t_10ac;  /* 0x100de10dc */
}

// ---- 0x100de10e0..0x100de1188 (42 insns) ----
uint64_t sub_100de10e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1118;
    uint64_t t_116c;
L_100de10e0:;
    *(uint64_t *)(frame + 0x14) = 0x101df7338;  /* 0x100de1108 */
    uint64_t t_1118 = sub_100d8078c(a0, (a1 == 0x0 ? 0 : a1 - a0), a2, a3, a4, a5);  /* 0x100de1118 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == t_1118 ? 1 : 0);  /* 0x100de113c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de1148 */
    *(uint64_t *)(frame + 0x0) = 0x13c8;  /* 0x100de1150 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == t_1118 ) goto L_100de115c;  /* 0x100de1158 */
    goto L_100de1170;  /* 0x100de1158 */
    uint64_t t_116c = sub_100ddad30(t_1118, 0xb, a0, a1, a4, a5);  /* 0x100de116c */
    return t_1118;  /* 0x100de1184 */
}

// ---- 0x100de1188..0x100de2c30 (1706 insns) ----
uint64_t sub_100de1188(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_2c18;
    uint64_t v10_2bd4;
    uint64_t v12_2b9c;
    uint64_t v12_2ba4;
    uint64_t v13_2b5c;
    uint64_t v9_2bd0;
L_100de1188:;
    *(uint64_t *)(frame + 0x68) = 0x101df7348;  /* 0x100de11a4 */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x102081994)) == 0x0 ? 1 : 0);  /* 0x100de11cc */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100de11d0 */
    *(uint64_t *)(frame + 0x54) = 0x13ca;  /* 0x100de11d8 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100de11dc */
    *(uint64_t *)(frame + 0x44) = 0x13cb;  /* 0x100de11e4 */
    *(uint64_t *)(frame + 0x38) = 0x101df7358;  /* 0x100de11f0 */
    *(uint64_t *)(frame + 0x28) = 0x101df7368;  /* 0x100de11fc */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100de1200 */
    *(uint64_t *)(frame + 0x14) = 0x13ce;  /* 0x100de1208 */
    if (((*(uint32_t *)(0x102081994)) == 0x0 ) goto L_100de121c;  /* 0x100de1218 */
    goto L_100de2b20;  /* 0x100de1218 */
    *(uint64_t *)(0x101dc1850) = 0x0;  /* 0x100de1248 */
    *(uint64_t *)(0x101dc1850 + 0x8) = w13 + (w13 & 0x9bbc8894 - 0x9bbc8894);  /* 0x100de1248 */
    *(uint64_t *)(0x101dc1850 + 0x8) = 0xe13b70f7;  /* 0x100de1268 */
    *(uint64_t *)(0x101dc1850 + 0x10) = w13 ^ 0xc427b4a4;  /* 0x100de1268 */
    *(uint64_t *)(0x101dc1850 + 0x10) = 0xf7bfbfdf;  /* 0x100de1290 */
    *(uint64_t *)(0x101dc1850 + 0x18) = w13 ^ 0x915af910;  /* 0x100de1290 */
    *(uint64_t *)(0x101dc1850 + 0x18) = 0x66b7fff8;  /* 0x100de12c0 */
    *(uint64_t *)(0x101dc1850 + 0x20) = (w13 + 0xc28f12b7) - (w13 & 0xc28f12b7);  /* 0x100de12c0 */
    *(uint64_t *)(0x101dc1850 + 0x20) = 0x8bf958ef;  /* 0x100de12f0 */
    *(uint64_t *)(0x101dc1850 + 0x28) = (0x551b785c & ~ w13) | (w13 & ~ 0x551b785c);  /* 0x100de12f0 */
    *(uint64_t *)(0x101dc1850 + 0x28) = 0x6bf238b8;  /* 0x100de1318 */
    *(uint64_t *)(0x101dc1850 + 0x30) = w13 ^ 0x58fa0942;  /* 0x100de1318 */
    *(uint64_t *)(0x101dc1850 + 0x30) = 0x4d43cfd0;  /* 0x100de1340 */
    *(uint64_t *)(0x101dc1850 + 0x38) = w13 + (w13 & 0xd49ea2bb - 0xd49ea2bb);  /* 0x100de1340 */
    *(uint64_t *)(0x101dc1850 + 0x38) = (0xc8afb516 | ~ 0x9b28f5ce) & ~ (0x9b28f5ce & ~ 0x37504ae9);  /* 0x100de1374 */
    *(uint64_t *)(0x101dc1850 + 0x40) = (w13 + (w13 & 0xd49ea2bb - 0xd49ea2bb)) ^ 0xfdb0d07a;  /* 0x100de1374 */
    *(uint64_t *)(0x101dc1850 + 0x40) = (0x64386887 | ~ 0x7466afe8) & ~ (0x64386887 & ~ 0x7466afe8);  /* 0x100de13a0 */
    *(uint64_t *)(0x101dc1850 + 0x48) = 0xe7395be7;  /* 0x100de13a0 */
    *(uint64_t *)(0x101dc1850 + 0x48) = (0x2b62f81c | ~ 0xda074f84) & 0xfb67ff9c;  /* 0x100de13cc */
    *(uint64_t *)(0x101dc1850 + 0x50) = 0x5189fb8d;  /* 0x100de13cc */
    *(uint64_t *)(0x101dc1850 + 0x50) = 0xd7c45070;  /* 0x100de13ec */
    *(uint64_t *)(0x101dc1850 + 0x58) = 0xb04c7256;  /* 0x100de13ec */
    *(uint64_t *)(0x101dc1850 + 0x58) = 0x36ff2087;  /* 0x100de1420 */
    *(uint64_t *)(0x101dc1850 + 0x60) = (0x3b62a566 & ~ 0xb6b0a06a) | (0xb6b0a06a & ~ 0x3b62a566) ^ 0xe7df6e85;  /* 0x100de1420 */
    *(uint64_t *)(0x101dc1850 + 0x60) = 0x9a879fa0;  /* 0x100de1454 */
    *(uint64_t *)(0x101dc1850 + 0x68) = (0xede02c31 & ~ 0xe7df6e85) | (0xe7df6e85 & ~ 0xede02c31) ^ 0xa766ad31;  /* 0x100de1454 */
    *(uint64_t *)(0x101dc1850 + 0x68) = 0x7bbcef57;  /* 0x100de1474 */
    *(uint64_t *)(0x101dc1850 + 0x70) = 0x34be791;  /* 0x100de1474 */
    *(uint64_t *)(0x101dc1850 + 0x70) = (0xe4cf29ff | ~ 0xb9d22140) & (0xb9d22140 | ~ 0xe4cf29ff);  /* 0x100de14a8 */
    *(uint64_t *)(0x101dc1850 + 0x78) = 0xe7efbf71;  /* 0x100de14a8 */
    *(uint64_t *)(0x101dc1850 + 0x78) = 0xbcfefbfd;  /* 0x100de14e4 */
    *(uint64_t *)(0x101dc1850 + 0x80) = (0xd00abcc7 & ~ 0xa766ad31) | (0xa766ad31 & ~ 0xd00abcc7) ^ 0x12763dff;  /* 0x100de14e4 */
    *(uint64_t *)(0x101dc1850 + 0x80) = 0xb0bf8fff;  /* 0x100de151c */
    *(uint64_t *)(0x101dc1850 + 0x88) = 0x24239cb | ~ (0x12763dff | ~ 0xdcbdc434);  /* 0x100de151c */
    *(uint64_t *)(0x101dc1850 + 0x88) = 0xe596ff3b;  /* 0x100de154c */
    *(uint64_t *)(0x101dc1850 + 0x90) = (0x7b8c01f6 & ~ 0x24239cb) | (0x24239cb & ~ 0x7b8c01f6);  /* 0x100de154c */
    *(uint64_t *)(0x101dc1850 + 0x90) = (0xcbd9b5c5 & ~ 0x37531111) | (0x37531111 & ~ 0xcbd9b5c5) ^ 0x1badbd15;  /* 0x100de1580 */
    *(uint64_t *)(0x101dc1850 + 0x98) = 0x9b1fa924;  /* 0x100de1580 */
    *(uint64_t *)(0x101dc1850 + 0x98) = 0x61c6936;  /* 0x100de15a0 */
    *(uint64_t *)(0x101dc1850 + 0xa0) = 0xc4f93ba9;  /* 0x100de15a0 */
    *(uint64_t *)(0x101dc1850 + 0xa0) = 0xaa64d611;  /* 0x100de15c0 */
    *(uint64_t *)(0x101dc1850 + 0xa8) = 0x88a9d1bc;  /* 0x100de15c0 */
    *(uint64_t *)(0x101dc1850 + 0xa8) = 0x4fffe6e7;  /* 0x100de15e8 */
    *(uint64_t *)(0x101dc1850 + 0xb0) = 0x56dca288;  /* 0x100de15e8 */
    *(uint64_t *)(0x101dc1850 + 0xb0) = 0x6dfe410e;  /* 0x100de1610 */
    *(uint64_t *)(0x101dc1850 + 0xb8) = 0xffdeb5f6;  /* 0x100de1610 */
    *(uint64_t *)(0x101dc1850 + 0xb8) = 0x8cc531f9;  /* 0x100de1638 */
    *(uint64_t *)(0x101dc1850 + 0xc0) = (0x57ed757d & ~ 0x7b8c01f6) | (0x7b8c01f6 & ~ 0x57ed757d);  /* 0x100de1638 */
    *(uint64_t *)(0x101dc1850 + 0xc0) = 0x30e349b1;  /* 0x100de1664 */
    *(uint64_t *)(0x101dc1850 + 0xc8) = (0x7b8c01f6 | ~ 0xbd66d7f2) & (0xbd66d7f2 | ~ 0x7b8c01f6);  /* 0x100de1664 */
    *(uint64_t *)(0x101dc1850 + 0xc8) = (0xa36c6516 | ~ 0x8d4ba3af) & ~ (0x8d4ba3af & ~ 0x5c939ae9);  /* 0x100de1698 */
    *(uint64_t *)(0x101dc1850 + 0xd0) = (0x7b8c01f6 | ~ 0xbd66d7f2) & (0xbd66d7f2 | ~ 0x7b8c01f6) ^ 0x16a75856;  /* 0x100de1698 */
    *(uint64_t *)(0x101dc1850 + 0xd0) = (0xea452b23 & ~ 0x1d3cf58d) | (0x1d3cf58d & ~ 0xea452b23);  /* 0x100de16c8 */
    *(uint64_t *)(0x101dc1850 + 0xd8) = 0xbeff7bf7;  /* 0x100de16c8 */
    *(uint64_t *)(0x101dc1850 + 0xd8) = (0x36aeabf7 & ~ 0x20ec05ae) | 0x400408;  /* 0x100de1708 */
    *(uint64_t *)(0x101dc1850 + 0xe0) = 0x16065856 | ~ (0x16a75856 | ~ 0xe0a98009);  /* 0x100de1708 */
    *(uint64_t *)(0x101dc1850 + 0xe0) = 0xba3a117e;  /* 0x100de1728 */
    *(uint64_t *)(0x101dc1850 + 0xe8) = 0x62feff64;  /* 0x100de1728 */
    *(uint64_t *)(0x101dc1850 + 0xe8) = 0x5b016189;  /* 0x100de1748 */
    *(uint64_t *)(0x101dc1850 + 0xf0) = 0xfcaf612f;  /* 0x100de1748 */
    *(uint64_t *)(0x101dc1850 + 0xf0) = 0x7da08661;  /* 0x100de1770 */
    *(uint64_t *)(0x101dc1850 + 0xf8) = 0x3f4f5e7f;  /* 0x100de1770 */
    *(uint64_t *)(0x101dc1850 + 0xf8) = 0x9c9bf696;  /* 0x100de17a4 */
    *(uint64_t *)(0x101dc1850 + 0x100) = (0xa03d7dd0 & ~ 0x16065856) | (0x16065856 & ~ 0xa03d7dd0) ^ 0x3490eed3;  /* 0x100de17a4 */
    *(uint64_t *)(0x101dc1850 + 0x100) = 0x417b1dbc;  /* 0x100de17b8 */
    *(uint64_t *)(0x101dc1850 + 0x104) = 0xb775bebf;  /* 0x100de17d4 */
    *(uint64_t *)(0x101dc1850 + 0x108) = 0xb979fd5f;  /* 0x100de17f0 */
    *(uint64_t *)(0x101dc1850 + 0x10c) = (0x5d50c72 & ~ 0x57fee23a) | (0x57fee23a & ~ 0x5d50c72);  /* 0x100de180c */
    *(uint64_t *)(0x101dc1850 + 0x110) = 0xd6e78ffb;  /* 0x100de1828 */
    *(uint64_t *)(0x101dc1850 + 0x114) = 0xf4ea8fbe;  /* 0x100de1844 */
    *(uint64_t *)(0x101dc1850 + 0x118) = 0x8200029 | (0x2eb29869 & ~ 0x4968623d);  /* 0x100de1868 */
    *(uint64_t *)(0x101dc1850 + 0x11c) = (0xc9c3a3da & ~ 0xe97e9832) | (0xe97e9832 & ~ 0xc9c3a3da) ^ 0xb50c42bf;  /* 0x100de1890 */
    *(uint64_t *)(0x101dc1850 + 0x120) = (0xe22495a6 | ~ 0x2986d0d5) & ~ (0xe22495a6 & ~ 0x2986d0d5);  /* 0x100de18b0 */
    *(uint64_t *)(0x101dc1850 + 0x124) = 0x39c9c670;  /* 0x100de18c4 */
    *(uint64_t *)(0x101dc1850 + 0x128) = 0xeadd35c6;  /* 0x100de18e0 */
    *(uint64_t *)(0x101dc1850 + 0x12c) = (0xbd10eb7d | ~ 0x65e25dfa) & ~ (0xbd10eb7d & ~ 0x65e25dfa);  /* 0x100de1900 */
    *(uint64_t *)(0x101dc1850 + 0x130) = (0x90649450 | ~ 0x9c5c463c) & ~ (0x90649450 & ~ 0x9c5c463c);  /* 0x100de1920 */
    *(uint64_t *)(0x101dc1850 + 0x134) = (0x94c6372d | ~ 0x6a956642) & (0x6a956642 | ~ 0x94c6372d);  /* 0x100de1940 */
    *(uint64_t *)(0x101dc1850 + 0x138) = 0xed03a29b;  /* 0x100de1954 */
    *(uint64_t *)(0x101dc1850 + 0x13c) = 0x1f682198;  /* 0x100de1968 */
    *(uint64_t *)(0x101dc1850 + 0x140) = 0x5125dad3;  /* 0x100de197c */
    *(uint64_t *)(0x101dc1850 + 0x144) = 0xa34e59d0;  /* 0x100de1990 */
    *(uint64_t *)(0x101dc1850 + 0x148) = (0xd65f0778 | ~ 0x6641ad5c) & ~ (0xd65f0778 & ~ 0x6641ad5c);  /* 0x100de19b0 */
    *(uint64_t *)(0x101dc1850 + 0x14c) = (0x951f1bc1 | ~ 0x2895cd19) & ~ (0x2895cd19 & ~ 0x6ae0e43e);  /* 0x100de19d8 */
    *(uint64_t *)(0x101dc1850 + 0x150) = 0x96bf4dcc;  /* 0x100de19ec */
    *(uint64_t *)(0x101dc1850 + 0x154) = 0x64d4cecf;  /* 0x100de1a00 */
    *(uint64_t *)(0x101dc1850 + 0x158) = 0xf7fdfd3f;  /* 0x100de1a1c */
    *(uint64_t *)(0x101dc1850 + 0x15c) = 0x85efbe38;  /* 0x100de1a30 */
    *(uint64_t *)(0x101dc1850 + 0x160) = (0x6ec9921 | ~ 0xdd101b3d) & ~ (0x6ec9921 & ~ 0xdd101b3d);  /* 0x100de1a50 */
    *(uint64_t *)(0x101dc1850 + 0x164) = (0x7ff06f3b & ~ 0x4e668588) | (0x4e668588 & ~ 0x7ff06f3b) ^ 0x1801ebac;  /* 0x100de1a78 */
    *(uint64_t *)(0x101dc1850 + 0x168) = 0x3ac7f2eb;  /* 0x100de1a8c */
    *(uint64_t *)(0x101dc1850 + 0x16c) = 0xc8ac71e8;  /* 0x100de1aa0 */
    *(uint64_t *)(0x101dc1850 + 0x170) = (0x5d73f666 & ~ 0x4115e365) | (0x4115e365 & ~ 0x5d73f666);  /* 0x100de1abc */
    *(uint64_t *)(0x101dc1850 + 0x174) = (0xf80d9f7 | ~ 0x1e72b008) & ~ (0x1e72b008 & ~ 0xf07f2608);  /* 0x100de1ae4 */
    *(uint64_t *)(0x101dc1850 + 0x178) = 0xfd5d65f4;  /* 0x100de1af8 */
    *(uint64_t *)(0x101dc1850 + 0x17c) = 0xf36e6f7;  /* 0x100de1b0c */
    *(uint64_t *)(0x101dc1850 + 0x180) = 0x61c69362;  /* 0x100de1b20 */
    *(uint64_t *)(0x101dc1850 + 0x184) = 0x93ad1061;  /* 0x100de1b34 */
    *(uint64_t *)(0x101dc1850 + 0x188) = 0x80fde395;  /* 0x100de1b48 */
    *(uint64_t *)(0x101dc1850 + 0x18c) = 0x72966096;  /* 0x100de1b5c */
    *(uint64_t *)(0x101dc1850 + 0x190) = (0x524ca5a1 & ~ 0xf410a1dc) | (0xf410a1dc & ~ 0x524ca5a1);  /* 0x100de1b78 */
    *(uint64_t *)(0x101dc1850 + 0x194) = 0x5437877e;  /* 0x100de1b8c */
    *(uint64_t *)(0x101dc1850 + 0x198) = 0x4767748a;  /* 0x100de1ba0 */
    *(uint64_t *)(0x101dc1850 + 0x19c) = 0xb50cf789;  /* 0x100de1bb4 */
    *(uint64_t *)(0x101dc1850 + 0x1a0) = (0x51dbc01d & ~ 0xbac40bb0) | 0xaa040ba0;  /* 0x100de1bd8 */
    *(uint64_t *)(0x101dc1850 + 0x1a4) = (0xe9118d23 & ~ 0xf065c58d) | ~ (0xe9118d23 | ~ 0xf065c58d);  /* 0x100de1bfc */
    *(uint64_t *)(0x101dc1850 + 0x1a8) = 0xa00a308 | ~ (0x1ac3e7a9 | ~ 0x10e75cf3);  /* 0x100de1c20 */
    *(uint64_t *)(0x101dc1850 + 0x1ac) = 0xf84f3859;  /* 0x100de1c34 */
    *(uint64_t *)(0x101dc1850 + 0x1b0) = 0x2c855cb2;  /* 0x100de1c48 */
    *(uint64_t *)(0x101dc1850 + 0x1b4) = (0x69ac8f73 & ~ 0xb74250c2) | (0xb74250c2 & ~ 0x69ac8f73);  /* 0x100de1c64 */
    *(uint64_t *)(0x101dc1850 + 0x1b8) = 0xcdbe2c45;  /* 0x100de1c78 */
    *(uint64_t *)(0x101dc1850 + 0x1bc) = 0x3fd5af46;  /* 0x100de1c8c */
    *(uint64_t *)(0x101dc1850 + 0x1c0) = (0x136ae796 | ~ 0x62f2b39b) & ~ (0x136ae796 & ~ 0x62f2b39b);  /* 0x100de1cac */
    *(uint64_t *)(0x101dc1850 + 0x1c4) = 0xbffbffde;  /* 0x100de1cc8 */
    *(uint64_t *)(0x101dc1850 + 0x1c8) = (0xa865a0dc | ~ 0x38c68426) & ~ (0xa865a0dc & ~ 0x38c68426);  /* 0x100de1ce8 */
    *(uint64_t *)(0x101dc1850 + 0x1cc) = (0xa234906e & ~ 0x4c947e6b) | (0x4c947e6b & ~ 0xa234906e) ^ 0x8c6849fc;  /* 0x100de1d10 */
    *(uint64_t *)(0x101dc1850 + 0x1d0) = 0x640c49 | (0x36640f59 & ~ 0x8066cc4b);  /* 0x100de1d34 */
    *(uint64_t *)(0x101dc1850 + 0x1d4) = 0x44694011;  /* 0x100de1d48 */
    *(uint64_t *)(0x101dc1850 + 0x1d8) = 0x5739b3e5;  /* 0x100de1d5c */
    *(uint64_t *)(0x101dc1850 + 0x1dc) = 0xa55230e6;  /* 0x100de1d70 */
    *(uint64_t *)(0x101dc1850 + 0x1e0) = (0xa833613e | ~ 0x53726dfc) & 0xfb736dfe;  /* 0x100de1d90 */
    *(uint64_t *)(0x101dc1850 + 0x1e4) = (0x32b13fd1 & ~ 0x3b9bb010) | (0x3b9bb010 & ~ 0x32b13fd1);  /* 0x100de1dac */
    *(uint64_t *)(0x101dc1850 + 0x1e8) = 0x1a7a7c35;  /* 0x100de1dc0 */
    *(uint64_t *)(0x101dc1850 + 0x1ec) = 0x54e00c1 | (0x854e78e1 & ~ 0x6d5f87d7);  /* 0x100de1de4 */
    *(uint64_t *)(0x101dc1850 + 0x1f0) = 0x3cdb9bdd;  /* 0x100de1df8 */
    *(uint64_t *)(0x101dc1850 + 0x1f4) = 0xceb018de;  /* 0x100de1e0c */
    *(uint64_t *)(0x101dc1850 + 0x1f8) = (0xc3e6ac82 | ~ 0xe1f9b857) & 0xfdf9fb7f;  /* 0x100de1e30 */
    *(uint64_t *)(0x101dc1850 + 0x1fc) = (0x5835a897 & ~ 0x77bec0be) | (0x77bec0be & ~ 0x5835a897);  /* 0x100de1e4c */
    *(uint64_t *)(0x101dc1850 + 0x200) = 0x82f63b78;  /* 0x100de1e60 */
    *(uint64_t *)(0x101dc1850 + 0x204) = (0xb7a82107 & ~ 0xc735997c) | ~ (0xb7a82107 | ~ 0xc735997c);  /* 0x100de1e7c */
    *(uint64_t *)(0x101dc1850 + 0x208) = (0xea81660c & ~ 0x1ba81517) | (0x1ba81517 & ~ 0xea81660c) ^ 0x92e43894;  /* 0x100de1ea4 */
    *(uint64_t *)(0x101dc1850 + 0x20c) = 0x91a6c88c;  /* 0x100de1eb8 */
    *(uint64_t *)(0x101dc1850 + 0x210) = 0x456cac67;  /* 0x100de1ecc */
    *(uint64_t *)(0x101dc1850 + 0x214) = (0x3e5454c7 & ~ 0x7e54db18) | (0x7e54db18 & ~ 0x3e5454c7) ^ 0xf707a0bb;  /* 0x100de1ef4 */
    *(uint64_t *)(0x101dc1850 + 0x218) = (0xbebed63a | ~ 0x1ae90aaa) & 0xbeffdeba;  /* 0x100de1f14 */
    *(uint64_t *)(0x101dc1850 + 0x21c) = 0x563c5f93;  /* 0x100de1f28 */
    *(uint64_t *)(0x101dc1850 + 0x220) = 0x82f63b7;  /* 0x100de1f3c */
    *(uint64_t *)(0x101dc1850 + 0x224) = 0xfa44e0b4;  /* 0x100de1f50 */
    *(uint64_t *)(0x101dc1850 + 0x228) = (0x11fe0264 | ~ 0xf8ea1124) & ~ (0x11fe0264 & ~ 0xf8ea1124);  /* 0x100de1f70 */
    *(uint64_t *)(0x101dc1850 + 0x22c) = (0x9d627ebc & ~ 0x861deeff) | (0x861deeff & ~ 0x9d627ebc);  /* 0x100de1f8c */
    *(uint64_t *)(0x101dc1850 + 0x230) = 0xefbdf7fd;  /* 0x100de1fa8 */
    *(uint64_t *)(0x101dc1850 + 0x234) = (0xf6c7fac7 & ~ 0xe6cb97ec) | (0xe6cb97ec & ~ 0xf6c7fac7) ^ 0x2dd21a80;  /* 0x100de1fd0 */
    *(uint64_t *)(0x101dc1850 + 0x238) = 0x2e8e845f;  /* 0x100de1fe4 */
    *(uint64_t *)(0x101dc1850 + 0x23c) = 0xdce5075c;  /* 0x100de1ff8 */
    *(uint64_t *)(0x101dc1850 + 0x240) = 0xd3b9fe37;  /* 0x100de2014 */
    *(uint64_t *)(0x101dc1850 + 0x244) = 0x60c37f14;  /* 0x100de2028 */
    *(uint64_t *)(0x101dc1850 + 0x248) = 0x73938ce0;  /* 0x100de203c */
    *(uint64_t *)(0x101dc1850 + 0x24c) = 0x81f80fe3;  /* 0x100de2050 */
    *(uint64_t *)(0x101dc1850 + 0x250) = 0x55326b08;  /* 0x100de2064 */
    *(uint64_t *)(0x101dc1850 + 0x254) = 0xef7beceb;  /* 0x100de2080 */
    *(uint64_t *)(0x101dc1850 + 0x258) = 0xf75fdfff;  /* 0x100de209c */
    *(uint64_t *)(0x101dc1850 + 0x25c) = 0xf67bfbff;  /* 0x100de20b8 */
    *(uint64_t *)(0x101dc1850 + 0x260) = (0x20eee069 & ~ 0x389f44b1) | ~ (0x20eee069 | ~ 0x389f44b1);  /* 0x100de20dc */
    *(uint64_t *)(0x101dc1850 + 0x264) = (0x369e85c1 & ~ 0x1e1f4cb7) | (0x1e1f4cb7 & ~ 0x369e85c1) ^ 0xc29beead;  /* 0x100de2104 */
    *(uint64_t *)(0x101dc1850 + 0x268) = 0xf94ad42f;  /* 0x100de2118 */
    *(uint64_t *)(0x101dc1850 + 0x26c) = 0xb21572c;  /* 0x100de212c */
    *(uint64_t *)(0x101dc1850 + 0x270) = 0xdfeb33c7;  /* 0x100de2140 */
    *(uint64_t *)(0x101dc1850 + 0x274) = 0x2d80b0c4;  /* 0x100de2154 */
    *(uint64_t *)(0x101dc1850 + 0x278) = (0x53963dd4 & ~ 0x6d467ee4) | (0x6d467ee4 & ~ 0x53963dd4);  /* 0x100de2170 */
    *(uint64_t *)(0x101dc1850 + 0x27c) = (0xa0564988 & ~ 0xc3a8fb9a) | (0xc3a8fb9a & ~ 0xa0564988) ^ 0xaf457221;  /* 0x100de2198 */
    *(uint64_t *)(0x101dc1850 + 0x280) = 0xa24bb5a6;  /* 0x100de21ac */
    *(uint64_t *)(0x101dc1850 + 0x284) = 0x502036a5;  /* 0x100de21c0 */
    *(uint64_t *)(0x101dc1850 + 0x288) = 0xc37ef7f7;  /* 0x100de21dc */
    *(uint64_t *)(0x101dc1850 + 0x28c) = 0xb11b4652;  /* 0x100de21f0 */
    *(uint64_t *)(0x101dc1850 + 0x290) = (0x17a01fc2 & ~ 0x72713d7b) | ~ (0x17a01fc2 | ~ 0x72713d7b);  /* 0x100de2214 */
    *(uint64_t *)(0x101dc1850 + 0x294) = 0x97baa1ba;  /* 0x100de2228 */
    *(uint64_t *)(0x101dc1850 + 0x298) = 0x2b1485b1 | (0x2bdec7b9 & ~ 0xaf3495f7);  /* 0x100de224c */
    *(uint64_t *)(0x101dc1850 + 0x29c) = 0x7681d14d;  /* 0x100de2260 */
    *(uint64_t *)(0x101dc1850 + 0x2a0) = 0x2892ed69;  /* 0x100de2274 */
    *(uint64_t *)(0x101dc1850 + 0x2a4) = (0x2750fb71 & ~ 0xfda9951b) | (0xfda9951b & ~ 0x2750fb71);  /* 0x100de2290 */
    *(uint64_t *)(0x101dc1850 + 0x2a8) = 0x30506261 | (0xb978eb6b & ~ 0x70d176f5);  /* 0x100de22b4 */
    *(uint64_t *)(0x101dc1850 + 0x2ac) = (0x25455ae8 & ~ 0x1e874475) | (0x1e874475 & ~ 0x25455ae8);  /* 0x100de22d0 */
    *(uint64_t *)(0x101dc1850 + 0x2b0) = 0xef087a76;  /* 0x100de22e4 */
    *(uint64_t *)(0x101dc1850 + 0x2b4) = 0x1d63f975;  /* 0x100de22f8 */
    *(uint64_t *)(0x101dc1850 + 0x2b8) = 0xe330a81;  /* 0x100de230c */
    *(uint64_t *)(0x101dc1850 + 0x2bc) = 0xfddbdfe2;  /* 0x100de2328 */
    *(uint64_t *)(0x101dc1850 + 0x2c0) = 0xbb5ffeed;  /* 0x100de2344 */
    *(uint64_t *)(0x101dc1850 + 0x2c4) = 0x407ef1ca;  /* 0x100de2358 */
    *(uint64_t *)(0x101dc1850 + 0x2c8) = 0x532e023e;  /* 0x100de236c */
    *(uint64_t *)(0x101dc1850 + 0x2cc) = (0x2f7bc562 & ~ 0x8e3e445f) | (0x8e3e445f & ~ 0x2f7bc562);  /* 0x100de2388 */
    *(uint64_t *)(0x101dc1850 + 0x2d0) = 0x758fe5d6;  /* 0x100de239c */
    *(uint64_t *)(0x101dc1850 + 0x2d4) = (0xb74fb14d & ~ 0xba883726) | (0xba883726 & ~ 0xb74fb14d) ^ 0x8a23e0be;  /* 0x100de23c4 */
    *(uint64_t *)(0x101dc1850 + 0x2d8) = (0x5df3760d & ~ 0xc947e32c) | (0xc947e32c & ~ 0x5df3760d);  /* 0x100de23e0 */
    *(uint64_t *)(0x101dc1850 + 0x2dc) = 0x66df1622;  /* 0x100de23f4 */
    *(uint64_t *)(0x101dc1850 + 0x2e0) = 0x38cc2a06;  /* 0x100de2408 */
    *(uint64_t *)(0x101dc1850 + 0x2e4) = (0x86855880 & ~ 0x4c22f185) | ~ (0x86855880 | ~ 0x4c22f185);  /* 0x100de242c */
    *(uint64_t *)(0x101dc1850 + 0x2e8) = 0xd9f75af1;  /* 0x100de2440 */
    *(uint64_t *)(0x101dc1850 + 0x2ec) = 0x2b9cd9f2;  /* 0x100de2454 */
    *(uint64_t *)(0x101dc1850 + 0x2f0) = 0xff56bd19;  /* 0x100de2468 */
    *(uint64_t *)(0x101dc1850 + 0x2f4) = (0x3a0ba3ae & ~ 0x66ed0b77) | (0x66ed0b77 & ~ 0x3a0ba3ae) ^ 0x51db96c3;  /* 0x100de2490 */
    *(uint64_t *)(0x101dc1850 + 0x2f8) = 0x1e6dcdee;  /* 0x100de24a4 */
    *(uint64_t *)(0x101dc1850 + 0x2fc) = (0x35bbae7e | ~ 0xd9bde093) & ~ (0x35bbae7e & ~ 0xd9bde093);  /* 0x100de24c4 */
    *(uint64_t *)(0x101dc1850 + 0x300) = 0xc38d26c4;  /* 0x100de24d8 */
    *(uint64_t *)(0x101dc1850 + 0x304) = 0x31e6a5c7;  /* 0x100de24ec */
    *(uint64_t *)(0x101dc1850 + 0x308) = (0x15f3f4a4 & ~ 0x59c8e302) | (0x59c8e302 & ~ 0x15f3f4a4) ^ 0x6e8d4195;  /* 0x100de2514 */
    *(uint64_t *)(0x101dc1850 + 0x30c) = 0xd0ddd530;  /* 0x100de2524 */
    *(uint64_t *)(0x101dc1850 + 0x310) = 0x59a80424 | (0x5dbf15f7 & ~ 0x59a8a42c);  /* 0x100de2548 */
    *(uint64_t *)(0x101dc1850 + 0x314) = 0xf67c32d8;  /* 0x100de255c */
    *(uint64_t *)(0x101dc1850 + 0x318) = 0xff2fe9ec;  /* 0x100de2578 */
    *(uint64_t *)(0x101dc1850 + 0x31c) = 0x1747422f;  /* 0x100de258c */
    *(uint64_t *)(0x101dc1850 + 0x320) = 0x49547e0b;  /* 0x100de25a0 */
    *(uint64_t *)(0x101dc1850 + 0x324) = 0xbb3ffd08;  /* 0x100de25b4 */
    *(uint64_t *)(0x101dc1850 + 0x328) = 0xa86f0efc;  /* 0x100de25c8 */
    *(uint64_t *)(0x101dc1850 + 0x32c) = 0x5a048dff;  /* 0x100de25dc */
    *(uint64_t *)(0x101dc1850 + 0x330) = 0x8ecee914;  /* 0x100de25f0 */
    *(uint64_t *)(0x101dc1850 + 0x334) = 0x7ca56a17;  /* 0x100de2604 */
    *(uint64_t *)(0x101dc1850 + 0x338) = 0x6ff599e3;  /* 0x100de2618 */
    *(uint64_t *)(0x101dc1850 + 0x33c) = 0x9f9e5ee5;  /* 0x100de2634 */
    *(uint64_t *)(0x101dc1850 + 0x340) = 0xd3d3e1ab;  /* 0x100de2648 */
    *(uint64_t *)(0x101dc1850 + 0x344) = 0x21b862a8;  /* 0x100de265c */
    *(uint64_t *)(0x101dc1850 + 0x348) = 0xbaff935d;  /* 0x100de2678 */
    *(uint64_t *)(0x101dc1850 + 0x34c) = 0xc083125f;  /* 0x100de268c */
    *(uint64_t *)(0x101dc1850 + 0x350) = 0x3ed977ff;  /* 0x100de26a8 */
    *(uint64_t *)(0x101dc1850 + 0x354) = 0xe622f5b7;  /* 0x100de26bc */
    *(uint64_t *)(0x101dc1850 + 0x358) = 0xf5720643;  /* 0x100de26d0 */
    *(uint64_t *)(0x101dc1850 + 0x35c) = 0xfd9d7c4;  /* 0x100de26ec */
    *(uint64_t *)(0x101dc1850 + 0x360) = (0xc807a94b | ~ 0x910d102f) & ~ (0xc807a94b & ~ 0x910d102f);  /* 0x100de270c */
    *(uint64_t *)(0x101dc1850 + 0x364) = 0xeb69fe67;  /* 0x100de2728 */
    *(uint64_t *)(0x101dc1850 + 0x368) = (0x4da26670 | ~ 0xf593afe3) & (0xf593afe3 | ~ 0x4da26670);  /* 0x100de2748 */
    *(uint64_t *)(0x101dc1850 + 0x36c) = (0x2f4c9658 | ~ 0x6516dcc8) & 0x6f5eded8;  /* 0x100de2768 */
    *(uint64_t *)(0x101dc1850 + 0x370) = 0x9e902e7b;  /* 0x100de277c */
    *(uint64_t *)(0x101dc1850 + 0x374) = 0x81045204 | (0xe96c5e04 & ~ 0x8597f37c);  /* 0x100de27a0 */
    *(uint64_t *)(0x101dc1850 + 0x378) = 0x7fab5e8c;  /* 0x100de27b4 */
    *(uint64_t *)(0x101dc1850 + 0x37c) = 0x8dc0dd8f;  /* 0x100de27c8 */
    *(uint64_t *)(0x101dc1850 + 0x380) = 0xff71fc9a;  /* 0x100de27e4 */
    *(uint64_t *)(0x101dc1850 + 0x384) = 0x317f6b1f;  /* 0x100de2800 */
    *(uint64_t *)(0x101dc1850 + 0x388) = 0x20bd8ed;  /* 0x100de2814 */
    *(uint64_t *)(0x101dc1850 + 0x38c) = 0xf0605bee;  /* 0x100de2828 */
    *(uint64_t *)(0x101dc1850 + 0x390) = (0x302c98f3 | ~ 0x1486a7f6) & (0x1486a7f6 | ~ 0x302c98f3);  /* 0x100de2848 */
    *(uint64_t *)(0x101dc1850 + 0x394) = (0x31733667 & ~ 0xe7b28a61) | (0xe7b28a61 & ~ 0x31733667);  /* 0x100de2864 */
    *(uint64_t *)(0x101dc1850 + 0x398) = (0xb1e85182 | ~ 0x74791e70) & ~ (0xb1e85182 & ~ 0x74791e70);  /* 0x100de2884 */
    *(uint64_t *)(0x101dc1850 + 0x39c) = (0xeaf278fd & ~ 0xdd08b40c) | (0xdd08b40c & ~ 0xeaf278fd);  /* 0x100de28a0 */
    *(uint64_t *)(0x101dc1850 + 0x3a0) = 0x6bedfef7;  /* 0x100de28bc */
    *(uint64_t *)(0x101dc1850 + 0x3a4) = (0xec02551f & ~ 0xff8b548b) | (0xff8b548b & ~ 0xec02551f) ^ 0x880b7242;  /* 0x100de28e4 */
    *(uint64_t *)(0x101dc1850 + 0x3a8) = 0x88d28022;  /* 0x100de28f8 */
    *(uint64_t *)(0x101dc1850 + 0x3ac) = (0x71cf62a6 & ~ 0xd721ec6e) | (0xd721ec6e & ~ 0x71cf62a6) ^ 0xdc578de9;  /* 0x100de2920 */
    *(uint64_t *)(0x101dc1850 + 0x3b0) = 0xeffbffdf;  /* 0x100de293c */
    *(uint64_t *)(0x101dc1850 + 0x3b4) = 0xdc9eefed;  /* 0x100de2958 */
    *(uint64_t *)(0x101dc1850 + 0x3b8) = 0x4f48173d;  /* 0x100de296c */
    *(uint64_t *)(0x101dc1850 + 0x3bc) = (0xbaff3823 & ~ 0x43b21f48) | (0x43b21f48 & ~ 0xbaff3823) ^ 0x446eb355;  /* 0x100de2994 */
    *(uint64_t *)(0x101dc1850 + 0x3c0) = 0xf36e6f75;  /* 0x100de29a8 */
    *(uint64_t *)(0x101dc1850 + 0x3c4) = 0x105ec76;  /* 0x100de29b8 */
    *(uint64_t *)(0x101dc1850 + 0x3c8) = 0x12551f82;  /* 0x100de29cc */
    *(uint64_t *)(0x101dc1850 + 0x3cc) = 0xe47ebe89;  /* 0x100de29e8 */
    *(uint64_t *)(0x101dc1850 + 0x3d0) = 0x34f4f86a;  /* 0x100de29fc */
    *(uint64_t *)(0x101dc1850 + 0x3d4) = (0xe659a104 & ~ 0x20c6da6d) | ~ (0xe659a104 | ~ 0x20c6da6d);  /* 0x100de2a20 */
    *(uint64_t *)(0x101dc1850 + 0x3d8) = (0xa9976e38 | ~ 0x7c58e6a5) & (0x7c58e6a5 | ~ 0xa9976e38);  /* 0x100de2a40 */
    *(uint64_t *)(0x101dc1850 + 0x3dc) = 0xb7a7effe;  /* 0x100de2a5c */
    *(uint64_t *)(0x101dc1850 + 0x3e0) = 0x79b737ba;  /* 0x100de2a70 */
    *(uint64_t *)(0x101dc1850 + 0x3e4) = 0x8bdcb4b9;  /* 0x100de2a84 */
    *(uint64_t *)(0x101dc1850 + 0x3e8) = 0x988c474d;  /* 0x100de2a98 */
    *(uint64_t *)(0x101dc1850 + 0x3ec) = 0x7affcdfe;  /* 0x100de2ab4 */
    *(uint64_t *)(0x101dc1850 + 0x3f0) = 0xbe2da0a5;  /* 0x100de2ac8 */
    *(uint64_t *)(0x101dc1850 + 0x3f4) = (0xb6c71d79 & ~ 0xfa813edf) | (0xfa813edf & ~ 0xb6c71d79);  /* 0x100de2aec */
    *(uint64_t *)(0x101dc1850 + 0x3f8) = (0xcf0524fc & ~ 0x9013f4ae) | (0x9013f4ae & ~ 0xcf0524fc);  /* 0x100de2b10 */
    *(uint64_t *)(0x101dc1850 + 0x3fc) = (0x66a969b6 & ~ 0xcbd43ae7) | (0xcbd43ae7 & ~ 0x66a969b6);  /* 0x100de2b1c */
    *(uint64_t *)(0x102081994) = 0x1;  /* 0x100de2b24 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100de2b38 */
    uint64_t v13_2b5c = (*(uint8_t *)((frame + 0x0) + xzr)) - (*(uint8_t *)((frame + 0x0) + xzr)) & ~ (-1) ^ a1 + a1 & 0xff ^ (*(uint8_t *)((frame + 0x0) + xzr));  /* 0x100de2b5c */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100de2b74 */
    goto L_100de2b88;  /* dispatch[0] */  /* 0x100de2b84 */
    uint64_t v12_2b9c = (*(uint8_t *)((frame + 0x0) + 0x1)) & ~ (*(uint32_t *)(0x101dc1850 + v13_2b5c + (-1) ^ a1 + a1)) ^ (-1) ^ a1 + a1 & 0xff ^ (*(uint8_t *)((frame + 0x0) + 0x1));  /* 0x100de2b9c */
    uint64_t v12_2ba4 = (*(uint8_t *)((frame + 0x0) + 0x1)) - v12_2b9c + (*(uint32_t *)(0x101dc1850 + v13_2b5c + (-1) ^ a1 + a1)) ^ (-1) ^ a1 + a1;  /* 0x100de2ba4 */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100de2bb4 */
    goto L_100de2b88;  /* dispatch[0] */  /* 0x100de2bc4 */
    uint64_t v9_2bd0 = 0xe27a9e29 & ~ (*(uint32_t *)(0x101dc1850 + v12_2ba4)) ^ (*(uint32_t *)(0x101dc1850 + v13_2b5c + (-1) ^ a1 + a1)) ^ (-1) ^ a1 + a1;  /* 0x100de2bd0 */
    uint64_t v10_2bd4 = (*(uint32_t *)(0x101dc1850 + v12_2ba4)) ^ (*(uint32_t *)(0x101dc1850 + v13_2b5c + (-1) ^ a1 + a1)) ^ (-1) ^ a1 + a1 & ~ 0xe27a9e29;  /* 0x100de2bd4 */
    /* 0x100de2bdc: eon w19, w8, w9 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == w19 ? 1 : 0);  /* 0x100de2bf4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == w19 ) goto L_100de2c08;  /* 0x100de2c04 */
    goto L_100de2c1c;  /* 0x100de2c04 */
    uint64_t t_2c18 = sub_100ddad30(x19, 0x4, a0, 0x0, a4, a5);  /* 0x100de2c18 */
    return x19;  /* 0x100de2c2c */
}

// ---- 0x100de2c30..0x100de31c4 (357 insns) ----
uint64_t sub_100de2c30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_2fd8;
    uint64_t t_2ffc;
    uint64_t v0_31b8;
    uint64_t v10_2cd4;
    uint64_t v11_3044;
    uint64_t v8_2fac;
L_100de2c30:;
    *(uint64_t *)(frame + 0xa4) = 0x101df7378;  /* 0x100de2c48 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)(0x102081998)) == 0x0 ? 1 : 0);  /* 0x100de2c60 */
    *(uint64_t *)(frame + 0x90) = 0x13d0;  /* 0x100de2c78 */
    *(uint64_t *)(frame + 0x84) = 0x101df7388;  /* 0x100de2c84 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100de2c90 */
    *(uint64_t *)(frame + 0x74) = 0x101df7398;  /* 0x100de2c94 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100de2c98 */
    *(uint64_t *)(frame + 0x60) = 0x13d4;  /* 0x100de2ca0 */
    if (((*(uint32_t *)(0x102081998)) == 0x0 ) goto L_100de2cec;  /* 0x100de2cac */
    goto L_100de2cb0;  /* 0x100de2cac */
    *(uint64_t *)(0x102081998) = 0x1;  /* 0x100de2cb4 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108)) < 0x2 ? 1 : 0);  /* 0x100de2ccc */
    uint64_t v10_2cd4 = dispatch_table_101df7388[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108)) < 0x2 ? 1 : 0)];  /* 0x100de2cd4 */
    goto *(v10_2cd4);  /* unresolved indirect jump */  /* 0x100de2cdc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108)) - 0x1;  /* 0x100de2ce4 */
    goto L_100de2ff0;  /* 0x100de2ce8 */
L_100de2cec:;
    *(uint8_t *)(0x101dc1c70) = 0xfe & (0x1d | ~ 0x5e);  /* 0x100de2d18 */
    *(uint8_t *)(0x101dc1c70 + 0x1) = 0x61;  /* 0x100de2d28 */
    *(uint8_t *)(0x101dc1c70 + 0x2) = 0x6c;  /* 0x100de2d38 */
    *(uint8_t *)(0x101dc1c70 + 0x3) = 0x6c;  /* 0x100de2d48 */
    *(uint8_t *)(0x101dc1c70 + 0x4) = 0x79;  /* 0x100de2d60 */
    *(uint8_t *)(0x101dc1c70 + 0x5) = 0x6e;  /* 0x100de2d70 */
    *(uint8_t *)(0x101dc1c70 + 0x6) = 0x9a & (0xe5 | ~ 0x82);  /* 0x100de2d90 */
    *(uint8_t *)(0x101dc1c70 + 0x7) = 0x20;  /* 0x100de2da0 */
    *(uint8_t *)(0x101dc1c70 + 0x8) = 0xef & (0x9a | ~ 0xca);  /* 0x100de2dc0 */
    *(uint8_t *)(0x101dc1c70 + 0x9) = 0x6f;  /* 0x100de2dd0 */
    *(uint8_t *)(0x101dc1c70 + 0xa) = 0x70;  /* 0x100de2de0 */
    *(uint8_t *)(0x101dc1c70 + 0xb) = 0x49;  /* 0x100de2df0 */
    *(uint8_t *)(0x101dc1c70 + 0xc) = (0xd6 & ~ 0x92) | 0x0;  /* 0x100de2e0c */
    *(uint8_t *)(0x101dc1c70 + 0xd) = 0x28;  /* 0x100de2e1c */
    *(uint8_t *)(0x101dc1c70 + 0xe) = 0x39;  /* 0x100de2e30 */
    *(uint8_t *)(0x101dc1c70 + 0xf) = (0xb5 & ~ 0x95) | 0x0;  /* 0x100de2e4c */
    *(uint8_t *)(0x101dc1c70 + 0x10) = (0xba & ~ 0xce) | 0x44;  /* 0x100de2e68 */
    *(uint8_t *)(0x101dc1c70 + 0x11) = (0xaf & ~ 0xda) | 0x50 ^ 0x1a;  /* 0x100de2e88 */
    *(uint8_t *)(0x101dc1c70 + 0x12) = 0x6f;  /* 0x100de2e98 */
    *(uint8_t *)(0x101dc1c70 + 0x13) = 0xdddddd20;  /* 0x100de2ea4 */
    *(uint8_t *)(0x101dc1c70 + 0x14) = 0x7d;  /* 0x100de2ebc */
    *(uint8_t *)(0x101dc1c70 + 0x15) = (0x8c & ~ 0xa2) | 0x22 ^ 0x4f;  /* 0x100de2ee0 */
    *(uint8_t *)(0x101dc1c70 + 0x16) = (0xb8 & ~ 0xd6) | 0x46;  /* 0x100de2efc */
    *(uint8_t *)(0x101dc1c70 + 0x17) = 0xffffff79;  /* 0x100de2f08 */
    *(uint8_t *)(0x101dc1c70 + 0x18) = 0x20;  /* 0x100de2f18 */
    *(uint8_t *)(0x101dc1c70 + 0x19) = 0x74;  /* 0x100de2f24 */
    *(uint8_t *)(0x101dc1c70 + 0x1a) = 0xd6;  /* 0x100de2f3c */
    *(uint8_t *)(0x101dc1c70 + 0x1b) = 0x92;  /* 0x100de2f48 */
    *(uint8_t *)(0x101dc1c70 + 0x1c) = 0x65;  /* 0x100de2f58 */
    *(uint8_t *)(0x101dc1c70 + 0x1d) = 0x7f;  /* 0x100de2f6c */
    *(uint8_t *)(0x101dc1c70 + 0x1e) = (0x9e & ~ 0x45) | 0x41 ^ 0xfa;  /* 0x100de2f90 */
    *(uint8_t *)(0x101dc1c70 + 0x1f) = 0x0;  /* 0x100de2f9c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = 0x1;  /* 0x100de2fa4 */
    uint64_t v8_2fac = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108)) - 0x1 + 0x6a0)) + 0x1460);  /* 0x100de2fac */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(v8_2fac + 0x108)) < 0x2 ? 1 : 0);  /* 0x100de2fbc */
    if (((*(uint32_t *)(v8_2fac + 0x108)) < 0x2 ) goto L_100de2fd0;  /* 0x100de2fcc */
    goto L_100de2ce0;  /* 0x100de2fcc */
    uint64_t t_2fd8 = sub_100d8ab40(0x101dc1c70, a1, a2, a3, a4, a5);  /* 0x100de2fd8 */
    *(uint64_t *)(frame + 0x70) = t_2fd8;  /* 0x100de2fdc */
    goto *(dispatch_101df7398[t_2fd8]);  /* table 101df7398, 64 entries; first: 0x100de2ff0, 0x100de2ffc, 0x100de30e8, 0x100de30ec, 0x100de3108, 0x100de3128 ... */  /* 0x100de2fec */
L_100de2ff0:;
    return t_2fd8;  /* 0x100de2ff8 */
    uint64_t t_2ffc = sub_1018978ec(t_2fd8, a1, a2, a3, a4, a5);  /* 0x100de2ffc */
    goto L_100d9c6f0;  /* 0x100de3014 */
L_100de3018:;
    *(uint64_t *)(frame + 0xb4) = 0x101df73a8;  /* 0x100de3028 */
    uint64_t v11_3044 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff ^ (-527) + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0x7fff0df1;  /* 0x100de3044 */
    *(uint64_t *)(frame + 0xb0) = (v11_3044 < 0x8 ? 1 : 0);  /* 0x100de3050 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100de3060 */
    *(uint64_t *)(frame + 0xa0) = 0x13d6;  /* 0x100de3068 */
    *(uint64_t *)(frame + 0x94) = 0x101df73b8;  /* 0x100de3074 */
    *(uint64_t *)(frame + 0x84) = 0x101df73c8;  /* 0x100de3080 */
    *(uint64_t *)(frame + 0x74) = 0x101df73d8;  /* 0x100de308c */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100de3090 */
    *(uint64_t *)(frame + 0x60) = 0x13da;  /* 0x100de3098 */
    *(uint64_t *)(frame + 0x54) = 0x101df73e8;  /* 0x100de30a4 */
    *(uint64_t *)(frame + 0x44) = 0x101df73f8;  /* 0x100de30b0 */
    *(uint64_t *)(frame + 0x34) = 0x101df7408;  /* 0x100de30bc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100de30c0 */
    *(uint64_t *)(frame + 0x20) = 0x13df;  /* 0x100de30c8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100de30cc */
    *(uint64_t *)(frame + 0x10) = 0x13df;  /* 0x100de30d0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de30d4 */
    *(uint64_t *)(frame + 0x0) = 0x13e0;  /* 0x100de30dc */
    if ((v11_3044 < 0x8 ) goto L_100de30ec;  /* 0x100de30e4 */
    goto L_100de30e8;  /* 0x100de30e4 */
    goto L_100de31bc;  /* 0x100de30e8 */
L_100de30ec:;
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff < 0x213 ? 1 : 0);  /* 0x100de30f4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff < 0x213 ) goto L_100de3128;  /* 0x100de3104 */
    goto L_100de3108;  /* 0x100de3104 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff == 0x213 ? 1 : 0);  /* 0x100de3110 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff == 0x213 ) goto L_100de31b8;  /* 0x100de3124 */
    goto L_100de3148;  /* 0x100de3124 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100de3130 */
    goto L_100de3148;  /* dispatch[0] */  /* 0x100de3144 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & (-61445) < 0x211 ? 1 : 0);  /* 0x100de3158 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & (-61445) < 0x211 ) goto L_100de318c;  /* 0x100de3168 */
    goto L_100de316c;  /* 0x100de3168 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & (-61445) == 0x211 ? 1 : 0);  /* 0x100de3174 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & (-61445) == 0x211 ) goto L_100de31b8;  /* 0x100de3188 */
    goto L_100de31ac;  /* 0x100de3188 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & (-61445) == 0x210 ? 1 : 0);  /* 0x100de3194 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & (-61445) == 0x210 ) goto L_100de31b8;  /* 0x100de31a8 */
    goto L_100de31ac;  /* 0x100de31a8 */
    uint64_t v0_31b8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & (-61445) == 0x212 ? 1 : 0) << 0xf | (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460));  /* 0x100de31b8 */
L_100de31bc:;
    return v0_31b8;  /* 0x100de31c0 */
}

// ---- 0x100de31c4..0x100de9c14 (6804 insns) ----
uint64_t sub_100de31c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_9990;
    uint64_t v13_9188;
L_100de31c4:;
    *(uint64_t *)(frame + 0xa8) = 0x101df7418;  /* 0x100de31f8 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(0x1020819a0)) == 0x0 ? 1 : 0);  /* 0x100de3210 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100de3224 */
    *(uint64_t *)(frame + 0x94) = 0x13e2;  /* 0x100de322c */
    *(uint64_t *)(frame + 0x88) = 0x101df7428;  /* 0x100de3238 */
    *(uint64_t *)(frame + 0x78) = 0x101df7438;  /* 0x100de3244 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100de3248 */
    *(uint64_t *)(frame + 0x64) = 0x13e5;  /* 0x100de3250 */
    *(uint64_t *)(frame + 0x58) = 0x101df7448;  /* 0x100de325c */
    *(uint64_t *)(frame + 0x48) = 0x101df7458;  /* 0x100de3268 */
    *(uint64_t *)(frame + 0x38) = 0x101df7468;  /* 0x100de3274 */
    *(uint64_t *)(frame + 0x28) = 0x101df7478;  /* 0x100de3280 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100de3284 */
    *(uint64_t *)(frame + 0x14) = 0x13ea;  /* 0x100de328c */
    *(uint64_t *)(frame + 0x8) = 0x101dd9c30;  /* 0x100de3290 */
    *(uint64_t *)(frame + 0x4) = 0x13eb;  /* 0x100de3298 */
    if (((*(uint32_t *)(0x1020819a0)) == 0x0 ) goto L_100de32d0;  /* 0x100de32a0 */
    goto L_100de32a4;  /* 0x100de32a0 */
    *(uint64_t *)(0x1020819a0) = 0x1;  /* 0x100de32a8 */
    *(uint64_t *)(frame + 0x84) = (a0 == 0x0 ? 1 : 0);  /* 0x100de32b4 */
    if ((a0 == 0x0 ) goto L_100de996c;  /* 0x100de32cc */
    goto L_100de98a8;  /* 0x100de32cc */
    *(uint8_t *)(0x101dc2650) = 0xb3;  /* 0x100de32e8 */
    *(uint8_t *)(0x101dc2650 + 0x1) = 0x65;  /* 0x100de32f0 */
    *(uint8_t *)(0x101dc2650 + 0x2) = 0x67;  /* 0x100de3304 */
    *(uint8_t *)(0x101dc2650 + 0x3) = 0x12;  /* 0x100de331c */
    *(uint8_t *)(0x101dc2650 + 0x4) = 0x41;  /* 0x100de332c */
    *(uint8_t *)(0x101dc2650 + 0x5) = 0x7e;  /* 0x100de3340 */
    *(uint8_t *)(0x101dc2650 + 0x6) = 0x72;  /* 0x100de3354 */
    *(uint8_t *)(0x101dc2650 + 0x7) = 0x6f;  /* 0x100de3368 */
    *(uint8_t *)(0x101dc2650 + 0x8) = 0x77;  /* 0x100de337c */
    /* 0x100de3388: bfxil w8, w9, #0, #2 */
    *(uint8_t *)(0x101dc2650 + 0x9) = 0x3;  /* 0x100de338c */
    *(uint8_t *)(0x101dc262c) = 0x4f;  /* 0x100de33b4 */
    *(uint8_t *)(0x101dc262c + 0x1) = (0x12 | ~ 0x82) & 0xef;  /* 0x100de33d0 */
    *(uint8_t *)(0x101dc262c + 0x2) = (0x43 & ~ 0x27) | 0x24;  /* 0x100de33f4 */
    *(uint8_t *)(0x101dc262c + 0x3) = 0x43;  /* 0x100de3404 */
    *(uint8_t *)(0x101dc262c + 0x4) = 0x74;  /* 0x100de3418 */
    *(uint8_t *)(0x101dc262c + 0x5) = 0x72;  /* 0x100de3424 */
    *(uint8_t *)(0x101dc262c + 0x6) = 0x7f;  /* 0x100de3440 */
    *(uint8_t *)(0x101dc262c + 0x7) = 0x4a;  /* 0x100de345c */
    *(uint8_t *)(0x101dc25ec) = 0x4d;  /* 0x100de347c */
    *(uint8_t *)(0x101dc25ec + 0x1) = (0xac & ~ 0x71) | 0x51 ^ 0xb2;  /* 0x100de34a0 */
    *(uint8_t *)(0x101dc25ec + 0x2) = 0x88 | (0x13 & ~ 0x99);  /* 0x100de34c0 */
    *(uint8_t *)(0x101dc25ec + 0x3) = 0x73;  /* 0x100de34d4 */
    *(uint8_t *)(0x101dc25ec + 0x4) = (0x53 | ~ 0xc9) & 0xed;  /* 0x100de34f0 */
    *(uint8_t *)(0x101dc25ec + 0x5) = 0x58;  /* 0x100de34fc */
    *(uint8_t *)(0x101dc25ec + 0x6) = 0xffffff32;  /* 0x100de3508 */
    *(uint8_t *)(0x101dc25ec + 0x7) = 0x0;  /* 0x100de351c */
    *(uint8_t *)(0x101dc25c8) = 0x4d;  /* 0x100de353c */
    *(uint8_t *)(0x101dc25c8 + 0x1) = 0x6f;  /* 0x100de354c */
    *(uint8_t *)(0x101dc25c8 + 0x2) = (0xde & ~ 0xab) | 0x21;  /* 0x100de356c */
    *(uint8_t *)(0x101dc25c8 + 0x3) = 0x6f;  /* 0x100de3588 */
    *(uint8_t *)(0x101dc25c8 + 0x4) = (0x56 & ~ 0x33) | 0x21;  /* 0x100de35a4 */
    *(uint8_t *)(0x101dc25c8 + 0x5) = 0x5d;  /* 0x100de35b8 */
    *(uint8_t *)(0x101dc25c8 + 0x6) = (0x24 & ~ 0x4d) | 0x49;  /* 0x100de35d4 */
    *(uint8_t *)(0x101dc25c8 + 0x7) = 0x60;  /* 0x100de35f0 */
    *(uint8_t *)(0x101dc25c8 + 0x8) = 0x64;  /* 0x100de35fc */
    *(uint8_t *)(0x101dc25c8 + 0x9) = 0x6d;  /* 0x100de3610 */
    *(uint8_t *)(0x101dc25c8 + 0xa) = 0xbbbbbb65;  /* 0x100de361c */
    *(uint8_t *)(0x101dc25c8 + 0xb) = 0x76;  /* 0x100de3634 */
    *(uint8_t *)(0x101dc25b1) = 0x4d;  /* 0x100de3654 */
    *(uint8_t *)(0x101dc25b1 + 0x1) = 0x6f;  /* 0x100de3660 */
    *(uint8_t *)(0x101dc25b1 + 0x2) = 0x75;  /* 0x100de3674 */
    *(uint8_t *)(0x101dc25b1 + 0x3) = 0x73;  /* 0x100de3688 */
    *(uint8_t *)(0x101dc25b1 + 0x4) = 0x65;  /* 0x100de3698 */
    *(uint8_t *)(0x101dc25b1 + 0x5) = 0x72;  /* 0x100de36ac */
    *(uint8_t *)(0x101dc25b1 + 0x6) = 0x69;  /* 0x100de36bc */
    *(uint8_t *)(0x101dc25b1 + 0x7) = 0x77;  /* 0x100de36d0 */
    *(uint8_t *)(0x101dc25b1 + 0x8) = 0x68;  /* 0x100de36e0 */
    *(uint8_t *)(0x101dc25b1 + 0x9) = (0xe9 | ~ 0x62) & 0x76;  /* 0x100de3700 */
    *(uint8_t *)(0x101dc25b1 + 0xa) = 0xffffff00;  /* 0x100de370c */
    *(uint8_t *)(0x101dc2543) = (0x64 | ~ 0xdc) & 0xdf;  /* 0x100de3734 */
    *(uint8_t *)(0x101dc2543 + 0x1) = 0x75;  /* 0x100de3750 */
    *(uint8_t *)(0x101dc2543 + 0x2) = 0x6d;  /* 0x100de3764 */
    *(uint8_t *)(0x101dc2543 + 0x3) = 0xffffffffffffffff;  /* 0x100de3778 */
    *(uint8_t *)(0x101dc2543 + 0x4) = 0x70;  /* 0x100de3788 */
    *(uint8_t *)(0x101dc2543 + 0x5) = 0x79;  /* 0x100de379c */
    *(uint8_t *)(0x101dc2543 + 0x6) = 0x64;  /* 0x100de37b0 */
    *(uint8_t *)(0x101dc2543 + 0x7) = 0x52;  /* 0x100de37c0 */
    *(uint8_t *)(0x101dc2543 + 0x8) = 0x53;  /* 0x100de37cc */
    *(uint8_t *)(0x101dc2543 + 0x9) = (0x39 | ~ 0xb2) & 0xf6;  /* 0x100de37f0 */
    *(uint8_t *)(0x101dc2543 + 0xa) = 0xe1;  /* 0x100de3808 */
    *(uint8_t *)(0x101dc2543 + 0xb) = 0x63;  /* 0x100de3818 */
    *(uint8_t *)(0x101dc2543 + 0xc) = 0xffffff6b;  /* 0x100de3824 */
    *(uint8_t *)(0x101dc2543 + 0xd) = 0x55;  /* 0x100de3830 */
    *(uint8_t *)(0x101dc2543 + 0xe) = 0xffffff70;  /* 0x100de383c */
    *(uint8_t *)(0x101dc2543 + 0xf) = 0xffffff00;  /* 0x100de3848 */
    *(uint8_t *)(0x101dc24e0) = (0x50 & ~ 0xcc) | 0x8c ^ 0xdb;  /* 0x100de3878 */
    *(uint8_t *)(0x101dc24e0 + 0x1) = 0x84 | (0x3a & ~ 0xa4);  /* 0x100de389c */
    *(uint8_t *)(0x101dc24e0 + 0x2) = 0x7d;  /* 0x100de38b4 */
    *(uint8_t *)(0x101dc24e0 + 0x3) = 0x6f;  /* 0x100de38cc */
    *(uint8_t *)(0x101dc24e0 + 0x4) = 0x74;  /* 0x100de38e4 */
    *(uint8_t *)(0x101dc24e0 + 0x5) = 0x44444461;  /* 0x100de38f0 */
    *(uint8_t *)(0x101dc24e0 + 0x6) = 0x64;  /* 0x100de3900 */
    *(uint8_t *)(0x101dc24e0 + 0x7) = 0x57;  /* 0x100de3918 */
    *(uint8_t *)(0x101dc24e0 + 0x8) = 0x53;  /* 0x100de3928 */
    *(uint8_t *)(0x101dc24e0 + 0x9) = (0xd5 & ~ 0x5c) | 0x8 ^ 0xfffffffd;  /* 0x100de3950 */
    *(uint8_t *)(0x101dc24e0 + 0xa) = 0x69;  /* 0x100de395c */
    /* 0x100de3968: bfxil w11, w12, #0, #6 */
    *(uint8_t *)(0x101dc24e0 + 0xb) = 0x5c;  /* 0x100de396c */
    *(uint8_t *)(0x101dc24e0 + 0xc) = 0x6b;  /* 0x100de397c */
    *(uint8_t *)(0x101dc24e0 + 0xd) = 0x4c;  /* 0x100de3990 */
    *(uint8_t *)(0x101dc24e0 + 0xe) = 0x65;  /* 0x100de39a0 */
    *(uint8_t *)(0x101dc24e0 + 0xf) = 0x66;  /* 0x100de39b0 */
    *(uint8_t *)(0x101dc24e0 + 0x10) = 0x76;  /* 0x100de39c8 */
    *(uint8_t *)(0x101dc24e0 + 0x11) = (0x93 & ~ 0x93) | 0x0;  /* 0x100de39e0 */
    *(uint8_t *)(0x101dc2463) = 0x47;  /* 0x100de3a04 */
    *(uint8_t *)(0x101dc2463 + 0x1) = 0x8f;  /* 0x100de3a1c */
    *(uint8_t *)(0x101dc2463 + 0x2) = 0x8888886d;  /* 0x100de3a28 */
    *(uint8_t *)(0x101dc2463 + 0x3) = 0x65;  /* 0x100de3a34 */
    *(uint8_t *)(0x101dc2463 + 0x4) = 0x70;  /* 0x100de3a48 */
    *(uint8_t *)(0x101dc2463 + 0x5) = 0x61;  /* 0x100de3a58 */
    *(uint8_t *)(0x101dc2463 + 0x6) = 0x64;  /* 0x100de3a6c */
    *(uint8_t *)(0x101dc2463 + 0x7) = (0x63 & ~ 0xb0) | 0x90 ^ 0xffffff9f;  /* 0x100de3a88 */
    *(uint8_t *)(0x101dc2463 + 0x8) = 0x7b;  /* 0x100de3aa0 */
    *(uint8_t *)(0x101dc2463 + 0x9) = 0x74;  /* 0x100de3aac */
    *(uint8_t *)(0x101dc2463 + 0xa) = 0x69;  /* 0x100de3ab8 */
    *(uint8_t *)(0x101dc2463 + 0xb) = (0xab & ~ 0xc8) | 0x40;  /* 0x100de3ad0 */
    *(uint8_t *)(0x101dc2463 + 0xc) = 0x6b;  /* 0x100de3ae0 */
    *(uint8_t *)(0x101dc2463 + 0xd) = 0x5d;  /* 0x100de3af8 */
    *(uint8_t *)(0x101dc2463 + 0xe) = 0xc | (0xa3 & ~ 0x2c);  /* 0x100de3b14 */
    *(uint8_t *)(0x101dc2463 + 0xf) = 0x0;  /* 0x100de3b20 */
    *(uint8_t *)(0x101dc2440) = 0x47;  /* 0x100de3b40 */
    *(uint8_t *)(0x101dc2440 + 0x1) = 0x61;  /* 0x100de3b54 */
    *(uint8_t *)(0x101dc2440 + 0x2) = 0x7f;  /* 0x100de3b6c */
    *(uint8_t *)(0x101dc2440 + 0x3) = 0x65;  /* 0x100de3b80 */
    *(uint8_t *)(0x101dc2440 + 0x4) = 0x70;  /* 0x100de3b90 */
    *(uint8_t *)(0x101dc2440 + 0x5) = 0x61;  /* 0x100de3b9c */
    *(uint8_t *)(0x101dc2440 + 0x6) = (0xe4 & ~ 0x80) | 0x0;  /* 0x100de3bb4 */
    *(uint8_t *)(0x101dc2440 + 0x7) = 0x4c;  /* 0x100de3bc0 */
    *(uint8_t *)(0x101dc2440 + 0x8) = 0x53;  /* 0x100de3bd4 */
    *(uint8_t *)(0x101dc2440 + 0x9) = 0x74;  /* 0x100de3be8 */
    *(uint8_t *)(0x101dc2440 + 0xa) = 0x69;  /* 0x100de3bf8 */
    *(uint8_t *)(0x101dc2440 + 0xb) = 0x63;  /* 0x100de3c0c */
    *(uint8_t *)(0x101dc2440 + 0xc) = 0x6b;  /* 0x100de3c18 */
    *(uint8_t *)(0x101dc2440 + 0xd) = 0xffffff52;  /* 0x100de3c24 */
    *(uint8_t *)(0x101dc2440 + 0xe) = 0xffffffffffffffff;  /* 0x100de3c38 */
    *(uint8_t *)(0x101dc2440 + 0xf) = (0x91 | ~ 0x9) & 0x6f;  /* 0x100de3c58 */
    *(uint8_t *)(0x101dc2440 + 0x10) = 0xeb;  /* 0x100de3c70 */
    *(uint8_t *)(0x101dc2440 + 0x11) = 0x74;  /* 0x100de3c80 */
    *(uint8_t *)(0x101dc2440 + 0x12) = 0xffffff00;  /* 0x100de3c8c */
    *(uint8_t *)(0x101dc2400) = (0x3e & ~ 0x79) | 0x41;  /* 0x100de3cb4 */
    *(uint8_t *)(0x101dc2400 + 0x1) = 0x6b;  /* 0x100de3cc8 */
    *(uint8_t *)(0x101dc2400 + 0x2) = 0x6d;  /* 0x100de3cd8 */
    *(uint8_t *)(0x101dc2400 + 0x3) = 0x65;  /* 0x100de3ce4 */
    *(uint8_t *)(0x101dc2400 + 0x4) = 0xbf & (0xc8 | ~ 0xb8);  /* 0x100de3d00 */
    *(uint8_t *)(0x101dc2400 + 0x5) = (0x9a & ~ 0x78) | 0x60 ^ 0xffffff83;  /* 0x100de3d20 */
    *(uint8_t *)(0x101dc2400 + 0x6) = 0xa3;  /* 0x100de3d38 */
    *(uint8_t *)(0x101dc2400 + 0x7) = 0x4c;  /* 0x100de3d44 */
    *(uint8_t *)(0x101dc2400 + 0x8) = 0xffffff53;  /* 0x100de3d50 */
    *(uint8_t *)(0x101dc2400 + 0x9) = 0x74;  /* 0x100de3d64 */
    *(uint8_t *)(0x101dc2400 + 0xa) = 0x69;  /* 0x100de3d78 */
    *(uint8_t *)(0x101dc2400 + 0xb) = 0xffffffffffffffef;  /* 0x100de3d8c */
    *(uint8_t *)(0x101dc2400 + 0xc) = 0x7b;  /* 0x100de3da4 */
    *(uint8_t *)(0x101dc2400 + 0xd) = (0x4a & ~ 0x6e) | 0x24 ^ 0x68;  /* 0x100de3dcc */
    *(uint8_t *)(0x101dc2400 + 0xe) = 0x65;  /* 0x100de3dd8 */
    *(uint8_t *)(0x101dc2400 + 0xf) = 0x7e;  /* 0x100de3df0 */
    *(uint8_t *)(0x101dc2400 + 0x10) = 0x74;  /* 0x100de3e00 */
    *(uint8_t *)(0x101dc2400 + 0x11) = 0x20;  /* 0x100de3e14 */
    *(uint8_t *)(0x101dc23b7) = 0x77;  /* 0x100de3e3c */
    *(uint8_t *)(0x101dc23b7 + 0x1) = 0xffffffffffffffef;  /* 0x100de3e50 */
    *(uint8_t *)(0x101dc23b7 + 0x2) = (0x5f & ~ 0x32) | 0x20;  /* 0x100de3e74 */
    *(uint8_t *)(0x101dc23b7 + 0x3) = 0x65;  /* 0x100de3e84 */
    *(uint8_t *)(0x101dc23b7 + 0x4) = 0x25;  /* 0x100de3e9c */
    *(uint8_t *)(0x101dc23b7 + 0x5) = (0xac & ~ 0xcd) | 0x41;  /* 0x100de3eb0 */
    *(uint8_t *)(0x101dc23b7 + 0x6) = 0x64;  /* 0x100de3ec4 */
    *(uint8_t *)(0x101dc23b7 + 0x7) = 0x4c;  /* 0x100de3ed4 */
    *(uint8_t *)(0x101dc23b7 + 0x8) = (0x23 & ~ 0x10) | 0x10;  /* 0x100de3eec */
    *(uint8_t *)(0x101dc23b7 + 0x9) = (0x36 & ~ 0x36) | 0x0;  /* 0x100de3f0c */
    *(uint8_t *)(0x101dc237b) = (0x82 | ~ 0x3a) & 0x7f;  /* 0x100de3f3c */
    *(uint8_t *)(0x101dc237b + 0x1) = 0xffffff61;  /* 0x100de3f48 */
    *(uint8_t *)(0x101dc237b + 0x2) = 0x6d;  /* 0x100de3f58 */
    *(uint8_t *)(0x101dc237b + 0x3) = 0x6d;  /* 0x100de3f70 */
    *(uint8_t *)(0x101dc237b + 0x4) = 0x70;  /* 0x100de3f7c */
    *(uint8_t *)(0x101dc237b + 0x5) = (0xd2 & ~ 0xb3) | 0x21;  /* 0x100de3f94 */
    *(uint8_t *)(0x101dc237b + 0x6) = 0x18 | (0xa7 & ~ 0x3c);  /* 0x100de3fb4 */
    *(uint8_t *)(0x101dc237b + 0x7) = 0x52;  /* 0x100de3fc4 */
    *(uint8_t *)(0x101dc237b + 0x8) = 0x31;  /* 0x100de3fd8 */
    *(uint8_t *)(0x101dc237b + 0x9) = 0x0;  /* 0x100de3fe4 */
    *(uint8_t *)(0x101dc2310) = 0x47;  /* 0x100de4004 */
    *(uint8_t *)(0x101dc2310 + 0x1) = (0x68 & ~ 0x62) | 0x2 ^ 0x6b;  /* 0x100de4024 */
    *(uint8_t *)(0x101dc2310 + 0x2) = 0x7f;  /* 0x100de4038 */
    /* 0x100de4048: bfxil w12, w11, #0, #4 */
    *(uint8_t *)(0x101dc2310 + 0x3) = (0xf0 & ~ 0x6e) ^ 0xfffffffb;  /* 0x100de4050 */
    *(uint8_t *)(0x101dc2310 + 0x4) = 0x70;  /* 0x100de405c */
    *(uint8_t *)(0x101dc2310 + 0x5) = (0x4a & ~ 0x2b) | 0x21;  /* 0x100de4070 */
    *(uint8_t *)(0x101dc2310 + 0x6) = 0x74;  /* 0x100de4084 */
    *(uint8_t *)(0x101dc2310 + 0x7) = (0x61 & ~ 0x6d) | 0xc ^ 0x48;  /* 0x100de40ac */
    *(uint8_t *)(0x101dc2310 + 0x8) = 0xffffff70;  /* 0x100de40b8 */
    *(uint8_t *)(0x101dc2310 + 0x9) = (0x19 & ~ 0x78) | 0x60;  /* 0x100de40d4 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100de40dc */
    *(uint8_t *)(0x101dc2310 + 0xa) = 0x64;  /* 0x100de40ec */
    *(uint8_t *)(0x101dc2310 + 0xb) = 0x52;  /* 0x100de40fc */
    *(uint8_t *)(0x101dc2310 + 0xc) = (0x39 & ~ 0xbe) | 0x86 ^ 0xeeeeeeee;  /* 0x100de4114 */
    *(uint8_t *)(0x101dc2310 + 0xd) = 0x77;  /* 0x100de4128 */
    *(uint8_t *)(0x101dc2310 + 0xe) = (0xb9 & ~ 0xd1) | 0x40;  /* 0x100de4144 */
    *(uint8_t *)(0x101dc2310 + 0xf) = 0x54;  /* 0x100de4160 */
    *(uint8_t *)(0x101dc2310 + 0x10) = (0xb3 & ~ 0x2) | 0x0 ^ 0xb1;  /* 0x100de418c */
    *(uint8_t *)(0x101dc232f) = 0xffffffffffffffef;  /* 0x100de41b0 */
    *(uint8_t *)(0x101dc232f + 0x1) = 0xffffff61;  /* 0x100de41bc */
    *(uint8_t *)(0x101dc232f + 0x2) = 0x6d;  /* 0x100de41c8 */
    *(uint8_t *)(0x101dc232f + 0x3) = 0x82;  /* 0x100de41e0 */
    *(uint8_t *)(0x101dc232f + 0x4) = 0x70;  /* 0x100de41ec */
    *(uint8_t *)(0x101dc232f + 0x5) = 0x61;  /* 0x100de41f8 */
    *(uint8_t *)(0x101dc232f + 0x6) = (0x5 & ~ 0x2d) | 0x28 ^ 0x4c;  /* 0x100de4220 */
    *(uint8_t *)(0x101dc232f + 0x7) = 0x44;  /* 0x100de4230 */
    *(uint8_t *)(0x101dc232f + 0x8) = 0x55555570;  /* 0x100de423c */
    *(uint8_t *)(0x101dc232f + 0x9) = 0x61;  /* 0x100de424c */
    *(uint8_t *)(0x101dc232f + 0xa) = 0x64;  /* 0x100de425c */
    *(uint8_t *)(0x101dc232f + 0xb) = 0x55;  /* 0x100de4268 */
    *(uint8_t *)(0x101dc232f + 0xc) = (0x48 & ~ 0x38) | 0x30;  /* 0x100de4288 */
    *(uint8_t *)(0x101dc232f + 0xd) = 0xffffff00;  /* 0x100de4294 */
    *(uint8_t *)(0x101dc22dd) = 0xfffffffffffffff7;  /* 0x100de42b8 */
    *(uint8_t *)(0x101dc22dd + 0x1) = (0x59 & ~ 0x71) | 0x20 ^ 0x49;  /* 0x100de42d8 */
    *(uint8_t *)(0x101dc22dd + 0x2) = 0xb7 & (0xda | ~ 0xb7);  /* 0x100de42f0 */
    *(uint8_t *)(0x101dc22dd + 0x3) = (0x6e & ~ 0xb) | 0x1;  /* 0x100de4308 */
    *(uint8_t *)(0x101dc22dd + 0x4) = 0x70;  /* 0x100de4318 */
    *(uint8_t *)(0x101dc22dd + 0x5) = 0x61;  /* 0x100de4324 */
    *(uint8_t *)(0x101dc22dd + 0x6) = 0x7e;  /* 0x100de4338 */
    *(uint8_t *)(0x101dc22dd + 0x7) = 0x65;  /* 0x100de4350 */
    *(uint8_t *)(0x101dc22dd + 0x8) = 0x70;  /* 0x100de4364 */
    *(uint8_t *)(0x101dc22dd + 0x9) = (0xa0 | ~ 0x3e) & 0x7f;  /* 0x100de4378 */
    *(uint8_t *)(0x101dc22dd + 0xa) = (0xd3 & ~ 0xb7) | 0x24;  /* 0x100de4398 */
    *(uint8_t *)(0x101dc22dd + 0xb) = 0x5555554c;  /* 0x100de43a4 */
    *(uint8_t *)(0x101dc22dd + 0xc) = (0xe & ~ 0x6b) | 0x61;  /* 0x100de43bc */
    *(uint8_t *)(0x101dc22dd + 0xd) = 0x66;  /* 0x100de43c8 */
    *(uint8_t *)(0x101dc22dd + 0xe) = 0x74;  /* 0x100de43d4 */
    *(uint8_t *)(0x101dc22dd + 0xf) = 0x0;  /* 0x100de43e4 */
    *(uint8_t *)(0x101dc268a) = 0x44;  /* 0x100de4408 */
    *(uint8_t *)(0x101dc268a + 0x1) = 0x6f;  /* 0x100de4418 */
    /* 0x100de4428: bfxil w11, w13, #0, #5 */
    *(uint8_t *)(0x101dc268a + 0x2) = 0x6d;  /* 0x100de4434 */
    *(uint8_t *)(0x101dc268a + 0x3) = (0x3d & ~ 0x53) | 0x42;  /* 0x100de4450 */
    *(uint8_t *)(0x101dc268a + 0x4) = 0xffffff41;  /* 0x100de445c */
    *(uint8_t *)(0x101dc268a + 0x5) = (0x54 | ~ 0xd9) & 0xfb;  /* 0x100de4478 */
    *(uint8_t *)(0x101dc268a + 0x6) = (0xaf | ~ 0x22) & 0x72;  /* 0x100de4494 */
    *(uint8_t *)(0x101dc268a + 0x7) = 0x6f;  /* 0x100de44a4 */
    *(uint8_t *)(0x101dc268a + 0x8) = 0x77;  /* 0x100de44b4 */
    *(uint8_t *)(0x101dc268a + 0x9) = 0x0;  /* 0x100de44c0 */
    *(uint8_t *)(0x101dc22bd) = 0xa0 | (0x58 & ~ 0xe0);  /* 0x100de44ec */
    *(uint8_t *)(0x101dc22bd + 0x1) = 0x71;  /* 0x100de4500 */
    *(uint8_t *)(0x101dc22bd + 0x2) = 0xffffff6d;  /* 0x100de450c */
    *(uint8_t *)(0x101dc22bd + 0x3) = 0x65;  /* 0x100de4520 */
    *(uint8_t *)(0x101dc22bd + 0x4) = (0x20 & ~ 0x4) | 0x4 ^ 0x54;  /* 0x100de453c */
    *(uint8_t *)(0x101dc22bd + 0x5) = 0x9f & (0x64 | ~ 0x5);  /* 0x100de455c */
    *(uint8_t *)(0x101dc22bd + 0x6) = 0xe5;  /* 0x100de4578 */
    *(uint8_t *)(0x101dc22bd + 0x7) = 0x46;  /* 0x100de4588 */
    *(uint8_t *)(0x101dc22bd + 0x8) = 0x61;  /* 0x100de4594 */
    *(uint8_t *)(0x101dc22bd + 0x9) = 0xdd & (0xb2 | ~ 0xd1);  /* 0x100de45b0 */
    *(uint8_t *)(0x101dc22bd + 0xa) = 0xff & (0x8a | ~ 0xef);  /* 0x100de45d0 */
    *(uint8_t *)(0x101dc22bd + 0xb) = 0x89 | (0x36 & ~ 0x8d);  /* 0x100de45ec */
    *(uint8_t *)(0x101dc22bd + 0xc) = 0x6f;  /* 0x100de45f8 */
    *(uint8_t *)(0x101dc22bd + 0xd) = 0x7f;  /* 0x100de4610 */
    *(uint8_t *)(0x101dc22bd + 0xe) = 0x6e;  /* 0x100de4624 */
    *(uint8_t *)(0x101dc22bd + 0xf) = 0x0;  /* 0x100de4630 */
    *(uint8_t *)(0x101dc229f) = 0x47;  /* 0x100de4650 */
    *(uint8_t *)(0x101dc229f + 0x1) = 0x61;  /* 0x100de4660 */
    *(uint8_t *)(0x101dc229f + 0x2) = 0x6d;  /* 0x100de4670 */
    *(uint8_t *)(0x101dc229f + 0x3) = 0x65;  /* 0x100de4680 */
    *(uint8_t *)(0x101dc229f + 0x4) = (0xd3 & ~ 0xa3) | 0x20;  /* 0x100de4694 */
    *(uint8_t *)(0x101dc229f + 0x5) = (0xb9 & ~ 0x2c) | 0x4 ^ 0xf4;  /* 0x100de46b8 */
    *(uint8_t *)(0x101dc229f + 0x6) = 0x64;  /* 0x100de46c4 */
    *(uint8_t *)(0x101dc229f + 0x7) = (0x52 & ~ 0x14) | 0x4;  /* 0x100de46e0 */
    *(uint8_t *)(0x101dc229f + 0x8) = 0x61;  /* 0x100de46ec */
    *(uint8_t *)(0x101dc229f + 0x9) = 0xffffff63;  /* 0x100de46f8 */
    *(uint8_t *)(0x101dc229f + 0xa) = 0x6f;  /* 0x100de470c */
    *(uint8_t *)(0x101dc229f + 0xb) = (0xb3 & ~ 0xe6) | 0x44;  /* 0x100de4720 */
    *(uint8_t *)(0x101dc229f + 0xc) = 0x70;  /* 0x100de4730 */
    *(uint8_t *)(0x101dc229f + 0xd) = (0xc & ~ 0xd8) | 0xd0 ^ 0xd4;  /* 0x100de4754 */
    *(uint8_t *)(0x101dc2280) = 0x47;  /* 0x100de4774 */
    *(uint8_t *)(0x101dc2280 + 0x1) = (0x71 | ~ 0xef) & 0xef;  /* 0x100de478c */
    *(uint8_t *)(0x101dc2280 + 0x2) = 0x6d;  /* 0x100de479c */
    *(uint8_t *)(0x101dc2280 + 0x3) = 0x65;  /* 0x100de47a8 */
    *(uint8_t *)(0x101dc2280 + 0x4) = 0x7b;  /* 0x100de47bc */
    *(uint8_t *)(0x101dc2280 + 0x5) = 0xffffff61;  /* 0x100de47c8 */
    *(uint8_t *)(0x101dc2280 + 0x6) = 0x64;  /* 0x100de47dc */
    *(uint8_t *)(0x101dc2280 + 0x7) = 0x67;  /* 0x100de47f4 */
    *(uint8_t *)(0x101dc2280 + 0x8) = (0x97 & ~ 0xb5) | 0x20 ^ 0x43;  /* 0x100de4818 */
    *(uint8_t *)(0x101dc2280 + 0x9) = 0xfffffffffffffffb;  /* 0x100de482c */
    *(uint8_t *)(0x101dc2280 + 0xa) = 0x98 | (0x47 & ~ 0xdd);  /* 0x100de484c */
    *(uint8_t *)(0x101dc2280 + 0xb) = 0x52;  /* 0x100de4860 */
    *(uint8_t *)(0x101dc2280 + 0xc) = 0x7d;  /* 0x100de4878 */
    *(uint8_t *)(0x101dc2280 + 0xd) = 0x32;  /* 0x100de4888 */
    *(uint8_t *)(0x101dc2280 + 0xe) = 0x68;  /* 0x100de48a4 */
    *(uint8_t *)(0x101dc2280 + 0xf) = 0xffffff74;  /* 0x100de48b0 */
    *(uint8_t *)(0x101dc2280 + 0x10) = 0x0;  /* 0x100de48c0 */
    *(uint8_t *)(0x101dc2242) = 0x7f;  /* 0x100de48d4 */
    /* 0x100de48e0: bfxil w12, w13, #0, #2 */
    *(uint8_t *)(0x101dc2242 + 0x1) = 0x62;  /* 0x100de48e4 */
    *(uint8_t *)(0x101dc2242 + 0x2) = 0x4444446d;  /* 0x100de48f0 */
    *(uint8_t *)(0x101dc2242 + 0x3) = 0x65;  /* 0x100de4900 */
    *(uint8_t *)(0x101dc2242 + 0x4) = 0x70;  /* 0x100de4910 */
    *(uint8_t *)(0x101dc2242 + 0x5) = 0x61;  /* 0x100de491c */
    *(uint8_t *)(0x101dc2242 + 0x6) = (0xa2 & ~ 0xc6) | 0x44;  /* 0x100de4938 */
    *(uint8_t *)(0x101dc2242 + 0x7) = 0x7e;  /* 0x100de494c */
    *(uint8_t *)(0x101dc2242 + 0x8) = 0xde & (0xb5 | ~ 0xd4);  /* 0x100de4964 */
    *(uint8_t *)(0x101dc2242 + 0x9) = 0x63;  /* 0x100de497c */
    *(uint8_t *)(0x101dc2242 + 0xa) = 0x65;  /* 0x100de4990 */
    *(uint8_t *)(0x101dc2242 + 0xb) = 0xffffff3b;  /* 0x100de49ac */
    *(uint8_t *)(0x101dc2242 + 0xc) = 0x98 | (0x46 & ~ 0xdc);  /* 0x100de49bc */
    *(uint8_t *)(0x101dc2242 + 0xd) = 0x66;  /* 0x100de49c8 */
    *(uint8_t *)(0x101dc2242 + 0xe) = 0x78;  /* 0x100de49e4 */
    *(uint8_t *)(0x101dc2242 + 0xf) = (0xf5 & ~ 0xf5) | 0x0;  /* 0x100de4a08 */
    *(uint8_t *)(0x101dc2226) = 0x4f;  /* 0x100de4a24 */
    *(uint8_t *)(0x101dc2226 + 0x1) = 0x61;  /* 0x100de4a34 */
    *(uint8_t *)(0x101dc2226 + 0x2) = (0x48 | ~ 0xda) & 0xff;  /* 0x100de4a48 */
    *(uint8_t *)(0x101dc2226 + 0x3) = 0xffffff65;  /* 0x100de4a5c */
    *(uint8_t *)(0x101dc2226 + 0x4) = 0x7e;  /* 0x100de4a70 */
    /* 0x100de4a78: bfxil w11, w10, #0, #4 */
    *(uint8_t *)(0x101dc2226 + 0x5) = 0x90;  /* 0x100de4a80 */
    *(uint8_t *)(0x101dc2226 + 0x6) = 0x65;  /* 0x100de4a94 */
    *(uint8_t *)(0x101dc2226 + 0x7) = 0xffffff42;  /* 0x100de4aa0 */
    *(uint8_t *)(0x101dc2226 + 0x8) = 0x67;  /* 0x100de4ab4 */
    *(uint8_t *)(0x101dc2226 + 0x9) = 0x7b;  /* 0x100de4ae8 */
    *(uint8_t *)(0x101dc2226 + 0xa) = 0x6b;  /* 0x100de4af8 */
    *(uint8_t *)(0x101dc2226 + 0xb) = 0x55555500;  /* 0x100de4b04 */
    *(uint8_t *)(0x101dc220d) = (0x62 & ~ 0xba) | 0x98 ^ 0xffffff9f;  /* 0x100de4b18 */
    *(uint8_t *)(0x101dc220d + 0x1) = (0x6c & ~ 0xd) | 0x1;  /* 0x100de4b34 */
    *(uint8_t *)(0x101dc220d + 0x2) = 0xffffffffffffffed;  /* 0x100de4b48 */
    *(uint8_t *)(0x101dc220d + 0x3) = (0x1e & ~ 0x7b) | 0x61;  /* 0x100de4b60 */
    /* 0x100de4b78: bfxil w16, w17, #0, #5 */
    *(uint8_t *)(0x101dc220d + 0x4) = 0x6f;  /* 0x100de4b7c */
    *(uint8_t *)(0x101dc220d + 0x5) = 0x6b;  /* 0x100de4b94 */
    *(uint8_t *)(0x101dc220d + 0x6) = (0xe2 & ~ 0x86) | 0x4;  /* 0x100de4ba4 */
    *(uint8_t *)(0x101dc220d + 0x7) = 0x53;  /* 0x100de4bb0 */
    *(uint8_t *)(0x101dc220d + 0x8) = 0x74;  /* 0x100de4bc0 */
    *(uint8_t *)(0x101dc220d + 0x9) = 0x92;  /* 0x100de4bd8 */
    *(uint8_t *)(0x101dc220d + 0xa) = 0x72;  /* 0x100de4bec */
    *(uint8_t *)(0x101dc220d + 0xb) = 0x74;  /* 0x100de4bfc */
    *(uint8_t *)(0x101dc220d + 0xc) = 0x0;  /* 0x100de4c08 */
    *(uint8_t *)(0x101dc21f9) = 0x4f;  /* 0x100de4c20 */
    *(uint8_t *)(0x101dc21f9 + 0x1) = 0x65;  /* 0x100de4c2c */
    *(uint8_t *)(0x101dc21f9 + 0x2) = 0x6d;  /* 0x100de4c40 */
    *(uint8_t *)(0x101dc21f9 + 0x3) = 0x31;  /* 0x100de4c50 */
    *(uint8_t *)(0x101dc21f9 + 0x4) = (0x90 & ~ 0xef) | 0x6f ^ 0x4f;  /* 0x100de4c74 */
    *(uint8_t *)(0x101dc21f9 + 0x5) = 0x32;  /* 0x100de4c80 */
    *(uint8_t *)(0x101dc21f9 + 0x6) = (0x75 & ~ 0x75) | 0x0;  /* 0x100de4c9c */
    *(uint8_t *)(0x101dc21e7) = 0xffffff41;  /* 0x100de4cb8 */
    *(uint8_t *)(0x101dc21e7 + 0x1) = 0xef & (0x97 | ~ 0xe7);  /* 0x100de4cd0 */
    *(uint8_t *)(0x101dc21e7 + 0x2) = (0x3a | ~ 0xb5) & 0xf5;  /* 0x100de4ce8 */
    *(uint8_t *)(0x101dc21e7 + 0x3) = 0x46;  /* 0x100de4cf8 */
    *(uint8_t *)(0x101dc21e7 + 0x4) = 0x6f;  /* 0x100de4d04 */
    *(uint8_t *)(0x101dc21e7 + 0x5) = (0x98 & ~ 0xec) | 0x64 ^ 0x6;  /* 0x100de4d24 */
    *(uint8_t *)(0x101dc21e7 + 0x6) = 0x88;  /* 0x100de4d30 */
    *(uint8_t *)(0x101dc21e7 + 0x7) = (0x40 & ~ 0x5) | 0x5 ^ 0x24;  /* 0x100de4d50 */
    *(uint8_t *)(0x101dc21e7 + 0x8) = (0x8a & ~ 0xf8) | 0x70;  /* 0x100de4d68 */
    *(uint8_t *)(0x101dc21e7 + 0x9) = (0x2f & ~ 0xe3) | 0xc0 ^ 0xa8;  /* 0x100de4d90 */
    *(uint8_t *)(0x101dc21e7 + 0xa) = 0x0;  /* 0x100de4d9c */
    *(uint8_t *)(0x101dc263d) = 0x6666664d;  /* 0x100de4db8 */
    *(uint8_t *)(0x101dc263d + 0x1) = 0x7f;  /* 0x100de4dcc */
    *(uint8_t *)(0x101dc263d + 0x2) = (0x5e & ~ 0x3a) | 0x20;  /* 0x100de4de8 */
    *(uint8_t *)(0x101dc263d + 0x3) = 0x53;  /* 0x100de4df8 */
    *(uint8_t *)(0x101dc263d + 0x4) = (0x96 & ~ 0xfe) | 0x68;  /* 0x100de4e14 */
    *(uint8_t *)(0x101dc263d + 0x5) = 0x99999969;  /* 0x100de4e20 */
    *(uint8_t *)(0x101dc263d + 0x6) = (0x37 & ~ 0x9c) | 0x88 ^ 0xcd;  /* 0x100de4e44 */
    *(uint8_t *)(0x101dc263d + 0x7) = 0x74;  /* 0x100de4e50 */
    *(uint8_t *)(0x101dc263d + 0x8) = 0x0;  /* 0x100de4e60 */
    *(uint8_t *)(0x101dc21a8) = 0x4b;  /* 0x100de4e80 */
    *(uint8_t *)(0x101dc21a8 + 0x1) = 0x77;  /* 0x100de4e98 */
    *(uint8_t *)(0x101dc21a8 + 0x2) = 0x79;  /* 0x100de4ea4 */
    *(uint8_t *)(0x101dc21a8 + 0x3) = 0x70;  /* 0x100de4eb4 */
    *(uint8_t *)(0x101dc21a8 + 0x4) = 0x71;  /* 0x100de4ec8 */
    *(uint8_t *)(0x101dc21a8 + 0x5) = 0x64;  /* 0x100de4edc */
    *(uint8_t *)(0x101dc21a8 + 0x6) = 0xffffff45;  /* 0x100de4ee8 */
    *(uint8_t *)(0x101dc21a8 + 0x7) = 0x6e;  /* 0x100de4ef8 */
    *(uint8_t *)(0x101dc21a8 + 0x8) = 0x9a;  /* 0x100de4f10 */
    *(uint8_t *)(0x101dc21a8 + 0x9) = 0x65;  /* 0x100de4f24 */
    *(uint8_t *)(0x101dc21a8 + 0xa) = 0x7b;  /* 0x100de4f38 */
    *(uint8_t *)(0x101dc21a8 + 0xb) = (0xb & ~ 0x92) | 0x90 ^ 0x99999999;  /* 0x100de4f58 */
    *(uint8_t *)(0x101dc23a3) = 0xa0 | (0x5d & ~ 0xe5);  /* 0x100de4f80 */
    *(uint8_t *)(0x101dc23a3 + 0x1) = 0x61;  /* 0x100de4f8c */
    *(uint8_t *)(0x101dc23a3 + 0x2) = (0x93 | ~ 0x1) & 0x6d;  /* 0x100de4fa0 */
    *(uint8_t *)(0x101dc23a3 + 0x3) = 0x67;  /* 0x100de4fb8 */
    *(uint8_t *)(0x101dc23a3 + 0x4) = (0x2b | ~ 0xa4) & 0xf4;  /* 0x100de4fd0 */
    *(uint8_t *)(0x101dc23a3 + 0x5) = 0x44444461;  /* 0x100de4fdc */
    *(uint8_t *)(0x101dc23a3 + 0x6) = (0xae & ~ 0x45) | 0x41 ^ 0xffffff8f;  /* 0x100de5000 */
    *(uint8_t *)(0x101dc23a3 + 0x7) = 0x52;  /* 0x100de5010 */
    *(uint8_t *)(0x101dc23a3 + 0x8) = 0x3e;  /* 0x100de5024 */
    *(uint8_t *)(0x101dc23a3 + 0x9) = (0x85 & ~ 0x85) | 0x0;  /* 0x100de5034 */
    *(uint8_t *)(0x101dc2192) = 0x4b;  /* 0x100de5054 */
    *(uint8_t *)(0x101dc2192 + 0x1) = 0x65;  /* 0x100de5064 */
    *(uint8_t *)(0x101dc2192 + 0x2) = 0x79;  /* 0x100de5074 */
    *(uint8_t *)(0x101dc2192 + 0x3) = 0x70;  /* 0x100de5084 */
    *(uint8_t *)(0x101dc2192 + 0x4) = 0x7b;  /* 0x100de5098 */
    *(uint8_t *)(0x101dc2192 + 0x5) = 0x6f;  /* 0x100de50b0 */
    *(uint8_t *)(0x101dc2192 + 0x6) = 0x77;  /* 0x100de50c8 */
    *(uint8_t *)(0x101dc2192 + 0x7) = 0x64;  /* 0x100de50d8 */
    *(uint8_t *)(0x101dc2192 + 0x8) = (0xbd & ~ 0xd9) | 0x40;  /* 0x100de50f4 */
    *(uint8_t *)(0x101dc2192 + 0x9) = 0x0;  /* 0x100de5104 */
    *(uint8_t *)(0x101dc215b) = 0xd4;  /* 0x100de5130 */
    *(uint8_t *)(0x101dc215b + 0x1) = (0xba & ~ 0xdf) | 0x45;  /* 0x100de5148 */
    *(uint8_t *)(0x101dc215b + 0x2) = 0xbe;  /* 0x100de5160 */
    *(uint8_t *)(0x101dc215b + 0x3) = 0x70;  /* 0x100de517c */
    *(uint8_t *)(0x101dc215b + 0x4) = (0x59 | ~ 0xc7) & 0xe7;  /* 0x100de5188 */
    *(uint8_t *)(0x101dc215b + 0x5) = 0x64;  /* 0x100de5194 */
    *(uint8_t *)(0x101dc215b + 0x6) = 0x4d;  /* 0x100de51a0 */
    *(uint8_t *)(0x101dc215b + 0x7) = 0xffffffffffffffff;  /* 0x100de51bc */
    *(uint8_t *)(0x101dc215b + 0x8) = 0x6c;  /* 0x100de51c8 */
    *(uint8_t *)(0x101dc215b + 0x9) = 0x74;  /* 0x100de51d4 */
    *(uint8_t *)(0x101dc215b + 0xa) = (0x86 & ~ 0xef) | 0x69;  /* 0x100de51e8 */
    *(uint8_t *)(0x101dc215b + 0xb) = 0x70;  /* 0x100de51f4 */
    *(uint8_t *)(0x101dc215b + 0xc) = 0x6c;  /* 0x100de5204 */
    *(uint8_t *)(0x101dc215b + 0xd) = (0x1b & ~ 0x62) | 0x60;  /* 0x100de5238 */
    *(uint8_t *)(0x101dc215b + 0xe) = 0x0;  /* 0x100de5248 */
    /* 0x100de5250: bfxil w10, w17, #0, #3 */
    *(uint8_t *)(0x101dc213f) = 0x49;  /* 0x100de525c */
    *(uint8_t *)(0x101dc213f + 0x1) = 0xffffff65;  /* 0x100de5268 */
    *(uint8_t *)(0x101dc213f + 0x2) = 0x79;  /* 0x100de5278 */
    *(uint8_t *)(0x101dc213f + 0x3) = 0x70;  /* 0x100de5288 */
    *(uint8_t *)(0x101dc213f + 0x4) = 0x61;  /* 0x100de529c */
    *(uint8_t *)(0x101dc213f + 0x5) = 0x64;  /* 0x100de52a8 */
    *(uint8_t *)(0x101dc213f + 0x6) = 0x44;  /* 0x100de52b8 */
    /* 0x100de52c4: bfxil w11, w10, #0, #7 */
    *(uint8_t *)(0x101dc213f + 0x7) = (0x80 & ~ 0xce) ^ 0x27;  /* 0x100de52d0 */
    *(uint8_t *)(0x101dc213f + 0x8) = 0x76;  /* 0x100de52e0 */
    *(uint8_t *)(0x101dc213f + 0x9) = 0x69;  /* 0x100de52f8 */
    *(uint8_t *)(0x101dc213f + 0xa) = (0xb1 & ~ 0xd5) | 0x44;  /* 0x100de530c */
    *(uint8_t *)(0x101dc213f + 0xb) = 0x65;  /* 0x100de531c */
    *(uint8_t *)(0x101dc213f + 0xc) = 0xa;  /* 0x100de5330 */
    *(uint8_t *)(0x101dc20ee) = 0x4b;  /* 0x100de534c */
    *(uint8_t *)(0x101dc20ee + 0x1) = 0x67;  /* 0x100de5360 */
    *(uint8_t *)(0x101dc20ee + 0x2) = 0x7f;  /* 0x100de5378 */
    *(uint8_t *)(0x101dc20ee + 0x3) = 0x70;  /* 0x100de5388 */
    *(uint8_t *)(0x101dc20ee + 0x4) = 0x61;  /* 0x100de5398 */
    *(uint8_t *)(0x101dc20ee + 0x5) = 0x8b | (0x14 & ~ 0x8f);  /* 0x100de53b8 */
    *(uint8_t *)(0x101dc20ee + 0x6) = 0xd9;  /* 0x100de53d0 */
    *(uint8_t *)(0x101dc20ee + 0x7) = 0x55;  /* 0x100de53e8 */
    *(uint8_t *)(0x101dc2124) = 0x4b;  /* 0x100de5408 */
    *(uint8_t *)(0x101dc2124 + 0x1) = (0xcb | ~ 0x51) & 0x75;  /* 0x100de5424 */
    *(uint8_t *)(0x101dc2124 + 0x2) = 0x46;  /* 0x100de543c */
    *(uint8_t *)(0x101dc2124 + 0x3) = 0x70;  /* 0x100de5448 */
    *(uint8_t *)(0x101dc2124 + 0x4) = (0x85 & ~ 0x7e) | 0x7a ^ 0x9a;  /* 0x100de546c */
    *(uint8_t *)(0x101dc2124 + 0x5) = 0x6c;  /* 0x100de5484 */
    *(uint8_t *)(0x101dc2124 + 0x6) = (0x34 & ~ 0x70) | 0x40;  /* 0x100de5494 */
    *(uint8_t *)(0x101dc2124 + 0x7) = 0xffffff65;  /* 0x100de54a0 */
    *(uint8_t *)(0x101dc2124 + 0x8) = 0x63;  /* 0x100de54ac */
    *(uint8_t *)(0x101dc2124 + 0x9) = 0x69;  /* 0x100de54b8 */
    *(uint8_t *)(0x101dc2124 + 0xa) = 0x6d;  /* 0x100de54c8 */
    *(uint8_t *)(0x101dc2124 + 0xb) = 0x61;  /* 0x100de54d4 */
    *(uint8_t *)(0x101dc2124 + 0xc) = 0x6c;  /* 0x100de54e8 */
    *(uint8_t *)(0x101dc2124 + 0xd) = 0xbbbbbb00;  /* 0x100de54fc */
    *(uint8_t *)(0x101dc20ce) = 0x6f;  /* 0x100de551c */
    *(uint8_t *)(0x101dc20ce + 0x1) = (0x8 & ~ 0x6d) | 0x65;  /* 0x100de5534 */
    *(uint8_t *)(0x101dc20ce + 0x2) = 0xffffff79;  /* 0x100de5540 */
    *(uint8_t *)(0x101dc20ce + 0x3) = (0x42 & ~ 0x32) | 0x30;  /* 0x100de5554 */
    *(uint8_t *)(0x101dc20ce + 0x4) = 0x10 | (0xaf & ~ 0x31);  /* 0x100de5574 */
    /* 0x100de5580: bfxil w10, w17, #0, #2 */
    *(uint8_t *)(0x101dc20ce + 0x5) = 0x67;  /* 0x100de5584 */
    *(uint8_t *)(0x101dc20ce + 0x6) = 0x35;  /* 0x100de559c */
    *(uint8_t *)(0x101dc20ce + 0x7) = 0x0;  /* 0x100de55c0 */
    *(uint8_t *)(0x101dc208e) = 0x90 | (0x27 & ~ 0x93);  /* 0x100de55d8 */
    *(uint8_t *)(0x101dc208e + 0x1) = (0xe6 & ~ 0x83) | 0x1;  /* 0x100de55e4 */
    *(uint8_t *)(0x101dc208e + 0x2) = 0x79;  /* 0x100de55f4 */
    *(uint8_t *)(0x101dc208e + 0x3) = 0x88888870;  /* 0x100de5600 */
    *(uint8_t *)(0x101dc208e + 0x4) = 0x61;  /* 0x100de560c */
    *(uint8_t *)(0x101dc208e + 0x5) = 0x64;  /* 0x100de561c */
    *(uint8_t *)(0x101dc208e + 0x6) = 0x31;  /* 0x100de562c */
    *(uint8_t *)(0x101dc208e + 0x7) = 0xc3;  /* 0x100de5644 */
    *(uint8_t *)(0x101dc25dc) = (0xb1 & ~ 0xee) | 0x4e ^ 0x12;  /* 0x100de5670 */
    *(uint8_t *)(0x101dc25dc + 0x1) = 0x6f;  /* 0x100de5688 */
    *(uint8_t *)(0x101dc25dc + 0x2) = 0x75;  /* 0x100de5698 */
    *(uint8_t *)(0x101dc25dc + 0x3) = 0x73;  /* 0x100de56ac */
    *(uint8_t *)(0x101dc25dc + 0x4) = 0x65;  /* 0x100de56c0 */
    *(uint8_t *)(0x101dc25dc + 0x5) = 0x58;  /* 0x100de56d0 */
    *(uint8_t *)(0x101dc25dc + 0x6) = (0x5a & ~ 0x6b) | 0x21;  /* 0x100de56e8 */
    *(uint8_t *)(0x101dc25dc + 0x7) = 0xffffff00;  /* 0x100de56f4 */
    *(uint8_t *)(0x101dc200e) = 0x47;  /* 0x100de5708 */
    *(uint8_t *)(0x101dc200e + 0x1) = 0xffffffffffffffff;  /* 0x100de571c */
    *(uint8_t *)(0x101dc200e + 0x2) = 0xffffff61;  /* 0x100de5728 */
    *(uint8_t *)(0x101dc200e + 0x3) = 0x67;  /* 0x100de5740 */
    *(uint8_t *)(0x101dc200e + 0x4) = 0x65;  /* 0x100de574c */
    *(uint8_t *)(0x101dc200e + 0x5) = 0x88888841;  /* 0x100de5758 */
    *(uint8_t *)(0x101dc200e + 0x6) = 0x73;  /* 0x100de576c */
    *(uint8_t *)(0x101dc200e + 0x7) = 0x63;  /* 0x100de577c */
    *(uint8_t *)(0x101dc200e + 0x8) = 0x65;  /* 0x100de5794 */
    *(uint8_t *)(0x101dc200e + 0x9) = (0x72 & ~ 0xf9) | 0x89 ^ 0xe5;  /* 0x100de57ac */
    *(uint8_t *)(0x101dc200e + 0xa) = 0x7c;  /* 0x100de57c0 */
    *(uint8_t *)(0x101dc200e + 0xb) = 0xbf;  /* 0x100de57dc */
    *(uint8_t *)(0x101dc1ff5) = 0x91;  /* 0x100de5804 */
    *(uint8_t *)(0x101dc1ff5 + 0x1) = 0x69;  /* 0x100de5814 */
    *(uint8_t *)(0x101dc1ff5 + 0x2) = 0x6f;  /* 0x100de5828 */
    *(uint8_t *)(0x101dc1ff5 + 0x3) = 0x68;  /* 0x100de5838 */
    *(uint8_t *)(0x101dc1ff5 + 0x4) = (0x6c & ~ 0x18) | 0x10;  /* 0x100de5850 */
    *(uint8_t *)(0x101dc1ff5 + 0x5) = 0x42;  /* 0x100de5860 */
    *(uint8_t *)(0x101dc1ff5 + 0x6) = 0x72;  /* 0x100de5870 */
    *(uint8_t *)(0x101dc1ff5 + 0x7) = (0x4c | ~ 0xd2) & 0xf3;  /* 0x100de588c */
    *(uint8_t *)(0x101dc1ff5 + 0x8) = 0xdddddd63;  /* 0x100de5898 */
    *(uint8_t *)(0x101dc1ff5 + 0x9) = 0x6b;  /* 0x100de58a8 */
    *(uint8_t *)(0x101dc1ff5 + 0xa) = 0x65;  /* 0x100de58d4 */
    *(uint8_t *)(0x101dc1ff5 + 0xb) = 0x74;  /* 0x100de58e4 */
    *(uint8_t *)(0x101dc1ff5 + 0xc) = 0x0;  /* 0x100de58f0 */
    *(uint8_t *)(0x101dc1fb6) = 0xbf & (0xfa | ~ 0xbf);  /* 0x100de5904 */
    *(uint8_t *)(0x101dc1fb6 + 0x1) = 0x71;  /* 0x100de5918 */
    *(uint8_t *)(0x101dc1fb6 + 0x2) = 0x75;  /* 0x100de5928 */
    *(uint8_t *)(0x101dc1fb6 + 0x3) = (0xe2 | ~ 0x7c) & 0x7d;  /* 0x100de5950 */
    *(uint8_t *)(0x101dc1fb6 + 0x4) = 0x6a;  /* 0x100de596c */
    *(uint8_t *)(0x101dc1fb6 + 0x5) = (0x5 & ~ 0x5) | 0x0;  /* 0x100de597c */
    *(uint8_t *)(0x101dc2665) = 0xffffff52;  /* 0x100de59a0 */
    *(uint8_t *)(0x101dc2665 + 0x1) = 0x69;  /* 0x100de59b8 */
    *(uint8_t *)(0x101dc2665 + 0x2) = (0x46 & ~ 0x21) | 0x21;  /* 0x100de59c8 */
    *(uint8_t *)(0x101dc2665 + 0x3) = 0x99999968;  /* 0x100de59d4 */
    *(uint8_t *)(0x101dc2665 + 0x4) = (0x4b & ~ 0x3f) | 0x34;  /* 0x100de59ec */
    *(uint8_t *)(0x101dc2665 + 0x5) = 0x41;  /* 0x100de59fc */
    *(uint8_t *)(0x101dc2665 + 0x6) = 0x72;  /* 0x100de5a08 */
    *(uint8_t *)(0x101dc2665 + 0x7) = 0x72;  /* 0x100de5a14 */
    *(uint8_t *)(0x101dc2665 + 0x8) = 0x6f;  /* 0x100de5a24 */
    *(uint8_t *)(0x101dc2665 + 0x9) = 0x7f;  /* 0x100de5a38 */
    *(uint8_t *)(0x101dc2665 + 0xa) = 0x0;  /* 0x100de5a50 */
    *(uint8_t *)(0x101dc23cb) = 0x47;  /* 0x100de5a6c */
    *(uint8_t *)(0x101dc23cb + 0x1) = 0x61;  /* 0x100de5a7c */
    *(uint8_t *)(0x101dc23cb + 0x2) = 0xe2;  /* 0x100de5a94 */
    *(uint8_t *)(0x101dc23cb + 0x3) = 0x65;  /* 0x100de5aa8 */
    *(uint8_t *)(0x101dc23cb + 0x4) = (0x34 & ~ 0xb0) | 0x80 ^ 0xf4;  /* 0x100de5ac8 */
    *(uint8_t *)(0x101dc23cb + 0x5) = 0x69;  /* 0x100de5adc */
    *(uint8_t *)(0x101dc23cb + 0x6) = (0x17 & ~ 0x73) | 0x60;  /* 0x100de5af4 */
    *(uint8_t *)(0x101dc23cb + 0x7) = 0x52;  /* 0x100de5b04 */
    *(uint8_t *)(0x101dc23cb + 0x8) = 0xce;  /* 0x100de5b1c */
    *(uint8_t *)(0x101dc23cb + 0x9) = 0x0;  /* 0x100de5b2c */
    *(uint8_t *)(0x101dc1e68) = 0x37;  /* 0x100de5b50 */
    *(uint8_t *)(0x101dc1e68 + 0x1) = 0x0;  /* 0x100de5b64 */
    *(uint8_t *)(0x101dc1f70) = 0xfffffffffffffff3;  /* 0x100de5b88 */
    *(uint8_t *)(0x101dc1f70 + 0x1) = 0x6f;  /* 0x100de5b94 */
    *(uint8_t *)(0x101dc1f70 + 0x2) = 0x6d;  /* 0x100de5ba4 */
    *(uint8_t *)(0x101dc1f70 + 0x3) = 0x6d;  /* 0x100de5bb4 */
    *(uint8_t *)(0x101dc1f70 + 0x4) = 0x6f;  /* 0x100de5bc8 */
    *(uint8_t *)(0x101dc1f70 + 0x5) = 0x36;  /* 0x100de5be0 */
    *(uint8_t *)(0x101dc1f48) = 0x46;  /* 0x100de5c00 */
    *(uint8_t *)(0x101dc1f48 + 0x1) = 0xf1;  /* 0x100de5c24 */
    *(uint8_t *)(0x101dc1f48 + 0x2) = 0x3f;  /* 0x100de5c3c */
    *(uint8_t *)(0x101dc1f48 + 0x3) = 0x0;  /* 0x100de5c48 */
    *(uint8_t *)(0x101dc2037) = 0x53;  /* 0x100de5c5c */
    *(uint8_t *)(0x101dc2037 + 0x1) = 0x63;  /* 0x100de5c6c */
    *(uint8_t *)(0x101dc2037 + 0x2) = 0x72;  /* 0x100de5c78 */
    *(uint8_t *)(0x101dc2037 + 0x3) = (0x6d & ~ 0x2) | 0x2;  /* 0x100de5c94 */
    *(uint8_t *)(0x101dc2037 + 0x4) = 0x6d;  /* 0x100de5cac */
    *(uint8_t *)(0x101dc2037 + 0x5) = 0xffffff6c;  /* 0x100de5cb8 */
    *(uint8_t *)(0x101dc2037 + 0x6) = 0x4c;  /* 0x100de5cc8 */
    *(uint8_t *)(0x101dc2037 + 0x7) = 0x7f;  /* 0x100de5cdc */
    *(uint8_t *)(0x101dc2037 + 0x8) = 0x7b;  /* 0x100de5cf4 */
    *(uint8_t *)(0x101dc2037 + 0x9) = 0x7f;  /* 0x100de5d0c */
    *(uint8_t *)(0x101dc2037 + 0xa) = 0x0;  /* 0x100de5d18 */
    *(uint8_t *)(0x101dc1f30) = 0x46;  /* 0x100de5d38 */
    *(uint8_t *)(0x101dc1f30 + 0x1) = 0x76;  /* 0x100de5d64 */
    *(uint8_t *)(0x101dc1f30 + 0x2) = 0xff & (0x4b | ~ 0x7b);  /* 0x100de5d80 */
    *(uint8_t *)(0x101dc1f30 + 0x3) = (0x4b & ~ 0x6) | 0x4 ^ 0x4d;  /* 0x100de5d94 */
    *(uint8_t *)(0x101dc1f28) = 0xffffff46;  /* 0x100de5da8 */
    *(uint8_t *)(0x101dc1f28 + 0x1) = 0x71;  /* 0x100de5dc8 */
    *(uint8_t *)(0x101dc1f28 + 0x2) = 0x39;  /* 0x100de5dd4 */
    *(uint8_t *)(0x101dc1f28 + 0x3) = (0xbe & ~ 0xbe) | 0x0;  /* 0x100de5de4 */
    *(uint8_t *)(0x101dc1e60) = (0xb1 & ~ 0x88) | 0x8 ^ 0xc;  /* 0x100de5e0c */
    *(uint8_t *)(0x101dc1e60 + 0x1) = 0x0;  /* 0x100de5e1c */
    *(uint8_t *)(0x101dc1f5f) = (0x1b & ~ 0x5a) | 0x40;  /* 0x100de5e44 */
    *(uint8_t *)(0x101dc1f5f + 0x1) = 0xfffffffffffffffb;  /* 0x100de5e58 */
    *(uint8_t *)(0x101dc1f5f + 0x2) = (0x45 & ~ 0x2a) | 0x2a;  /* 0x100de5e74 */
    *(uint8_t *)(0x101dc1f5f + 0x3) = 0xad & (0x5e | ~ 0x2d);  /* 0x100de5e94 */
    *(uint8_t *)(0x101dc1f5f + 0x4) = (0x6d & ~ 0x19) | 0x10;  /* 0x100de5eb4 */
    *(uint8_t *)(0x101dc1f5f + 0x5) = (0xd5 & ~ 0xd7) | 0x2 ^ 0x70;  /* 0x100de5ed0 */
    *(uint8_t *)(0x101dc1f5f + 0x6) = 0x90 | (0x47 & ~ 0xd7);  /* 0x100de5ee4 */
    *(uint8_t *)(0x101dc1f5f + 0x7) = 0x70;  /* 0x100de5ef0 */
    *(uint8_t *)(0x101dc1f5f + 0x8) = (0x5 & ~ 0x6d) | 0x68;  /* 0x100de5f08 */
    *(uint8_t *)(0x101dc1f5f + 0x9) = 0x33333365;  /* 0x100de5f14 */
    *(uint8_t *)(0x101dc1f5f + 0xa) = 0xffffff00;  /* 0x100de5f20 */
    *(uint8_t *)(0x101dc1f20) = (0x8b & ~ 0xcd) | 0x44;  /* 0x100de5f48 */
    *(uint8_t *)(0x101dc1f20 + 0x1) = 0xffffff31;  /* 0x100de5f68 */
    *(uint8_t *)(0x101dc1f20 + 0x2) = 0x38;  /* 0x100de5f78 */
    *(uint8_t *)(0x101dc1f20 + 0x3) = 0x0;  /* 0x100de5f88 */
    *(uint8_t *)(0x101dc1f18) = (0xa7 & ~ 0x55) | 0x50 ^ 0xb4;  /* 0x100de5fa4 */
    *(uint8_t *)(0x101dc1f18 + 0x1) = 0x31;  /* 0x100de5fb4 */
    *(uint8_t *)(0x101dc1f18 + 0x2) = 0xae;  /* 0x100de5fe0 */
    *(uint8_t *)(0x101dc1f18 + 0x3) = (0x4e & ~ 0xa9) | 0xa1 ^ 0xffffffe7;  /* 0x100de6000 */
    *(uint8_t *)(0x101dc1f10) = (0x52 & ~ 0x92) | 0x80 ^ 0x86;  /* 0x100de6020 */
    *(uint8_t *)(0x101dc1f10 + 0x1) = (0x4e | ~ 0x80) & 0xb1;  /* 0x100de6034 */
    /* 0x100de6044: bfxil w8, w10, #0, #1 */
    *(uint8_t *)(0x101dc1f10 + 0x2) = 0x36;  /* 0x100de6054 */
    *(uint8_t *)(0x101dc1f10 + 0x3) = 0x0;  /* 0x100de6060 */
    *(uint8_t *)(0x101dc1f08) = 0x46;  /* 0x100de6080 */
    *(uint8_t *)(0x101dc1f08 + 0x1) = 0xffffff31;  /* 0x100de6094 */
    *(uint8_t *)(0x101dc1f08 + 0x2) = 0xba;  /* 0x100de60c0 */
    *(uint8_t *)(0x101dc1f08 + 0x3) = 0x0;  /* 0x100de60d0 */
    *(uint8_t *)(0x101dc1ef0) = (0x23 & ~ 0xa1) | 0x80 ^ 0xc4;  /* 0x100de60e8 */
    *(uint8_t *)(0x101dc1ef0 + 0x1) = 0x31;  /* 0x100de60f8 */
    *(uint8_t *)(0x101dc1ef0 + 0x2) = 0xef & (0x59 | ~ 0x6b);  /* 0x100de6118 */
    *(uint8_t *)(0x101dc1ef0 + 0x3) = 0x0;  /* 0x100de6124 */
    *(uint8_t *)(0x101dc269b) = 0x50;  /* 0x100de6144 */
    *(uint8_t *)(0x101dc269b + 0x1) = 0xfffffffffffffff9;  /* 0x100de6158 */
    *(uint8_t *)(0x101dc269b + 0x2) = 0x67;  /* 0x100de6164 */
    /* 0x100de6170: bfxil w11, w9, #0, #2 */
    *(uint8_t *)(0x101dc269b + 0x3) = 0x99;  /* 0x100de6174 */
    *(uint8_t *)(0x101dc269b + 0x4) = 0x5d;  /* 0x100de6188 */
    *(uint8_t *)(0x101dc269b + 0x5) = 0xfffffffffffffff7;  /* 0x100de619c */
    *(uint8_t *)(0x101dc269b + 0x6) = 0x0;  /* 0x100de61ac */
    *(uint8_t *)(0x101dc1fde) = 0x42;  /* 0x100de61d8 */
    *(uint8_t *)(0x101dc1fde + 0x1) = (0xe5 | ~ 0x7b) & 0x7b;  /* 0x100de61f4 */
    *(uint8_t *)(0x101dc1fde + 0x2) = 0xbf & (0xd0 | ~ 0xb3);  /* 0x100de6208 */
    *(uint8_t *)(0x101dc1fde + 0x3) = 0x6b;  /* 0x100de6214 */
    *(uint8_t *)(0x101dc1fde + 0x4) = 0x73;  /* 0x100de6220 */
    *(uint8_t *)(0x101dc1fde + 0x5) = 0xffffff6c;  /* 0x100de6238 */
    *(uint8_t *)(0x101dc1fde + 0x6) = 0x61;  /* 0x100de6248 */
    *(uint8_t *)(0x101dc1fde + 0x7) = 0xdc & (0x2b | ~ 0x58);  /* 0x100de625c */
    *(uint8_t *)(0x101dc1fde + 0x8) = 0x68;  /* 0x100de6268 */
    *(uint8_t *)(0x101dc1fde + 0x9) = 0x0;  /* 0x100de6274 */
    *(uint8_t *)(0x101dc2580) = (0x49 & ~ 0xe) | 0x6;  /* 0x100de629c */
    *(uint8_t *)(0x101dc2580 + 0x1) = 0x61;  /* 0x100de62ac */
    *(uint8_t *)(0x101dc2580 + 0x2) = 0x7d;  /* 0x100de62c0 */
    *(uint8_t *)(0x101dc2580 + 0x3) = 0x6d;  /* 0x100de62d8 */
    *(uint8_t *)(0x101dc2580 + 0x4) = 0x75;  /* 0x100de62ec */
    *(uint8_t *)(0x101dc2580 + 0x5) = 0x61;  /* 0x100de62fc */
    *(uint8_t *)(0x101dc2580 + 0x6) = 0x66;  /* 0x100de6314 */
    *(uint8_t *)(0x101dc2580 + 0x7) = 0x52;  /* 0x100de6324 */
    *(uint8_t *)(0x101dc2580 + 0x8) = 0x60;  /* 0x100de633c */
    *(uint8_t *)(0x101dc2580 + 0x9) = 0x74;  /* 0x100de634c */
    *(uint8_t *)(0x101dc2580 + 0xa) = 0x69;  /* 0x100de6358 */
    *(uint8_t *)(0x101dc2580 + 0xb) = 0x63;  /* 0x100de6364 */
    *(uint8_t *)(0x101dc2580 + 0xc) = 0x6b;  /* 0x100de6374 */
    *(uint8_t *)(0x101dc2580 + 0xd) = 0x44;  /* 0x100de6380 */
    *(uint8_t *)(0x101dc2580 + 0xe) = 0x6f;  /* 0x100de6390 */
    /* 0x100de63a0: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101dc2580 + 0xf) = 0x73;  /* 0x100de63bc */
    *(uint8_t *)(0x101dc2580 + 0x10) = 0xffffff6e;  /* 0x100de63c8 */
    *(uint8_t *)(0x101dc2580 + 0x11) = 0x0;  /* 0x100de63d8 */
    *(uint8_t *)(0x101dc1f40) = 0x3a;  /* 0x100de63f4 */
    *(uint8_t *)(0x101dc1f40 + 0x1) = 0x32;  /* 0x100de6400 */
    *(uint8_t *)(0x101dc1f40 + 0x2) = (0x5 & ~ 0x37) | 0x32;  /* 0x100de6428 */
    *(uint8_t *)(0x101dc1f40 + 0x3) = (0x94 & ~ 0x73) | 0x63 ^ 0xffffffe7;  /* 0x100de6444 */
    *(uint8_t *)(0x101dc1ee8) = 0x76;  /* 0x100de6460 */
    *(uint8_t *)(0x101dc1ee8 + 0x1) = (0x68 & ~ 0x59) | 0x11;  /* 0x100de6478 */
    *(uint8_t *)(0x101dc1ee8 + 0x2) = (0xad & ~ 0x10) | 0x10 ^ 0x8c;  /* 0x100de6494 */
    *(uint8_t *)(0x101dc1ee8 + 0x3) = 0x0;  /* 0x100de64a4 */
    *(uint8_t *)(0x101dc1ee0) = 0x46;  /* 0x100de64c8 */
    *(uint8_t *)(0x101dc1ee0 + 0x1) = (0x6c & ~ 0x5d) | 0x11;  /* 0x100de64e4 */
    *(uint8_t *)(0x101dc1ee0 + 0x2) = 0xc1 | (0xe & ~ 0xc1);  /* 0x100de64f8 */
    *(uint8_t *)(0x101dc1ee0 + 0x3) = 0x0;  /* 0x100de6504 */
    *(uint8_t *)(0x101dc1fa6) = 0x53;  /* 0x100de6524 */
    *(uint8_t *)(0x101dc1fa6 + 0x1) = 0xffffff65;  /* 0x100de6530 */
    *(uint8_t *)(0x101dc1fa6 + 0x2) = 0x6d;  /* 0x100de653c */
    *(uint8_t *)(0x101dc1fa6 + 0x3) = 0x69;  /* 0x100de6550 */
    *(uint8_t *)(0x101dc1fa6 + 0x4) = 0x63;  /* 0x100de6560 */
    *(uint8_t *)(0x101dc1fa6 + 0x5) = (0xd6 & ~ 0xb9) | 0x29;  /* 0x100de657c */
    *(uint8_t *)(0x101dc1fa6 + 0x6) = (0xe5 & ~ 0xb4) | 0x10 ^ 0x3d;  /* 0x100de659c */
    *(uint8_t *)(0x101dc1fa6 + 0x7) = (0xb8 & ~ 0xd7) | 0x47;  /* 0x100de65b0 */
    *(uint8_t *)(0x101dc1fa6 + 0x8) = 0x6e;  /* 0x100de65c0 */
    *(uint8_t *)(0x101dc1fa6 + 0x9) = 0x6d;  /* 0x100de65d8 */
    *(uint8_t *)(0x101dc2678) = 0x55;  /* 0x100de65f4 */
    *(uint8_t *)(0x101dc2678 + 0x1) = 0x77;  /* 0x100de660c */
    *(uint8_t *)(0x101dc2678 + 0x2) = 0xffffff41;  /* 0x100de6618 */
    *(uint8_t *)(0x101dc2678 + 0x3) = (0xdb & ~ 0xa9) | 0x20;  /* 0x100de6634 */
    /* 0x100de6640: bfxil w9, w11, #0, #5 */
    *(uint8_t *)(0x101dc2678 + 0x4) = 0x6d;  /* 0x100de6644 */
    *(uint8_t *)(0x101dc2678 + 0x5) = (0x5f & ~ 0x30) | 0x20;  /* 0x100de6660 */
    *(uint8_t *)(0x101dc2678 + 0x6) = 0xfffffffffffffff7;  /* 0x100de6674 */
    *(uint8_t *)(0x101dc2678 + 0x7) = (0x21 & ~ 0xeb) | 0xca ^ 0xca;  /* 0x100de6694 */
    /* 0x100de66ac: bfxil w8, w10, #0, #3 */
    *(uint8_t *)(0x101dc1ec7) = 0xb8;  /* 0x100de66bc */
    *(uint8_t *)(0x101dc1ec7 + 0x1) = 0xc8 | (0x13 & ~ 0xda);  /* 0x100de6704 */
    *(uint8_t *)(0x101dc1ec7 + 0x2) = (0xdc & ~ 0x8c) | 0x0 ^ 0x50;  /* 0x100de6718 */
    *(uint8_t *)(0x101dc1d65) = (0x90 & ~ 0x20) | 0x20 ^ 0xfffffffd;  /* 0x100de672c */
    *(uint8_t *)(0x101dc1d65 + 0x1) = (0xa1 & ~ 0xce) | 0x4e;  /* 0x100de6744 */
    *(uint8_t *)(0x101dc1d65 + 0x2) = (0x10 & ~ 0x74) | 0x64;  /* 0x100de675c */
    *(uint8_t *)(0x101dc1d65 + 0x3) = (0x6e & ~ 0x3d) | 0x11;  /* 0x100de6778 */
    *(uint8_t *)(0x101dc1d65 + 0x4) = 0x75;  /* 0x100de6784 */
    *(uint8_t *)(0x101dc1d65 + 0x5) = 0x70;  /* 0x100de6790 */
    *(uint8_t *)(0x101dc1d65 + 0x6) = (0x19 | ~ 0x83) & 0xe7;  /* 0x100de67b4 */
    *(uint8_t *)(0x101dc1d65 + 0x7) = (0x82 & ~ 0xf0) | 0x70;  /* 0x100de67cc */
    *(uint8_t *)(0x101dc1d65 + 0x8) = (0x1b | ~ 0xe4) & 0xe4;  /* 0x100de67dc */
    *(uint8_t *)(0x101dc204a) = 0x7f;  /* 0x100de6804 */
    *(uint8_t *)(0x101dc204a + 0x1) = 0xa8;  /* 0x100de6820 */
    *(uint8_t *)(0x101dc204a + 0x2) = 0x6d;  /* 0x100de6834 */
    *(uint8_t *)(0x101dc204a + 0x3) = 0x11 | (0xe2 & ~ 0x51);  /* 0x100de6858 */
    *(uint8_t *)(0x101dc204a + 0x4) = 0x6f;  /* 0x100de686c */
    *(uint8_t *)(0x101dc204a + 0x5) = (0x7e & ~ 0x47) | 0x1 ^ 0x5a;  /* 0x100de6888 */
    *(uint8_t *)(0x101dc204a + 0x6) = (0x67 & ~ 0x87) | 0x80 ^ 0x8b;  /* 0x100de68a8 */
    *(uint8_t *)(0x101dc204a + 0x7) = 0x0;  /* 0x100de68b4 */
    *(uint8_t *)(0x101dc1ecd) = 0x57;  /* 0x100de68dc */
    *(uint8_t *)(0x101dc1ecd + 0x1) = 0xfa & (0xc5 | ~ 0xf2);  /* 0x100de68fc */
    *(uint8_t *)(0x101dc1ecd + 0x2) = 0x0;  /* 0x100de690c */
    *(uint8_t *)(0x101dc2179) = 0x4b;  /* 0x100de6928 */
    *(uint8_t *)(0x101dc2179 + 0x1) = 0x65;  /* 0x100de693c */
    *(uint8_t *)(0x101dc2179 + 0x2) = 0x79;  /* 0x100de694c */
    *(uint8_t *)(0x101dc2179 + 0x3) = (0xe2 | ~ 0x6d) & 0x7d;  /* 0x100de6958 */
    *(uint8_t *)(0x101dc2179 + 0x4) = 0x61;  /* 0x100de6968 */
    *(uint8_t *)(0x101dc2179 + 0x5) = (0x1d & ~ 0x79) | 0x60;  /* 0x100de697c */
    *(uint8_t *)(0x101dc2179 + 0x6) = 0x7b;  /* 0x100de6990 */
    *(uint8_t *)(0x101dc2179 + 0x7) = 0x75;  /* 0x100de69a0 */
    *(uint8_t *)(0x101dc2179 + 0x8) = 0x62;  /* 0x100de69ac */
    *(uint8_t *)(0x101dc2179 + 0x9) = 0x74;  /* 0x100de69b4 */
    *(uint8_t *)(0x101dc2179 + 0xa) = 0xffffff72;  /* 0x100de69c8 */
    *(uint8_t *)(0x101dc2179 + 0xb) = 0x9e & (0xe5 | ~ 0x84);  /* 0x100de69dc */
    *(uint8_t *)(0x101dc2179 + 0xc) = 0x63;  /* 0x100de69e8 */
    *(uint8_t *)(0x101dc2179 + 0xd) = (0xd5 & ~ 0xa6) | 0x22 ^ 0x7;  /* 0x100de6a1c */
    *(uint8_t *)(0x101dc2179 + 0xe) = 0x7e;  /* 0x100de6a34 */
    *(uint8_t *)(0x101dc1f96) = 0x53;  /* 0x100de6a50 */
    *(uint8_t *)(0x101dc1f96 + 0x1) = (0x86 & ~ 0x60) | 0x60 ^ 0x8a;  /* 0x100de6a68 */
    *(uint8_t *)(0x101dc1f96 + 0x2) = 0x61;  /* 0x100de6a74 */
    *(uint8_t *)(0x101dc1f96 + 0x3) = (0x3b & ~ 0x48) | 0x40;  /* 0x100de6a94 */
    *(uint8_t *)(0x101dc1f96 + 0x4) = 0x68;  /* 0x100de6ab0 */
    *(uint8_t *)(0x101dc1f96 + 0x5) = 0xca | (0x35 & ~ 0xca);  /* 0x100de6ac4 */
    *(uint8_t *)(0x101dc1eb5) = 0xbd & (0xca | ~ 0x8c);  /* 0x100de6af0 */
    *(uint8_t *)(0x101dc1eb5 + 0x1) = 0x7b;  /* 0x100de6b08 */
    *(uint8_t *)(0x101dc1eb5 + 0x2) = (0x35 & ~ 0x1b) | 0xa ^ 0x2e;  /* 0x100de6b24 */
    *(uint8_t *)(0x101dc2367) = (0x60 & ~ 0x27) | 0x7;  /* 0x100de6b4c */
    *(uint8_t *)(0x101dc2367 + 0x1) = 0x61;  /* 0x100de6b58 */
    *(uint8_t *)(0x101dc2367 + 0x2) = 0x6d;  /* 0x100de6b68 */
    *(uint8_t *)(0x101dc2367 + 0x3) = 0x65;  /* 0x100de6b78 */
    *(uint8_t *)(0x101dc2367 + 0x4) = (0x6f | ~ 0xe0) & 0xf0;  /* 0x100de6b8c */
    *(uint8_t *)(0x101dc2367 + 0x5) = (0xd9 & ~ 0xe2) | 0x22 ^ 0x5a;  /* 0x100de6bb0 */
    *(uint8_t *)(0x101dc2367 + 0x6) = (0xaf & ~ 0xcb) | 0x40;  /* 0x100de6bcc */
    *(uint8_t *)(0x101dc2367 + 0x7) = 0x5e;  /* 0x100de6be0 */
    *(uint8_t *)(0x101dc2367 + 0x8) = 0x9;  /* 0x100de6c10 */
    *(uint8_t *)(0x101dc2367 + 0x9) = 0x0;  /* 0x100de6c1c */
    *(uint8_t *)(0x101dc1eaf) = 0xb9 | (0x46 & ~ 0xff);  /* 0x100de6c38 */
    *(uint8_t *)(0x101dc1eaf + 0x1) = (0xbc & ~ 0x94) | 0x0 ^ 0x1a;  /* 0x100de6c5c */
    *(uint8_t *)(0x101dc1eaf + 0x2) = 0x45;  /* 0x100de6c74 */
    *(uint8_t *)(0x101dc238f) = 0x47;  /* 0x100de6c90 */
    *(uint8_t *)(0x101dc238f + 0x1) = 0x61;  /* 0x100de6c9c */
    *(uint8_t *)(0x101dc238f + 0x2) = 0x6d;  /* 0x100de6cac */
    *(uint8_t *)(0x101dc238f + 0x3) = 0x65;  /* 0x100de6cb8 */
    *(uint8_t *)(0x101dc238f + 0x4) = 0x70;  /* 0x100de6cc4 */
    *(uint8_t *)(0x101dc238f + 0x5) = 0x61;  /* 0x100de6cdc */
    *(uint8_t *)(0x101dc238f + 0x6) = 0x9b & (0xe5 | ~ 0x81);  /* 0x100de6cf4 */
    *(uint8_t *)(0x101dc238f + 0x7) = (0x85 & ~ 0xc9) | 0x48;  /* 0x100de6d04 */
    *(uint8_t *)(0x101dc238f + 0x8) = 0xffffff32;  /* 0x100de6d20 */
    *(uint8_t *)(0x101dc238f + 0x9) = 0x0;  /* 0x100de6d30 */
    *(uint8_t *)(0x101dc1ea0) = (0x39 & ~ 0x6d) | 0x44;  /* 0x100de6d48 */
    *(uint8_t *)(0x101dc1ea0 + 0x1) = 0xff & (0xaf | ~ 0xaf);  /* 0x100de6d60 */
    *(uint8_t *)(0x101dc1e9c) = 0xffffff50;  /* 0x100de6d7c */
    *(uint8_t *)(0x101dc1e9c + 0x1) = 0x1c;  /* 0x100de6d90 */
    *(uint8_t *)(0x101dc21c0) = 0xb6;  /* 0x100de6dc0 */
    *(uint8_t *)(0x101dc21c0 + 0x1) = 0x65;  /* 0x100de6ddc */
    *(uint8_t *)(0x101dc21c0 + 0x2) = 0x79;  /* 0x100de6de8 */
    *(uint8_t *)(0x101dc21c0 + 0x3) = (0x4d & ~ 0x3d) | 0x30;  /* 0x100de6df8 */
    *(uint8_t *)(0x101dc21c0 + 0x4) = 0x61;  /* 0x100de6e08 */
    *(uint8_t *)(0x101dc21c0 + 0x5) = 0x6e;  /* 0x100de6e20 */
    *(uint8_t *)(0x101dc21c0 + 0x6) = 0xaaaaaa45;  /* 0x100de6e2c */
    *(uint8_t *)(0x101dc21c0 + 0x7) = 0x71;  /* 0x100de6e3c */
    *(uint8_t *)(0x101dc21c0 + 0x8) = 0x75;  /* 0x100de6e50 */
    *(uint8_t *)(0x101dc21c0 + 0x9) = 0x61;  /* 0x100de6e5c */
    *(uint8_t *)(0x101dc21c0 + 0xa) = 0x6c;  /* 0x100de6e6c */
    *(uint8_t *)(0x101dc21c0 + 0xb) = 0xe1 | (0x1e & ~ 0xe1);  /* 0x100de6e80 */
    *(uint8_t *)(0x101dc1ef8) = 0x46;  /* 0x100de6ea0 */
    *(uint8_t *)(0x101dc1ef8 + 0x1) = 0xffffff31;  /* 0x100de6eac */
    *(uint8_t *)(0x101dc1ef8 + 0x2) = 0xffffffffffffffff;  /* 0x100de6ec0 */
    *(uint8_t *)(0x101dc1ef8 + 0x3) = (0x36 & ~ 0x36) | 0x0;  /* 0x100de6edc */
    *(uint8_t *)(0x101dc210e) = 0xffffffffffffffcf;  /* 0x100de6f00 */
    *(uint8_t *)(0x101dc210e + 0x1) = 0x65;  /* 0x100de6f0c */
    *(uint8_t *)(0x101dc210e + 0x2) = 0x79;  /* 0x100de6f24 */
    *(uint8_t *)(0x101dc210e + 0x3) = 0x70;  /* 0x100de6f34 */
    *(uint8_t *)(0x101dc210e + 0x4) = (0xc4 | ~ 0x5a) & 0x7b;  /* 0x100de6f4c */
    *(uint8_t *)(0x101dc210e + 0x5) = (0xb5 & ~ 0xd1) | 0x40;  /* 0x100de6f58 */
    *(uint8_t *)(0x101dc210e + 0x6) = 0x39;  /* 0x100de6f68 */
    *(uint8_t *)(0x101dc210e + 0x7) = 0x2b;  /* 0x100de6f80 */
    *(uint8_t *)(0x101dc1e88) = 0x6b;  /* 0x100de6fa4 */
    *(uint8_t *)(0x101dc1e88 + 0x1) = (0xac | ~ 0x53) & 0x53;  /* 0x100de6fd0 */
    *(uint8_t *)(0x101dc1ec1) = 0x46;  /* 0x100de6fe4 */
    *(uint8_t *)(0x101dc1ec1 + 0x1) = 0x35;  /* 0x100de6ff4 */
    *(uint8_t *)(0x101dc1ec1 + 0x2) = 0xff & (0xa2 | ~ 0xa2);  /* 0x100de7008 */
    *(uint8_t *)(0x101dc26b9) = 0x48;  /* 0x100de7028 */
    *(uint8_t *)(0x101dc26b9 + 0x1) = (0x4e & ~ 0x21) | 0x21;  /* 0x100de7044 */
    *(uint8_t *)(0x101dc26b9 + 0x2) = 0x6d;  /* 0x100de7054 */
    *(uint8_t *)(0x101dc26b9 + 0x3) = 0x65;  /* 0x100de7060 */
    *(uint8_t *)(0x101dc26b9 + 0x4) = 0x0;  /* 0x100de7074 */
    *(uint8_t *)(0x101dc1e94) = (0xb1 & ~ 0x28) | 0x8 ^ 0xd7;  /* 0x100de70b0 */
    *(uint8_t *)(0x101dc1e94 + 0x1) = 0x0;  /* 0x100de70c0 */
    *(uint8_t *)(0x101dc1e90) = (0x4e & ~ 0x6d) | 0x21 ^ 0x6e;  /* 0x100de70d8 */
    *(uint8_t *)(0x101dc1e90 + 0x1) = 0x0;  /* 0x100de70e4 */
    *(uint8_t *)(0x101dc1e8c) = 0x7c;  /* 0x100de7108 */
    *(uint8_t *)(0x101dc1e8c + 0x1) = 0xdd;  /* 0x100de7120 */
    *(uint8_t *)(0x101dc2520) = 0x47;  /* 0x100de7140 */
    *(uint8_t *)(0x101dc2520 + 0x1) = 0x61;  /* 0x100de714c */
    *(uint8_t *)(0x101dc2520 + 0x2) = 0x6666666d;  /* 0x100de7158 */
    *(uint8_t *)(0x101dc2520 + 0x3) = 0xbb & (0xd4 | ~ 0xb1);  /* 0x100de7174 */
    *(uint8_t *)(0x101dc2520 + 0x4) = 0xef;  /* 0x100de718c */
    *(uint8_t *)(0x101dc2520 + 0x5) = 0x61;  /* 0x100de719c */
    *(uint8_t *)(0x101dc2520 + 0x6) = 0x64;  /* 0x100de71ac */
    *(uint8_t *)(0x101dc2520 + 0x7) = 0xcd;  /* 0x100de71d8 */
    *(uint8_t *)(0x101dc2520 + 0x8) = 0x53;  /* 0x100de71e8 */
    *(uint8_t *)(0x101dc2520 + 0x9) = (0xfa & ~ 0x8e) | 0x4;  /* 0x100de7204 */
    *(uint8_t *)(0x101dc2520 + 0xa) = (0xe & ~ 0xb8) | 0xb0 ^ 0xffffffdf;  /* 0x100de7214 */
    *(uint8_t *)(0x101dc2520 + 0xb) = 0x9c;  /* 0x100de7220 */
    *(uint8_t *)(0x101dc2520 + 0xc) = 0x6b;  /* 0x100de7230 */
    *(uint8_t *)(0x101dc2520 + 0xd) = 0x52;  /* 0x100de7240 */
    *(uint8_t *)(0x101dc2520 + 0xe) = 0x69;  /* 0x100de724c */
    *(uint8_t *)(0x101dc2520 + 0xf) = (0x3c & ~ 0xf) | 0x3 ^ 0x54;  /* 0x100de726c */
    *(uint8_t *)(0x101dc2520 + 0x10) = 0x6f;  /* 0x100de7280 */
    *(uint8_t *)(0x101dc2520 + 0x11) = 0x74;  /* 0x100de728c */
    *(uint8_t *)(0x101dc2520 + 0x12) = (0x32 & ~ 0x32) | 0x0;  /* 0x100de72a8 */
    *(uint8_t *)(0x101dc1f00) = 0x46;  /* 0x100de72c4 */
    *(uint8_t *)(0x101dc1f00 + 0x1) = 0x4a | (0xa5 & ~ 0x6b);  /* 0x100de72e0 */
    *(uint8_t *)(0x101dc1f00 + 0x2) = (0xd3 & ~ 0xe7) | 0x24;  /* 0x100de730c */
    *(uint8_t *)(0x101dc1f00 + 0x3) = 0x64;  /* 0x100de732c */
    *(uint8_t *)(0x101dc1e84) = (0x47 & ~ 0xda) | 0x98 ^ 0xd7;  /* 0x100de7348 */
    *(uint8_t *)(0x101dc1e84 + 0x1) = (0x7e & ~ 0x66) | 0x0 ^ 0x18;  /* 0x100de7358 */
    *(uint8_t *)(0x101dc1e80) = 0x7d;  /* 0x100de737c */
    *(uint8_t *)(0x101dc1e80 + 0x1) = 0x0;  /* 0x100de738c */
    *(uint8_t *)(0x101dc1f89) = (0x75 & ~ 0x1d) | 0x8 ^ 0x38;  /* 0x100de73b8 */
    *(uint8_t *)(0x101dc1f89 + 0x1) = 0xffffffffffffffe7;  /* 0x100de73cc */
    *(uint8_t *)(0x101dc1f89 + 0x2) = 0x7e;  /* 0x100de73e0 */
    *(uint8_t *)(0x101dc1f89 + 0x3) = 0x99999969;  /* 0x100de73f4 */
    *(uint8_t *)(0x101dc1f89 + 0x4) = 0xd0;  /* 0x100de740c */
    *(uint8_t *)(0x101dc1f89 + 0x5) = 0xbb & (0x47 | ~ 0x23);  /* 0x100de741c */
    *(uint8_t *)(0x101dc1f89 + 0x6) = 0x1c;  /* 0x100de7438 */
    *(uint8_t *)(0x101dc1c94) = 0x5f;  /* 0x100de7454 */
    *(uint8_t *)(0x101dc1c94 + 0x1) = 0x71;  /* 0x100de7468 */
    *(uint8_t *)(0x101dc1c94 + 0x2) = 0x62;  /* 0x100de7488 */
    *(uint8_t *)(0x101dc1c94 + 0x3) = 0x36;  /* 0x100de74a0 */
    *(uint8_t *)(0x101dc1ed9) = 0x46;  /* 0x100de74b8 */
    *(uint8_t *)(0x101dc1ed9 + 0x1) = 0x39;  /* 0x100de74c8 */
    *(uint8_t *)(0x101dc1ed9 + 0x2) = 0x0;  /* 0x100de74d4 */
    *(uint8_t *)(0x101dc1e74) = 0x42;  /* 0x100de74f0 */
    *(uint8_t *)(0x101dc1e74 + 0x1) = 0x0;  /* 0x100de7514 */
    *(uint8_t *)(0x101dc1d0e) = 0x57;  /* 0x100de7530 */
    *(uint8_t *)(0x101dc1d0e + 0x1) = (0xcb & ~ 0xcb) | 0x0;  /* 0x100de7540 */
    *(uint8_t *)(0x101dc1e6c) = 0x38;  /* 0x100de7574 */
    *(uint8_t *)(0x101dc1e6c + 0x1) = 0xffffff00;  /* 0x100de7580 */
    *(uint8_t *)(0x101dc1d1e) = 0x44;  /* 0x100de7594 */
    *(uint8_t *)(0x101dc1d1e + 0x1) = (0x1c & ~ 0x5) | 0x1 ^ 0x19;  /* 0x100de75a8 */
    *(uint8_t *)(0x101dc1cab) = 0x44;  /* 0x100de75c4 */
    *(uint8_t *)(0x101dc1cab + 0x1) = 0x65;  /* 0x100de75d4 */
    *(uint8_t *)(0x101dc1cab + 0x2) = (0x1e & ~ 0xac) | 0xa0 ^ 0xde;  /* 0x100de75f0 */
    *(uint8_t *)(0x101dc1cab + 0x3) = 0x65;  /* 0x100de7600 */
    *(uint8_t *)(0x101dc1cab + 0x4) = 0x74;  /* 0x100de7610 */
    *(uint8_t *)(0x101dc1cab + 0x5) = (0x5 & ~ 0x60) | 0x60;  /* 0x100de7638 */
    *(uint8_t *)(0x101dc1cab + 0x6) = 0x0;  /* 0x100de7658 */
    *(uint8_t *)(0x101dc1e5c) = 0x7;  /* 0x100de7670 */
    *(uint8_t *)(0x101dc1e5c + 0x1) = 0xffffff11;  /* 0x100de7684 */
    *(uint8_t *)(0x101dc2070) = 0x76;  /* 0x100de76c0 */
    *(uint8_t *)(0x101dc2070 + 0x1) = 0x84 | (0x3b & ~ 0xa5);  /* 0x100de76d8 */
    *(uint8_t *)(0x101dc2070 + 0x2) = 0xb4;  /* 0x100de76ec */
    *(uint8_t *)(0x101dc2070 + 0x3) = (0x70 & ~ 0x75) | 0x5 ^ 0x76;  /* 0x100de76fc */
    *(uint8_t *)(0x101dc2070 + 0x4) = (0x13 & ~ 0x76) | 0x64;  /* 0x100de7714 */
    *(uint8_t *)(0x101dc2070 + 0x5) = 0xffffff00;  /* 0x100de7720 */
    *(uint8_t *)(0x101dc1e50) = (0x50 | ~ 0x9e) & 0xbf;  /* 0x100de7748 */
    *(uint8_t *)(0x101dc1e50 + 0x1) = (0x16 | ~ 0xe9) & 0xe9;  /* 0x100de7764 */
    *(uint8_t *)(0x101dc234d) = (0xca | ~ 0x72) & 0x77;  /* 0x100de7790 */
    *(uint8_t *)(0x101dc234d + 0x1) = 0x61;  /* 0x100de77ac */
    *(uint8_t *)(0x101dc234d + 0x2) = 0x6d;  /* 0x100de77bc */
    *(uint8_t *)(0x101dc234d + 0x3) = 0x7d;  /* 0x100de77d0 */
    *(uint8_t *)(0x101dc234d + 0x4) = (0x6b & ~ 0x2d) | 0x4 ^ 0x36;  /* 0x100de77e4 */
    *(uint8_t *)(0x101dc234d + 0x5) = 0x61;  /* 0x100de77f4 */
    *(uint8_t *)(0x101dc234d + 0x6) = (0x60 & ~ 0x4) | 0x4;  /* 0x100de780c */
    *(uint8_t *)(0x101dc234d + 0x7) = 0x44;  /* 0x100de781c */
    *(uint8_t *)(0x101dc234d + 0x8) = 0x86 | (0x19 & ~ 0x96);  /* 0x100de7840 */
    *(uint8_t *)(0x101dc234d + 0x9) = 0x61;  /* 0x100de7850 */
    *(uint8_t *)(0x101dc234d + 0xa) = 0x64;  /* 0x100de785c */
    *(uint8_t *)(0x101dc234d + 0xb) = 0x66;  /* 0x100de7874 */
    *(uint8_t *)(0x101dc234d + 0xc) = 0x6f;  /* 0x100de7884 */
    *(uint8_t *)(0x101dc234d + 0xd) = 0xffffff77;  /* 0x100de789c */
    *(uint8_t *)(0x101dc234d + 0xe) = 0x7e;  /* 0x100de78b4 */
    *(uint8_t *)(0x101dc234d + 0xf) = 0x1b | (0xe4 & ~ 0x1b);  /* 0x100de78c8 */
    *(uint8_t *)(0x101dc209e) = 0x4b;  /* 0x100de78e8 */
    *(uint8_t *)(0x101dc209e + 0x1) = 0xffffff65;  /* 0x100de78f4 */
    *(uint8_t *)(0x101dc209e + 0x2) = 0x79;  /* 0x100de790c */
    *(uint8_t *)(0x101dc209e + 0x3) = 0x70;  /* 0x100de7920 */
    *(uint8_t *)(0x101dc209e + 0x4) = (0xa8 & ~ 0x6b) | 0x43 ^ 0xa2;  /* 0x100de7938 */
    *(uint8_t *)(0x101dc209e + 0x5) = 0x64;  /* 0x100de7944 */
    *(uint8_t *)(0x101dc209e + 0x6) = 0x32;  /* 0x100de7954 */
    *(uint8_t *)(0x101dc209e + 0x7) = 0x0;  /* 0x100de7960 */
    *(uint8_t *)(0x101dc1e58) = 0x33;  /* 0x100de7980 */
    *(uint8_t *)(0x101dc1e58 + 0x1) = (0x18 & ~ 0x18) | 0x0;  /* 0x100de7998 */
    *(uint8_t *)(0x101dc1d94) = (0xbe & ~ 0xfb) | 0x41;  /* 0x100de79c0 */
    *(uint8_t *)(0x101dc1d94 + 0x1) = 0x6e;  /* 0x100de79d0 */
    *(uint8_t *)(0x101dc1d94 + 0x2) = 0xffffff74;  /* 0x100de79dc */
    *(uint8_t *)(0x101dc1d94 + 0x3) = 0x7f;  /* 0x100de79fc */
    *(uint8_t *)(0x101dc1d94 + 0x4) = (0xd4 | ~ 0x59) & 0x7b;  /* 0x100de7a20 */
    *(uint8_t *)(0x101dc1d94 + 0x5) = (0x32 & ~ 0xc8) | 0xc8 ^ 0xfa;  /* 0x100de7a34 */
    *(uint8_t *)(0x101dc1e54) = 0x22222232;  /* 0x100de7a48 */
    *(uint8_t *)(0x101dc1e54 + 0x1) = (0x5d & ~ 0x8a) | 0x82 ^ 0xd7;  /* 0x100de7a78 */
    *(uint8_t *)(0x101dc1fc8) = 0x4c;  /* 0x100de7a90 */
    *(uint8_t *)(0x101dc1fc8 + 0x1) = (0x73 & ~ 0x16) | 0x4;  /* 0x100de7a9c */
    *(uint8_t *)(0x101dc1fc8 + 0x2) = 0x66;  /* 0x100de7aa8 */
    *(uint8_t *)(0x101dc1fc8 + 0x3) = 0x65;  /* 0x100de7ac0 */
    *(uint8_t *)(0x101dc1fc8 + 0x4) = 0x42;  /* 0x100de7ad8 */
    *(uint8_t *)(0x101dc1fc8 + 0x5) = 0x72;  /* 0x100de7ae8 */
    *(uint8_t *)(0x101dc1fc8 + 0x6) = 0x61;  /* 0x100de7af4 */
    *(uint8_t *)(0x101dc1fc8 + 0x7) = 0xeb;  /* 0x100de7b04 */
    *(uint8_t *)(0x101dc1fc8 + 0x8) = (0x7b & ~ 0x10) | 0x0;  /* 0x100de7b20 */
    *(uint8_t *)(0x101dc1fc8 + 0x9) = 0x65;  /* 0x100de7b2c */
    *(uint8_t *)(0x101dc1fc8 + 0xa) = 0x74;  /* 0x100de7b3c */
    *(uint8_t *)(0x101dc1fc8 + 0xb) = 0xffffffffffffffdf;  /* 0x100de7b50 */
    *(uint8_t *)(0x101dc1de8) = 0x9999994c;  /* 0x100de7b6c */
    *(uint8_t *)(0x101dc1de8 + 0x1) = 0x77;  /* 0x100de7b80 */
    *(uint8_t *)(0x101dc1de8 + 0x2) = 0x66;  /* 0x100de7b98 */
    *(uint8_t *)(0x101dc1de8 + 0x3) = (0x3b & ~ 0x9f) | 0x84 ^ 0xd0;  /* 0x100de7bb0 */
    *(uint8_t *)(0x101dc1de8 + 0x4) = 0x53;  /* 0x100de7bbc */
    *(uint8_t *)(0x101dc1de8 + 0x5) = (0xfa & ~ 0x7b) | 0x1 ^ 0xf4;  /* 0x100de7bd8 */
    *(uint8_t *)(0x101dc1de8 + 0x6) = 0x70;  /* 0x100de7be8 */
    *(uint8_t *)(0x101dc1de8 + 0x7) = 0x65;  /* 0x100de7bf4 */
    *(uint8_t *)(0x101dc1de8 + 0x8) = 0x72;  /* 0x100de7c00 */
    *(uint8_t *)(0x101dc1de8 + 0x9) = 0x0;  /* 0x100de7c0c */
    *(uint8_t *)(0x101dc1f38) = 0x57;  /* 0x100de7c34 */
    *(uint8_t *)(0x101dc1f38 + 0x1) = 0x77;  /* 0x100de7c48 */
    *(uint8_t *)(0x101dc1f38 + 0x2) = 0x31;  /* 0x100de7c6c */
    *(uint8_t *)(0x101dc1f38 + 0x3) = 0x0;  /* 0x100de7c7c */
    *(uint8_t *)(0x101dc1d78) = (0x4b & ~ 0x58) | 0x10 ^ 0x51;  /* 0x100de7c9c */
    *(uint8_t *)(0x101dc1d78 + 0x1) = (0xc4 & ~ 0xa3) | 0x23 ^ 0x6;  /* 0x100de7cb4 */
    *(uint8_t *)(0x101dc1d78 + 0x2) = 0x63;  /* 0x100de7cc0 */
    *(uint8_t *)(0x101dc1d78 + 0x3) = 0x6b;  /* 0x100de7ccc */
    *(uint8_t *)(0x101dc1d78 + 0x4) = 0xcccccc73;  /* 0x100de7cd8 */
    *(uint8_t *)(0x101dc1d78 + 0x5) = 0x70;  /* 0x100de7ce8 */
    *(uint8_t *)(0x101dc1d78 + 0x6) = 0x61;  /* 0x100de7cfc */
    *(uint8_t *)(0x101dc1d78 + 0x7) = (0x4f & ~ 0x51) | 0x10 ^ 0x7d;  /* 0x100de7d14 */
    *(uint8_t *)(0x101dc1d78 + 0x8) = 0x77;  /* 0x100de7d28 */
    *(uint8_t *)(0x101dc1d78 + 0x9) = 0x0;  /* 0x100de7d38 */
    *(uint8_t *)(0x101dc1d55) = 0x4d;  /* 0x100de7d58 */
    *(uint8_t *)(0x101dc1d55 + 0x1) = 0x6f;  /* 0x100de7d64 */
    *(uint8_t *)(0x101dc1d55 + 0x2) = (0x24 & ~ 0x40) | 0x40;  /* 0x100de7d7c */
    *(uint8_t *)(0x101dc1d55 + 0x3) = 0x49;  /* 0x100de7d90 */
    *(uint8_t *)(0x101dc1d55 + 0x4) = (0x2c & ~ 0x40) | 0x40;  /* 0x100de7dac */
    *(uint8_t *)(0x101dc1d55 + 0x5) = 0x74;  /* 0x100de7dbc */
    *(uint8_t *)(0x101dc1d55 + 0x6) = 0x0;  /* 0x100de7dc8 */
    *(uint8_t *)(0x101dc20fe) = 0x4b;  /* 0x100de7de8 */
    *(uint8_t *)(0x101dc20fe + 0x1) = 0x65;  /* 0x100de7df8 */
    *(uint8_t *)(0x101dc20fe + 0x2) = 0x79;  /* 0x100de7e14 */
    *(uint8_t *)(0x101dc20fe + 0x3) = 0x70;  /* 0x100de7e24 */
    *(uint8_t *)(0x101dc20fe + 0x4) = (0x95 & ~ 0xa5) | 0x20 ^ 0x51;  /* 0x100de7e3c */
    *(uint8_t *)(0x101dc20fe + 0x5) = (0xa1 & ~ 0xc5) | 0x44;  /* 0x100de7e48 */
    *(uint8_t *)(0x101dc20fe + 0x6) = 0x38;  /* 0x100de7e54 */
    *(uint8_t *)(0x101dc20fe + 0x7) = 0xffffffffffffffdd;  /* 0x100de7e68 */
    *(uint8_t *)(0x101dc1e78) = 0x47;  /* 0x100de7e88 */
    *(uint8_t *)(0x101dc1e78 + 0x1) = (0x97 & ~ 0x97) | 0x0;  /* 0x100de7ea4 */
    *(uint8_t *)(0x101dc1e49) = 0x6f;  /* 0x100de7ed0 */
    *(uint8_t *)(0x101dc1e49 + 0x1) = 0x65;  /* 0x100de7edc */
    *(uint8_t *)(0x101dc1e49 + 0x2) = 0x6e;  /* 0x100de7ee8 */
    *(uint8_t *)(0x101dc1e49 + 0x3) = 0xf6;  /* 0x100de7ef8 */
    *(uint8_t *)(0x101dc1e49 + 0x4) = 0x0;  /* 0x100de7f14 */
    *(uint8_t *)(0x101dc1e64) = 0x76;  /* 0x100de7f3c */
    *(uint8_t *)(0x101dc1e64 + 0x1) = 0x77777700;  /* 0x100de7f48 */
    *(uint8_t *)(0x101dc2023) = 0x5b;  /* 0x100de7f60 */
    *(uint8_t *)(0x101dc2023 + 0x1) = 0x79;  /* 0x100de7f74 */
    *(uint8_t *)(0x101dc2023 + 0x2) = 0x70;  /* 0x100de7f84 */
    *(uint8_t *)(0x101dc2023 + 0x3) = 0x73;  /* 0x100de7f90 */
    *(uint8_t *)(0x101dc2023 + 0x4) = 0x4d;  /* 0x100de7fa8 */
    *(uint8_t *)(0x101dc2023 + 0x5) = 0x6f;  /* 0x100de7fc4 */
    *(uint8_t *)(0x101dc2023 + 0x6) = 0x8 | (0xf4 & ~ 0x68);  /* 0x100de7fec */
    *(uint8_t *)(0x101dc2023 + 0x7) = 0xffffff6b;  /* 0x100de7ff8 */
    *(uint8_t *)(0x101dc2023 + 0x8) = 0x0;  /* 0x100de8008 */
    *(uint8_t *)(0x101dc2600) = 0x6f;  /* 0x100de8020 */
    *(uint8_t *)(0x101dc2600 + 0x1) = 0xffffff6f;  /* 0x100de802c */
    *(uint8_t *)(0x101dc2600 + 0x2) = 0xca;  /* 0x100de804c */
    *(uint8_t *)(0x101dc2600 + 0x3) = 0x73;  /* 0x100de8060 */
    *(uint8_t *)(0x101dc2600 + 0x4) = 0x8 | (0xd3 & ~ 0x49);  /* 0x100de8070 */
    *(uint8_t *)(0x101dc2600 + 0x5) = 0x98;  /* 0x100de8088 */
    *(uint8_t *)(0x101dc2600 + 0x6) = 0x68;  /* 0x100de80a4 */
    *(uint8_t *)(0x101dc2600 + 0x7) = 0x65;  /* 0x100de80b0 */
    *(uint8_t *)(0x101dc2600 + 0x8) = 0x88 | (0x37 & ~ 0xad);  /* 0x100de80c4 */
    *(uint8_t *)(0x101dc2600 + 0x9) = 0x1c;  /* 0x100de80ec */
    *(uint8_t *)(0x101dc2600 + 0xa) = 0x58;  /* 0x100de80fc */
    *(uint8_t *)(0x101dc2600 + 0xb) = (0xea & ~ 0x3c) | 0x14 ^ 0xd6;  /* 0x100de8110 */
    *(uint8_t *)(0x101dc21d4) = 0x41;  /* 0x100de8130 */
    *(uint8_t *)(0x101dc21d4 + 0x1) = 0x7d;  /* 0x100de8148 */
    *(uint8_t *)(0x101dc21d4 + 0x2) = (0x47 | ~ 0xc8) & 0xf8;  /* 0x100de8164 */
    *(uint8_t *)(0x101dc21d4 + 0x3) = 0x42;  /* 0x100de8174 */
    *(uint8_t *)(0x101dc21d4 + 0x4) = 0x61;  /* 0x100de8188 */
    *(uint8_t *)(0x101dc21d4 + 0x5) = 0x63;  /* 0x100de81a8 */
    *(uint8_t *)(0x101dc21d4 + 0x6) = 0xfffffffffffffffb;  /* 0x100de81c4 */
    *(uint8_t *)(0x101dc21d4 + 0x7) = 0xb4 | (0x4b & ~ 0xb4);  /* 0x100de81d4 */
    *(uint8_t *)(0x101dc1d39) = 0x5e;  /* 0x100de81e8 */
    *(uint8_t *)(0x101dc1d39 + 0x1) = 0x6f;  /* 0x100de81f8 */
    *(uint8_t *)(0x101dc1d39 + 0x2) = 0xaaaaaa6e;  /* 0x100de8204 */
    *(uint8_t *)(0x101dc1d39 + 0x3) = 0x65;  /* 0x100de8228 */
    *(uint8_t *)(0x101dc1d39 + 0x4) = 0x0;  /* 0x100de8238 */
    *(uint8_t *)(0x101dc1e7c) = 0x48;  /* 0x100de8250 */
    *(uint8_t *)(0x101dc1e7c + 0x1) = 0xc9 | (0x36 & ~ 0xc9);  /* 0x100de8264 */
    *(uint8_t *)(0x101dc1e98) = 0x4f;  /* 0x100de8284 */
    *(uint8_t *)(0x101dc1e98 + 0x1) = 0xff & (0xd9 | ~ 0xd9);  /* 0x100de82a4 */
    *(uint8_t *)(0x101dc1dc4) = (0x5f & ~ 0xa4) | 0xa0 ^ 0xb7;  /* 0x100de82d8 */
    *(uint8_t *)(0x101dc1dc4 + 0x1) = 0xffffff65;  /* 0x100de82e4 */
    *(uint8_t *)(0x101dc1dc4 + 0x2) = 0x66;  /* 0x100de82f8 */
    *(uint8_t *)(0x101dc1dc4 + 0x3) = 0x74;  /* 0x100de8304 */
    *(uint8_t *)(0x101dc1dc4 + 0x4) = 0x53;  /* 0x100de8314 */
    *(uint8_t *)(0x101dc1dc4 + 0x5) = 0xffffff79;  /* 0x100de8328 */
    *(uint8_t *)(0x101dc1dc4 + 0x6) = 0xffffff69;  /* 0x100de8334 */
    *(uint8_t *)(0x101dc1dc4 + 0x7) = (0x75 & ~ 0x13) | 0x2;  /* 0x100de834c */
    *(uint8_t *)(0x101dc1dc4 + 0x8) = 0x74;  /* 0x100de835c */
    *(uint8_t *)(0x101dc1dc4 + 0x9) = 0x0;  /* 0x100de836c */
    *(uint8_t *)(0x101dc1e11) = 0xffffff52;  /* 0x100de8388 */
    *(uint8_t *)(0x101dc1e11 + 0x1) = 0xfffffffffffffffb;  /* 0x100de839c */
    *(uint8_t *)(0x101dc1e11 + 0x2) = 0x77;  /* 0x100de83b0 */
    *(uint8_t *)(0x101dc1e11 + 0x3) = 0x50;  /* 0x100de83d0 */
    *(uint8_t *)(0x101dc1e11 + 0x4) = 0x9b & (0xec | ~ 0x98);  /* 0x100de83f0 */
    *(uint8_t *)(0x101dc1e11 + 0x5) = (0xa0 & ~ 0x73) | 0x53 ^ 0x80;  /* 0x100de8400 */
    *(uint8_t *)(0x101dc1e11 + 0x6) = 0x68;  /* 0x100de8410 */
    *(uint8_t *)(0x101dc1e11 + 0x7) = (0x45 & ~ 0x2c) | 0x28;  /* 0x100de842c */
    *(uint8_t *)(0x101dc1e11 + 0x8) = 0x66;  /* 0x100de843c */
    *(uint8_t *)(0x101dc1e11 + 0x9) = 0x7d;  /* 0x100de8454 */
    *(uint8_t *)(0x101dc1e11 + 0xa) = 0x0;  /* 0x100de8474 */
    *(uint8_t *)(0x101dc1f7c) = 0x7d;  /* 0x100de8494 */
    *(uint8_t *)(0x101dc1f7c + 0x1) = (0x4 & ~ 0x6d) | 0x69;  /* 0x100de84a0 */
    *(uint8_t *)(0x101dc1f7c + 0x2) = (0xcb & ~ 0xa5) | 0x24;  /* 0x100de84bc */
    *(uint8_t *)(0x101dc1f7c + 0x3) = 0x7d;  /* 0x100de84d0 */
    *(uint8_t *)(0x101dc1f7c + 0x4) = 0x73;  /* 0x100de84fc */
    *(uint8_t *)(0x101dc1f7c + 0x5) = 0x31;  /* 0x100de8514 */
    *(uint8_t *)(0x101dc1db1) = 0x83 | (0x34 & ~ 0x87);  /* 0x100de8524 */
    *(uint8_t *)(0x101dc1db1 + 0x1) = 0x65;  /* 0x100de8534 */
    *(uint8_t *)(0x101dc1db1 + 0x2) = 0x77777766;  /* 0x100de8540 */
    *(uint8_t *)(0x101dc1db1 + 0x3) = 0x74;  /* 0x100de8550 */
    *(uint8_t *)(0x101dc1db1 + 0x4) = 0x7f;  /* 0x100de8564 */
    *(uint8_t *)(0x101dc1db1 + 0x5) = 0x3;  /* 0x100de858c */
    *(uint8_t *)(0x101dc1db1 + 0x6) = 0xcccccc72;  /* 0x100de8598 */
    *(uint8_t *)(0x101dc1db1 + 0x7) = (0xa5 & ~ 0xf2) | 0x52 ^ 0x3b;  /* 0x100de85ac */
    *(uint8_t *)(0x101dc1db1 + 0x8) = 0x0;  /* 0x100de85bc */
    *(uint8_t *)(0x101dc205e) = 0x50;  /* 0x100de85dc */
    *(uint8_t *)(0x101dc205e + 0x1) = 0xffffff72;  /* 0x100de85e8 */
    *(uint8_t *)(0x101dc205e + 0x2) = 0x69;  /* 0x100de85f8 */
    *(uint8_t *)(0x101dc205e + 0x3) = 0x6e;  /* 0x100de8604 */
    *(uint8_t *)(0x101dc205e + 0x4) = 0x74;  /* 0x100de8614 */
    *(uint8_t *)(0x101dc205e + 0x5) = 0xfe & (0x25 | ~ 0x76);  /* 0x100de8634 */
    *(uint8_t *)(0x101dc205e + 0x6) = (0x6c & ~ 0xf) | 0x3;  /* 0x100de8650 */
    *(uint8_t *)(0x101dc205e + 0x7) = 0x72;  /* 0x100de8660 */
    *(uint8_t *)(0x101dc205e + 0x8) = 0x65;  /* 0x100de866c */
    *(uint8_t *)(0x101dc205e + 0x9) = 0x7f;  /* 0x100de8680 */
    *(uint8_t *)(0x101dc205e + 0xa) = 0x6e;  /* 0x100de86a0 */
    *(uint8_t *)(0x101dc205e + 0xb) = (0xb5 & ~ 0xb5) | 0x0;  /* 0x100de86c4 */
    *(uint8_t *)(0x101dc1ed3) = (0xac & ~ 0xea) | 0x42;  /* 0x100de86dc */
    *(uint8_t *)(0x101dc1ed3 + 0x1) = (0x56 | ~ 0x91) & 0xb9;  /* 0x100de86ec */
    *(uint8_t *)(0x101dc1ed3 + 0x2) = 0x0;  /* 0x100de86fc */
    *(uint8_t *)(0x101dc1da1) = 0x67;  /* 0x100de8724 */
    *(uint8_t *)(0x101dc1da1 + 0x1) = 0x73;  /* 0x100de8730 */
    *(uint8_t *)(0x101dc1da1 + 0x2) = (0x6a & ~ 0xcf) | 0x85 ^ 0xc6;  /* 0x100de8754 */
    *(uint8_t *)(0x101dc1da1 + 0x3) = (0x45 & ~ 0x50) | 0x10 ^ 0x74;  /* 0x100de876c */
    *(uint8_t *)(0x101dc1da1 + 0x4) = (0x37 & ~ 0xb2) | 0x80 ^ 0xf5;  /* 0x100de8788 */
    *(uint8_t *)(0x101dc1da1 + 0x5) = 0x65;  /* 0x100de87a0 */
    *(uint8_t *)(0x101dc1da1 + 0x6) = 0x97 | (0x68 & ~ 0x97);  /* 0x100de87b0 */
    *(uint8_t *)(0x101dc20de) = 0x5b;  /* 0x100de87d4 */
    *(uint8_t *)(0x101dc20de + 0x1) = (0x38 & ~ 0x14) | 0x4 ^ 0x49;  /* 0x100de87f0 */
    *(uint8_t *)(0x101dc20de + 0x2) = 0x7b;  /* 0x100de8808 */
    *(uint8_t *)(0x101dc20de + 0x3) = 0x52;  /* 0x100de8830 */
    *(uint8_t *)(0x101dc20de + 0x4) = 0xffffff61;  /* 0x100de883c */
    *(uint8_t *)(0x101dc20de + 0x5) = 0x74;  /* 0x100de8850 */
    *(uint8_t *)(0x101dc20de + 0x6) = (0xf4 | ~ 0x3d) & 0x3f;  /* 0x100de8860 */
    *(uint8_t *)(0x101dc20de + 0x7) = 0xeeeeee00;  /* 0x100de886c */
    *(uint8_t *)(0x101dc1d16) = 0x41;  /* 0x100de8888 */
    *(uint8_t *)(0x101dc1d16 + 0x1) = (0x74 & ~ 0x40) | 0x0 ^ 0x34;  /* 0x100de88a4 */
    *(uint8_t *)(0x101dc259c) = 0x4d;  /* 0x100de88c0 */
    *(uint8_t *)(0x101dc259c + 0x1) = 0xd2 & (0xad | ~ 0xc2);  /* 0x100de88e0 */
    *(uint8_t *)(0x101dc259c + 0x2) = 0x77;  /* 0x100de88f8 */
    *(uint8_t *)(0x101dc259c + 0x3) = (0x8c & ~ 0x1c) | 0x10 ^ 0xffffffe3;  /* 0x100de8918 */
    *(uint8_t *)(0x101dc259c + 0x4) = 0xffffffffffffffe7;  /* 0x100de892c */
    *(uint8_t *)(0x101dc259c + 0x5) = 0x4c;  /* 0x100de893c */
    *(uint8_t *)(0x101dc259c + 0x6) = 0x65;  /* 0x100de8948 */
    *(uint8_t *)(0x101dc259c + 0x7) = 0x66;  /* 0x100de8954 */
    *(uint8_t *)(0x101dc259c + 0x8) = (0x97 & ~ 0xe3) | 0x60;  /* 0x100de896c */
    *(uint8_t *)(0x101dc259c + 0x9) = 0x0;  /* 0x100de8978 */
    *(uint8_t *)(0x101dc1d0a) = 0x75;  /* 0x100de89a8 */
    *(uint8_t *)(0x101dc1d0a + 0x1) = (0x76 & ~ 0x76) | 0x0;  /* 0x100de89c8 */
    *(uint8_t *)(0x101dc1d32) = 0x56;  /* 0x100de89f0 */
    *(uint8_t *)(0x101dc1d32 + 0x1) = 0x0;  /* 0x100de89fc */
    *(uint8_t *)(0x101dc1ebb) = 0x46;  /* 0x100de8a10 */
    *(uint8_t *)(0x101dc1ebb + 0x1) = (0x48 & ~ 0x7c) | 0x34;  /* 0x100de8a2c */
    *(uint8_t *)(0x101dc1ebb + 0x2) = 0x0;  /* 0x100de8a3c */
    *(uint8_t *)(0x101dc20ae) = 0x4b;  /* 0x100de8a5c */
    /* 0x100de8a68: bfxil w11, w16, #0, #2 */
    *(uint8_t *)(0x101dc20ae + 0x1) = 0x66;  /* 0x100de8a6c */
    *(uint8_t *)(0x101dc20ae + 0x2) = 0x79;  /* 0x100de8a78 */
    *(uint8_t *)(0x101dc20ae + 0x3) = 0x70;  /* 0x100de8a8c */
    *(uint8_t *)(0x101dc20ae + 0x4) = 0xffffff61;  /* 0x100de8a98 */
    *(uint8_t *)(0x101dc20ae + 0x5) = 0x64;  /* 0x100de8aa8 */
    *(uint8_t *)(0x101dc20ae + 0x6) = 0x33;  /* 0x100de8ab8 */
    *(uint8_t *)(0x101dc20ae + 0x7) = 0x0;  /* 0x100de8ac4 */
    *(uint8_t *)(0x101dc1d46) = (0x7c & ~ 0x29) | 0x1;  /* 0x100de8aec */
    *(uint8_t *)(0x101dc1d46 + 0x1) = 0x6e;  /* 0x100de8afc */
    *(uint8_t *)(0x101dc1d46 + 0x2) = 0x6b;  /* 0x100de8b0c */
    *(uint8_t *)(0x101dc1d46 + 0x3) = 0x6e;  /* 0x100de8b1c */
    *(uint8_t *)(0x101dc1d46 + 0x4) = 0x7f;  /* 0x100de8b30 */
    *(uint8_t *)(0x101dc1d46 + 0x5) = 0x77;  /* 0x100de8b3c */
    *(uint8_t *)(0x101dc1d46 + 0x6) = 0x6e;  /* 0x100de8b48 */
    *(uint8_t *)(0x101dc1d46 + 0x7) = 0x1;  /* 0x100de8b5c */
    *(uint8_t *)(0x101dc26c5) = (0x46 | ~ 0xf0) & 0xf9;  /* 0x100de8b80 */
    *(uint8_t *)(0x101dc26c5 + 0x1) = 0x9d & (0xf2 | ~ 0x9c);  /* 0x100de8b9c */
    *(uint8_t *)(0x101dc26c5 + 0x2) = 0x73;  /* 0x100de8ba8 */
    *(uint8_t *)(0x101dc26c5 + 0x3) = 0x65;  /* 0x100de8bb4 */
    *(uint8_t *)(0x101dc26c5 + 0x4) = 0x76;  /* 0x100de8bcc */
    *(uint8_t *)(0x101dc26c5 + 0x5) = 0x9b & (0xe6 | ~ 0x92);  /* 0x100de8bfc */
    *(uint8_t *)(0x101dc26c5 + 0x6) = 0x0;  /* 0x100de8c0c */
    *(uint8_t *)(0x101dc207e) = 0x4b;  /* 0x100de8c24 */
    *(uint8_t *)(0x101dc207e + 0x1) = (0x9a & ~ 0xff) | 0x65;  /* 0x100de8c34 */
    *(uint8_t *)(0x101dc207e + 0x2) = (0x43 & ~ 0x3a) | 0x38;  /* 0x100de8c5c */
    *(uint8_t *)(0x101dc207e + 0x3) = 0x70;  /* 0x100de8c68 */
    *(uint8_t *)(0x101dc207e + 0x4) = 0x7d;  /* 0x100de8c7c */
    *(uint8_t *)(0x101dc207e + 0x5) = 0x1 | (0xfa & ~ 0x61);  /* 0x100de8c90 */
    *(uint8_t *)(0x101dc207e + 0x6) = 0x30;  /* 0x100de8ca0 */
    *(uint8_t *)(0x101dc207e + 0x7) = (0xdc & ~ 0xdc) | 0x0;  /* 0x100de8cbc */
    *(uint8_t *)(0x101dc1ea9) = (0x68 & ~ 0x2e) | 0x6;  /* 0x100de8ce8 */
    *(uint8_t *)(0x101dc1ea9 + 0x1) = (0x76 & ~ 0x47) | 0x1;  /* 0x100de8d04 */
    *(uint8_t *)(0x101dc1ea9 + 0x2) = 0x0;  /* 0x100de8d10 */
    *(uint8_t *)(0x101dc1d2e) = 0x5f;  /* 0x100de8d24 */
    *(uint8_t *)(0x101dc1d2e + 0x1) = 0x45;  /* 0x100de8d40 */
    *(uint8_t *)(0x101dc26ab) = (0xa5 & ~ 0xf5) | 0x50;  /* 0x100de8d64 */
    *(uint8_t *)(0x101dc26ab + 0x1) = 0x61;  /* 0x100de8d7c */
    *(uint8_t *)(0x101dc26ab + 0x2) = 0x67;  /* 0x100de8d88 */
    *(uint8_t *)(0x101dc26ab + 0x3) = (0x91 & ~ 0x49) | 0x48 ^ 0xbd;  /* 0x100de8da0 */
    *(uint8_t *)(0x101dc26ab + 0x4) = 0x44;  /* 0x100de8dac */
    /* 0x100de8dbc: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101dc26ab + 0x5) = 0x80 & ~ 0x10;  /* 0x100de8dc4 */
    *(uint8_t *)(0x101dc26ab + 0x6) = 0x77;  /* 0x100de8de8 */
    *(uint8_t *)(0x101dc26ab + 0x7) = 0x6e;  /* 0x100de8df8 */
    *(uint8_t *)(0x101dc26ab + 0x8) = 0x0;  /* 0x100de8e08 */
    *(uint8_t *)(0x101dc1e25) = 0x7f;  /* 0x100de8e20 */
    *(uint8_t *)(0x101dc1e25 + 0x1) = 0x69;  /* 0x100de8e2c */
    *(uint8_t *)(0x101dc1e25 + 0x2) = 0x67;  /* 0x100de8e38 */
    *(uint8_t *)(0x101dc1e25 + 0x3) = 0x7a;  /* 0x100de8e4c */
    *(uint8_t *)(0x101dc1e25 + 0x4) = 0x74;  /* 0x100de8e5c */
    *(uint8_t *)(0x101dc1e25 + 0x5) = 0x41;  /* 0x100de8e70 */
    *(uint8_t *)(0x101dc1e25 + 0x6) = 0xffffff6c;  /* 0x100de8e7c */
    *(uint8_t *)(0x101dc1e25 + 0x7) = (0x97 & ~ 0xc4) | 0x40 ^ 0x27;  /* 0x100de8e94 */
    *(uint8_t *)(0x101dc1e25 + 0x8) = 0x77;  /* 0x100de8eac */
    *(uint8_t *)(0x101dc1ea4) = 0x7d;  /* 0x100de8ed0 */
    *(uint8_t *)(0x101dc1ea4 + 0x1) = 0x0;  /* 0x100de8edc */
    *(uint8_t *)(0x101dc1dd6) = 0xffffff4c;  /* 0x100de8ef8 */
    *(uint8_t *)(0x101dc1dd6 + 0x1) = 0x65;  /* 0x100de8f08 */
    *(uint8_t *)(0x101dc1dd6 + 0x2) = 0x76;  /* 0x100de8f1c */
    *(uint8_t *)(0x101dc1dd6 + 0x3) = 0x74;  /* 0x100de8f2c */
    *(uint8_t *)(0x101dc1dd6 + 0x4) = 0x41;  /* 0x100de8f48 */
    *(uint8_t *)(0x101dc1dd6 + 0x5) = 0x6c;  /* 0x100de8f54 */
    *(uint8_t *)(0x101dc1dd6 + 0x6) = 0x7f;  /* 0x100de8f68 */
    *(uint8_t *)(0x101dc1dd6 + 0x7) = 0xff & (0xb7 | ~ 0xb7);  /* 0x100de8f78 */
    *(uint8_t *)(0x101dc1d2a) = 0x58;  /* 0x100de8f94 */
    *(uint8_t *)(0x101dc1d2a + 0x1) = 0x0;  /* 0x100de8fac */
    *(uint8_t *)(0x101dc1d26) = 0x5b;  /* 0x100de8fcc */
    *(uint8_t *)(0x101dc1d26 + 0x1) = 0xc;  /* 0x100de8fe8 */
    *(uint8_t *)(0x101dc1d22) = 0xffffff46;  /* 0x100de9004 */
    *(uint8_t *)(0x101dc1d22 + 0x1) = 0x4a;  /* 0x100de9018 */
    *(uint8_t *)(0x101dc1d02) = 0x59;  /* 0x100de9038 */
    *(uint8_t *)(0x101dc1d02 + 0x1) = 0x0;  /* 0x100de9048 */
    *(uint8_t *)(0x101dc1f50) = 0x77;  /* 0x100de906c */
    *(uint8_t *)(0x101dc1f50 + 0x1) = 0x7b;  /* 0x100de9084 */
    *(uint8_t *)(0x101dc1f50 + 0x2) = 0x7d;  /* 0x100de9098 */
    *(uint8_t *)(0x101dc1f50 + 0x3) = 0x0;  /* 0x100de90b0 */
    *(uint8_t *)(0x101dc1d12) = 0x5f;  /* 0x100de90e8 */
    *(uint8_t *)(0x101dc1d12 + 0x1) = 0x0;  /* 0x100de90f4 */
    *(uint64_t *)(0x101dc1ce0) = (0x9b6b3b15 & ~ 0x9b6b3b82) | (0x9b6b3b82 & ~ 0x9b6b3b15);  /* 0x100de9120 */
    *(uint64_t *)(0x101dc1ce0 + 0x8) = (0x8b09c5c4 & ~ 0x8b09c55c) | (0x8b09c55c & ~ 0x8b09c5c4);  /* 0x100de9120 */
    *(uint64_t *)(0x101dc1ce0 + 0x8) = 0x5e166628 | (0x5e16662b & ~ 0x5e1666bc);  /* 0x100de9150 */
    *(uint64_t *)(0x101dc1ce0 + 0x10) = 0xd79d4665;  /* 0x100de9150 */
    uint64_t v13_9188 = (0xc13ef6ad & ~ (0x5e166628 | (0x5e16662b & ~ 0x5e1666bc))) | (0x5e166628 | (0x5e16662b & ~ 0x5e1666bc)) & ~ 0xc13ef6ad ^ 0x98f74a81;  /* 0x100de9188 */
    *(uint64_t *)(0x101dc1ce0 + 0x10) = 0x97;  /* 0x100de918c */
    *(uint64_t *)(0x101dc1ce0 + 0x18) = v13_9188;  /* 0x100de918c */
    *(uint64_t *)(0x101dc1ce0 + 0x18) = 0x5ae1f6b7;  /* 0x100de91bc */
    *(uint64_t *)(0x101dc1ce0 + 0x20) = 0x2 | (0x97 & ~ 0x665d770a);  /* 0x100de91bc */
    *(uint8_t *)(0x101dc1d1a) = 0xffffff53;  /* 0x100de91d8 */
    *(uint8_t *)(0x101dc1d1a + 0x1) = 0x0;  /* 0x100de91e8 */
    *(uint8_t *)(0x101dc1ca0) = 0x45;  /* 0x100de9204 */
    *(uint8_t *)(0x101dc1ca0 + 0x1) = 0x6f;  /* 0x100de9218 */
    *(uint8_t *)(0x101dc1ca0 + 0x2) = 0xdf & (0x3a | ~ 0x5e);  /* 0x100de9238 */
    *(uint8_t *)(0x101dc1ca0 + 0x3) = 0x0;  /* 0x100de9248 */
    *(uint8_t *)(0x101dc2618) = 0x4d;  /* 0x100de9264 */
    *(uint8_t *)(0x101dc2618 + 0x1) = 0x7f;  /* 0x100de927c */
    *(uint8_t *)(0x101dc2618 + 0x2) = 0x88 | (0x52 & ~ 0xd8);  /* 0x100de92a0 */
    *(uint8_t *)(0x101dc2618 + 0x3) = 0x73;  /* 0x100de92ac */
    *(uint8_t *)(0x101dc2618 + 0x4) = 0x65;  /* 0x100de92bc */
    *(uint8_t *)(0x101dc2618 + 0x5) = 0x4b;  /* 0x100de92cc */
    *(uint8_t *)(0x101dc2618 + 0x6) = 0xd7 & (0x2f | ~ 0x47);  /* 0x100de92f4 */
    *(uint8_t *)(0x101dc2618 + 0x7) = 0x65;  /* 0x100de9304 */
    *(uint8_t *)(0x101dc2618 + 0x8) = 0x65;  /* 0x100de9314 */
    *(uint8_t *)(0x101dc2618 + 0x9) = 0x52;  /* 0x100de9324 */
    *(uint8_t *)(0x101dc2618 + 0xa) = 0x79;  /* 0x100de9338 */
    *(uint8_t *)(0x101dc2618 + 0xb) = 0x6e | (0x91 & ~ 0x6e);  /* 0x100de935c */
    *(uint8_t *)(0x101dc1dfc) = (0xa4 & ~ 0xf6) | 0x52;  /* 0x100de9380 */
    *(uint8_t *)(0x101dc1dfc + 0x1) = 0x57;  /* 0x100de939c */
    *(uint8_t *)(0x101dc1dfc + 0x2) = (0x4b & ~ 0x4f) | 0x4 ^ 0x63;  /* 0x100de93c0 */
    *(uint8_t *)(0x101dc1dfc + 0x3) = 0x15 | (0xc2 & ~ 0x55);  /* 0x100de93e0 */
    *(uint8_t *)(0x101dc1dfc + 0x4) = 0x74;  /* 0x100de93ec */
    *(uint8_t *)(0x101dc1dfc + 0x5) = 0x43;  /* 0x100de93fc */
    *(uint8_t *)(0x101dc1dfc + 0x6) = 0x74;  /* 0x100de940c */
    *(uint8_t *)(0x101dc1dfc + 0x7) = 0x72;  /* 0x100de941c */
    *(uint8_t *)(0x101dc1dfc + 0x8) = 0xc6;  /* 0x100de9434 */
    *(uint8_t *)(0x101dc1dfc + 0x9) = 0x0;  /* 0x100de9444 */
    *(uint8_t *)(0x101dc1d88) = 0xeeeeee53;  /* 0x100de9460 */
    *(uint8_t *)(0x101dc1d88 + 0x1) = 0x7d;  /* 0x100de9474 */
    *(uint8_t *)(0x101dc1d88 + 0x2) = 0x6b;  /* 0x100de9488 */
    *(uint8_t *)(0x101dc1d88 + 0x3) = 0x63;  /* 0x100de9494 */
    *(uint8_t *)(0x101dc1d88 + 0x4) = (0x57 & ~ 0x32) | 0x20;  /* 0x100de94b4 */
    *(uint8_t *)(0x101dc1d88 + 0x5) = 0x4f | (0xb0 & ~ 0x4f);  /* 0x100de94d4 */
    *(uint8_t *)(0x101dc1d06) = 0x51;  /* 0x100de94e8 */
    *(uint8_t *)(0x101dc1d06 + 0x1) = 0x0;  /* 0x100de9508 */
    *(uint8_t *)(0x101dc20be) = 0x7f;  /* 0x100de9528 */
    *(uint8_t *)(0x101dc20be + 0x1) = (0xf5 & ~ 0x90) | 0x0;  /* 0x100de9534 */
    *(uint8_t *)(0x101dc20be + 0x2) = 0xeeeeee79;  /* 0x100de9540 */
    *(uint8_t *)(0x101dc20be + 0x3) = 0x70;  /* 0x100de9554 */
    *(uint8_t *)(0x101dc20be + 0x4) = (0x61 & ~ 0xcb) | 0x8a ^ 0xcb;  /* 0x100de956c */
    *(uint8_t *)(0x101dc20be + 0x5) = 0x64;  /* 0x100de957c */
    *(uint8_t *)(0x101dc20be + 0x6) = (0x8 & ~ 0x3c) | 0x34;  /* 0x100de9594 */
    *(uint8_t *)(0x101dc20be + 0x7) = 0x0;  /* 0x100de95a4 */
    *(uint8_t *)(0x101dc1e39) = 0x52;  /* 0x100de95c0 */
    *(uint8_t *)(0x101dc1e39 + 0x1) = 0x69;  /* 0x100de95cc */
    *(uint8_t *)(0x101dc1e39 + 0x2) = 0x67;  /* 0x100de95d8 */
    *(uint8_t *)(0x101dc1e39 + 0x3) = 0x68;  /* 0x100de95e4 */
    *(uint8_t *)(0x101dc1e39 + 0x4) = 0x7f;  /* 0x100de95f8 */
    *(uint8_t *)(0x101dc1e39 + 0x5) = 0x73;  /* 0x100de9614 */
    *(uint8_t *)(0x101dc1e39 + 0x6) = (0x18 & ~ 0x7c) | 0x64 ^ 0x11111111;  /* 0x100de9630 */
    *(uint8_t *)(0x101dc1e39 + 0x7) = 0x70;  /* 0x100de963c */
    *(uint8_t *)(0x101dc1e39 + 0x8) = 0x65;  /* 0x100de964c */
    *(uint8_t *)(0x101dc1e39 + 0x9) = (0xb9 & ~ 0xcb) | 0x42;  /* 0x100de9678 */
    *(uint8_t *)(0x101dc1e39 + 0xa) = 0x0;  /* 0x100de9688 */
    *(uint8_t *)(0x101dc24a0) = 0xfa & (0x8d | ~ 0xca);  /* 0x100de96a4 */
    *(uint8_t *)(0x101dc24a0 + 0x1) = 0x22222261;  /* 0x100de96b0 */
    *(uint8_t *)(0x101dc24a0 + 0x2) = 0x6d;  /* 0x100de96bc */
    *(uint8_t *)(0x101dc24a0 + 0x3) = (0x9a & ~ 0xff) | 0x65;  /* 0x100de96d0 */
    *(uint8_t *)(0x101dc24a0 + 0x4) = 0x70;  /* 0x100de96e0 */
    *(uint8_t *)(0x101dc24a0 + 0x5) = 0x22222261;  /* 0x100de96ec */
    *(uint8_t *)(0x101dc24a0 + 0x6) = 0x64;  /* 0x100de96fc */
    *(uint8_t *)(0x101dc24a0 + 0x7) = (0xdb & ~ 0x97) | 0x4;  /* 0x100de9718 */
    *(uint8_t *)(0x101dc24a0 + 0x8) = 0x84 | (0x6a & ~ 0xc6);  /* 0x100de9734 */
    *(uint8_t *)(0x101dc24a0 + 0x9) = 0x7e;  /* 0x100de9748 */
    *(uint8_t *)(0x101dc24a0 + 0xa) = 0x69;  /* 0x100de9760 */
    *(uint8_t *)(0x101dc24a0 + 0xb) = 0xfd & (0x16 | ~ 0x75);  /* 0x100de9780 */
    *(uint8_t *)(0x101dc24a0 + 0xc) = 0x6b;  /* 0x100de9790 */
    *(uint8_t *)(0x101dc24a0 + 0xd) = 0x4f;  /* 0x100de97ac */
    *(uint8_t *)(0x101dc24a0 + 0xe) = 0x7f;  /* 0x100de97c0 */
    *(uint8_t *)(0x101dc24a0 + 0xf) = 0x8a;  /* 0x100de97d4 */
    *(uint8_t *)(0x101dc24a0 + 0x10) = 0x6e;  /* 0x100de97e0 */
    *(uint8_t *)(0x101dc24a0 + 0x11) = (0xe8 & ~ 0xe8) | 0x0;  /* 0x100de97f8 */
    *(uint8_t *)(0x101dc1c9a) = 0x30;  /* 0x100de9818 */
    *(uint8_t *)(0x101dc1c9a + 0x1) = (0x53 & ~ 0x53) | 0x0;  /* 0x100de9834 */
    *(uint8_t *)(0x101dc1e70) = 0x39;  /* 0x100de9858 */
    *(uint8_t *)(0x101dc1e70 + 0x1) = 0x0;  /* 0x100de9864 */
    *(uint64_t *)(0x1020819a0) = 0x1;  /* 0x100de9874 */
    *(uint64_t *)(frame + 0x84) = (a0 == 0x0 ? 1 : 0);  /* 0x100de9888 */
    if ((a0 == 0x0 ) goto L_100de996c;  /* 0x100de98a4 */
    goto L_100de98a8;  /* 0x100de98a4 */
    *(uint64_t *)(frame + 0x74) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100de98b4 */
    if (((a0 - 0x200) < 0x9b ) goto L_100de98c8;  /* 0x100de98c4 */
    goto L_100de998c;  /* 0x100de98c4 */
L_100de98c8:;
    *(uint64_t *)(frame + 0x54) = (a0 == 0xf000 ? 1 : 0);  /* 0x100de98d0 */
    if ((a0 == 0xf000 ) goto L_100de992c;  /* 0x100de98e0 */
    goto L_100de98e4;  /* 0x100de98e0 */
    /* 0x100de98e8: ror w8, w8, #0xc */
    *(uint64_t *)(frame + 0x44) = ((a0 - 0x1) < 0x8 ? 1 : 0);  /* 0x100de98f4 */
    if (((a0 - 0x1) < 0x8 ) goto L_100de9908;  /* 0x100de9904 */
    goto L_100de992c;  /* 0x100de9904 */
    *(uint64_t *)(frame + 0x24) = (0x8b >> (a0 - 0x1)) & 0x1;  /* 0x100de9914 */
    goto *(dispatch_101df7478[(0x8b >> (a0 - 0x1)) & 0x1]);  /* table 101df7478, 64 entries; first: 0x100de992c, 0x100de9954, 0x100de9a28, 0x100de9af0, 0x100de9af0, 0x100de9a48 ... */  /* 0x100de9928 */
    *(uint64_t *)(frame + 0x34) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100de9934 */
    if (((a0 - 0x200) < 0x9b ) goto L_100de9950;  /* 0x100de994c */
    goto L_100de996c;  /* 0x100de994c */
    goto L_100de9960;  /* 0x100de9950 */
L_100de9954:;
L_100de9960:;
    return dispatch_table_101932930[*(uint32_t *)(0x101dc1ce0 + dispatch_table_101df7468[((a0 - 0x200) < 0x9b ? 1 : 0)])];  /* 0x100de9988 */
    uint64_t t_9990 = sub_101897e54(a0, 0xbc, 0x9c, 0x4f, 0xb, 0x5b);  /* 0x100de9990 */
    goto L_100de98c8;  /* 0x100de9994 */
L_100de9998:;
    *(uint64_t *)(frame + 0x110) = 0x101df7488;  /* 0x100de99a4 */
    /* 0x100de99a8: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x10c) = ((a0 - 0x200) == 0x9b ? 1 : 0);  /* 0x100de99b0 */
    *(uint64_t *)(frame + 0x100) = 0x101df7498;  /* 0x100de99c0 */
    *(uint64_t *)(frame + 0xf0) = 0x101df74a8;  /* 0x100de99cc */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100de99d8 */
    *(uint64_t *)(frame + 0xdc) = 0x13f4;  /* 0x100de99e0 */
    *(uint64_t *)(frame + 0xd0) = 0x101df74b8;  /* 0x100de99ec */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100de99f0 */
    *(uint64_t *)(frame + 0xbc) = 0x13f1;  /* 0x100de99f8 */
    *(uint64_t *)(frame + 0xb0) = 0x101df74c8;  /* 0x100de9a04 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100de9a08 */
    *(uint64_t *)(frame + 0x9c) = 0x13f3;  /* 0x100de9a10 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100de9a14 */
    *(uint64_t *)(frame + 0x8c) = 0x13f4;  /* 0x100de9a1c */
    if (((a0 - 0x200) == 0x9b ) goto L_100de9af0;  /* 0x100de9a24 */
    goto L_100de9a28;  /* 0x100de9a24 */
    /* 0x100de9a2c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xfc) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100de9a34 */
    if (((a0 - 0x200) < 0x9b ) goto L_100de9a48;  /* 0x100de9a44 */
    goto L_100de9af0;  /* 0x100de9a44 */
    /* 0x100de9a48: fcmp s3, #0.0 */
    *(uint64_t *)(frame + 0xec) = ((a0 - 0x200) > 0x9b ? 1 : 0);  /* 0x100de9a50 */
    if (((a0 - 0x200) > 0x9b ) goto L_100de9a74;  /* 0x100de9a60 */
    goto L_100de9a64;  /* 0x100de9a60 */
    /* 0x100de9a64: fcmp s1, s2 */
    /* 0x100de9a68: fccmp s0, s2, #0, ge */
    goto L_100de9af0;  /* 0x100de9a70 */
L_100de9a74:;
    /* 0x100de9a74: fcmp s0, s2 */
    *(uint64_t *)(frame + 0xcc) = ((a0 - 0x200) < 0 ? 1 : 0);  /* 0x100de9a7c */
    if (((a0 - 0x200) < 0 ) goto L_100de9ac8;  /* 0x100de9a8c */
    goto L_100de9a90;  /* 0x100de9a8c */
    /* 0x100de9a90: fsub s0, s0, s2 */
    /* 0x100de9a94: fdiv s0, s0, s3 */
    /* 0x100de9a98: fcvtzs w8, s0 */
    /* 0x100de9a9c: fcmp s1, s2 */
    *(uint64_t *)(frame + 0xac) = ((a0 - 0x200) < 0 ? 1 : 0);  /* 0x100de9aa4 */
    if (((a0 - 0x200) < 0 ) goto L_100de9ae8;  /* 0x100de9ab4 */
    goto L_100de9ab8;  /* 0x100de9ab4 */
    /* 0x100de9ab8: fsub s0, s1, s2 */
    /* 0x100de9abc: fdiv s0, s0, s3 */
    /* 0x100de9ac0: fcvtzs w9, s0 */
    goto L_100de9aec;  /* 0x100de9ac4 */
L_100de9ac8:;
    /* 0x100de9acc: fcmp s1, s2 */
    *(uint64_t *)(frame + 0xac) = ((a0 - 0x200) < 0 ? 1 : 0);  /* 0x100de9ad4 */
    if (((a0 - 0x200) < 0 ) goto L_100de9ae8;  /* 0x100de9ae4 */
    goto L_100de9ab8;  /* 0x100de9ae4 */
L_100de9aec:;
L_100de9af0:;
    return 0x0;  /* 0x100de9af4 */
L_100de9af8:;
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100de9b04 */
    *(uint64_t *)(frame + 0x10c) = 0x13f5;  /* 0x100de9b0c */
    *(uint64_t *)(frame + 0x100) = 0x101df74d8;  /* 0x100de9b2c */
    *(uint64_t *)(frame + 0xf0) = 0x101df74e8;  /* 0x100de9b3c */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74) + 0x101df7000;  /* 0x100de9b48 */
    *(uint64_t *)(frame + 0xd0) = 0x101dd9c30;  /* 0x100de9b4c */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74);  /* 0x100de9b54 */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100de9b58 */
    *(uint64_t *)(frame + 0xbc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74);  /* 0x100de9b5c */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100de9b60 */
    *(uint64_t *)(frame + 0xac) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74);  /* 0x100de9b64 */
    *(uint64_t *)(frame + 0xfc) = (0x0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0);  /* 0x100de9b70 */
    if ((0x0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ) goto L_100de9bc0;  /* 0x100de9b80 */
    goto L_100de9b84;  /* 0x100de9b80 */
    *(uint64_t *)(frame + 0xec) = (0x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0);  /* 0x100de9b8c */
    if ((0x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ) goto L_100de9ba0;  /* 0x100de9b9c */
    goto L_100de9bdc;  /* 0x100de9b9c */
    /* 0x100de9ba8: fmul s0, s0, s1 */
    *(uint64_t *)(0xbc) = 0x3f3851ec;  /* 0x100de9bac */
    goto L_100de9c04;  /* 0x100de9bbc */
L_100de9bc0:;
    *(uint64_t *)(frame + 0xdc) = 0x0;  /* 0x100de9bc8 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74) + 0x101df7000) + 0x0));  /* unresolved indirect jump */  /* 0x100de9bd8 */
    *(uint64_t *)(0xbc) = 0x3e99999a;  /* 0x100de9bdc */
    goto L_100de9c08;  /* 0x100de9be4 */
L_100de9be8:;
    /* 0x100de9bf0: fmul s0, s0, s1 */
    *(uint64_t *)(0xbc) = 0x3f3851ec;  /* 0x100de9bf4 */
L_100de9c04:;
    /* 0x100de9c04: fmul s0, s0, s1 */
L_100de9c08:;
    *(uint64_t *)(0x9c) = 0x3f4ccccd;  /* 0x100de9c08 */
    return 0x0;  /* 0x100de9c10 */
}

// ---- 0x100de9c14..0x100de9cd0 (47 insns) ----
uint64_t sub_100de9c14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_9c50;
L_100de9c14:;
    /* 0x100de9c2c: fmov s8, s1 */
    /* 0x100de9c30: fmov s9, s0 */
    *(uint64_t *)(frame + 0x14) = 0x101df7508;  /* 0x100de9c40 */
    uint64_t t_9c50 = sub_100d7bcf4(x19, a0, a2, a3, a4, a5);  /* 0x100de9c50 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(t_9c50);  /* 0x100de9c60 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de9c6c */
    *(uint64_t *)(frame + 0x0) = 0x13fd;  /* 0x100de9c74 */
    goto *(dispatch_101df7508[*(uint8_t *)(t_9c50)]);  /* table 101df7508, 64 entries; first: 0x100de9c80, 0x100de9c98, 0x100de9e94, 0x100de9ecc, 0x100dea048, 0x100de9ff8 ... */  /* 0x100de9c7c */
    return 0x0;  /* 0x100de9c94 */
    /* ldr s0, [x19 + 0x20] (untracked base) */
    /* 0x100de9ca0: fsub s0, s1, s0 */
    /* 0x100de9ca4: fmov s2, s9 */
    /* 0x100de9ca8: fmov s3, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100de9ccc;  /* 0x100de9cc4 */
L_100de9cc8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100de9cc8 */
L_100de9ccc:;
    goto L_100de9998;  /* 0x100de9ccc */
}

// ---- 0x100de9cd0..0x100de9d54 (33 insns) ----
uint64_t sub_100de9cd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_9cfc;
    uint64_t t_9d0c;
    uint64_t t_9d20;
    uint64_t t_9d30;
L_100de9cd0:;
    uint64_t t_9cfc = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a1, a2, a3, a4, a5);  /* 0x100de9cfc */
    uint64_t t_9d0c = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100de9d0c */
    /* 0x100de9d14: fsub s8, s8, s0 */
    uint64_t t_9d20 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a3, a2, a3, a4, a5);  /* 0x100de9d20 */
    uint64_t t_9d30 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a2, a2, a3, a4, a5);  /* 0x100de9d30 */
    /* 0x100de9d38: fsub s1, s9, s0 */
    /* 0x100de9d3c: fmov s0, s8 */
    return t_9d30;  /* 0x100de9d50 */
}

// ---- 0x100de9d54..0x100dea2a8 (341 insns) ----
uint64_t sub_100de9d54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_a160;
    uint64_t t_a1b0;
    uint64_t t_a1e4;
    uint64_t t_a1ec;
    uint64_t t_a2a0;
    uint64_t t_a2a4;
    uint64_t v0_a0b4;
    uint64_t v0_a240;
    uint64_t v10_a080;
    uint64_t v10_a0a4;
    uint64_t v10_a288;
    uint64_t v10_a294;
    uint64_t v8_a120;
    uint64_t v8_a170;
    uint64_t v9_a104;
    uint64_t v9_a198;
L_100de9d54:;
    *(uint64_t *)(frame + 0x134) = 0x101df7518;  /* 0x100de9d88 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(0x1020819a4)) == 0x0 ? 1 : 0);  /* 0x100de9d98 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100de9dac */
    *(uint64_t *)(frame + 0x120) = 0x13ff;  /* 0x100de9db4 */
    *(uint64_t *)(frame + 0x114) = 0x101df7528;  /* 0x100de9dc0 */
    *(uint64_t *)(frame + 0x104) = 0x101df7538;  /* 0x100de9dcc */
    *(uint64_t *)(frame + 0xf4) = 0x101df7548;  /* 0x100de9dd8 */
    *(uint64_t *)(frame + 0xe4) = 0x101df7558;  /* 0x100de9de4 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100de9de8 */
    *(uint64_t *)(frame + 0xd0) = 0x1405;  /* 0x100de9df0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100de9df4 */
    *(uint64_t *)(frame + 0xc0) = 0x1406;  /* 0x100de9dfc */
    *(uint64_t *)(frame + 0xb4) = 0x101df7568;  /* 0x100de9e08 */
    *(uint64_t *)(frame + 0xa4) = 0x101df7578;  /* 0x100de9e14 */
    *(uint64_t *)(frame + 0x94) = 0x101df7588;  /* 0x100de9e20 */
    *(uint64_t *)(frame + 0x84) = 0x101df7598;  /* 0x100de9e2c */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100de9e30 */
    *(uint64_t *)(frame + 0x70) = 0x1411;  /* 0x100de9e38 */
    *(uint64_t *)(frame + 0x64) = 0x101df75a8;  /* 0x100de9e44 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100de9e48 */
    *(uint64_t *)(frame + 0x50) = 0x140e;  /* 0x100de9e50 */
    *(uint64_t *)(frame + 0x44) = 0x101df75b8;  /* 0x100de9e5c */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100de9e60 */
    *(uint64_t *)(frame + 0x30) = 0x1410;  /* 0x100de9e68 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100de9e6c */
    *(uint64_t *)(frame + 0x20) = 0x1411;  /* 0x100de9e70 */
    *(uint64_t *)(frame + 0x14) = 0x101df75c8;  /* 0x100de9e7c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100de9e80 */
    *(uint64_t *)(frame + 0x0) = 0x1414;  /* 0x100de9e88 */
    if (((*(uint32_t *)(0x1020819a4)) == 0x0 ) goto L_100de9ecc;  /* 0x100de9e90 */
    goto L_100de9e94;  /* 0x100de9e90 */
    *(uint64_t *)(0x1020819a4) = 0x1;  /* 0x100de9e98 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(0x1020819a4)) == 0x0 ? 1 : 0);  /* 0x100de9eb8 */
    if (((*(uint32_t *)(0x1020819a4)) == 0x0 ) goto L_100de9ff8;  /* 0x100de9ec8 */
    goto L_100dea048;  /* 0x100de9ec8 */
    *(uint64_t *)(0x101dc26f0) = (0x4537a48 & ~ 0xf6df42ac) | (0xf6df42ac & ~ 0x4537a48) ^ 0xf28c3873;  /* 0x100de9f20 */
    *(uint64_t *)(0x101dc26f0 + 0x8) = (0xead7d7bb & ~ 0x1410) | (0x1410 & ~ 0xead7d7bb) ^ 0xee34a43b;  /* 0x100de9f20 */
    *(uint64_t *)(0x101dc26f0 + 0x8) = (0x9503959a & ~ 0x6e722766) | (0x6e722766 & ~ 0x9503959a) ^ 0xfb71b26b;  /* 0x100de9f68 */
    *(uint64_t *)(0x101dc26f0 + 0x10) = (0xb8280d1e & ~ 0xee34a43b) | (0xee34a43b & ~ 0xb8280d1e) ^ 0x97480b2b;  /* 0x100de9f68 */
    *(uint64_t *)(0x101dc26f0 + 0x10) = 0x97;  /* 0x100de9f9c */
    *(uint64_t *)(0x101dc26f0 + 0x18) = (0x3e52974c & ~ 0x97480b2b) | (0x97480b2b & ~ 0x3e52974c) ^ 0xa458a4da;  /* 0x100de9f9c */
    *(uint64_t *)(0x101dc26f0 + 0x18) = 0x97;  /* 0x100de9fbc */
    *(uint64_t *)(0x101dc26f0 + 0x20) = 0x128e3b0a6;  /* 0x100de9fbc */
    *(uint64_t *)(a0 ands 0xffff0fff) = 0x1;  /* 0x100de9fc4 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(0x1020819a4)) == 0x0 ? 1 : 0);  /* 0x100de9fe4 */
    if (((*(uint32_t *)(0x1020819a4)) == 0x0 ) goto L_100de9ff8;  /* 0x100de9ff4 */
    goto L_100dea048;  /* 0x100de9ff4 */
    *(uint64_t *)(frame + 0x100) = ((a0 - 0x1) < 0x8 ? 1 : 0);  /* 0x100dea004 */
    if (((a0 - 0x1) < 0x8 ) goto L_100dea01c;  /* 0x100dea018 */
    goto L_100dea048;  /* 0x100dea018 */
    *(uint64_t *)(frame + 0xe0) = (0x8b >> (a0 - 0x1) >> 0xc) & 0x1;  /* 0x100dea02c */
    goto *(dispatch_101df7558[(0x8b >> (a0 - 0x1) >> 0xc) & 0x1]);  /* table 101df7558, 64 entries; first: 0x100dea048, 0x100dea270, 0x100dea08c, 0x100dea0f8, 0x100dea0b0, 0x100dea2a0 ... */  /* 0x100dea044 */
    *(uint64_t *)(frame + 0xf0) = ((a0 & 0xf000) - 0x200 < 0x9b ? 1 : 0);  /* 0x100dea054 */
    if (((a0 & 0xf000) - 0x200 < 0x9b ) goto L_100dea068;  /* 0x100dea064 */
    goto L_100dea2a4;  /* 0x100dea064 */
    *(uint64_t *)(frame + 0xb0) = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200)) == 0x1 ? 1 : 0);  /* 0x100dea078 */
    uint64_t v10_a080 = dispatch_table_101df7568[((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200)) == 0x1 ? 1 : 0)];  /* 0x100dea080 */
    goto *(v10_a080);  /* unresolved indirect jump */  /* 0x100dea088 */
    /* 0x100dea094: ccmp w10, w9, #4, ge */
    *(uint64_t *)(frame + 0xa0) = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200)) <= 0x0 ? 1 : 0);  /* 0x100dea09c */
    uint64_t v10_a0a4 = dispatch_table_101df7578[((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200)) <= 0x0 ? 1 : 0)];  /* 0x100dea0a4 */
    goto *(v10_a0a4);  /* unresolved indirect jump */  /* 0x100dea0ac */
    uint64_t v0_a0b4 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140)) + (*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200));  /* 0x100dea0b4 */
    *(uint64_t *)(frame + 0x90) = ((a0 & 0xf000) == (*(uint16_t *)(v0_a0b4 + 0x2)) ? 1 : 0);  /* 0x100dea0c4 */
    if (((a0 & 0xf000) == (*(uint16_t *)(v0_a0b4 + 0x2)) ) goto L_100dea164;  /* 0x100dea0d4 */
    goto L_100dea0d8;  /* 0x100dea0d4 */
    *(uint64_t *)(frame + 0xb0) = ((*(int16_t *)(v0_a0b4)) == 0x1 ? 1 : 0);  /* 0x100dea0e4 */
    if (((*(int16_t *)(v0_a0b4)) == 0x1 ) goto L_100dea0f8;  /* 0x100dea0f4 */
    goto L_100dea08c;  /* 0x100dea0f4 */
    uint64_t v9_a104 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x13c)) ? 1 : 0);  /* 0x100dea104 */
    *(uint64_t *)(frame + 0x80) = v9_a104;  /* 0x100dea108 */
    goto *(dispatch_101df7598[v9_a104]);  /* table 101df7598, 64 entries; first: 0x100dea11c, 0x100dea168, 0x100dea190, 0x100dea1a0, 0x100dea1d8, 0x100dea1f0 ... */  /* 0x100dea118 */
    uint64_t v8_a120 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138));  /* 0x100dea120 */
    /* 0x100dea124: movi d0, #0x0000000000ffff */
    /* 0x100dea128: movi v1.2d, #0xffffffffffffffff */
    *(uint64_t *)(v8_a120) = d0;  /* 0x100dea12c */
    *(uint64_t *)(v8_a120 + 0x8) = d1;  /* 0x100dea12c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) + 0x1;  /* 0x100dea138 */
    /* 0x100dea144: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) < 0x0 ? 1 : 0);  /* 0x100dea14c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) < 0x0 ) goto L_100dea160;  /* 0x100dea15c */
    goto L_100dea23c;  /* 0x100dea15c */
    uint64_t t_a160 = sub_101899388(v0_a0b4, a1, a2, a3, a4, a5);  /* 0x100dea160 */
    goto L_100dea254;  /* 0x100dea164 */
L_100dea168:;
    uint64_t v8_a170 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) ^ 0x1 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) & 0x1;  /* 0x100dea170 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) == 0x0 ? 1 : 0);  /* 0x100dea17c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) == 0x0 ) goto L_100dea1a0;  /* 0x100dea18c */
    goto L_100dea190;  /* 0x100dea18c */
    uint64_t v9_a198 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) cinc lt;  /* 0x100dea198 */
    goto L_100dea1a4;  /* 0x100dea19c */
L_100dea1a0:;
L_100dea1a4:;
    uint64_t t_a1b0 = sub_100d7dc8c((0x8 > v8_a170 ? 0x8 : v8_a170) sbfiz 0x4, a1, a2, a3, a4, a5);  /* 0x100dea1b0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140)) == 0x0 ? 1 : 0);  /* 0x100dea1c4 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140)) == 0x0 ) goto L_100dea1f0;  /* 0x100dea1d4 */
    goto L_100dea1d8;  /* 0x100dea1d4 */
    uint64_t t_a1e4 = (uint64_t)_memcpy(t_a1b0, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) << 0x4);  /* 0x100dea1e4 */
    uint64_t t_a1ec = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) << 0x4, a3, a4, a5);  /* 0x100dea1ec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x13c) = (0x8 > v8_a170 ? 0x8 : v8_a170);  /* 0x100dea1f4 */
    /* 0x100dea200: movi d0, #0x0000000000ffff */
    /* 0x100dea204: movi v1.2d, #0xffffffffffffffff */
    *(uint64_t *)(t_a1b0 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138))) = d0;  /* 0x100dea208 */
    *(uint64_t *)((t_a1b0 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138))) + 0x8) = d1;  /* 0x100dea208 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) + 0x1;  /* 0x100dea214 */
    /* 0x100dea220: ccmp w9, w8, #8, ge */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) < 0x0 ? 1 : 0);  /* 0x100dea228 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) < 0x0 ) goto L_100dea160;  /* 0x100dea238 */
    goto L_100dea23c;  /* 0x100dea238 */
    uint64_t v0_a240 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138));  /* 0x100dea240 */
    *(uint16_t *)(v0_a240 + 0x2) = a0 & 0xf000;  /* 0x100dea244 */
    *(uint16_t *)(v0_a240) = *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200);  /* 0x100dea24c */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138);  /* 0x100dea250 */
L_100dea254:;
    return v0_a240;  /* 0x100dea26c */
    uint64_t v10_a288 = ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (*(uint32_t *)(0x101dc26f0 + 0x101df75c8)))) == 0x1 ? 1 : 0);  /* 0x100dea288 */
    *(uint64_t *)(frame + 0x240) = v10_a288;  /* 0x100dea28c */
    uint64_t v10_a294 = *(uint64_t *)((*(uint64_t *)((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + (a0 & 0xf000) - 0x200)) + 0x30)) + v10_a288);  /* 0x100dea294 */
    goto *(v10_a294);  /* unresolved indirect jump */  /* 0x100dea29c */
    uint64_t t_a2a0 = sub_101898fac(v0_a240, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) << 0x4, a3, a4, a5);  /* 0x100dea2a0 */
    uint64_t t_a2a4 = sub_101898b1c(t_a2a0, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x140), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98 + 0x138)) << 0x4, a3, a4, a5);  /* 0x100dea2a4 */
}

// ---- 0x100dea2a8..0x100dec3cc (2121 insns) ----
uint64_t sub_100dea2a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4b0];
    uint64_t t_a618;
    uint64_t t_bc14;
    uint64_t t_bcec;
    uint64_t t_bd04;
    uint64_t t_bd70;
    uint64_t t_be28;
    uint64_t t_be40;
    uint64_t t_c1bc;
    uint64_t t_c1d0;
    uint64_t t_c1f8;
    uint64_t t_c294;
    uint64_t t_c2ec;
    uint64_t t_c2f0;
    uint64_t t_c2f4;
    uint64_t t_c2f8;
    uint64_t v10_bf78;
    uint64_t v12_bfbc;
    uint64_t v12_c004;
    uint64_t v8_c100;
    uint64_t v9_c374;
L_100dea2a8:;
    *(uint64_t *)(frame + 0x3d0) = 0x101df75d8;  /* 0x100dea2e0 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint32_t *)(0x1020819a8)) == 0x0 ? 1 : 0);  /* 0x100dea308 */
    *(uint64_t *)(frame + 0x3c0) = 0x101dd9c30;  /* 0x100dea30c */
    *(uint64_t *)(frame + 0x3bc) = 0x1416;  /* 0x100dea314 */
    *(uint64_t *)(frame + 0x3b0) = 0x101df75e8;  /* 0x100dea320 */
    *(uint64_t *)(frame + 0x3a0) = 0x101dd9c30;  /* 0x100dea324 */
    *(uint64_t *)(frame + 0x39c) = 0x141a;  /* 0x100dea32c */
    *(uint64_t *)(frame + 0x390) = 0x101df75f8;  /* 0x100dea338 */
    *(uint64_t *)(frame + 0x380) = 0x101df7608;  /* 0x100dea344 */
    *(uint64_t *)(frame + 0x370) = 0x101df7618;  /* 0x100dea350 */
    *(uint64_t *)(frame + 0x360) = 0x101df7628;  /* 0x100dea35c */
    *(uint64_t *)(frame + 0x350) = 0x101df7638;  /* 0x100dea368 */
    *(uint64_t *)(frame + 0x340) = 0x101dd9c30;  /* 0x100dea36c */
    *(uint64_t *)(frame + 0x33c) = 0x1422;  /* 0x100dea374 */
    *(uint64_t *)(frame + 0x330) = 0x101df7648;  /* 0x100dea380 */
    *(uint64_t *)(frame + 0x320) = 0x101df7658;  /* 0x100dea38c */
    *(uint64_t *)(frame + 0x310) = 0x101df7668;  /* 0x100dea398 */
    *(uint64_t *)(frame + 0x300) = 0x101df7678;  /* 0x100dea3a4 */
    *(uint64_t *)(frame + 0x2f0) = 0x101dd9c30;  /* 0x100dea3a8 */
    *(uint64_t *)(frame + 0x2ec) = 0x1453;  /* 0x100dea3b0 */
    *(uint64_t *)(frame + 0x2e0) = 0x101df7688;  /* 0x100dea3bc */
    *(uint64_t *)(frame + 0x2d0) = 0x101df7698;  /* 0x100dea3c8 */
    *(uint64_t *)(frame + 0x2c0) = 0x101df76a8;  /* 0x100dea3d4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101df76b8;  /* 0x100dea3e0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101df76c8;  /* 0x100dea3ec */
    *(uint64_t *)(frame + 0x290) = 0x101dd9c30;  /* 0x100dea3f0 */
    *(uint64_t *)(frame + 0x28c) = 0x1453;  /* 0x100dea3f4 */
    *(uint64_t *)(frame + 0x280) = 0x101df76d8;  /* 0x100dea400 */
    *(uint64_t *)(frame + 0x270) = 0x101df76e8;  /* 0x100dea40c */
    *(uint64_t *)(frame + 0x260) = 0x101df76f8;  /* 0x100dea418 */
    *(uint64_t *)(frame + 0x250) = 0x101dd9c30;  /* 0x100dea41c */
    *(uint64_t *)(frame + 0x24c) = 0x1431;  /* 0x100dea424 */
    *(uint64_t *)(frame + 0x240) = 0x101df7708;  /* 0x100dea430 */
    *(uint64_t *)(frame + 0x230) = 0x101df7718;  /* 0x100dea43c */
    *(uint64_t *)(frame + 0x220) = 0x101df7728;  /* 0x100dea448 */
    *(uint64_t *)(frame + 0x210) = 0x101df7738;  /* 0x100dea454 */
    *(uint64_t *)(frame + 0x200) = 0x101df7748;  /* 0x100dea460 */
    *(uint64_t *)(frame + 0x1f0) = 0x101df7758;  /* 0x100dea46c */
    *(uint64_t *)(frame + 0x1e0) = 0x101df7768;  /* 0x100dea478 */
    *(uint64_t *)(frame + 0x1d0) = 0x101dd9c30;  /* 0x100dea47c */
    *(uint64_t *)(frame + 0x1cc) = 0x1439;  /* 0x100dea484 */
    *(uint64_t *)(frame + 0x1c0) = 0x101df7778;  /* 0x100dea490 */
    *(uint64_t *)(frame + 0x1b0) = 0x101df7788;  /* 0x100dea49c */
    *(uint64_t *)(frame + 0x1a0) = 0x101df7798;  /* 0x100dea4a8 */
    *(uint64_t *)(frame + 0x190) = 0x101df77a8;  /* 0x100dea4b4 */
    *(uint64_t *)(frame + 0x180) = 0x101dd9c30;  /* 0x100dea4b8 */
    *(uint64_t *)(frame + 0x17c) = 0x143e;  /* 0x100dea4c0 */
    *(uint64_t *)(frame + 0x170) = 0x101df77b8;  /* 0x100dea4cc */
    *(uint64_t *)(frame + 0x160) = 0x101df77c8;  /* 0x100dea4d8 */
    *(uint64_t *)(frame + 0x150) = 0x101dd9c30;  /* 0x100dea4dc */
    *(uint64_t *)(frame + 0x14c) = 0x144a;  /* 0x100dea4e4 */
    *(uint64_t *)(frame + 0x140) = 0x101dd9c30;  /* 0x100dea4e8 */
    *(uint64_t *)(frame + 0x130) = 0x101df77d8;  /* 0x100dea4f4 */
    *(uint64_t *)(frame + 0x13c) = 0x144a;  /* 0x100dea500 */
    *(uint64_t *)(frame + 0x120) = 0x101df77e8;  /* 0x100dea504 */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100dea508 */
    *(uint64_t *)(frame + 0x10c) = 0x144a;  /* 0x100dea50c */
    *(uint64_t *)(frame + 0x100) = 0x101df77f8;  /* 0x100dea518 */
    *(uint64_t *)(frame + 0xf0) = 0x101df7808;  /* 0x100dea524 */
    *(uint64_t *)(frame + 0xe0) = 0x101df7818;  /* 0x100dea530 */
    *(uint64_t *)(frame + 0xd0) = 0x101dd9c30;  /* 0x100dea534 */
    *(uint64_t *)(frame + 0xcc) = 0x144a;  /* 0x100dea538 */
    *(uint64_t *)(frame + 0xc0) = 0x101df7828;  /* 0x100dea544 */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100dea548 */
    *(uint64_t *)(frame + 0xac) = 0x144c;  /* 0x100dea550 */
    *(uint64_t *)(frame + 0xa0) = 0x101df7838;  /* 0x100dea55c */
    *(uint64_t *)(frame + 0x90) = 0x101df7848;  /* 0x100dea568 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100dea56c */
    *(uint64_t *)(frame + 0x7c) = 0x144f;  /* 0x100dea574 */
    *(uint64_t *)(frame + 0x70) = 0x101df7858;  /* 0x100dea580 */
    *(uint64_t *)(frame + 0x60) = 0x101df7868;  /* 0x100dea58c */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100dea590 */
    *(uint64_t *)(frame + 0x4c) = 0x1452;  /* 0x100dea598 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100dea59c */
    *(uint64_t *)(frame + 0x3c) = 0x1453;  /* 0x100dea5a4 */
    if (((*(uint32_t *)(0x1020819a8)) == 0x0 ) goto L_100dea61c;  /* 0x100dea5ac */
    goto L_100dea5b0;  /* 0x100dea5ac */
    *(uint64_t *)(0x1020819a8) = 0x1;  /* 0x100dea5b4 */
    *(uint64_t *)(frame + 0x3ac) = ((*(uint32_t *)(0x1020819a8)) == 0x0 ? 1 : 0);  /* 0x100dea5c4 */
    if (((*(uint32_t *)(0x1020819a8)) == 0x0 ) goto L_100debb94;  /* 0x100dea5d4 */
    goto L_100dea5d8;  /* 0x100dea5d4 */
    *(uint64_t *)(frame + 0x38c) = ((a1 ands 0x3c00) == (a1 ands 0x3c00) - 0x1 ? 1 : 0);  /* 0x100dea5e4 */
    if (((a1 ands 0x3c00) == (a1 ands 0x3c00) - 0x1 ) goto L_100dea5f8;  /* 0x100dea5f4 */
    goto L_100dec2f4;  /* 0x100dea5f4 */
    *(uint64_t *)(frame + 0x37c) = ((a2 + 0x1) < 0x2 ? 1 : 0);  /* 0x100dea604 */
    if (((a2 + 0x1) < 0x2 ) goto L_100dea618;  /* 0x100dea614 */
    goto L_100debbbc;  /* 0x100dea614 */
    uint64_t t_a618 = sub_10189afac(a0, a1, a2, a3, a4, a5);  /* 0x100dea618 */
    *(uint8_t *)(0x101dc2930) = 0xffffffffffffffbd;  /* 0x100dea63c */
    *(uint8_t *)(0x101dc2930 + 0x1) = 0x2d;  /* 0x100dea648 */
    *(uint8_t *)(0x101dc2930 + 0x2) = (0x5 & ~ 0x3b) | 0x3a;  /* 0x100dea664 */
    *(uint8_t *)(0x101dc2930 + 0x3) = 0x20;  /* 0x100dea674 */
    *(uint8_t *)(0x101dc2930 + 0x4) = (0xd8 & ~ 0xbf) | 0x27;  /* 0x100dea690 */
    *(uint8_t *)(0x101dc2930 + 0x5) = (0x25 & ~ 0x57) | 0x52;  /* 0x100dea6ac */
    *(uint8_t *)(0x101dc2930 + 0x6) = 0x6d;  /* 0x100dea6c0 */
    *(uint8_t *)(0x101dc2930 + 0x7) = (0x1c & ~ 0x72) | 0x62;  /* 0x100dea6d8 */
    *(uint8_t *)(0x101dc2930 + 0x8) = 0x8a | (0x21 & ~ 0xaa);  /* 0x100dea6fc */
    *(uint8_t *)(0x101dc2930 + 0x9) = 0x69;  /* 0x100dea70c */
    *(uint8_t *)(0x101dc2930 + 0xa) = 0x6e;  /* 0x100dea71c */
    *(uint8_t *)(0x101dc2930 + 0xb) = 0x67;  /* 0x100dea730 */
    *(uint8_t *)(0x101dc2930 + 0xc) = 0x20;  /* 0x100dea740 */
    *(uint8_t *)(0x101dc2930 + 0xd) = 0xe2;  /* 0x100dea758 */
    *(uint8_t *)(0x101dc2930 + 0xe) = 0x75;  /* 0x100dea768 */
    *(uint8_t *)(0x101dc2930 + 0xf) = 0x72;  /* 0x100dea778 */
    *(uint8_t *)(0x101dc2930 + 0x10) = 0xed & (0x92 | ~ 0xe0);  /* 0x100dea798 */
    *(uint8_t *)(0x101dc2930 + 0x11) = 0x30;  /* 0x100dea7b0 */
    *(uint8_t *)(0x101dc2930 + 0x12) = 0x6e;  /* 0x100dea7c0 */
    *(uint8_t *)(0x101dc2930 + 0x13) = (0x8e | ~ 0x5) & 0x75;  /* 0x100dea7dc */
    *(uint8_t *)(0x101dc2930 + 0x14) = (0xca | ~ 0x15) & 0x35;  /* 0x100dea7f8 */
    *(uint64_t *)(frame + 0x2c) = t_a618;  /* 0x100dea808 */
    *(uint8_t *)(0x101dc2930 + 0x15) = (0x1b | ~ 0x96) & 0xf6;  /* 0x100dea81c */
    *(uint8_t *)(0x101dc2930 + 0x16) = (0x98 | ~ 0x8) & 0x6f;  /* 0x100dea838 */
    *(uint8_t *)(0x101dc2930 + 0x17) = 0x75;  /* 0x100dea84c */
    *(uint8_t *)(0x101dc2930 + 0x18) = 0x74;  /* 0x100dea85c */
    *(uint8_t *)(0x101dc2930 + 0x19) = 0x9c;  /* 0x100dea87c */
    *(uint8_t *)(0x101dc2930 + 0x1a) = 0x7b;  /* 0x100dea890 */
    *(uint8_t *)(0x101dc2930 + 0x1b) = 0x0;  /* 0x100dea8a0 */
    *(uint8_t *)(0x101dc28c0) = 0x53;  /* 0x100dea8c0 */
    *(uint8_t *)(0x101dc28c0 + 0x1) = 0x65;  /* 0x100dea8d0 */
    *(uint8_t *)(0x101dc28c0 + 0x2) = 0xbf & (0x42 | ~ 0x36);  /* 0x100dea8f0 */
    *(uint8_t *)(0x101dc28c0 + 0x3) = (0x64 & ~ 0xe6) | 0x82 ^ 0xd1;  /* 0x100dea914 */
    *(uint8_t *)(0x101dc28c0 + 0x4) = 0x68;  /* 0x100dea924 */
    *(uint8_t *)(0x101dc28c0 + 0x5) = 0x6f;  /* 0x100dea930 */
    *(uint8_t *)(0x101dc28c0 + 0x6) = 0x8d;  /* 0x100dea93c */
    *(uint8_t *)(0x101dc28c0 + 0x7) = 0x74;  /* 0x100dea94c */
    *(uint8_t *)(0x101dc28c0 + 0x8) = 0x63;  /* 0x100dea954 */
    *(uint8_t *)(0x101dc28c0 + 0x9) = 0xeeeeee75;  /* 0x100dea960 */
    *(uint8_t *)(0x101dc28c0 + 0xa) = 0x74;  /* 0x100dea96c */
    *(uint8_t *)(0x101dc28c0 + 0xb) = 0x34;  /* 0x100dea984 */
    *(uint8_t *)(0x101dc28c0 + 0xc) = 0x6f;  /* 0x100dea994 */
    *(uint8_t *)(0x101dc28c0 + 0xd) = 0x7d;  /* 0x100dea9ac */
    *(uint8_t *)(0x101dc28c0 + 0xe) = 0x74;  /* 0x100dea9bc */
    *(uint8_t *)(0x101dc28c0 + 0xf) = 0x69;  /* 0x100dea9cc */
    *(uint8_t *)(0x101dc28c0 + 0x10) = 0x7f;  /* 0x100dea9e0 */
    *(uint8_t *)(0x101dc28c0 + 0x11) = 0x6f;  /* 0x100dea9f8 */
    *(uint8_t *)(0x101dc28c0 + 0x12) = (0x37 & ~ 0x1f) | 0x8;  /* 0x100deaa14 */
    *(uint8_t *)(0x101dc28c0 + 0x13) = 0xffffff25;  /* 0x100deaa20 */
    *(uint8_t *)(0x101dc28c0 + 0x14) = (0x86 & ~ 0x7c) | 0x78 ^ 0x89;  /* 0x100deaa44 */
    *(uint8_t *)(0x101dc28c0 + 0x15) = (0x37 & ~ 0x1b) | 0x8;  /* 0x100deaa58 */
    *(uint8_t *)(0x101dc28c0 + 0x16) = (0x6d | ~ 0xb2) & 0xb2;  /* 0x100deaa6c */
    *(uint8_t *)(0x101dc28c0 + 0x17) = 0x66;  /* 0x100deaa80 */
    *(uint8_t *)(0x101dc28c0 + 0x18) = (0xd0 & ~ 0xbc) | 0x2c;  /* 0x100deaa98 */
    *(uint8_t *)(0x101dc28c0 + 0x19) = 0x61;  /* 0x100deaaa8 */
    *(uint8_t *)(0x101dc28c0 + 0x1a) = (0x47 & ~ 0x20) | 0x20;  /* 0x100deaac4 */
    *(uint8_t *)(0x101dc28c0 + 0x1b) = 0x73;  /* 0x100deaad4 */
    *(uint8_t *)(0x101dc28c0 + 0x1c) = 0xba;  /* 0x100deaaf4 */
    *(uint8_t *)(0x101dc28c0 + 0x1d) = 0xca;  /* 0x100deab10 */
    *(uint8_t *)(0x101dc28c0 + 0x1e) = (0x1d & ~ 0x9b) | 0x82 ^ 0xb6;  /* 0x100deab34 */
    *(uint8_t *)(0x101dc28c0 + 0x1f) = 0x34;  /* 0x100deab40 */
    *(uint8_t *)(0x101dc28c0 + 0x20) = 0x58;  /* 0x100deab50 */
    *(uint8_t *)(0x101dc28c0 + 0x21) = 0xb3;  /* 0x100deab6c */
    *(uint8_t *)(0x101dc28c0 + 0x22) = 0x21;  /* 0x100deab80 */
    *(uint8_t *)(0x101dc28c0 + 0x23) = (0x18 & ~ 0x77) | 0x67;  /* 0x100deab98 */
    *(uint8_t *)(0x101dc28c0 + 0x24) = (0xa0 & ~ 0xdf) | 0x5f ^ 0x8;  /* 0x100deabb4 */
    *(uint8_t *)(0x101dc28c0 + 0x25) = 0x6e;  /* 0x100deabc8 */
    *(uint8_t *)(0x101dc28c0 + 0x26) = 0x75;  /* 0x100deabdc */
    *(uint8_t *)(0x101dc28c0 + 0x27) = 0x72;  /* 0x100deabe8 */
    *(uint8_t *)(0x101dc28c0 + 0x28) = 0x5f;  /* 0x100deabf8 */
    *(uint8_t *)(0x101dc28c0 + 0x29) = 0x97;  /* 0x100deac10 */
    *(uint8_t *)(0x101dc28c0 + 0x2a) = (0xa0 & ~ 0xc4) | 0x44;  /* 0x100deac24 */
    *(uint8_t *)(0x101dc28c0 + 0x2b) = 0x3f;  /* 0x100deac3c */
    *(uint8_t *)(0x101dc28c0 + 0x2c) = 0x30;  /* 0x100deac4c */
    *(uint8_t *)(0x101dc28c0 + 0x2d) = 0x85 | (0x42 & ~ 0xc5);  /* 0x100deac64 */
    *(uint8_t *)(0x101dc28c0 + 0x2e) = (0x20 & ~ 0xd1) | 0xd1 ^ 0xd4;  /* 0x100deac84 */
    *(uint8_t *)(0x101dc28c0 + 0x2f) = 0x65;  /* 0x100deaca0 */
    *(uint8_t *)(0x101dc28c0 + 0x30) = 0xdb;  /* 0x100deacbc */
    *(uint8_t *)(0x101dc28c0 + 0x31) = 0x58;  /* 0x100deacc8 */
    *(uint8_t *)(0x101dc28c0 + 0x32) = 0x29;  /* 0x100deacd8 */
    *(uint8_t *)(0x101dc28c0 + 0x33) = 0x32;  /* 0x100deacf0 */
    *(uint8_t *)(0x101dc28c0 + 0x34) = 0xfe & (0x13 | ~ 0x3e);  /* 0x100dead0c */
    *(uint8_t *)(0x101dc28c0 + 0x35) = (0x63 | ~ 0xa2) & 0xbe;  /* 0x100dead28 */
    *(uint8_t *)(0x101dc28c0 + 0x36) = 0xffffff20;  /* 0x100dead34 */
    *(uint8_t *)(0x101dc28c0 + 0x37) = 0x73;  /* 0x100dead44 */
    *(uint8_t *)(0x101dc28c0 + 0x38) = 0x14 | (0xa8 & ~ 0x34);  /* 0x100dead64 */
    *(uint8_t *)(0x101dc28c0 + 0x39) = 0x9e;  /* 0x100dead7c */
    *(uint8_t *)(0x101dc28c0 + 0x3a) = 0x77;  /* 0x100dead94 */
    *(uint8_t *)(0x101dc28c0 + 0x3b) = 0x65;  /* 0x100deada0 */
    *(uint8_t *)(0x101dc28c0 + 0x3c) = 0x2f;  /* 0x100deadb4 */
    *(uint8_t *)(0x101dc28c0 + 0x3d) = (0x63 & ~ 0x14) | 0x14 ^ 0x52;  /* 0x100deadd0 */
    *(uint8_t *)(0x101dc28c0 + 0x3e) = 0x64;  /* 0x100deade0 */
    *(uint8_t *)(0x101dc28c0 + 0x3f) = 0x7d;  /* 0x100deadf8 */
    *(uint8_t *)(0x101dc28c0 + 0x40) = 0x6f;  /* 0x100deae0c */
    *(uint8_t *)(0x101dc2820) = 0x53;  /* 0x100deae30 */
    *(uint8_t *)(0x101dc2820 + 0x1) = (0x5 & ~ 0xef) | 0xea ^ 0xffffff8f;  /* 0x100deae48 */
    *(uint8_t *)(0x101dc2820 + 0x2) = (0x65 & ~ 0x11) | 0x10;  /* 0x100deae60 */
    *(uint8_t *)(0x101dc2820 + 0x3) = 0x53;  /* 0x100deae6c */
    *(uint8_t *)(0x101dc2820 + 0x4) = 0x7f;  /* 0x100deae88 */
    *(uint8_t *)(0x101dc2820 + 0x5) = 0x6f;  /* 0x100deae98 */
    *(uint8_t *)(0x101dc2820 + 0x6) = 0xffffff72;  /* 0x100deaea4 */
    *(uint8_t *)(0x101dc2820 + 0x7) = (0xe4 & ~ 0x53) | 0x13 ^ 0xffffffc3;  /* 0x100deaec0 */
    *(uint8_t *)(0x101dc2820 + 0x8) = 0x63;  /* 0x100deaed0 */
    *(uint8_t *)(0x101dc2820 + 0x9) = 0x75;  /* 0x100deaee0 */
    *(uint8_t *)(0x101dc2820 + 0xa) = 0x74;  /* 0x100deaeec */
    *(uint8_t *)(0x101dc2820 + 0xb) = 0x53;  /* 0x100deaf00 */
    *(uint8_t *)(0x101dc2820 + 0xc) = 0x6f;  /* 0x100deaf14 */
    *(uint8_t *)(0x101dc2820 + 0xd) = 0x75;  /* 0x100deaf20 */
    *(uint8_t *)(0x101dc2820 + 0xe) = 0x74;  /* 0x100deaf2c */
    *(uint8_t *)(0x101dc2820 + 0xf) = (0xe6 | ~ 0x70) & 0x79;  /* 0x100deaf48 */
    *(uint8_t *)(0x101dc2820 + 0x10) = (0x62 & ~ 0xc) | 0xc;  /* 0x100deaf64 */
    *(uint8_t *)(0x101dc2820 + 0x11) = (0x7b & ~ 0x1c) | 0x4;  /* 0x100deaf80 */
    *(uint8_t *)(0x101dc2820 + 0x12) = 0x2c;  /* 0x100deaf98 */
    *(uint8_t *)(0x101dc2820 + 0x13) = 0x2f;  /* 0x100deafb0 */
    *(uint8_t *)(0x101dc2820 + 0x14) = 0x73;  /* 0x100deafbc */
    *(uint8_t *)(0x101dc2820 + 0x15) = 0x2f;  /* 0x100deafd8 */
    *(uint8_t *)(0x101dc2820 + 0x16) = 0x20;  /* 0x100deafe4 */
    *(uint8_t *)(0x101dc2820 + 0x17) = 0x66;  /* 0x100deaff4 */
    *(uint8_t *)(0x101dc2820 + 0x18) = 0xffffff6c;  /* 0x100deb000 */
    *(uint8_t *)(0x101dc2820 + 0x19) = (0xb & ~ 0x97) | 0x94 ^ 0xfffffffd;  /* 0x100deb01c */
    *(uint8_t *)(0x101dc2820 + 0x1a) = 0x67;  /* 0x100deb028 */
    *(uint8_t *)(0x101dc2820 + 0x1b) = 0x73;  /* 0x100deb038 */
    *(uint8_t *)(0x101dc2820 + 0x1c) = 0x3d;  /* 0x100deb044 */
    *(uint8_t *)(0x101dc2820 + 0x1d) = (0x70 & ~ 0x25) | 0x5 ^ 0x70;  /* 0x100deb060 */
    *(uint8_t *)(0x101dc2820 + 0x1e) = (0xe6 & ~ 0x40) | 0x0 ^ 0x96;  /* 0x100deb07c */
    *(uint8_t *)(0x101dc2820 + 0x1f) = 0x34;  /* 0x100deb08c */
    *(uint8_t *)(0x101dc2820 + 0x20) = 0x58;  /* 0x100deb09c */
    *(uint8_t *)(0x101dc2820 + 0x21) = (0x62 & ~ 0x4e) | 0xc;  /* 0x100deb0b0 */
    *(uint8_t *)(0x101dc2820 + 0x22) = 0x2e;  /* 0x100deb0c8 */
    *(uint8_t *)(0x101dc2820 + 0x23) = 0x6f;  /* 0x100deb0d8 */
    *(uint8_t *)(0x101dc2820 + 0x24) = 0x77;  /* 0x100deb0e8 */
    *(uint8_t *)(0x101dc2820 + 0x25) = (0xb7 & ~ 0xd9) | 0x48;  /* 0x100deb104 */
    *(uint8_t *)(0x101dc2820 + 0x26) = (0x94 | ~ 0xe) & 0x6f;  /* 0x100deb120 */
    *(uint8_t *)(0x101dc2820 + 0x27) = 0x81 | (0x4e & ~ 0xc3);  /* 0x100deb140 */
    *(uint8_t *)(0x101dc2820 + 0x28) = (0x69 & ~ 0x36) | 0x16;  /* 0x100deb154 */
    *(uint8_t *)(0x101dc2820 + 0x29) = 0xb7 & (0x5c | ~ 0x35);  /* 0x100deb174 */
    *(uint8_t *)(0x101dc2820 + 0x2a) = 0x7d;  /* 0x100deb188 */
    *(uint8_t *)(0x101dc2820 + 0x2b) = 0x7d;  /* 0x100deb1a0 */
    *(uint8_t *)(0x101dc2820 + 0x2c) = 0x30;  /* 0x100deb1ac */
    *(uint8_t *)(0x101dc2820 + 0x2d) = 0xffffff78;  /* 0x100deb1b8 */
    *(uint8_t *)(0x101dc2820 + 0x2e) = 0x25;  /* 0x100deb1c8 */
    *(uint8_t *)(0x101dc2820 + 0x2f) = 0x4f | (0xb0 & ~ 0x7f);  /* 0x100deb1e0 */
    *(uint8_t *)(0x101dc2820 + 0x30) = 0x38;  /* 0x100deb1ec */
    *(uint8_t *)(0x101dc2820 + 0x31) = 0x7a;  /* 0x100deb200 */
    *(uint8_t *)(0x101dc2820 + 0x32) = (0x17 & ~ 0x3e) | 0x28;  /* 0x100deb218 */
    *(uint8_t *)(0x101dc2820 + 0x33) = 0x33333320;  /* 0x100deb224 */
    *(uint8_t *)(0x101dc2820 + 0x34) = (0xdc & ~ 0xe5) | 0x21 ^ 0x14;  /* 0x100deb248 */
    *(uint8_t *)(0x101dc2820 + 0x35) = 0x7f;  /* 0x100deb25c */
    /* 0x100deb26c: bfxil w9, w16, #0, #7 */
    *(uint8_t *)(0x101dc2820 + 0x36) = 0x49;  /* 0x100deb278 */
    *(uint8_t *)(0x101dc2820 + 0x37) = (0x5b & ~ 0xcc) | 0x84 ^ 0xf6;  /* 0x100deb29c */
    *(uint8_t *)(0x101dc2820 + 0x38) = 0x6c;  /* 0x100deb2a8 */
    *(uint8_t *)(0x101dc2820 + 0x39) = 0x88 | (0x75 & ~ 0xfd);  /* 0x100deb2c8 */
    *(uint8_t *)(0x101dc2820 + 0x3a) = 0x61;  /* 0x100deb2d8 */
    *(uint8_t *)(0x101dc2820 + 0x3b) = (0x62 & ~ 0x1b) | 0x19;  /* 0x100deb2ec */
    *(uint8_t *)(0x101dc2820 + 0x3c) = 0xc | (0xb3 & ~ 0x3f);  /* 0x100deb308 */
    *(uint8_t *)(0x101dc2820 + 0x3d) = 0x2c;  /* 0x100deb314 */
    *(uint8_t *)(0x101dc2820 + 0x3e) = 0x3f;  /* 0x100deb330 */
    *(uint8_t *)(0x101dc2820 + 0x3f) = 0xffffff6e;  /* 0x100deb33c */
    *(uint8_t *)(0x101dc2820 + 0x40) = 0x6f;  /* 0x100deb34c */
    *(uint8_t *)(0x101dc2820 + 0x41) = 0xa8;  /* 0x100deb364 */
    *(uint8_t *)(0x101dc2820 + 0x42) = 0xffffff72;  /* 0x100deb370 */
    *(uint8_t *)(0x101dc2820 + 0x43) = 0x65;  /* 0x100deb37c */
    *(uint8_t *)(0x101dc2820 + 0x44) = 0x77777767;  /* 0x100deb388 */
    *(uint8_t *)(0x101dc2820 + 0x45) = (0x32 & ~ 0x10) | 0x0 ^ 0x4b;  /* 0x100deb3ac */
    *(uint8_t *)(0x101dc2820 + 0x46) = 0x73;  /* 0x100deb3bc */
    *(uint8_t *)(0x101dc2820 + 0x47) = (0x14 & ~ 0x48) | 0x48 ^ 0x28;  /* 0x100deb3e0 */
    *(uint8_t *)(0x101dc2820 + 0x48) = 0x65;  /* 0x100deb3ec */
    *(uint8_t *)(0x101dc2820 + 0x49) = (0x34 & ~ 0x46) | 0x42;  /* 0x100deb408 */
    *(uint8_t *)(0x101dc2820 + 0x4a) = (0x18 & ~ 0x19) | 0x1 ^ 0xb;  /* 0x100deb424 */
    *(uint8_t *)(0x101dc2820 + 0x4b) = 0x0;  /* 0x100deb434 */
    *(uint8_t *)(0x101dc2770) = 0x7b;  /* 0x100deb458 */
    *(uint8_t *)(0x101dc2770 + 0x1) = 0x65;  /* 0x100deb468 */
    *(uint8_t *)(0x101dc2770 + 0x2) = 0x75;  /* 0x100deb47c */
    *(uint8_t *)(0x101dc2770 + 0x3) = (0x63 & ~ 0x28) | 0x8 ^ 0x18;  /* 0x100deb49c */
    *(uint8_t *)(0x101dc2770 + 0x4) = 0x68;  /* 0x100deb4a8 */
    /* 0x100deb4b8: bfxil w9, w8, #0, #3 */
    *(uint8_t *)(0x101dc2770 + 0x5) = (0xf8 & ~ 0xb1) ^ 0x26;  /* 0x100deb4c4 */
    *(uint8_t *)(0x101dc2770 + 0x6) = 0x72;  /* 0x100deb4d4 */
    *(uint8_t *)(0x101dc2770 + 0x7) = (0x9c & ~ 0xd5) | 0x41 ^ 0x3d;  /* 0x100deb4f8 */
    *(uint8_t *)(0x101dc2770 + 0x8) = (0x69 | ~ 0xf5) & 0xf7;  /* 0x100deb50c */
    *(uint8_t *)(0x101dc2770 + 0x9) = 0x75;  /* 0x100deb51c */
    *(uint8_t *)(0x101dc2770 + 0xa) = 0x74;  /* 0x100deb52c */
    *(uint8_t *)(0x101dc2770 + 0xb) = 0x76;  /* 0x100deb544 */
    *(uint8_t *)(0x101dc2770 + 0xc) = (0x19 | ~ 0x89) & 0xef;  /* 0x100deb560 */
    *(uint8_t *)(0x101dc2770 + 0xd) = (0xeb & ~ 0x9e) | 0x14;  /* 0x100deb574 */
    *(uint8_t *)(0x101dc2770 + 0xe) = 0x6b;  /* 0x100deb58c */
    *(uint8_t *)(0x101dc2770 + 0xf) = 0x69;  /* 0x100deb59c */
    *(uint8_t *)(0x101dc2770 + 0x10) = 0x6e;  /* 0x100deb5ac */
    *(uint8_t *)(0x101dc2770 + 0x11) = (0xae | ~ 0x36) & 0x77;  /* 0x100deb5c8 */
    *(uint8_t *)(0x101dc2770 + 0x12) = (0x1d & ~ 0x35) | 0x20;  /* 0x100deb5e4 */
    *(uint8_t *)(0x101dc2770 + 0x13) = 0x25;  /* 0x100deb5f4 */
    *(uint8_t *)(0x101dc2770 + 0x14) = 0x73;  /* 0x100deb600 */
    *(uint8_t *)(0x101dc2770 + 0x15) = 0x3e;  /* 0x100deb614 */
    *(uint8_t *)(0x101dc2770 + 0x16) = 0xd7 | (0x8 & ~ 0xd7);  /* 0x100deb630 */
    *(uint8_t *)(0x101dc2770 + 0x17) = 0x99 | (0x62 & ~ 0xfb);  /* 0x100deb648 */
    *(uint8_t *)(0x101dc2770 + 0x18) = 0x6c;  /* 0x100deb654 */
    *(uint8_t *)(0x101dc2770 + 0x19) = 0x61;  /* 0x100deb664 */
    *(uint8_t *)(0x101dc2770 + 0x1a) = 0xdb & (0x2c | ~ 0x4b);  /* 0x100deb680 */
    *(uint8_t *)(0x101dc2770 + 0x1b) = 0xc;  /* 0x100deb698 */
    *(uint8_t *)(0x101dc2770 + 0x1c) = 0x7d;  /* 0x100deb6b0 */
    *(uint8_t *)(0x101dc2770 + 0x1d) = 0x65;  /* 0x100deb6c8 */
    *(uint8_t *)(0x101dc2770 + 0x1e) = 0x30;  /* 0x100deb6d4 */
    *(uint8_t *)(0x101dc2770 + 0x1f) = 0x34;  /* 0x100deb6e0 */
    *(uint8_t *)(0x101dc2770 + 0x20) = 0x7c;  /* 0x100deb6f4 */
    *(uint8_t *)(0x101dc2770 + 0x21) = 0x6d;  /* 0x100deb70c */
    *(uint8_t *)(0x101dc2770 + 0x22) = 0xc2 | (0x3d & ~ 0xe2);  /* 0x100deb728 */
    *(uint8_t *)(0x101dc2770 + 0x23) = (0x71 & ~ 0xc3) | 0x82 ^ 0xdddddddd;  /* 0x100deb748 */
    *(uint8_t *)(0x101dc2770 + 0x24) = (0x51 & ~ 0x8f) | 0x8e ^ 0xa9;  /* 0x100deb764 */
    *(uint8_t *)(0x101dc2770 + 0x25) = 0xdd & (0x23 | ~ 0x4d);  /* 0x100deb77c */
    *(uint8_t *)(0x101dc2770 + 0x26) = 0x65;  /* 0x100deb78c */
    *(uint8_t *)(0x101dc2770 + 0x27) = 0x76;  /* 0x100deb7a0 */
    *(uint8_t *)(0x101dc2770 + 0x28) = 0xffffff5f;  /* 0x100deb7ac */
    *(uint8_t *)(0x101dc2770 + 0x29) = 0x69;  /* 0x100deb7b8 */
    *(uint8_t *)(0x101dc2770 + 0x2a) = (0x8 & ~ 0x6c) | 0x64;  /* 0x100deb7cc */
    *(uint8_t *)(0x101dc2770 + 0x2b) = (0x68 & ~ 0x81) | 0x81 ^ 0xd4;  /* 0x100deb7f0 */
    *(uint8_t *)(0x101dc2770 + 0x2c) = 0x30;  /* 0x100deb800 */
    *(uint8_t *)(0x101dc2770 + 0x2d) = 0x22222278;  /* 0x100deb80c */
    *(uint8_t *)(0x101dc2770 + 0x2e) = 0x25;  /* 0x100deb81c */
    *(uint8_t *)(0x101dc2770 + 0x2f) = 0xffffff30;  /* 0x100deb828 */
    *(uint8_t *)(0x101dc2770 + 0x30) = 0x38;  /* 0x100deb834 */
    *(uint8_t *)(0x101dc2770 + 0x31) = (0x5c & ~ 0xb1) | 0xa1 ^ 0xb5;  /* 0x100deb854 */
    *(uint8_t *)(0x101dc2770 + 0x32) = 0xffffff29;  /* 0x100deb860 */
    *(uint8_t *)(0x101dc2770 + 0x33) = (0x2a & ~ 0xa) | 0x0;  /* 0x100deb878 */
    *(uint8_t *)(0x101dc2770 + 0x34) = (0x7c & ~ 0x51) | 0x1;  /* 0x100deb890 */
    *(uint8_t *)(0x101dc2770 + 0x35) = (0x95 & ~ 0xab) | 0x2a;  /* 0x100deb8a8 */
    *(uint8_t *)(0x101dc2770 + 0x36) = 0x44444420;  /* 0x100deb8b4 */
    *(uint8_t *)(0x101dc2770 + 0x37) = (0x21 & ~ 0xba) | 0x9a ^ 0xfffffffd;  /* 0x100deb8d4 */
    *(uint8_t *)(0x101dc2770 + 0x38) = 0xffffff69;  /* 0x100deb8e0 */
    *(uint8_t *)(0x101dc2770 + 0x39) = 0x7c;  /* 0x100deb8f4 */
    *(uint8_t *)(0x101dc2770 + 0x3a) = 0x8 | (0xd3 & ~ 0x58);  /* 0x100deb90c */
    *(uint8_t *)(0x101dc2770 + 0x3b) = 0x98 | (0x63 & ~ 0xf9);  /* 0x100deb924 */
    *(uint8_t *)(0x101dc2770 + 0x3c) = 0x72;  /* 0x100deb934 */
    *(uint8_t *)(0x101dc2770 + 0x3d) = 0x65;  /* 0x100deb944 */
    *(uint8_t *)(0x101dc2770 + 0x3e) = 0x64;  /* 0x100deb950 */
    *(uint8_t *)(0x101dc2770 + 0x3f) = (0xc2 & ~ 0xd4) | 0x14 ^ 0x36;  /* 0x100deb968 */
    *(uint8_t *)(0x101dc2770 + 0x40) = (0x75 & ~ 0x14) | 0x0;  /* 0x100deb984 */
    *(uint8_t *)(0x101dc2770 + 0x41) = 0x73;  /* 0x100deb998 */
    *(uint8_t *)(0x101dc2770 + 0x42) = 0x20;  /* 0x100deb9a4 */
    *(uint8_t *)(0x101dc2770 + 0x43) = 0xffffffbc;  /* 0x100deb9c0 */
    *(uint8_t *)(0x101dc2770 + 0x44) = (0x49 | ~ 0xd9) & 0xff;  /* 0x100deb9dc */
    *(uint8_t *)(0x101dc2770 + 0x45) = 0x7f;  /* 0x100deb9f0 */
    *(uint8_t *)(0x101dc2770 + 0x46) = 0x65;  /* 0x100deba00 */
    *(uint8_t *)(0x101dc2770 + 0x47) = (0xe6 & ~ 0x88) | 0x8;  /* 0x100deba14 */
    *(uint8_t *)(0x101dc2770 + 0x48) = 0x76;  /* 0x100deba28 */
    *(uint8_t *)(0x101dc2770 + 0x49) = 0xffffff69;  /* 0x100deba34 */
    *(uint8_t *)(0x101dc2770 + 0x4a) = 0x61;  /* 0x100deba44 */
    *(uint8_t *)(0x101dc2770 + 0x4b) = 0x7e;  /* 0x100deba5c */
    *(uint8_t *)(0x101dc2770 + 0x4c) = 0x75;  /* 0x100deba70 */
    *(uint8_t *)(0x101dc2770 + 0x4d) = 0xbf & (0x48 | ~ 0x2b);  /* 0x100deba90 */
    *(uint8_t *)(0x101dc2770 + 0x4e) = 0xe8;  /* 0x100debaa8 */
    *(uint8_t *)(0x101dc2770 + 0x4f) = 0x80;  /* 0x100debac0 */
    *(uint8_t *)(0x101dc2770 + 0x50) = 0x72;  /* 0x100debad0 */
    *(uint8_t *)(0x101dc2770 + 0x51) = 0x20;  /* 0x100debadc */
    *(uint8_t *)(0x101dc2770 + 0x52) = (0x26 & ~ 0x4f) | 0x49;  /* 0x100debaf4 */
    *(uint8_t *)(0x101dc2770 + 0x53) = 0x6e;  /* 0x100debb00 */
    *(uint8_t *)(0x101dc2770 + 0x54) = 0xffffff70;  /* 0x100debb0c */
    *(uint8_t *)(0x101dc2770 + 0x55) = 0x75;  /* 0x100debb1c */
    *(uint8_t *)(0x101dc2770 + 0x56) = 0x74;  /* 0x100debb2c */
    *(uint8_t *)(0x101dc2770 + 0x57) = (0x8c & ~ 0x86) | 0x2;  /* 0x100debb48 */
    /* 0x100debb54: bfxil w9, w8, #0, #1 */
    *(uint8_t *)(0x101dc2770 + 0x58) = (0xfe & ~ 0xe9) ^ 0x17;  /* 0x100debb60 */
    *(uint64_t *)(0x1020819a8) = 0x1;  /* 0x100debb70 */
    *(uint64_t *)(frame + 0x3ac) = ((a2 + 0x1) == 0x2 ? 1 : 0);  /* 0x100debb7c */
    if (((a2 + 0x1) == 0x2 ) goto L_100debb94;  /* 0x100debb90 */
    goto L_100dea5d8;  /* 0x100debb90 */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x100debba8 */
    goto L_100debbbc;  /* dispatch[0] */  /* 0x100debbb8 */
    /* 0x100debbd0: ccmn w8, #1, #4, eq */
    *(uint64_t *)(frame + 0x36c) = ((a1 | 0xd000) != 0x1000 ? 1 : 0);  /* 0x100debbd8 */
    if (((a1 | 0xd000) != 0x1000 ) goto L_100dec2ec;  /* 0x100debbe8 */
    goto L_100debbec;  /* 0x100debbe8 */
    *(uint64_t *)(frame + 0x35c) = ((a1 | 0xd000) ^ (-38913) & (a1 | 0xd000) == 0x8 ? 1 : 0);  /* 0x100debc00 */
    if (((a1 | 0xd000) ^ (-38913) & (a1 | 0xd000) == 0x8 ) goto L_100dec2f0;  /* 0x100debc10 */
    goto L_100debc14;  /* 0x100debc10 */
    uint64_t t_bc14 = sub_100de3018(t_a618, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debc14 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint32_t *)(0x2c + 0x1df8)) == t_bc14 ? 1 : 0);  /* 0x100debc28 */
    if (((*(uint32_t *)(0x2c + 0x1df8)) == t_bc14 ) goto L_100debc58;  /* 0x100debc38 */
    goto L_100debc3c;  /* 0x100debc38 */
    *(uint64_t *)(frame + 0x32c) = ((a1 | 0xd000) == 0x10000 ? 1 : 0);  /* 0x100debc44 */
    if (((a1 | 0xd000) == 0x10000 ) goto L_100debc9c;  /* 0x100debc54 */
    goto L_100debc78;  /* 0x100debc54 */
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100debc58 */
L_100debc5c:;
    *(uint64_t *)(frame + 0x32c) = ((a1 | 0xd000) == 0x10000 ? 1 : 0);  /* 0x100debc64 */
    if (((a1 | 0xd000) == 0x10000 ) goto L_100debc9c;  /* 0x100debc74 */
    goto L_100debc78;  /* 0x100debc74 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint64_t *)(0x2c + 0x1fb8)) == 0x0 ? 1 : 0);  /* 0x100debc88 */
    if (((*(uint64_t *)(0x2c + 0x1fb8)) == 0x0 ) goto L_100dec2a4;  /* 0x100debc98 */
    goto L_100debc9c;  /* 0x100debc98 */
    *(uint64_t *)(frame + 0x30c) = ((a1 | 0xd000) + (a1 | 0xd000) | 0x2000 == 0x1 ? 1 : 0);  /* 0x100debcb0 */
    if (((a1 | 0xd000) + (a1 | 0xd000) | 0x2000 == 0x1 ) goto L_100debd10;  /* 0x100debcc0 */
    goto L_100debcc4;  /* 0x100debcc0 */
    *(uint64_t *)(frame + 0x2fc) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100debcd0 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec2a4;  /* 0x100debce4 */
    goto L_100debce8;  /* 0x100debce4 */
    uint64_t t_bcec = sub_100da1a94(t_bc14, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debcec */
    *(uint64_t *)(frame + 0x8) = a1 | 0xd000;  /* 0x100debcf4 */
    *(uint64_t *)(frame + 0x10) = 0x51;  /* 0x100debcf4 */
    *(uint64_t *)(frame + 0x0) = t_bcec;  /* 0x100debcf8 */
    uint64_t t_bd04 = sub_100d7ccb8(0x101dc2820, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debd04 */
    goto L_100dec2a4;  /* 0x100debd0c */
L_100debd10:;
    /* 0x100debd18: ccmp w8, w24, #4, ne */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint32_t *)(0x2c + 0x14d4)) == 0x0 ? 1 : 0);  /* 0x100debd20 */
    if (((*(uint32_t *)(0x2c + 0x14d4)) == 0x0 ) goto L_100debeec;  /* 0x100debd30 */
    goto L_100debd34;  /* 0x100debd30 */
    *(uint64_t *)(frame + 0x2cc) = ((a1 | 0xd000) == 0x400 ? 1 : 0);  /* 0x100debd40 */
    if (((a1 | 0xd000) == 0x400 ) goto L_100debd54;  /* 0x100debd50 */
    goto L_100dec2a4;  /* 0x100debd50 */
    *(uint64_t *)(frame + 0x2bc) = *(uint8_t *)(0x2c + 0xb2);  /* 0x100debd58 */
    goto *(dispatch_101df76a8[*(uint8_t *)(0x2c + 0xb2)]);  /* table 101df76a8, 64 entries; first: 0x100debd88, 0x100debd6c, 0x100debd88, 0x100debe00, 0x100debe24, 0x100dec2a4 ... */  /* 0x100debd68 */
    uint64_t t_bd70 = sub_100dec2fc(t_bc14, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debd70 */
    *(uint64_t *)(frame + 0x2ac) = t_bd70;  /* 0x100debd74 */
    goto *(dispatch_101df76b8[t_bd70]);  /* table 101df76b8, 64 entries; first: 0x100debd88, 0x100debe00, 0x100debe24, 0x100dec2a4, 0x100debeec, 0x100debda4 ... */  /* 0x100debd84 */
    *(uint64_t *)(frame + 0x27c) = ((a1 | 0xd000) == 0x8000 ? 1 : 0);  /* 0x100debd90 */
    if (((a1 | 0xd000) == 0x8000 ) goto L_100debda4;  /* 0x100debda0 */
    goto L_100debeec;  /* 0x100debda0 */
    *(uint64_t *)(frame + 0x26c) = *(uint8_t *)(0x2c + 0x1df4);  /* 0x100debdac */
    goto *(dispatch_101df76e8[*(uint8_t *)(0x2c + 0x1df4)]);  /* table 101df76e8, 64 entries; first: 0x100debeec, 0x100debdc0, 0x100debddc, 0x100debe4c, 0x100debe70, 0x100debeac ... */  /* 0x100debdbc */
    *(uint64_t *)(frame + 0x25c) = ((a1 | 0xd000) == 0x8000 ? 1 : 0);  /* 0x100debdc8 */
    if (((a1 | 0xd000) == 0x8000 ) goto L_100debe4c;  /* 0x100debdd8 */
    goto L_100debddc;  /* 0x100debdd8 */
    *(uint64_t *)(frame + 0x1ec) = ((t_bc14 ands 0xffff0fff) - 0x278 < 0x78 ? 1 : 0);  /* 0x100debdec */
    if (((t_bc14 ands 0xffff0fff) - 0x278 < 0x78 ) goto L_100debeec;  /* 0x100debdfc */
    goto L_100dec2a4;  /* 0x100debdfc */
    *(uint64_t *)(frame + 0x29c) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100debe10 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec2a4;  /* 0x100debe20 */
    goto L_100debe24;  /* 0x100debe20 */
    uint64_t t_be28 = sub_100da1a94(t_bc14, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debe28 */
    *(uint64_t *)(frame + 0x8) = a1 | 0xd000;  /* 0x100debe30 */
    *(uint64_t *)(frame + 0x10) = 0x51;  /* 0x100debe30 */
    *(uint64_t *)(frame + 0x0) = t_be28;  /* 0x100debe34 */
    uint64_t t_be40 = sub_100d7ccb8(0x101dc2770, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debe40 */
    goto L_100dec2a4;  /* 0x100debe48 */
L_100debe4c:;
    *(uint64_t *)(frame + 0x23c) = ((t_bc14 - 0x1) >> 0xc < 0x3 ? 1 : 0);  /* 0x100debe5c */
    if (((t_bc14 - 0x1) >> 0xc < 0x3 ) goto L_100debeac;  /* 0x100debe6c */
    goto L_100debe70;  /* 0x100debe6c */
    *(uint64_t *)(frame + 0x22c) = ((t_bc14 - 0x1) >> 0xc < 0x7 ? 1 : 0);  /* 0x100debe78 */
    if (((t_bc14 - 0x1) >> 0xc < 0x7 ) goto L_100debecc;  /* 0x100debe88 */
    goto L_100debe8c;  /* 0x100debe88 */
    *(uint64_t *)(frame + 0x21c) = ((t_bc14 - 0x1) >> 0xc == 0x7 ? 1 : 0);  /* 0x100debe94 */
    if (((t_bc14 - 0x1) >> 0xc == 0x7 ) goto L_100debeec;  /* 0x100debea8 */
    goto L_100debddc;  /* 0x100debea8 */
    *(uint64_t *)(frame + 0x1fc) = (t_bc14 < 0x2 ? 1 : 0);  /* 0x100debeb4 */
    if ((t_bc14 < 0x2 ) goto L_100debeec;  /* 0x100debec8 */
    goto L_100debddc;  /* 0x100debec8 */
    *(uint64_t *)(frame + 0x20c) = (t_bc14 == 0x3 ? 1 : 0);  /* 0x100debed4 */
    if ((t_bc14 == 0x3 ) goto L_100debeec;  /* 0x100debee8 */
    goto L_100debddc;  /* 0x100debee8 */
    *(uint64_t *)(frame + 0x1dc) = ((a1 | 0xd000) | 0x20000 == (a1 | 0xd000) ^ 0xfffdffff ? 1 : 0);  /* 0x100debefc */
    if (((a1 | 0xd000) | 0x20000 == (a1 | 0xd000) ^ 0xfffdffff ) goto L_100dec06c;  /* 0x100debf0c */
    goto L_100debf10;  /* 0x100debf0c */
    *(uint64_t *)(frame + 0x1bc) = ((a1 | 0xd000) ^ 0xfffff7ff == (a1 | 0xd000) ? 1 : 0);  /* 0x100debf2c */
    if (((a1 | 0xd000) ^ 0xfffff7ff == (a1 | 0xd000) ) goto L_100dec098;  /* 0x100debf3c */
    goto L_100debf40;  /* 0x100debf3c */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x51 ? 1 : 0);  /* 0x100debf4c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x51 ) goto L_100dec198;  /* 0x100debf60 */
    goto L_100debf64;  /* 0x100debf60 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x2c + 0x1460)) + 0x3c0)) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100debf70 */
    uint64_t v10_bf78 = dispatch_table_101df7798[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x2c + 0x1460)) + 0x3c0)) + 0x10)) == 0x0 ? 1 : 0)];  /* 0x100debf78 */
    goto *(v10_bf78);  /* unresolved indirect jump */  /* 0x100debf80 */
    *(uint64_t *)(frame + 0x18c) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fd8)) > 0x0 ? 1 : 0);  /* 0x100debf94 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fd8)) > 0x0 ) goto L_100debfa8;  /* 0x100debfa4 */
    goto L_100dec198;  /* 0x100debfa4 */
    uint64_t v12_bfbc = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe0)) + 0x0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x2c + 0x1460)) + 0x3c0)) + 0x10)) ? 1 : 0);  /* 0x100debfbc */
    *(uint64_t *)(frame + 0x16c) = v12_bfbc;  /* 0x100debfc0 */
    goto *(dispatch_101df77b8[v12_bfbc]);  /* table 101df77b8, 64 entries; first: 0x100debfd4, 0x100dec01c, 0x100dec038, 0x100dec2c4, 0x100debff8, 0x100dec198 ... */  /* 0x100debfd0 */
    *(uint64_t *)(frame + 0x12c) = (0x1 == (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fd8)) ? 1 : 0);  /* 0x100debfe4 */
    if ((0x1 == (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fd8)) ) goto L_100dec198;  /* 0x100debff4 */
    goto L_100debff8;  /* 0x100debff4 */
    uint64_t v12_c004 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe0)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x2c + 0x1460)) + 0x3c0)) + 0x10)) ? 1 : 0);  /* 0x100dec004 */
    *(uint64_t *)(frame + 0x16c) = v12_c004;  /* 0x100dec008 */
    goto *(dispatch_101df77b8[v12_c004]);  /* table 101df77b8, 64 entries; first: 0x100debfd4, 0x100dec01c, 0x100dec038, 0x100dec2c4, 0x100debff8, 0x100dec198 ... */  /* 0x100dec018 */
    *(uint64_t *)(frame + 0x15c) = ((a1 | 0xd000) == 0x8000 ? 1 : 0);  /* 0x100dec024 */
    if (((a1 | 0xd000) == 0x8000 ) goto L_100dec2c4;  /* 0x100dec034 */
    goto L_100dec038;  /* 0x100dec034 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100dec058 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec0ec;  /* 0x100dec068 */
    goto L_100dec1b8;  /* 0x100dec068 */
    *(uint64_t *)(frame + 0x1bc) = ((a1 | 0xd000) ^ 0xfffff7ff == (a1 | 0xd000) ? 1 : 0);  /* 0x100dec084 */
    if (((a1 | 0xd000) ^ 0xfffff7ff == (a1 | 0xd000) ) goto L_100dec098;  /* 0x100dec094 */
    goto L_100debf40;  /* 0x100dec094 */
    *(uint64_t *)(frame + 0x11c) = ((a1 | 0xd000) | 0xfffffbff == 0x1 ? 1 : 0);  /* 0x100dec0a8 */
    if (((a1 | 0xd000) | 0xfffffbff == 0x1 ) goto L_100dec10c;  /* 0x100dec0b8 */
    goto L_100dec0bc;  /* 0x100dec0b8 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100dec0d8 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec0ec;  /* 0x100dec0e8 */
    goto L_100dec1b8;  /* 0x100dec0e8 */
    *(uint64_t *)(frame + 0x9c) = (((*(uint32_t *)((*(uint64_t *)(0x256 + 0x6a0)) + 0x14d4)) == 0x51 ? 0x12c : 0) == 0x0 ? 1 : 0);  /* 0x100dec0f8 */
    uint64_t v8_c100 = dispatch_table_101df7838[(((*(uint32_t *)((*(uint64_t *)(0x256 + 0x6a0)) + 0x14d4)) == 0x51 ? 0x12c : 0) == 0x0 ? 1 : 0)];  /* 0x100dec100 */
    goto *(v8_c100);  /* unresolved indirect jump */  /* 0x100dec108 */
    *(uint64_t *)(frame + 0xfc) = ((a1 | 0xd000) == 0x1000 ? 1 : 0);  /* 0x100dec114 */
    if (((a1 | 0xd000) == 0x1000 ) goto L_100dec2f8;  /* 0x100dec124 */
    goto L_100dec128;  /* 0x100dec124 */
    *(uint64_t *)(frame + 0xec) = ((a1 | 0xd000) == 0x8000 ? 1 : 0);  /* 0x100dec130 */
    if (((a1 | 0xd000) == 0x8000 ) goto L_100dec148;  /* 0x100dec144 */
    goto L_100dec198;  /* 0x100dec144 */
    *(uint64_t *)(frame + 0xdc) = 0x0;  /* 0x100dec154 */
    goto L_100dec16c;  /* dispatch[0] */  /* 0x100dec168 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100dec184 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec0ec;  /* 0x100dec194 */
    goto L_100dec1b8;  /* 0x100dec194 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100dec1a4 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec0ec;  /* 0x100dec1b4 */
    goto L_100dec1b8;  /* 0x100dec1b4 */
    uint64_t t_c1bc = sub_100da1a94(t_bc14, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec1bc */
    *(uint64_t *)(frame + 0x0) = t_c1bc;  /* 0x100dec1c4 */
    *(uint64_t *)(frame + 0x8) = a1 | 0xd000;  /* 0x100dec1c4 */
    uint64_t t_c1d0 = sub_100d7ccb8(0x101dc28c0, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec1d0 */
    *(uint64_t *)(frame + 0x9c) = ((0xc8 csinc 0) == 0x0 ? 1 : 0);  /* 0x100dec1e0 */
    if (((0xc8 csinc 0) == 0x0 ) goto L_100dec2a4;  /* 0x100dec1f0 */
    goto L_100dec1f4;  /* 0x100dec1f0 */
    uint64_t t_c1f8 = sub_100de9d54(t_bc14, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec1f8 */
    *(uint64_t *)(frame + 0x8c) = ((0xc8 csinc 0) > (*(uint16_t *)(t_c1f8 + 0x6)) ? 1 : 0);  /* 0x100dec20c */
    if (((0xc8 csinc 0) > (*(uint16_t *)(t_c1f8 + 0x6)) ) goto L_100dec240;  /* 0x100dec21c */
    goto L_100dec220;  /* 0x100dec21c */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(t_c1f8 + 0x8)) == 0x51 ? 1 : 0);  /* 0x100dec22c */
    if (((*(uint32_t *)(t_c1f8 + 0x8)) == 0x51 ) goto L_100dec268;  /* 0x100dec23c */
    goto L_100dec29c;  /* 0x100dec23c */
    *(uint64_t *)(t_c1f8 + 0xc) = 0x51;  /* 0x100dec240 */
    *(uint16_t *)(t_c1f8 + 0x6) = 0xc8 csinc 0;  /* 0x100dec244 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(t_c1f8 + 0x8)) == 0x51 ? 1 : 0);  /* 0x100dec254 */
    if (((*(uint32_t *)(t_c1f8 + 0x8)) == 0x51 ) goto L_100dec268;  /* 0x100dec264 */
    goto L_100dec29c;  /* 0x100dec264 */
    *(uint64_t *)(frame + 0x5c) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100dec274 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec29c;  /* 0x100dec288 */
    goto L_100dec28c;  /* 0x100dec288 */
    uint64_t t_c294 = sub_100d7ccb8(0x101dc2930, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec294 */
L_100dec2a4:;
    return ((*(uint32_t *)(t_c1f8 + 0x8)) == 0x51 ? 1 : 0);  /* 0x100dec2c0 */
    *(uint64_t *)(frame + 0x49c) = ((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ? 1 : 0);  /* 0x100dec2d8 */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200 ) goto L_100dec0ec;  /* 0x100dec2e8 */
    goto L_100dec1b8;  /* 0x100dec2e8 */
    uint64_t t_c2ec = sub_10189aa00(((*(uint32_t *)(t_c1f8 + 0x8)) == 0x51 ? 1 : 0), 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2ec */
    uint64_t t_c2f0 = sub_10189a160(t_c2ec, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2f0 */
    uint64_t t_c2f4 = sub_10189970c(t_c2f0, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2f4 */
    uint64_t t_c2f8 = sub_101899e6c(t_c2f4, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2f8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101df7878;  /* 0x100dec308 */
    *(uint64_t *)(frame + 0x3d4) = ((t_c2f8 & 0x5000) == 0x1 ? 1 : 0);  /* 0x100dec328 */
    *(uint64_t *)(frame + 0x3c8) = 0x101df7888;  /* 0x100dec334 */
    *(uint64_t *)(frame + 0x3b8) = 0x101df7898;  /* 0x100dec340 */
    *(uint64_t *)(frame + 0x3a8) = 0x101dd9c30;  /* 0x100dec34c */
    *(uint64_t *)(frame + 0x3a4) = 0x1457;  /* 0x100dec354 */
    if (((t_c2f8 & 0x5000) == 0x1 ) goto L_100dec3c0;  /* 0x100dec35c */
    goto L_100dec360;  /* 0x100dec35c */
    uint64_t v9_c374 = (t_c2f8 ubfx 0xc) | (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x59)) & (t_c2f8 ubfx 0xc) ^ (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x59)) ^ 0x1;  /* 0x100dec374 */
    *(uint64_t *)(frame + 0x3c4) = v9_c374 & 0x1;  /* 0x100dec37c */
    goto *(dispatch_101df7888[v9_c374 & 0x1]);  /* table 101df7888, 64 entries; first: 0x100dec394, 0x100dec3c0, 0x100dec3b0, 0x100dec3c0, 0x100dec41c, 0x100dec42c ... */  /* 0x100dec390 */
    *(uint64_t *)(frame + 0x3b4) = ((t_c2f8 & 0x5000) == 0x1 ? 1 : 0);  /* 0x100dec39c */
    if (((t_c2f8 & 0x5000) == 0x1 ) goto L_100dec3c0;  /* 0x100dec3ac */
    goto L_100dec3b0;  /* 0x100dec3ac */
    goto L_100e41adc;  /* 0x100dec3bc */
L_100dec3c0:;
    return 0x0;  /* 0x100dec3c8 */
}

// ---- 0x100dec3cc..0x100dec45c (36 insns) ----
uint64_t sub_100dec3cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c430;
    uint64_t t_c434;
L_100dec3cc:;
    *(uint64_t *)(frame + 0x14) = 0x101df78a8;  /* 0x100dec3e8 */
    *(uint64_t *)(frame + 0x10) = ((a1 - 0x1) < 0x2 ? 1 : 0);  /* 0x100dec3fc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dec408 */
    *(uint64_t *)(frame + 0x0) = 0x1459;  /* 0x100dec410 */
    if (((a1 - 0x1) < 0x2 ) goto L_100dec42c;  /* 0x100dec418 */
    goto L_100dec41c;  /* 0x100dec418 */
    goto L_100dec430;  /* 0x100dec428 */
L_100dec42c:;
L_100dec430:;
    uint64_t t_c430 = sub_100de3018(a0, a1, a2, a3, a4, a5);  /* 0x100dec430 */
    uint64_t t_c434 = sub_100de9d54(t_c430, a1, a2, a3, a4, a5);  /* 0x100dec434 */
    return ((*(uint32_t *)(t_c434 + 0x8)) == a1 ? 1 : 0);  /* 0x100dec450 */
}

// ---- 0x100dec45c..0x100dec4fc (40 insns) ----
uint64_t sub_100dec45c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c490;
L_100dec45c:;
    *(uint64_t *)(frame + 0x14) = 0x101df78b8;  /* 0x100dec480 */
    uint64_t t_c490 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100dec490 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(t_c490);  /* 0x100dec4a0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dec4ac */
    *(uint64_t *)(frame + 0x0) = 0x145b;  /* 0x100dec4b4 */
    goto *(dispatch_101df78b8[*(uint8_t *)(t_c490)]);  /* table 101df78b8, 64 entries; first: 0x100dec4c0, 0x100dec4d4, 0x100dec63c, 0x100dec664, 0x100dec768, 0x100dec808 ... */  /* 0x100dec4bc */
    return 0x0;  /* 0x100dec4d0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dec4f8;  /* 0x100dec4f0 */
L_100dec4f4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dec4f4 */
L_100dec4f8:;
}

// ---- 0x100dec4fc..0x100dec9d8 (311 insns) ----
uint64_t sub_100dec4fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_c9cc;
L_100dec4fc:;
    *(uint64_t *)(frame + 0x144) = 0x101df78c8;  /* 0x100dec51c */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(0x1020819ac)) == 0x0 ? 1 : 0);  /* 0x100dec544 */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100dec548 */
    *(uint64_t *)(frame + 0x130) = 0x145d;  /* 0x100dec550 */
    *(uint64_t *)(frame + 0x124) = 0x101df78d8;  /* 0x100dec55c */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100dec560 */
    *(uint64_t *)(frame + 0x110) = 0x145f;  /* 0x100dec568 */
    *(uint64_t *)(frame + 0x104) = 0x101df78e8;  /* 0x100dec574 */
    *(uint64_t *)(frame + 0xf4) = 0x101df78f8;  /* 0x100dec580 */
    *(uint64_t *)(frame + 0xe4) = 0x101df7908;  /* 0x100dec58c */
    *(uint64_t *)(frame + 0xd4) = 0x101df7918;  /* 0x100dec598 */
    *(uint64_t *)(frame + 0xc4) = 0x101df7928;  /* 0x100dec5a4 */
    *(uint64_t *)(frame + 0xb4) = 0x101df7938;  /* 0x100dec5b0 */
    *(uint64_t *)(frame + 0xa4) = 0x101df7948;  /* 0x100dec5bc */
    *(uint64_t *)(frame + 0x94) = 0x101df7958;  /* 0x100dec5c8 */
    *(uint64_t *)(frame + 0x84) = 0x101df7968;  /* 0x100dec5d4 */
    *(uint64_t *)(frame + 0x74) = 0x101df7978;  /* 0x100dec5e0 */
    *(uint64_t *)(frame + 0x64) = 0x101df7988;  /* 0x100dec5ec */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100dec5f0 */
    *(uint64_t *)(frame + 0x50) = 0x146c;  /* 0x100dec5f8 */
    *(uint64_t *)(frame + 0x44) = 0x101df7998;  /* 0x100dec604 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100dec608 */
    *(uint64_t *)(frame + 0x30) = 0x1471;  /* 0x100dec610 */
    *(uint64_t *)(frame + 0x24) = 0x101df79a8;  /* 0x100dec61c */
    *(uint64_t *)(frame + 0x14) = 0x101df79b8;  /* 0x100dec628 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dec62c */
    *(uint64_t *)(frame + 0x0) = 0x1471;  /* 0x100dec630 */
    if (((*(uint32_t *)(0x1020819ac)) == 0x0 ) goto L_100dec664;  /* 0x100dec638 */
    goto L_100dec63c;  /* 0x100dec638 */
    *(uint64_t *)(0x1020819ac) = 0x1;  /* 0x100dec640 */
    *(uint64_t *)(frame + 0x120) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100dec650 */
    if (((a0 - 0x200) < 0x9b ) goto L_100dec808;  /* 0x100dec660 */
    goto L_100dec768;  /* 0x100dec660 */
    *(uint64_t *)(0x101dc2970) = (0x2e1238cd & ~ 0x2e12385a) | (0x2e12385a & ~ 0x2e1238cd);  /* 0x100dec6a8 */
    *(uint64_t *)(0x101dc2970 + 0x8) = (0x101df79b8 & ~ 0x371d7595) | ~ (0x101df79b8 | ~ 0x371d7595);  /* 0x100dec6a8 */
    *(uint64_t *)(0x101dc2970 + 0x8) = 0xd9a59f;  /* 0x100dec6d0 */
    *(uint64_t *)(0x101dc2970 + 0x10) = 0xc8155a1c;  /* 0x100dec6d0 */
    *(uint64_t *)(0x101dc2970 + 0x10) = (0xc7f50d8a & ~ 0x8271b639) | (0x8271b639 & ~ 0xc7f50d8a) ^ 0x4584bb24;  /* 0x100dec70c */
    *(uint64_t *)(0x101dc2970 + 0x18) = 0x3f3df595;  /* 0x100dec70c */
    *(uint64_t *)(0x101dc2970 + 0x18) = 0x97;  /* 0x100dec73c */
    *(uint64_t *)(0x101dc2970 + 0x20) = (0x34182a58 | ~ 0x101dc2950) & 0x1cbfffdf7;  /* 0x100dec73c */
    *(uint64_t *)(dispatch_table_101df78d8[((a0 - 0x200) < 0x9b ? 1 : 0)]) = 0x1;  /* 0x100dec744 */
    *(uint64_t *)(frame + 0x120) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100dec754 */
    if (((a0 - 0x200) < 0x9b ) goto L_100dec808;  /* 0x100dec764 */
    goto L_100dec768;  /* 0x100dec764 */
    /* 0x100dec76c: ror w8, w8, #0xc */
    *(uint64_t *)(frame + 0x100) = ((a0 - 0x1) < 0x3 ? 1 : 0);  /* 0x100dec778 */
    if (((a0 - 0x1) < 0x3 ) goto L_100dec7c8;  /* 0x100dec788 */
    goto L_100dec78c;  /* 0x100dec788 */
    *(uint64_t *)(frame + 0xf0) = ((a0 - 0x1) < 0x7 ? 1 : 0);  /* 0x100dec794 */
    if (((a0 - 0x1) < 0x7 ) goto L_100dec7e8;  /* 0x100dec7a4 */
    goto L_100dec7a8;  /* 0x100dec7a4 */
    *(uint64_t *)(frame + 0xe0) = ((a0 - 0x1) == 0x7 ? 1 : 0);  /* 0x100dec7b0 */
    if (((a0 - 0x1) == 0x7 ) goto L_100dec808;  /* 0x100dec7c4 */
    goto L_100dec9b8;  /* 0x100dec7c4 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100dec7d0 */
    goto L_100dec808;  /* dispatch[1] */  /* 0x100dec7e4 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100dec7f0 */
    goto L_100dec9b8;  /* dispatch[0] */  /* 0x100dec804 */
    *(uint64_t *)(frame + 0xb0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4);  /* 0x100dec818 */
    goto *(dispatch_101df7938[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df4)]);  /* table 101df7938, 64 entries; first: 0x100dec860, 0x100dec82c, 0x100dec860, 0x100dec9b8, 0x100dec87c, 0x100dec91c ... */  /* 0x100dec828 */
    /* 0x100dec838: ccmp w12, w1, #4, ne */
    /* 0x100dec840: ccmp w10, w12, #2, ne */
    *(uint64_t *)(frame + 0xa0) = (a1 > 0x0 ? 1 : 0) ^ 0x1;  /* 0x100dec84c */
    goto *(dispatch_101df7948[(a1 > 0x0 ? 1 : 0) ^ 0x1]);  /* table 101df7948, 64 entries; first: 0x100dec860, 0x100dec9b8, 0x100dec87c, 0x100dec91c, 0x100dec9cc, 0x100dec8b0 ... */  /* 0x100dec85c */
    *(uint64_t *)(frame + 0x90) = (a0 == 0xf000 ? 1 : 0);  /* 0x100dec868 */
    if ((a0 == 0xf000 ) goto L_100dec91c;  /* 0x100dec878 */
    goto L_100dec87c;  /* 0x100dec878 */
    /* 0x100dec890: ror w8, w8, #0xc */
    *(uint64_t *)(frame + 0x80) = ((a0 - 0x7bd40632) - 0x1 + 0x7bd40632 < 0x8 ? 1 : 0);  /* 0x100dec89c */
    if (((a0 - 0x7bd40632) - 0x1 + 0x7bd40632 < 0x8 ) goto L_100dec8b0;  /* 0x100dec8ac */
    goto L_100dec9cc;  /* 0x100dec8ac */
    *(uint64_t *)(frame + 0x60) = (0x8b >> (a0 - 0x7bd40632) - 0x1 + 0x7bd40632) & 0x1;  /* 0x100dec8bc */
    goto *(dispatch_101df7988[(0x8b >> (a0 - 0x7bd40632) - 0x1 + 0x7bd40632) & 0x1]);  /* table 101df7988, 64 entries; first: 0x100dec9cc, 0x100dec8d4, 0x100dec964, 0x100dec90c, 0x100dec984, 0x100dec9b4 ... */  /* 0x100dec8d0 */
    /* 0x100dec8e4: umaddl x8, w8, w9, x11 */
    *(uint64_t *)(frame + 0x40) = (a1 == 0x0 ? 1 : 0);  /* 0x100dec8f8 */
    if ((a1 == 0x0 ) goto L_100dec90c;  /* 0x100dec908 */
    goto L_100dec964;  /* 0x100dec908 */
    goto L_100dec9b8;  /* 0x100dec918 */
L_100dec91c:;
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100dec924 */
    goto L_100dec9cc;  /* dispatch[0] */  /* 0x100dec934 */
    /* 0x100dec93c: umaddl x8, w10, w8, x11 */
    *(uint64_t *)(frame + 0x40) = (a1 == 0x0 ? 1 : 0);  /* 0x100dec950 */
    if ((a1 == 0x0 ) goto L_100dec90c;  /* 0x100dec960 */
    goto L_100dec964;  /* 0x100dec960 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x1560)) == a1 ? 1 : 0);  /* 0x100dec970 */
    if (((*(uint32_t *)(0x1560)) == a1 ) goto L_100dec9b4;  /* 0x100dec980 */
    goto L_100dec984;  /* 0x100dec980 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x1560)) != 0x1 ? 1 : 0) | (*(uint8_t *)(0x1560 + 0x8)) & 0x1;  /* 0x100dec99c */
    goto *(dispatch_101df79b8[((*(uint32_t *)(0x1560)) != 0x1 ? 1 : 0) | (*(uint8_t *)(0x1560 + 0x8)) & 0x1]);  /* table 101df79b8, 64 entries; first: 0x100dec9b4, 0x100dec9b8, 0x100dece10, 0x100decb44, 0x100decb64, 0x100dece10 ... */  /* 0x100dec9b0 */
L_100dec9b8:;
    return 0x1;  /* 0x100dec9c8 */
    uint64_t t_c9cc = sub_10189b708(0x1, a1, a2, a3, a4, a5);  /* 0x100dec9cc */
}

// ---- 0x100dec9d8..0x100dece68 (292 insns) ----
uint64_t sub_100dec9d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_ca20;
    uint64_t t_ccac;
    uint64_t t_ce64;
    uint64_t v10_cbd4;
    uint64_t v8_cc28;
    uint64_t v9_cb98;
    uint64_t v9_cbf0;
L_100dec9d8:;
    *(uint64_t *)(frame + 0x164) = 0x101df79c8;  /* 0x100deca10 */
    uint64_t t_ca20 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100deca20 */
    *(uint64_t *)(frame + 0x160) = *(uint8_t *)(t_ca20);  /* 0x100deca28 */
    *(uint64_t *)(frame + 0x154) = 0x101df79d8;  /* 0x100deca3c */
    *(uint64_t *)(frame + 0x144) = 0x101df79e8;  /* 0x100deca48 */
    *(uint64_t *)(frame + 0x134) = 0x101df79f8;  /* 0x100deca54 */
    *(uint64_t *)(frame + 0x120) = 0x1477;  /* 0x100deca64 */
    *(uint64_t *)(frame + 0x114) = 0x101df7a08;  /* 0x100deca70 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100deca7c */
    *(uint64_t *)(frame + 0x104) = 0x101df7a18;  /* 0x100deca80 */
    *(uint64_t *)(frame + 0xf4) = 0x101df7a28;  /* 0x100deca8c */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100deca90 */
    *(uint64_t *)(frame + 0xe0) = 0x147d;  /* 0x100deca98 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100deca9c */
    *(uint64_t *)(frame + 0xd0) = 0x147d;  /* 0x100decaa0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100decaa4 */
    *(uint64_t *)(frame + 0xc0) = 0x147d;  /* 0x100decaa8 */
    *(uint64_t *)(frame + 0xb4) = 0x101df7a38;  /* 0x100decab4 */
    *(uint64_t *)(frame + 0xa4) = 0x101df7a48;  /* 0x100decac0 */
    *(uint64_t *)(frame + 0x94) = 0x101df7a58;  /* 0x100decacc */
    *(uint64_t *)(frame + 0x84) = 0x101df7a68;  /* 0x100decad8 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100decadc */
    *(uint64_t *)(frame + 0x70) = 0x1482;  /* 0x100decae4 */
    *(uint64_t *)(frame + 0x64) = 0x101df7a78;  /* 0x100decaf0 */
    *(uint64_t *)(frame + 0x54) = 0x101df7a88;  /* 0x100decafc */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100decb00 */
    *(uint64_t *)(frame + 0x40) = 0x1485;  /* 0x100decb08 */
    *(uint64_t *)(frame + 0x34) = 0x101df7a98;  /* 0x100decb14 */
    *(uint64_t *)(frame + 0x24) = 0x101df7aa8;  /* 0x100decb20 */
    *(uint64_t *)(frame + 0x14) = 0x101df7ab8;  /* 0x100decb2c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100decb30 */
    *(uint64_t *)(frame + 0x0) = 0x1489;  /* 0x100decb38 */
    goto *(dispatch_101df79c8[*(uint8_t *)(t_ca20)]);  /* table 101df79c8, 64 entries; first: 0x100dece10, 0x100decb44, 0x100decb64, 0x100dece10, 0x100decb80, 0x100dece64 ... */  /* 0x100decb40 */
    /* 0x100decb48: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x150) = (mi ? 1 : 0);  /* 0x100decb50 */
    if ((mi ) goto L_100dece10;  /* 0x100decb60 */
    goto L_100decb64;  /* 0x100decb60 */
    *(uint64_t *)(frame + 0x140) = (a1 > (*(uint32_t *)(t_ca20 + 0x4)) ? 1 : 0);  /* 0x100decb6c */
    if ((a1 > (*(uint32_t *)(t_ca20 + 0x4)) ) goto L_100dece64;  /* 0x100decb7c */
    goto L_100decb80;  /* 0x100decb7c */
    /* 0x100decb88: fcmp s8, #0.0 */
    uint64_t v9_cb98 = (a1 == (*(uint32_t *)(t_ca20 + 0x4)) ? 1 : 0) | (a1 > (*(uint32_t *)(t_ca20 + 0x4)) ? 1 : 0) | a1 + (*(uint32_t *)(t_ca20 + 0x4));  /* 0x100decb98 */
    *(uint64_t *)(frame + 0x130) = v9_cb98 & (*(uint32_t *)(t_ca20 + 0x4));  /* 0x100decba0 */
    goto *(dispatch_101df79f8[v9_cb98 & (*(uint32_t *)(t_ca20 + 0x4))]);  /* table 101df79f8, 64 entries; first: 0x100decbb8, 0x100decdfc, 0x100decbe0, 0x100decc34, 0x100decc50, 0x100decbfc ... */  /* 0x100decbb4 */
    *(uint64_t *)(frame + 0x110) = ((a1 & (*(uint32_t *)(t_ca20 + 0x4))) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0);  /* 0x100decbcc */
    uint64_t v10_cbd4 = dispatch_table_101df7a08[((a1 & (*(uint32_t *)(t_ca20 + 0x4))) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0)];  /* 0x100decbd4 */
    goto *(v10_cbd4);  /* unresolved indirect jump */  /* 0x100decbdc */
    *(uint64_t *)(frame + 0x100) = ((a1 & (*(uint32_t *)(t_ca20 + 0x4))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0);  /* 0x100decbe8 */
    uint64_t v9_cbf0 = dispatch_table_101df7a18[((a1 & (*(uint32_t *)(t_ca20 + 0x4))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0)];  /* 0x100decbf0 */
    goto *(v9_cbf0);  /* unresolved indirect jump */  /* 0x100decbf8 */
    /* 0x100decc04: fmul s0, s0, s1 */
    /* 0x100decc14: fmul s1, s1, s2 */
    /* 0x100decc18: fcmp s8, s0 */
    *(uint64_t *)(frame + 0xb0) = ((a1 & (*(uint32_t *)(t_ca20 + 0x4))) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0);  /* 0x100decc20 */
    uint64_t v8_cc28 = dispatch_table_101df7a38[((a1 & (*(uint32_t *)(t_ca20 + 0x4))) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0)];  /* 0x100decc28 */
    goto *(v8_cc28);  /* unresolved indirect jump */  /* 0x100decc30 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100decc3c */
    goto L_100decc50;  /* dispatch[0] */  /* 0x100decc4c */
    /* 0x100decc54: fcmp s8, s0 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x100decc5c */
    goto L_100decca8;  /* dispatch[1] */  /* 0x100decc6c */
    /* 0x100decc78: fmul s0, s0, s1 */
    /* 0x100decc88: fmul s1, s1, s2 */
    /* 0x100decc8c: fcmp s8, s0 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x100decc94 */
    goto L_100decca8;  /* dispatch[1] */  /* 0x100decca4 */
    uint64_t t_ccac = sub_100de9c14(a0, a0, a2, a3, a4, a5);  /* 0x100deccac */
    *(uint64_t *)(frame + 0xa0) = (t_ccac <= 0x3f4ccccd ? 0 : (a1 > 0x3f4ccccd ? 1 : 0));  /* 0x100deccc4 */
    goto *(dispatch_101df7a48[(t_ccac <= 0x3f4ccccd ? 0 : (a1 > 0x3f4ccccd ? 1 : 0))]);  /* table 101df7a48, 64 entries; first: 0x100decdfc, 0x100deccd8, 0x100decd20, 0x100decd44, 0x100decd44, 0x100decd60 ... */  /* 0x100deccd4 */
    /* 0x100decce0: fcvt d1, s8 */
    /* 0x100decce4: fsub d0, d0, d1 */
    /* 0x100deccf0: fadd d0, d0, d1 */
    *(uint64_t *)(frame + 0x90) = ((a1 + (a1 | 0x80000000)) == 0x80000000 ? 1 : 0);  /* 0x100decd08 */
    if (((a1 + (a1 | 0x80000000)) == 0x80000000 ) goto L_100decd44;  /* 0x100decd1c */
    goto L_100decd20;  /* 0x100decd1c */
    /* 0x100decd24: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x80) = ((a1 + (a1 | 0x80000000)) > 0x80000000 ? 1 : 0);  /* 0x100decd2c */
    if (((a1 + (a1 | 0x80000000)) > 0x80000000 ) goto L_100decd60;  /* 0x100decd40 */
    goto L_100decd44;  /* 0x100decd40 */
    *(uint64_t *)(frame + 0x60) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)) ? 1 : 0);  /* 0x100decd4c */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)) ) goto L_100decda0;  /* 0x100decd5c */
    goto L_100decd80;  /* 0x100decd5c */
    *(uint64_t *)(frame + 0x60) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)) ? 1 : 0);  /* 0x100decd6c */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)) ) goto L_100decda0;  /* 0x100decd7c */
    goto L_100decd80;  /* 0x100decd7c */
    /* 0x100decd84: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x50) = (a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)) ? 1 : 0);  /* 0x100decd8c */
    if ((a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)) ) goto L_100decdbc;  /* 0x100decd9c */
    goto L_100decda0;  /* 0x100decd9c */
    *(uint64_t *)(frame + 0x30) = (a1 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)) ? 1 : 0);  /* 0x100decda8 */
    if ((a1 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)) ) goto L_100decdfc;  /* 0x100decdb8 */
    goto L_100decddc;  /* 0x100decdb8 */
    *(uint64_t *)(frame + 0x30) = (a1 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)) ? 1 : 0);  /* 0x100decdc8 */
    if ((a1 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)) ) goto L_100decdfc;  /* 0x100decdd8 */
    goto L_100decddc;  /* 0x100decdd8 */
    /* 0x100decde0: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x20) = (a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)) ? 1 : 0);  /* 0x100decde8 */
    if ((a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)) ) goto L_100dece10;  /* 0x100decdf8 */
    goto L_100decdfc;  /* 0x100decdf8 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530);  /* 0x100decdfc */
    goto *(dispatch_101df7ab8[*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)]);  /* table 101df7ab8, 64 entries; first: 0x100dece10, 0x100dece30, 0x100decee0, 0x100decf20, 0x100decef8, 0x100decf20 ... */  /* 0x100dece0c */
    return *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1538);  /* 0x100dece2c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dece60;  /* 0x100dece58 */
L_100dece5c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dece5c */
L_100dece60:;
    goto L_100dec4fc;  /* 0x100dece60 */
L_100dece64:;
    uint64_t t_ce64 = sub_10189bba0(a0, a2, a2, a3, a4, a5);  /* 0x100dece64 */
}

// ---- 0x100dece68..0x100decf34 (51 insns) ----
uint64_t sub_100dece68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_ce9c;
L_100dece68:;
    *(uint64_t *)(frame + 0x24) = 0x101df7ac8;  /* 0x100dece8c */
    uint64_t t_ce9c = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100dece9c */
    /* 0x100decea4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x20) = (mi ? 1 : 0);  /* 0x100deceac */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(t_ce9c + 0x8) + 0x101df7000;  /* 0x100decec0 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(t_ce9c + 0x8) + 0x101dd9000;  /* 0x100dececc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(t_ce9c + 0x8);  /* 0x100deced4 */
    if ((mi ) goto L_100decf20;  /* 0x100decedc */
    goto L_100decee0;  /* 0x100decedc */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(t_ce9c);  /* 0x100decee4 */
    goto *(*(uint64_t *)((*(uint32_t *)(t_ce9c + 0x8) + 0x101df7000) + *(uint8_t *)(t_ce9c)));  /* unresolved indirect jump */  /* 0x100decef4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100decf1c;  /* 0x100decf14 */
L_100decf18:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100decf18 */
L_100decf1c:;
    goto L_100dec4fc;  /* 0x100decf1c */
L_100decf20:;
    return *(uint32_t *)(t_ce9c + 0x8);  /* 0x100decf30 */
}

// ---- 0x100decf34..0x100decfe4 (44 insns) ----
uint64_t sub_100decf34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_cfe0;
L_100decf34:;
    *(uint64_t *)(frame + 0x24) = 0x101df7ae8;  /* 0x100decf4c */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100decf58 */
    *(uint64_t *)(frame + 0x14) = 0x101df7af8;  /* 0x100decf68 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100decf74 */
    *(uint64_t *)(frame + 0x0) = 0x1490;  /* 0x100decf7c */
    if ((a0 > 0x4 ) goto L_100decfe0;  /* 0x100decf84 */
    goto L_100decf88;  /* 0x100decf84 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8);  /* 0x100decf98 */
    goto *(dispatch_101df7af8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8)]);  /* table 101df7af8, 64 entries; first: 0x100decfac, 0x100decfbc, 0x100ded084, 0x100ded1b8, 0x100ded178, 0x100ded0ac ... */  /* 0x100decfa8 */
    return 0x0;  /* 0x100decfb8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100decfdc;  /* 0x100decfd4 */
L_100decfd8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100decfd8 */
L_100decfdc:;
    goto L_100dec4fc;  /* 0x100decfdc */
L_100decfe0:;
    uint64_t t_cfe0 = sub_10189c258(0x290, a1, a2, a3, a4, a5);  /* 0x100decfe0 */
}

// ---- 0x100decfe4..0x100ded1c0 (119 insns) ----
uint64_t sub_100decfe4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_d158;
    uint64_t t_d1b8;
    uint64_t t_d1bc;
L_100decfe4:;
    *(uint64_t *)(frame + 0x74) = 0x101df7b18;  /* 0x100ded008 */
    *(uint64_t *)(frame + 0x64) = 0x101df7b28;  /* 0x100ded00c */
    *(uint64_t *)(frame + 0x54) = 0x101df7b38;  /* 0x100ded020 */
    *(uint64_t *)(frame + 0x44) = 0x101df7b48;  /* 0x100ded024 */
    *(uint64_t *)(frame + 0x34) = 0x101df7b58;  /* 0x100ded038 */
    *(uint64_t *)(frame + 0x24) = 0x101df7b68;  /* 0x100ded03c */
    *(uint64_t *)(frame + 0x84) = 0x101df7b08;  /* 0x100ded050 */
    *(uint64_t *)(frame + 0x14) = 0x101df7b78;  /* 0x100ded054 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded060 */
    *(uint64_t *)(frame + 0x0) = 0x149b;  /* 0x100ded068 */
    *(uint64_t *)(frame + 0x80) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded074 */
    if ((a0 > 0x4 ) goto L_100ded1b8;  /* 0x100ded080 */
    goto L_100ded084;  /* 0x100ded080 */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8);  /* 0x100ded098 */
    goto *(dispatch_101df7b18[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8)]);  /* table 101df7b18, 64 entries; first: 0x100ded178, 0x100ded0ac, 0x100ded0d4, 0x100ded178, 0x100ded0f0, 0x100ded1bc ... */  /* 0x100ded0a8 */
    /* 0x100ded0b8: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x60) = (a0 < 0 ? 1 : 0);  /* 0x100ded0c0 */
    if ((a0 < 0 ) goto L_100ded178;  /* 0x100ded0d0 */
    goto L_100ded0d4;  /* 0x100ded0d0 */
    *(uint64_t *)(frame + 0x50) = (a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ? 1 : 0);  /* 0x100ded0dc */
    if ((a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ) goto L_100ded1bc;  /* 0x100ded0ec */
    goto L_100ded0f0;  /* 0x100ded0ec */
    /* 0x100ded0f4: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x40) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ? 1 : 0);  /* 0x100ded0fc */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ) goto L_100ded18c;  /* 0x100ded10c */
    goto L_100ded110;  /* 0x100ded10c */
    *(uint64_t *)(frame + 0x30) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ? 1 : 0);  /* 0x100ded118 */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ) goto L_100ded178;  /* 0x100ded128 */
    goto L_100ded12c;  /* 0x100ded128 */
    /* 0x100ded130: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x20) = (a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ? 1 : 0);  /* 0x100ded138 */
    if ((a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb6c)) ) goto L_100ded14c;  /* 0x100ded148 */
    goto L_100ded178;  /* 0x100ded148 */
    /* 0x100ded150: fsub s0, s1, s0 */
    uint64_t t_d158 = sub_100de9998(a0, a1, a2, a3, a4, a5);  /* 0x100ded158 */
    *(uint64_t *)(frame + 0x10) = (t_d158 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x78)) ? 1 : 0);  /* 0x100ded164 */
    if ((t_d158 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x78)) ) goto L_100ded18c;  /* 0x100ded174 */
    goto L_100ded178;  /* 0x100ded174 */
    return *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x78);  /* 0x100ded188 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ded1b4;  /* 0x100ded1ac */
L_100ded1b0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded1b0 */
L_100ded1b4:;
    goto L_100dec4fc;  /* 0x100ded1b4 */
L_100ded1b8:;
    uint64_t t_d1b8 = sub_10189d238(a0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x78)), a2, a2, a3, a4, a5);  /* 0x100ded1b8 */
    uint64_t t_d1bc = sub_10189cb50(t_d1b8, a2, a2, a3, a4, a5);  /* 0x100ded1bc */
}

// ---- 0x100ded1c0..0x100ded298 (54 insns) ----
uint64_t sub_100ded1c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d294;
L_100ded1c0:;
    *(uint64_t *)(frame + 0x24) = 0x101df7b88;  /* 0x100ded1d8 */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded1e4 */
    *(uint64_t *)(frame + 0x14) = 0x101df7b98;  /* 0x100ded1f4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded200 */
    *(uint64_t *)(frame + 0x0) = 0x149f;  /* 0x100ded208 */
    if ((a0 > 0x4 ) goto L_100ded294;  /* 0x100ded210 */
    goto L_100ded214;  /* 0x100ded210 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb2e);  /* 0x100ded224 */
    goto *(dispatch_101df7b98[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb2e)]);  /* table 101df7b98, 64 entries; first: 0x100ded238, 0x100ded248, 0x100ded2ec, 0x100ded344, 0x100ded310, 0x100ded320 ... */  /* 0x100ded234 */
    return 0x0;  /* 0x100ded244 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ded290;  /* 0x100ded288 */
L_100ded28c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded28c */
L_100ded290:;
    goto L_100dec4fc;  /* 0x100ded290 */
L_100ded294:;
    uint64_t t_d294 = sub_10189db20((0x661d0fa5 & ~ 0x0) | (0x0 & ~ 0x661d0fa5) ^ 0x661d0d35 | 0x0, 0x0, a2, a3, a4, a5);  /* 0x100ded294 */
}

// ---- 0x100ded298..0x100ded348 (44 insns) ----
uint64_t sub_100ded298(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d344;
L_100ded298:;
    *(uint64_t *)(frame + 0x24) = 0x101df7ba8;  /* 0x100ded2b0 */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded2bc */
    *(uint64_t *)(frame + 0x14) = 0x101df7bb8;  /* 0x100ded2cc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded2d8 */
    *(uint64_t *)(frame + 0x0) = 0x14a3;  /* 0x100ded2e0 */
    if ((a0 > 0x4 ) goto L_100ded344;  /* 0x100ded2e8 */
    goto L_100ded2ec;  /* 0x100ded2e8 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb2e);  /* 0x100ded2fc */
    goto *(dispatch_101df7bb8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb2e)]);  /* table 101df7bb8, 64 entries; first: 0x100ded310, 0x100ded320, 0x100ded3b4, 0x100ded43c, 0x100ded3ec, 0x100ded424 ... */  /* 0x100ded30c */
    return 0x0;  /* 0x100ded31c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ded340;  /* 0x100ded338 */
L_100ded33c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded33c */
L_100ded340:;
    goto L_100dec4fc;  /* 0x100ded340 */
L_100ded344:;
    uint64_t t_d344 = sub_10189e400(0x290, a1, a2, a3, a4, a5);  /* 0x100ded344 */
}

// ---- 0x100ded348..0x100ded440 (62 insns) ----
uint64_t sub_100ded348(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_d3cc;
    uint64_t t_d43c;
L_100ded348:;
    *(uint64_t *)(frame + 0x34) = 0x101df7bc8;  /* 0x100ded36c */
    *(uint64_t *)(frame + 0x30) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded37c */
    *(uint64_t *)(frame + 0x24) = 0x101df7bd8;  /* 0x100ded388 */
    *(uint64_t *)(frame + 0x14) = 0x101df7be8;  /* 0x100ded394 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded3a0 */
    *(uint64_t *)(frame + 0x0) = 0x14a8;  /* 0x100ded3a8 */
    if ((a0 > 0x4 ) goto L_100ded43c;  /* 0x100ded3b0 */
    goto L_100ded3b4;  /* 0x100ded3b0 */
    /* 0x100ded3b4: fmov s8, s0 */
    uint64_t t_d3cc = sub_100dc5e40(a0, a1, a2, a3, a4, a5);  /* 0x100ded3cc */
    *(uint64_t *)(frame + 0x20) = t_d3cc;  /* 0x100ded3d8 */
    goto *(dispatch_101df7bd8[t_d3cc]);  /* table 101df7bd8, 64 entries; first: 0x100ded3ec, 0x100ded424, 0x100ded424, 0x100ded41c, 0x100ded494, 0x100ded4f8 ... */  /* 0x100ded3e8 */
    /* 0x100ded3f0: fsub d0, d9, d10 */
    /* 0x100ded3f4: fcvt s0, d0 */
    /* ldr s1, [x19 + 0x20] (untracked base) */
    /* 0x100ded3fc: fsub s1, s0, s1 */
    /* 0x100ded400: fcmp s1, s8 */
    *(uint64_t *)(frame + 0x10) = (a0 < 0 ? 1 : 0);  /* 0x100ded408 */
    if ((a0 < 0 ) goto L_100ded41c;  /* 0x100ded418 */
    goto L_100ded424;  /* 0x100ded418 */
    /* 0x100ded41c: fcmp s0, s8 */
    return (a0 >= 0x4 ? 1 : 0);  /* 0x100ded438 */
    uint64_t t_d43c = sub_10189ed34((a0 >= 0x4 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100ded43c */
}

// ---- 0x100ded440..0x100ded4fc (47 insns) ----
uint64_t sub_100ded440(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d4f8;
L_100ded440:;
    *(uint64_t *)(frame + 0x24) = 0x101df7bf8;  /* 0x100ded458 */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded464 */
    *(uint64_t *)(frame + 0x14) = 0x101df7c08;  /* 0x100ded474 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded480 */
    *(uint64_t *)(frame + 0x0) = 0x14ac;  /* 0x100ded488 */
    if ((a0 > 0x4 ) goto L_100ded4f8;  /* 0x100ded490 */
    goto L_100ded494;  /* 0x100ded490 */
    *(uint64_t *)(frame + 0x10) = ((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb1a)) == 0x2 ? 1 : 0);  /* 0x100ded4ac */
    if (((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb1a)) == 0x2 ) goto L_100ded4d0;  /* 0x100ded4bc */
    goto L_100ded4c0;  /* 0x100ded4bc */
    return 0x0;  /* 0x100ded4cc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ded4f4;  /* 0x100ded4ec */
L_100ded4f0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded4f0 */
L_100ded4f4:;
    goto L_100dec4fc;  /* 0x100ded4f4 */
L_100ded4f8:;
    uint64_t t_d4f8 = sub_10189f744(0x290, 0x0, a2, a3, a4, a5);  /* 0x100ded4f8 */
}

// ---- 0x100ded4fc..0x100ded5b4 (46 insns) ----
uint64_t sub_100ded4fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d5b0;
L_100ded4fc:;
    *(uint64_t *)(frame + 0x24) = 0x101df7c18;  /* 0x100ded514 */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded520 */
    *(uint64_t *)(frame + 0x14) = 0x101df7c28;  /* 0x100ded530 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded53c */
    *(uint64_t *)(frame + 0x0) = 0x14b0;  /* 0x100ded544 */
    if ((a0 > 0x4 ) goto L_100ded5b0;  /* 0x100ded54c */
    goto L_100ded550;  /* 0x100ded54c */
    *(uint64_t *)(frame + 0x10) = ((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb1a)) == 0x2 ? 1 : 0);  /* 0x100ded568 */
    if (((*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb1a)) == 0x2 ) goto L_100ded58c;  /* 0x100ded578 */
    goto L_100ded57c;  /* 0x100ded578 */
    return 0x0;  /* 0x100ded588 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ded5ac;  /* 0x100ded5a4 */
L_100ded5a8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded5a8 */
L_100ded5ac:;
    goto L_100dec4fc;  /* 0x100ded5ac */
L_100ded5b0:;
    uint64_t t_d5b0 = sub_1018a00a0(0x290, a1, a2, a3, a4, a5);  /* 0x100ded5b0 */
}

// ---- 0x100ded5b4..0x100ded608 (21 insns) ----
uint64_t sub_100ded5b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_d604;
L_100ded5b4:;
    *(uint64_t *)(frame + 0x4) = 0x101df7c38;  /* 0x100ded5cc */
    *(uint64_t *)(frame + 0x0) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded5d8 */
    if ((a0 > 0x4 ) goto L_100ded604;  /* 0x100ded5e4 */
    goto L_100ded5e8;  /* 0x100ded5e4 */
    return *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb1a);  /* 0x100ded600 */
    uint64_t t_d604 = sub_1018a09f8(*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xb1a), a1, a2, a3, a4, a5);  /* 0x100ded604 */
}

// ---- 0x100ded608..0x100ded6ac (41 insns) ----
uint64_t sub_100ded608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d6a8;
L_100ded608:;
    *(uint64_t *)(frame + 0x24) = 0x101df7c48;  /* 0x100ded620 */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded634 */
    *(uint64_t *)(frame + 0x14) = 0x101df7c58;  /* 0x100ded644 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded650 */
    *(uint64_t *)(frame + 0x0) = 0x14b6;  /* 0x100ded658 */
    if ((a0 > 0x4 ) goto L_100ded6a8;  /* 0x100ded660 */
    goto L_100ded664;  /* 0x100ded660 */
    /* 0x100ded664: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x10) = (a0 < 0 ? 1 : 0);  /* 0x100ded66c */
    if ((a0 < 0 ) goto L_100ded684;  /* 0x100ded67c */
    goto L_100ded680;  /* 0x100ded67c */
    goto L_100ded688;  /* 0x100ded680 */
L_100ded684:;
L_100ded688:;
    /* 0x100ded690: fmul s0, s0, s0 */
    /* 0x100ded694: fcmp s1, s0 */
    return (a0 >= 0x4 ? 1 : 0);  /* 0x100ded6a4 */
    uint64_t t_d6a8 = sub_1018a1384((a0 >= 0x4 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100ded6a8 */
}

// ---- 0x100ded6ac..0x100ded764 (46 insns) ----
uint64_t sub_100ded6ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d750;
L_100ded6ac:;
    *(uint64_t *)(frame + 0x24) = 0x101df7c68;  /* 0x100ded6c4 */
    *(uint64_t *)(frame + 0x20) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded6d0 */
    *(uint64_t *)(frame + 0x14) = 0x101df7c78;  /* 0x100ded6e0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded6ec */
    *(uint64_t *)(frame + 0x0) = 0x14ba;  /* 0x100ded6f4 */
    if ((a0 > 0x4 ) goto L_100ded750;  /* 0x100ded6fc */
    goto L_100ded700;  /* 0x100ded6fc */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8);  /* 0x100ded710 */
    goto *(dispatch_101df7c78[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xe8)]);  /* table 101df7c78, 64 entries; first: 0x100ded724, 0x100ded734, 0x100ded7cc, 0x100ded7d8, 0x100ded7f8, 0x100ded820 ... */  /* 0x100ded720 */
    return 0x0;  /* 0x100ded730 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ded74c;  /* 0x100ded744 */
L_100ded748:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded748 */
L_100ded74c:;
    goto L_100ded608;  /* 0x100ded74c */
L_100ded750:;
    uint64_t t_d750 = sub_1018a1d7c(0x0, a1, a2, a3, a4, a5);  /* 0x100ded750 */
    return t_d750;  /* 0x100ded760 */
}

// ---- 0x100ded764..0x100ded8d4 (92 insns) ----
uint64_t sub_100ded764(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_d820;
    uint64_t v0_d8c0;
    uint64_t v10_d7e0;
    uint64_t v10_d844;
    uint64_t v11_d898;
    uint64_t v11_d8b0;
    uint64_t v8_d884;
L_100ded764:;
    *(uint64_t *)(frame + 0x34) = 0x101df7c88;  /* 0x100ded77c */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f80)) > 0x0 ? 1 : 0);  /* 0x100ded794 */
    *(uint64_t *)(frame + 0x24) = 0x101df7c98;  /* 0x100ded7ac */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100ded7b0 */
    *(uint64_t *)(frame + 0x10) = 0x14bf;  /* 0x100ded7b8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded7bc */
    *(uint64_t *)(frame + 0x0) = 0x14bf;  /* 0x100ded7c0 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f80)) > 0x0 ) goto L_100ded7d8;  /* 0x100ded7c8 */
    goto L_100ded7cc;  /* 0x100ded7c8 */
    goto L_100ded80c;  /* 0x100ded7d4 */
L_100ded7d8:;
    uint64_t v10_d7e0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f70)) < (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe0 ? 1 : 0);  /* 0x100ded7e0 */
    *(uint64_t *)(frame + 0x20) = v10_d7e0;  /* 0x100ded7e4 */
    goto *(dispatch_101df7c98[v10_d7e0]);  /* table 101df7c98, 64 entries; first: 0x100ded7f8, 0x100ded820, 0x100ded880, 0x100ded8c8, 0x100ded8a4, 0x100ded8bc ... */  /* 0x100ded7f4 */
    /* 0x100ded800: smaddl x9, w8, w10, x9 */
L_100ded80c:;
    return a0;  /* 0x100ded81c */
    uint64_t t_d820 = sub_1018a26c8(a0, a1, a2, a3, a4, a5);  /* 0x100ded820 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc) + 0x101df7000;  /* 0x100ded834 */
    uint64_t v10_d844 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc) + 0x101df7000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe8));  /* 0x100ded844 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe8);  /* 0x100ded848 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc) + 0x101df7000;  /* 0x100ded854 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc) + 0x101df7000;  /* 0x100ded860 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc) + 0x101dd9000;  /* 0x100ded86c */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc);  /* 0x100ded874 */
    goto *(v10_d844);  /* unresolved indirect jump */  /* 0x100ded87c */
    uint64_t v8_d884 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc));  /* 0x100ded884 */
    *(uint64_t *)(frame + 0x30) = (v8_d884 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc)) ? 1 : 0);  /* 0x100ded890 */
    uint64_t v11_d898 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc) + 0x101df7000) + (v8_d884 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc)) ? 1 : 0));  /* 0x100ded898 */
    goto *(v11_d898);  /* unresolved indirect jump */  /* 0x100ded8a0 */
    *(uint64_t *)(frame + 0x20) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v8_d884);  /* 0x100ded8a8 */
    uint64_t v11_d8b0 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc) + 0x101df7000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v8_d884));  /* 0x100ded8b0 */
    goto *(v11_d8b0);  /* unresolved indirect jump */  /* 0x100ded8b8 */
    uint64_t v0_d8c0 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc)) ? 1 : 0);  /* 0x100ded8c0 */
    goto L_100ded8cc;  /* 0x100ded8c4 */
L_100ded8c8:;
L_100ded8cc:;
    return *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4 + 0x1f78)) - 0xc);  /* 0x100ded8d0 */
}

// ---- 0x100ded8d4..0x100deda98 (113 insns) ----
uint64_t sub_100ded8d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_da2c;
    uint64_t t_da54;
    uint64_t t_da94;
L_100ded8d4:;
    *(uint64_t *)(frame + 0x84) = 0x101df7cd8;  /* 0x100ded8f0 */
    *(uint64_t *)(frame + 0x80) = (a0 > 0x4 ? 1 : 0);  /* 0x100ded904 */
    *(uint64_t *)(frame + 0x74) = 0x101df7ce8;  /* 0x100ded914 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100ded920 */
    *(uint64_t *)(frame + 0x60) = 0x14c7;  /* 0x100ded928 */
    *(uint64_t *)(frame + 0x54) = 0x101df7cf8;  /* 0x100ded934 */
    *(uint64_t *)(frame + 0x44) = 0x101df7d08;  /* 0x100ded940 */
    *(uint64_t *)(frame + 0x34) = 0x101df7d18;  /* 0x100ded94c */
    *(uint64_t *)(frame + 0x24) = 0x101df7d28;  /* 0x100ded958 */
    *(uint64_t *)(frame + 0x14) = 0x101df7d38;  /* 0x100ded964 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100ded968 */
    *(uint64_t *)(frame + 0x0) = 0x14cd;  /* 0x100ded970 */
    if ((a0 > 0x4 ) goto L_100deda94;  /* 0x100ded978 */
    goto L_100ded97c;  /* 0x100ded978 */
    /* 0x100ded97c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x70) = (a0 < 0 ? 1 : 0);  /* 0x100ded984 */
    if ((a0 < 0 ) goto L_100ded9b8;  /* 0x100ded994 */
    goto L_100ded998;  /* 0x100ded994 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)((x20 + a0) + 0xe8);  /* 0x100ded9a4 */
    goto *(dispatch_101df7cf8[*(uint8_t *)((x20 + a0) + 0xe8)]);  /* table 101df7cf8, 64 entries; first: 0x100ded9dc, 0x100ded9fc, 0x100deda7c, 0x100ded9fc, 0x100deda28, 0x100deda7c ... */  /* 0x100ded9b4 */
    /* ldr s0, [x20 + 0x70] (untracked base) */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)((x20 + a0) + 0xe8);  /* 0x100ded9c8 */
    goto *(dispatch_101df7cf8[*(uint8_t *)((x20 + a0) + 0xe8)]);  /* table 101df7cf8, 64 entries; first: 0x100ded9dc, 0x100ded9fc, 0x100deda7c, 0x100ded9fc, 0x100deda28, 0x100deda7c ... */  /* 0x100ded9d8 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((x20 + a0) + 0xb2e);  /* 0x100ded9e4 */
    /* 0x100ded9f0: movi d2, #0000000000000000 */
    goto *(dispatch_101df7d08[*(uint8_t *)((x20 + a0) + 0xb2e)]);  /* table 101df7d08, 64 entries; first: 0x100deda7c, 0x100ded9fc, 0x100deda28, 0x100deda7c, 0x100deda7c, 0x100deda48 ... */  /* 0x100ded9f8 */
    /* 0x100deda04: fmul s0, s0, s0 */
    /* 0x100deda08: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x30) = (a0 < 0x4 ? 1 : 0);  /* 0x100deda10 */
    /* 0x100deda1c: movi d2, #0000000000000000 */
    if ((a0 < 0x4 ) goto L_100deda7c;  /* 0x100deda24 */
    goto L_100deda28;  /* 0x100deda24 */
    uint64_t t_da2c = sub_100da4160(x20 + (*(uint32_t *)((x20 + a0) + 0xb94)), a1, a2, a3, a4, a5);  /* 0x100deda2c */
    /* 0x100deda30: movi d2, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = t_da2c;  /* 0x100deda34 */
    goto *(dispatch_101df7d28[t_da2c]);  /* table 101df7d28, 64 entries; first: 0x100deda7c, 0x100deda48, 0x100deda7c, 0x100deda70, 0x100dedacc, 0x100dedaec ... */  /* 0x100deda44 */
    uint64_t t_da54 = sub_100da4160((x20 + a0) + (*(uint32_t *)((x20 + a0) + 0xb94)), a1, a2, a3, a4, a5);  /* 0x100deda54 */
    /* 0x100deda58: movi d2, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = t_da54;  /* 0x100deda5c */
    goto *(dispatch_101df7d38[t_da54]);  /* table 101df7d38, 64 entries; first: 0x100deda7c, 0x100deda70, 0x100dedacc, 0x100dedaec, 0x100dedb34, 0x100dedb5c ... */  /* 0x100deda6c */
    /* ldur d0, [x20 + 0xe0] (untracked base) */
    /* 0x100deda78: fsub v2.2s, v0.2s, v1.2s */
    /* 0x100deda80: fmov s0, s2 */
    return t_da54;  /* 0x100deda90 */
    uint64_t t_da94 = sub_1018a2a7c(t_da54, a1, a2, a3, a4, a5);  /* 0x100deda94 */
}

// ---- 0x100deda98..0x100dedb00 (26 insns) ----
uint64_t sub_100deda98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_daec;
L_100deda98:;
    *(uint64_t *)(frame + 0x4) = 0x101df7d48;  /* 0x100dedab0 */
    *(uint64_t *)(frame + 0x0) = (a0 > 0x4 ? 1 : 0);  /* 0x100dedabc */
    if ((a0 > 0x4 ) goto L_100dedaec;  /* 0x100dedac8 */
    goto L_100dedacc;  /* 0x100dedac8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xac0) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe0);  /* 0x100dedadc */
    return a0;  /* 0x100dedae8 */
    uint64_t t_daec = sub_1018a33dc(a0, a1, a2, a3, a4, a5);  /* 0x100dedaec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2418) = t_daec;  /* 0x100dedaf8 */
    return t_daec;  /* 0x100dedafc */
}

// ---- 0x100dedb00..0x100dedb60 (24 insns) ----
uint64_t sub_100dedb00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_db5c;
L_100dedb00:;
    *(uint64_t *)(frame + 0x4) = 0x101df7d58;  /* 0x100dedb18 */
    *(uint64_t *)(frame + 0x0) = (a1 > 0x9a ? 1 : 0);  /* 0x100dedb24 */
    if ((a1 > 0x9a ) goto L_100dedb5c;  /* 0x100dedb30 */
    goto L_100dedb34;  /* 0x100dedb30 */
    return (*(uint32_t *)(a0 + a1 >> 0x5)) >> (a1 | 0x1f) & (a1 ^ 0xffffffe0) & 0x1;  /* 0x100dedb58 */
    uint64_t t_db5c = sub_1018a3d54((*(uint32_t *)(a0 + a1 >> 0x5)) >> (a1 | 0x1f) & (a1 ^ 0xffffffe0) & 0x1, a1, a2, a3, a4, a5);  /* 0x100dedb5c */
}

// ---- 0x100dedb60..0x100dedbdc (31 insns) ----
uint64_t sub_100dedb60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_db7c;
    uint64_t t_db90;
    uint64_t t_dba8;
    uint64_t t_dbc0;
    uint64_t v19_dbb4;
L_100dedb60:;
    uint64_t t_db7c = sub_100dec45c(0x1000, 0x0, a2, a3, a4, a5);  /* 0x100dedb7c */
    uint64_t t_db90 = sub_100dec45c(0x2000, 0x0, a2, a3, a4, a5);  /* 0x100dedb90 */
    uint64_t t_dba8 = sub_100dec45c(0x4000, 0x0, a2, a3, a4, a5);  /* 0x100dedba8 */
    uint64_t v19_dbb4 = (t_dba8 != 0x0 ? (t_db90 != 0x0 ? (t_db7c != 0x0 ? 0x1000 : 0) | 0x2000 : (t_db7c != 0x0 ? 0x1000 : 0)) | 0x4000 : (t_db90 != 0x0 ? (t_db7c != 0x0 ? 0x1000 : 0) | 0x2000 : (t_db7c != 0x0 ? 0x1000 : 0)));  /* 0x100dedbb4 */
    uint64_t t_dbc0 = sub_100dec45c(0x8000, 0x0, a2, a3, a4, a5);  /* 0x100dedbc0 */
    return (t_dbc0 != 0x0 ? v19_dbb4 | 0x8000 : v19_dbb4);  /* 0x100dedbd8 */
}

// ---- 0x100dedbdc..0x100dedc38 (23 insns) ----
uint64_t sub_100dedbdc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_dc34;
L_100dedbdc:;
    *(uint64_t *)(frame + 0x4) = 0x101df7d68;  /* 0x100dedbf4 */
    *(uint64_t *)(frame + 0x0) = (a1 > 0x9a ? 1 : 0);  /* 0x100dedc00 */
    if ((a1 > 0x9a ) goto L_100dedc34;  /* 0x100dedc0c */
    goto L_100dedc10;  /* 0x100dedc0c */
    *(uint64_t *)(a0 + a1 >> 0x5) = (*(uint32_t *)(a0 + a1 >> 0x5)) | (0x1 << a1);  /* 0x100dedc24 */
    return a0;  /* 0x100dedc30 */
    uint64_t t_dc34 = sub_1018a416c(a0, a1, a2, a3, a4, a5);  /* 0x100dedc34 */
}

// ---- 0x100dedc38..0x100dee008 (244 insns) ----
uint64_t sub_100dedc38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_dffc;
    uint64_t t_e000;
    uint64_t t_e004;
    uint64_t v14_ddf8;
L_100dedc38:;
    *(uint64_t *)(frame + 0xf4) = 0x101df7d78;  /* 0x100dedc58 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(0x1020819b4)) == 0x0 ? 1 : 0);  /* 0x100dedc70 */
    *(uint64_t *)(frame + 0xe0) = 0x14d5;  /* 0x100dedc80 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100dedc94 */
    *(uint64_t *)(frame + 0xd4) = 0x101df7d88;  /* 0x100dedc98 */
    *(uint64_t *)(frame + 0xc0) = 0x14d7;  /* 0x100dedca0 */
    *(uint64_t *)(frame + 0xb4) = 0x101df7d98;  /* 0x100dedcac */
    *(uint64_t *)(frame + 0xa4) = 0x101df7da8;  /* 0x100dedcb8 */
    *(uint64_t *)(frame + 0x94) = 0x101df7db8;  /* 0x100dedcc4 */
    *(uint64_t *)(frame + 0x84) = 0x101df7dc8;  /* 0x100dedcd0 */
    *(uint64_t *)(frame + 0x74) = 0x101df7dd8;  /* 0x100dedcdc */
    *(uint64_t *)(frame + 0x64) = 0x101df7de8;  /* 0x100dedce8 */
    *(uint64_t *)(frame + 0x54) = 0x101df7df8;  /* 0x100dedcf4 */
    *(uint64_t *)(frame + 0x44) = 0x101df7e08;  /* 0x100dedd00 */
    *(uint64_t *)(frame + 0x34) = 0x101df7e18;  /* 0x100dedd0c */
    *(uint64_t *)(frame + 0x24) = 0x101df7e28;  /* 0x100dedd18 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100dedd24 */
    *(uint64_t *)(frame + 0x14) = 0x101df7e38;  /* 0x100dedd28 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dedd2c */
    *(uint64_t *)(frame + 0x0) = 0x14e6;  /* 0x100dedd38 */
    if (((*(uint32_t *)(0x1020819b4)) == 0x0 ) goto L_100dedd70;  /* 0x100dedd40 */
    goto L_100dedd44;  /* 0x100dedd40 */
    *(uint64_t *)(0x1020819b4) = 0x1;  /* 0x100dedd48 */
    *(uint64_t *)(frame + 0xd0) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100dedd5c */
    if (((a0 - 0x200) < 0x9b ) goto L_100dedee4;  /* 0x100dedd6c */
    goto L_100dede50;  /* 0x100dedd6c */
    *(uint64_t *)(0x101dc29b0) = 0x97;  /* 0x100dedd9c */
    *(uint64_t *)(0x101dc29b0 + 0x8) = w15 ^ 0x73bdc7c8;  /* 0x100dedd9c */
    *(uint64_t *)(0x101dc29b0 + 0x8) = (0x3b82a236 | ~ 0x3b82a2a1) & 0x3b82a2b7;  /* 0x100deddd0 */
    *(uint64_t *)(0x101dc29b0 + 0x10) = (w15 ^ 0x73bdc7c8) + (w15 ^ 0x73bdc7c8) & 0xf2c130d7 - 0xf2c130d7;  /* 0x100deddd0 */
    uint64_t v14_ddf8 = (w15 ^ 0x73bdc7c8) & 0xf2c130d7 - 0xf2c130d7 & ~ 0x4e6249a9 | ~ (w15 ^ 0x73bdc7c8) & 0xf2c130d7 - 0xf2c130d7 | ~ 0x4e6249a9;  /* 0x100deddf8 */
    *(uint64_t *)(0x101dc29b0 + 0x10) = 0x97;  /* 0x100dede00 */
    *(uint64_t *)(0x101dc29b0 + 0x18) = v14_ddf8;  /* 0x100dede00 */
    *(uint64_t *)(0x101dc29b0 + 0x18) = 0x97;  /* 0x100dede20 */
    *(uint64_t *)(0x101dc29b0 + 0x20) = 0x156b27892;  /* 0x100dede20 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100dede28 */
    *(uint64_t *)(frame + 0xd0) = ((a0 - 0x200) < 0x9b ? 1 : 0);  /* 0x100dede3c */
    if (((a0 - 0x200) < 0x9b ) goto L_100dedee4;  /* 0x100dede4c */
    goto L_100dede50;  /* 0x100dede4c */
    /* 0x100dede54: ror w11, w11, #0xc */
    *(uint64_t *)(frame + 0xb0) = ((a0 - 0x1) < 0x3 ? 1 : 0);  /* 0x100dede60 */
    if (((a0 - 0x1) < 0x3 ) goto L_100dedeac;  /* 0x100dede70 */
    goto L_100dede74;  /* 0x100dede70 */
    *(uint64_t *)(frame + 0xa0) = ((a0 - 0x1) < 0x7 ? 1 : 0);  /* 0x100dede7c */
    if (((a0 - 0x1) < 0x7 ) goto L_100dedec8;  /* 0x100dede8c */
    goto L_100dede90;  /* 0x100dede8c */
    *(uint64_t *)(frame + 0x90) = ((a0 - 0x1) == 0x7 ? 1 : 0);  /* 0x100dede98 */
    if (((a0 - 0x1) == 0x7 ) goto L_100dedee4;  /* 0x100dedea8 */
    goto L_100dedffc;  /* 0x100dedea8 */
    *(uint64_t *)(frame + 0x70) = (((a0 - 0x1) == 0x7 ? 1 : 0) < 0x2 ? 1 : 0);  /* 0x100dedeb4 */
    if ((((a0 - 0x1) == 0x7 ? 1 : 0) < 0x2 ) goto L_100dedee4;  /* 0x100dedec4 */
    goto L_100dedffc;  /* 0x100dedec4 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x100deded0 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101df7dd8[(((a0 - 0x1) == 0x7 ? 1 : 0) < 0x2 ? 1 : 0)])) + 0x0));  /* unresolved indirect jump */  /* 0x100dedee0 */
    *(uint64_t *)(frame + 0x60) = ((a2 | 0x300000) & (a2 ^ 0xffcfffff) | a1 == 0x0 ? 1 : 0);  /* 0x100dedefc */
    if (((a2 | 0x300000) & (a2 ^ 0xffcfffff) | a1 == 0x0 ) goto L_100dedffc;  /* 0x100dedf0c */
    goto L_100dedf10;  /* 0x100dedf0c */
    *(uint64_t *)(frame + 0x50) = (a2 == 0xffcfffff ? 1 : 0);  /* 0x100dedf18 */
    if ((a2 == 0xffcfffff ) goto L_100dedf2c;  /* 0x100dedf28 */
    goto L_100dee004;  /* 0x100dedf28 */
    *(uint64_t *)(frame + 0x40) = (a0 == 0xf000 ? 1 : 0);  /* 0x100dedf34 */
    if ((a0 == 0xf000 ) goto L_100dedfa0;  /* 0x100dedf44 */
    goto L_100dedf48;  /* 0x100dedf44 */
    /* 0x100dedf4c: ror w8, w8, #0xc */
    *(uint64_t *)(frame + 0x30) = ((a0 - 0x1) < 0x8 ? 1 : 0);  /* 0x100dedf58 */
    if (((a0 - 0x1) < 0x8 ) goto L_100dedf6c;  /* 0x100dedf68 */
    goto L_100dee000;  /* 0x100dedf68 */
    *(uint64_t *)(frame + 0x10) = (0x8b >> (a0 - 0x1)) & 0x1;  /* 0x100dedf78 */
    goto *(dispatch_101df7e38[(0x8b >> (a0 - 0x1)) & 0x1]);  /* table 101df7e38, 64 entries; first: 0x100dee000, 0x100dedf90, 0x100dee0d0, 0x100dee150, 0x100dee170, 0x100dee100 ... */  /* 0x100dedf8c */
    goto L_100dedfbc;  /* 0x100dedf9c */
L_100dedfa0:;
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x101dc29b0 + a0 - 0x1)) < 0x9b ? 1 : 0);  /* 0x100dedfa8 */
    if (((*(uint32_t *)(0x101dc29b0 + a0 - 0x1)) < 0x9b ) goto L_100dedfbc;  /* 0x100dedfb8 */
    goto L_100dee000;  /* 0x100dedfb8 */
L_100dedfbc:;
    /* 0x100dedfc0: umaddl x8, w10, w8, x9 */
    *(uint64_t *)(0xc + 0x1558) = a1;  /* 0x100dedfcc */
    *(uint64_t *)(0xc + 0x1554) = a1;  /* 0x100dedfd0 */
    *(uint8_t *)(0x1560 + 0x9) = (a2 != 0xffe00000 ? 1 : 0);  /* 0x100dedfdc */
    *(uint8_t *)(0x1560 + 0x8) = (a2 != 0x0 ? 1 : 0);  /* 0x100dedfe8 */
    return a0;  /* 0x100dedff8 */
    uint64_t t_dffc = sub_1018a5068(a0, a1, a2, a3, a4, a5);  /* 0x100dedffc */
    uint64_t t_e000 = sub_1018a4c5c(t_dffc, a1, a2, a3, a4, a5);  /* 0x100dee000 */
    uint64_t t_e004 = sub_1018a45dc(t_e000, a1, a2, a3, a4, a5);  /* 0x100dee004 */
}

// ---- 0x100dee008..0x100dee22c (137 insns) ----
uint64_t sub_100dee008(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_e0dc;
    uint64_t t_e130;
    uint64_t t_e17c;
    uint64_t t_e1cc;
L_100dee008:;
    *(uint64_t *)(frame + 0x94) = 0x101df7e48;  /* 0x100dee038 */
    *(uint64_t *)(frame + 0x90) = ((a0 | 0xffffefff) == 0x1 ? 1 : 0);  /* 0x100dee050 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100dee05c */
    *(uint64_t *)(frame + 0x80) = 0x14e8;  /* 0x100dee064 */
    *(uint64_t *)(frame + 0x74) = 0x101df7e58;  /* 0x100dee070 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dee074 */
    *(uint64_t *)(frame + 0x60) = 0x14ea;  /* 0x100dee07c */
    *(uint64_t *)(frame + 0x54) = 0x101df7e68;  /* 0x100dee088 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dee08c */
    *(uint64_t *)(frame + 0x40) = 0x14ec;  /* 0x100dee094 */
    *(uint64_t *)(frame + 0x34) = 0x101df7e78;  /* 0x100dee0a0 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100dee0a4 */
    *(uint64_t *)(frame + 0x20) = 0x14ee;  /* 0x100dee0ac */
    *(uint64_t *)(frame + 0x14) = 0x101df7e88;  /* 0x100dee0b8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dee0bc */
    *(uint64_t *)(frame + 0x0) = 0x14f0;  /* 0x100dee0c4 */
    if (((a0 | 0xffffefff) == 0x1 ) goto L_100dee150;  /* 0x100dee0cc */
    goto L_100dee0d0;  /* 0x100dee0cc */
    uint64_t t_e0dc = sub_100dedc38(0x1000, a1, a2, a3, a4, a5);  /* 0x100dee0dc */
    *(uint64_t *)(frame + 0x70) = ((a0 | 0xffffdfff) == 0x1 ? 1 : 0);  /* 0x100dee0ec */
    if (((a0 | 0xffffdfff) == 0x1 ) goto L_100dee100;  /* 0x100dee0fc */
    goto L_100dee170;  /* 0x100dee0fc */
    *(uint64_t *)(frame + 0x50) = ((a0 | 0xffffbfff) == 0x1 ? 1 : 0);  /* 0x100dee110 */
    if (((a0 | 0xffffbfff) == 0x1 ) goto L_100dee1a4;  /* 0x100dee120 */
    goto L_100dee124;  /* 0x100dee120 */
    uint64_t t_e130 = sub_100dedc38(0x4000, a1, a2, a3, a4, a5);  /* 0x100dee130 */
    *(uint64_t *)(frame + 0x30) = (a0 == 0x8000 ? 1 : 0);  /* 0x100dee13c */
    if ((a0 == 0x8000 ) goto L_100dee1d0;  /* 0x100dee14c */
    goto L_100dee1c0;  /* 0x100dee14c */
    *(uint64_t *)(frame + 0x70) = ((a0 | 0xffffdfff) == 0x1 ? 1 : 0);  /* 0x100dee15c */
    if (((a0 | 0xffffdfff) == 0x1 ) goto L_100dee100;  /* 0x100dee16c */
    goto L_100dee170;  /* 0x100dee16c */
    uint64_t t_e17c = sub_100dedc38(0x2000, a1, a2, a3, a4, a5);  /* 0x100dee17c */
    *(uint64_t *)(frame + 0x50) = ((a0 | 0xffffbfff) == 0x1 ? 1 : 0);  /* 0x100dee190 */
    if (((a0 | 0xffffbfff) == 0x1 ) goto L_100dee1a4;  /* 0x100dee1a0 */
    goto L_100dee124;  /* 0x100dee1a0 */
    *(uint64_t *)(frame + 0x30) = (a0 == 0x8000 ? 1 : 0);  /* 0x100dee1ac */
    if ((a0 == 0x8000 ) goto L_100dee1d0;  /* 0x100dee1bc */
    goto L_100dee1c0;  /* 0x100dee1bc */
    uint64_t t_e1cc = sub_100dedc38(0x8000, a1, a2, a3, a4, a5);  /* 0x100dee1cc */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x8000 ? 1 : 0);  /* 0x100dee1d8 */
    if ((a0 == 0x8000 ) goto L_100dee218;  /* 0x100dee1e8 */
    goto L_100dee1ec;  /* 0x100dee1e8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dee214;  /* 0x100dee20c */
L_100dee210:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dee210 */
L_100dee214:;
    goto L_100dedc38;  /* 0x100dee214 */
L_100dee218:;
    return a0 ands 0xffff0fff;  /* 0x100dee228 */
}

// ---- 0x100dee22c..0x100dee3a8 (95 insns) ----
uint64_t sub_100dee22c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_e3a4;
    uint64_t v10_e320;
    uint64_t v11_e2c8;
    uint64_t v11_e2e8;
L_100dee22c:;
    *(uint64_t *)(frame + 0x64) = 0x101df7e98;  /* 0x100dee248 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) == 0x0 ? 1 : 0);  /* 0x100dee260 */
    *(uint64_t *)(frame + 0x54) = 0x101df7ea8;  /* 0x100dee270 */
    *(uint64_t *)(frame + 0x44) = 0x101df7eb8;  /* 0x100dee27c */
    *(uint64_t *)(frame + 0x34) = 0x101df7ec8;  /* 0x100dee288 */
    *(uint64_t *)(frame + 0x24) = 0x101df7ed8;  /* 0x100dee294 */
    *(uint64_t *)(frame + 0x14) = 0x101df7ee8;  /* 0x100dee2a0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dee2ac */
    *(uint64_t *)(frame + 0x0) = 0x14f8;  /* 0x100dee2b4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) == 0x0 ) goto L_100dee398;  /* 0x100dee2bc */
    goto L_100dee2c0;  /* 0x100dee2bc */
    uint64_t v11_e2c8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dee2c8 */
    *(uint64_t *)(frame + 0x50) = v11_e2c8;  /* 0x100dee2cc */
    goto *(dispatch_101df7ea8[v11_e2c8]);  /* table 101df7ea8, 64 entries; first: 0x100dee2e0, 0x100dee300, 0x100dee398, 0x100dee300, 0x100dee35c, 0x100dee338 ... */  /* 0x100dee2dc */
    uint64_t v11_e2e8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dee2e8 */
    *(uint64_t *)(frame + 0x40) = v11_e2e8;  /* 0x100dee2ec */
    goto *(dispatch_101df7eb8[v11_e2e8]);  /* table 101df7eb8, 64 entries; first: 0x100dee398, 0x100dee300, 0x100dee35c, 0x100dee338, 0x100dee35c, 0x100dee398 ... */  /* 0x100dee2fc */
    /* 0x100dee31c: ccmp w10, w1, #0, ne */
    uint64_t v10_e320 = (((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) ^ 0xffbfffff != ((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) ? 1 : 0);  /* 0x100dee320 */
    *(uint64_t *)(frame + 0x30) = v10_e320;  /* 0x100dee324 */
    goto *(dispatch_101df7ec8[v10_e320]);  /* table 101df7ec8, 64 entries; first: 0x100dee35c, 0x100dee338, 0x100dee35c, 0x100dee398, 0x100dee3a4, 0x100dee378 ... */  /* 0x100dee334 */
    /* 0x100dee340: ccmp w9, w1, #0, ne */
    *(uint64_t *)(frame + 0x20) = (((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) != 0x800000 ? 1 : 0);  /* 0x100dee348 */
    if ((((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) != 0x800000 ) goto L_100dee398;  /* 0x100dee358 */
    goto L_100dee35c;  /* 0x100dee358 */
    *(uint64_t *)(frame + 0x10) = (((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) == 0xff0fffff ? 1 : 0);  /* 0x100dee364 */
    if ((((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) == 0xff0fffff ) goto L_100dee378;  /* 0x100dee374 */
    goto L_100dee3a4;  /* 0x100dee374 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dee394;  /* 0x100dee38c */
L_100dee390:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dee390 */
L_100dee394:;
    goto L_100dedc38;  /* 0x100dee394 */
L_100dee398:;
    return a0;  /* 0x100dee3a0 */
    uint64_t t_e3a4 = sub_1018a5c2c(a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40), ((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) & 0x300000, a3, a4, a5);  /* 0x100dee3a4 */
}

// ---- 0x100dee3a8..0x100dee640 (166 insns) ----
uint64_t sub_100dee3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_e550;
L_100dee3a8:;
    *(uint64_t *)(frame + 0x74) = 0x101df7ef8;  /* 0x100dee3d0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x1020819b8)) == 0x0 ? 1 : 0);  /* 0x100dee3f0 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100dee3fc */
    *(uint64_t *)(frame + 0x60) = 0x14fa;  /* 0x100dee404 */
    *(uint64_t *)(frame + 0x54) = 0x101df7f08;  /* 0x100dee410 */
    *(uint64_t *)(frame + 0x44) = 0x101df7f18;  /* 0x100dee41c */
    *(uint64_t *)(frame + 0x34) = 0x101df7f28;  /* 0x100dee428 */
    *(uint64_t *)(frame + 0x24) = 0x101df7f38;  /* 0x100dee434 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100dee438 */
    *(uint64_t *)(frame + 0x10) = 0x14ff;  /* 0x100dee440 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100dee444 */
    *(uint64_t *)(frame + 0x0) = 0x1500;  /* 0x100dee44c */
    if (((*(uint32_t *)(0x1020819b8)) == 0x0 ) goto L_100dee458;  /* 0x100dee454 */
    goto L_100dee540;  /* 0x100dee454 */
    *(uint64_t *)(0x101dc29f0) = 0x297;  /* 0x100dee48c */
    *(uint64_t *)(0x101dc29f0 + 0x8) = (w12 + 0x76127e77) - (w12 & 0x76127e77);  /* 0x100dee48c */
    *(uint64_t *)(0x101dc29f0 + 0x8) = (0x3419e980 & ~ 0x3249fc68) | (0x3249fc68 & ~ 0x3419e980) ^ 0x650177f;  /* 0x100dee4c8 */
    *(uint64_t *)(0x101dc29f0 + 0x10) = 0x7ffbfef7;  /* 0x100dee4c8 */
    *(uint64_t *)(0x101dc29f0 + 0x10) = 0x11 | ~ (0x52a3b919 | ~ 0x52a3bb8e);  /* 0x100dee4f8 */
    *(uint64_t *)(0x101dc29f0 + 0x18) = 0x7f474a86;  /* 0x100dee4f8 */
    *(uint64_t *)(0x101dc29f0 + 0x18) = (0xe6300848 & ~ 0x1e026ab) | (0x1e026ab & ~ 0xe6300848) ^ 0xe7d02c74;  /* 0x100dee53c */
    *(uint64_t *)(0x101dc29f0 + 0x20) = (0xb05d5af7 | ~ 0x101dc29d0) & 0x14ffeadd8;  /* 0x100dee53c */
    *(uint64_t *)(0x1020819b8) = 0x1;  /* 0x100dee544 */
    uint64_t t_e550 = sub_100de3018(a0, a1, a2, a3, a4, a5);  /* 0x100dee550 */
    /* ldr w10, [x21 + 0x100] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == (t_e550 & 0xf000) ? 1 : 0);  /* 0x100dee564 */
    if ((x0 == (t_e550 & 0xf000) ) goto L_100dee590;  /* 0x100dee574 */
    goto L_100dee578;  /* 0x100dee574 */
    return 0x0;  /* 0x100dee58c */
    *(uint64_t *)(frame + 0xf0) = (x0 == (t_e550 & 0xf000) ? 1 : 0);  /* 0x100dee59c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (x0 == (t_e550 & 0xf000) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dee5ac */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100dee5c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + 0x0));  /* unresolved indirect jump */  /* 0x100dee5d0 */
    *(uint64_t *)(frame + 0xd0) = (0x8b >> 0xfffffffffffff) & 0x1;  /* 0x100dee5e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + (0x8b >> 0xfffffffffffff) & 0x1));  /* unresolved indirect jump */  /* 0x100dee5f8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100dee63c;  /* 0x100dee634 */
L_100dee638:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dee638 */
L_100dee63c:;
    goto L_100dec9d8;  /* 0x100dee63c */
}

// ---- 0x100dee640..0x100dee7fc (111 insns) ----
uint64_t sub_100dee640(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_e74c;
    uint64_t t_e78c;
    uint64_t t_e7b8;
    uint64_t t_e7f8;
    uint64_t v21_e77c;
    uint64_t v8_e6f8;
    uint64_t v8_e728;
L_100dee640:;
    *(uint64_t *)(frame + 0x54) = 0x101df7f48;  /* 0x100dee664 */
    *(uint64_t *)(frame + 0x50) = ((a2 + 0x1) < 0x2 ? 1 : 0);  /* 0x100dee694 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100dee698 */
    *(uint64_t *)(frame + 0x40) = 0x1502;  /* 0x100dee6a0 */
    *(uint64_t *)(frame + 0x34) = 0x101df7f58;  /* 0x100dee6ac */
    *(uint64_t *)(frame + 0x24) = 0x101df7f68;  /* 0x100dee6b8 */
    *(uint64_t *)(frame + 0x14) = 0x101df7f78;  /* 0x100dee6c4 */
    *(uint64_t *)(frame + 0x4) = 0x101df7f88;  /* 0x100dee6d0 */
    if (((a2 + 0x1) < 0x2 ) goto L_100dee710;  /* 0x100dee6dc */
    goto L_100dee6e0;  /* 0x100dee6dc */
    uint64_t v8_e6f8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) | 0x400 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) ^ 0xfffffbff ? 1 : 0);  /* 0x100dee6f8 */
    *(uint64_t *)(frame + 0x30) = v8_e6f8;  /* 0x100dee6fc */
    goto *(dispatch_101df7f58[v8_e6f8]);  /* table 101df7f58, 64 entries; first: 0x100dee7e4, 0x100dee740, 0x100dee7e4, 0x100dee76c, 0x100dee7e4, 0x100dee7ac ... */  /* 0x100dee70c */
    uint64_t v8_e728 = ((*(uint32_t *)(dispatch_table_101df7f58[v8_e6f8] + 0x1e00)) | 0x400 == (*(uint32_t *)(dispatch_table_101df7f58[v8_e6f8] + 0x1e00)) ^ 0xfffffbff ? 1 : 0);  /* 0x100dee728 */
    *(uint64_t *)(frame + 0x30) = v8_e728;  /* 0x100dee72c */
    goto *(dispatch_101df7f58[v8_e728]);  /* table 101df7f58, 64 entries; first: 0x100dee7e4, 0x100dee740, 0x100dee7e4, 0x100dee76c, 0x100dee7e4, 0x100dee7ac ... */  /* 0x100dee73c */
    uint64_t t_e74c = sub_100dea2a8(a0, ((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1), *(uint32_t *)(dispatch_table_101df7f58[v8_e6f8] + 0x1dfc), a3, a4, a5);  /* 0x100dee74c */
    *(uint64_t *)(frame + 0x20) = t_e74c;  /* 0x100dee758 */
    goto *(dispatch_101df7f68[t_e74c]);  /* table 101df7f68, 64 entries; first: 0x100dee7e4, 0x100dee76c, 0x100dee7e4, 0x100dee7ac, 0x100dee7f8, 0x100dee7e4 ... */  /* 0x100dee768 */
    uint64_t v21_e77c = (((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1) & 0xf1 == 0x1 ? ((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1) | 0x20 : ((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1));  /* 0x100dee77c */
    uint64_t t_e78c = sub_100dee3a8(a0, v21_e77c, *(uint32_t *)(dispatch_table_101df7f58[v8_e6f8] + 0x1dfc), a3, a4, a5);  /* 0x100dee78c */
    *(uint64_t *)(frame + 0x10) = t_e78c;  /* 0x100dee798 */
    goto *(dispatch_101df7f78[t_e78c]);  /* table 101df7f78, 64 entries; first: 0x100dee7e4, 0x100dee7ac, 0x100dee7f8, 0x100dee7e4, 0x100dee9b4, 0x100dee8d0 ... */  /* 0x100dee7a8 */
    uint64_t t_e7b8 = sub_100dee008(a0 & 0xf000, *(uint32_t *)(dispatch_table_101df7f58[v8_e6f8] + 0x1dfc), 0x0, a3, a4, a5);  /* 0x100dee7b8 */
    *(uint64_t *)(frame + 0x0) = (v21_e77c == 0xfffc0300 ? 1 : 0);  /* 0x100dee7cc */
    if ((v21_e77c == 0xfffc0300 ) goto L_100dee7e4;  /* 0x100dee7e0 */
    goto L_100dee7f8;  /* 0x100dee7e0 */
    return 0x1;  /* 0x100dee7f4 */
    uint64_t t_e7f8 = sub_1018a630c(0x1, *(uint32_t *)(dispatch_table_101df7f58[v8_e6f8] + 0x1dfc), 0x0, a3, a4, a5);  /* 0x100dee7f8 */
}

// ---- 0x100dee7fc..0x100deeac4 (178 insns) ----
uint64_t sub_100dee7fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_e9c4;
    uint64_t t_eaa8;
    uint64_t t_eaac;
    uint64_t t_eab0;
    uint64_t t_eab4;
    uint64_t t_eab8;
    uint64_t t_eabc;
    uint64_t t_eac0;
L_100dee7fc:;
    *(uint64_t *)(frame + 0x84) = 0x101df7f98;  /* 0x100dee83c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x1020819bc)) == 0x0 ? 1 : 0);  /* 0x100dee854 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100dee868 */
    *(uint64_t *)(frame + 0x70) = 0x1509;  /* 0x100dee870 */
    *(uint64_t *)(frame + 0x64) = 0x101df7fa8;  /* 0x100dee87c */
    *(uint64_t *)(frame + 0x54) = 0x101df7fb8;  /* 0x100dee888 */
    *(uint64_t *)(frame + 0x44) = 0x101df7fc8;  /* 0x100dee894 */
    *(uint64_t *)(frame + 0x34) = 0x101df7fd8;  /* 0x100dee8a0 */
    *(uint64_t *)(frame + 0x24) = 0x101df7fe8;  /* 0x100dee8ac */
    *(uint64_t *)(frame + 0x14) = 0x101df7ff8;  /* 0x100dee8b8 */
    *(uint64_t *)(frame + 0x4) = 0x101df8008;  /* 0x100dee8c4 */
    if (((*(uint32_t *)(0x1020819bc)) == 0x0 ) goto L_100dee8d0;  /* 0x100dee8cc */
    goto L_100dee9b4;  /* 0x100dee8cc */
    *(uint8_t *)(0x101dc2a1b) = 0x31;  /* 0x100dee8ec */
    *(uint8_t *)(0x101dc2a1b + 0x1) = 0x2e;  /* 0x100dee8fc */
    *(uint8_t *)(0x101dc2a1b + 0x2) = 0xc7 & (0x7a | ~ 0x43);  /* 0x100dee91c */
    *(uint8_t *)(0x101dc2a1b + 0x3) = 0x32;  /* 0x100dee928 */
    *(uint8_t *)(0x101dc2a1b + 0x4) = 0x2e;  /* 0x100dee938 */
    *(uint8_t *)(0x101dc2a1b + 0x5) = 0x7f;  /* 0x100dee950 */
    *(uint8_t *)(0x101dc2a1b + 0x6) = 0x3c;  /* 0x100dee964 */
    *(uint8_t *)(0x101dc2a1b + 0x7) = (0x19 & ~ 0x28) | 0x20 ^ 0x66666666;  /* 0x100dee984 */
    *(uint8_t *)(0x101dc2a1b + 0x8) = 0x49;  /* 0x100dee990 */
    *(uint8_t *)(0x101dc2a1b + 0x9) = 0x50;  /* 0x100dee9a0 */
    *(uint8_t *)(0x101dc2a1b + 0xa) = 0x0;  /* 0x100dee9b0 */
    *(uint64_t *)(0x1020819bc) = 0x1;  /* 0x100dee9b8 */
    uint64_t t_e9c4 = (uint64_t)_strcmp(a0, 0x101dc2a1b);  /* 0x100dee9c4 */
    *(uint64_t *)(frame + 0x60) = (t_e9c4 == 0x0 ? 1 : 0);  /* 0x100dee9d0 */
    if ((t_e9c4 == 0x0 ) goto L_100dee9e4;  /* 0x100dee9e0 */
    goto L_100deeaa8;  /* 0x100dee9e0 */
    *(uint64_t *)(frame + 0x50) = (a1 == 0xbd8 ? 1 : 0);  /* 0x100dee9ec */
    if ((a1 == 0xbd8 ) goto L_100deea00;  /* 0x100dee9fc */
    goto L_100deeaac;  /* 0x100dee9fc */
    *(uint64_t *)(frame + 0x40) = (a2 == 0x4ec ? 1 : 0);  /* 0x100deea08 */
    if ((a2 == 0x4ec ) goto L_100deea1c;  /* 0x100deea18 */
    goto L_100deeab0;  /* 0x100deea18 */
    *(uint64_t *)(frame + 0x30) = (a3 == 0x8 ? 1 : 0);  /* 0x100deea24 */
    if ((a3 == 0x8 ) goto L_100deea38;  /* 0x100deea34 */
    goto L_100deeab4;  /* 0x100deea34 */
    *(uint64_t *)(frame + 0x20) = (a4 == 0x10 ? 1 : 0);  /* 0x100deea40 */
    if ((a4 == 0x10 ) goto L_100deea54;  /* 0x100deea50 */
    goto L_100deeab8;  /* 0x100deea50 */
    *(uint64_t *)(frame + 0x10) = (a5 == 0x14 ? 1 : 0);  /* 0x100deea5c */
    if ((a5 == 0x14 ) goto L_100deea70;  /* 0x100deea6c */
    goto L_100deeabc;  /* 0x100deea6c */
    *(uint64_t *)(frame + 0x0) = (a6 == 0x2 ? 1 : 0);  /* 0x100deea78 */
    if ((a6 == 0x2 ) goto L_100deea8c;  /* 0x100deea88 */
    goto L_100deeac0;  /* 0x100deea88 */
    return 0x1;  /* 0x100deeaa4 */
    uint64_t t_eaa8 = sub_1018a6998(0x1, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeaa8 */
    uint64_t t_eaac = sub_1018a7254(t_eaa8, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeaac */
    uint64_t t_eab0 = sub_1018a7af4(t_eaac, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeab0 */
    uint64_t t_eab4 = sub_1018a8378(t_eab0, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeab4 */
    uint64_t t_eab8 = sub_1018a8c2c(t_eab4, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeab8 */
    uint64_t t_eabc = sub_1018a94a8(t_eab8, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeabc */
    uint64_t t_eac0 = sub_1018a9d18(t_eabc, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeac0 */
}

// ---- 0x100deeac4..0x100def118 (405 insns) ----
uint64_t sub_100deeac4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_ecb0;
    uint64_t t_edc8;
    uint64_t t_eddc;
    uint64_t t_f0a4;
    uint64_t t_f108;
    uint64_t t_f10c;
    uint64_t t_f110;
    uint64_t t_f114;
    uint64_t v8_f03c;
    uint64_t v8_f0e0;
    uint64_t v9_f0fc;
L_100deeac4:;
    *(uint64_t *)(frame + 0x1cc) = 0x101df8018;  /* 0x100deeaf0 */
    *(uint64_t *)(frame + 0x1c8) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < 0x1 ? 1 : 0);  /* 0x100deeb0c */
    *(uint64_t *)(frame + 0x1a4) = 0x101df8028;  /* 0x100deeb1c */
    *(uint64_t *)(frame + 0x194) = 0x101df8038;  /* 0x100deeb28 */
    *(uint64_t *)(frame + 0x184) = 0x101dd9c30;  /* 0x100deeb34 */
    *(uint64_t *)(frame + 0x180) = 0x151d;  /* 0x100deeb3c */
    *(uint64_t *)(frame + 0x174) = 0x101df8048;  /* 0x100deeb48 */
    *(uint64_t *)(frame + 0x164) = 0x101dd9c30;  /* 0x100deeb4c */
    *(uint64_t *)(frame + 0x160) = 0x151f;  /* 0x100deeb54 */
    *(uint64_t *)(frame + 0x154) = 0x101df8058;  /* 0x100deeb68 */
    *(uint64_t *)(frame + 0x144) = 0x101df8068;  /* 0x100deeb6c */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100deeb70 */
    *(uint64_t *)(frame + 0x130) = 0x1537;  /* 0x100deeb80 */
    *(uint64_t *)(frame + 0x124) = 0x101df8078;  /* 0x100deeb84 */
    *(uint64_t *)(frame + 0x114) = 0x101df8088;  /* 0x100deeb98 */
    *(uint64_t *)(frame + 0x104) = 0x101df8098;  /* 0x100deeb9c */
    *(uint64_t *)(frame + 0xf4) = 0x101df80a8;  /* 0x100deebb0 */
    *(uint64_t *)(frame + 0xe4) = 0x101df80b8;  /* 0x100deebb4 */
    *(uint64_t *)(frame + 0xd4) = 0x101df80c8;  /* 0x100deebc0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100deebc4 */
    *(uint64_t *)(frame + 0xc0) = 0x152d;  /* 0x100deebcc */
    *(uint64_t *)(frame + 0xb4) = 0x101df80d8;  /* 0x100deebd8 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100deebdc */
    *(uint64_t *)(frame + 0xa0) = 0x152c;  /* 0x100deebe4 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100deebe8 */
    *(uint64_t *)(frame + 0x90) = 0x152d;  /* 0x100deebec */
    *(uint64_t *)(frame + 0x84) = 0x101df80e8;  /* 0x100deebf8 */
    *(uint64_t *)(frame + 0x74) = 0x101df80f8;  /* 0x100deec04 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100deec08 */
    *(uint64_t *)(frame + 0x60) = 0x1530;  /* 0x100deec10 */
    *(uint64_t *)(frame + 0x54) = 0x101df8108;  /* 0x100deec1c */
    *(uint64_t *)(frame + 0x44) = 0x101df8118;  /* 0x100deec28 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100deec2c */
    *(uint64_t *)(frame + 0x30) = 0x1533;  /* 0x100deec34 */
    *(uint64_t *)(frame + 0x24) = 0x101df8128;  /* 0x100deec40 */
    *(uint64_t *)(frame + 0x14) = 0x101df8138;  /* 0x100deec4c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100deec50 */
    *(uint64_t *)(frame + 0x0) = 0x1537;  /* 0x100deec54 */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < 0x1 ) goto L_100def10c;  /* 0x100deec5c */
    goto L_100deec60;  /* 0x100deec5c */
    /* 0x100deec70: smaddl x22, w8, w10, x9 */
    /* ldur w8, [x22 + -0x38] (untracked base) */
    /* ldr w9, [x19 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x1a0) = (x0 == x0 ? 1 : 0);  /* 0x100deec84 */
    if ((x0 == x0 ) goto L_100deec98;  /* 0x100deec94 */
    goto L_100def110;  /* 0x100deec94 */
    /* ldrb w8, [x19 + 0x159] (untracked base) */
    *(uint64_t *)(frame + 0x190) = x0;  /* 0x100deec9c */
    goto *(dispatch_101df8038[x0]);  /* table 101df8038, 64 entries; first: 0x100deecb4, 0x100deecb0, 0x100deed3c, 0x100deed7c, 0x100deed54, 0x100deed9c ... */  /* 0x100deecac */
    uint64_t t_ecb0 = sub_100dd1c18(a0, a1, a2, a3, a4, a5);  /* 0x100deecb0 */
    /* ldur x8, [x22 + -0x34] (untracked base) */
    /* ldr d0, [x19 + 0x130] (untracked base) */
    /* 0x100deecc4: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100deecc8: bif v0.8b, v1.8b, v2.8b */
    /* ldur d1, [x22 + -0x34] (untracked base) */
    /* 0x100deecd0: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100deecd4: bif v0.8b, v1.8b, v2.8b */
    *(uint64_t *)(frame + 0x1b4) = x0;  /* 0x100deecd8 */
    *(uint64_t *)(frame + 0x1bc) = x0;  /* 0x100deecdc */
    /* [x19 + 0x118] = x0; (untracked base) */  /* 0x100deece0 */
    /* ldur x9, [x22 + -0x24] (untracked base) */
    /* [x19 + 0x120] = x0; (untracked base) */  /* 0x100deece8 */
    /* ldur d1, [x22 + -0x2c] (untracked base) */
    /* 0x100deecf0: fcmge v2.2s, v1.2s, v0.2s */
    /* 0x100deecf4: bif v1.8b, v0.8b, v2.8b */
    /* [x19 + 0x130] = x0; (untracked base) */  /* 0x100deecf8 */
    /* ldur w9, [x22 + -0x1c] (untracked base) */
    /* [x19 + 0x15c] = x0; (untracked base) */  /* 0x100deed00 */
    /* ldur w9, [x22 + -0x18] (untracked base) */
    /* [x19 + 0x164] = x0; (untracked base) */  /* 0x100deed08 */
    /* ldur x9, [x22 + -0x14] (untracked base) */
    /* [x19 + 0x140] = x0; (untracked base) */  /* 0x100deed10 */
    /* ldur s1, [x22 + -0xc] (untracked base) */
    /* [x19 + 0x150] = x0; (untracked base) */  /* 0x100deed18 */
    /* ldurb w9, [x22 + -0x2] (untracked base) */
    /* [x19 + 0x158] = x0; (untracked base) */  /* 0x100deed20 */
    *(uint64_t *)(frame + 0x170) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x800);  /* 0x100deed28 */
    goto *(dispatch_101df8048[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x800)]);  /* table 101df8048, 64 entries; first: 0x100deed3c, 0x100deed7c, 0x100deed54, 0x100deed9c, 0x100deed74, 0x100def114 ... */  /* 0x100deed38 */
    /* ldurb w9, [x22 + -0x1] (untracked base) */
    *(uint64_t *)(frame + 0x150) = x0;  /* 0x100deed40 */
    goto *(dispatch_101df8058[x0]);  /* table 101df8058, 64 entries; first: 0x100deed54, 0x100deed9c, 0x100deed74, 0x100def114, 0x100deee08, 0x100deee8c ... */  /* 0x100deed50 */
    *(uint64_t *)(frame + 0x140) = (x0 < x0 ? 1 : 0);  /* 0x100deed60 */
    if ((x0 < x0 ) goto L_100def114;  /* 0x100deed70 */
    goto L_100deed74;  /* 0x100deed70 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) subs x0;  /* 0x100deed74 */
    goto L_100def0a8;  /* 0x100deed78 */
L_100deed7c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + 0x838) = x0;  /* 0x100deed80 */
    /* ldurb w9, [x22 + -0x1] (untracked base) */
    *(uint64_t *)(frame + 0x150) = x0;  /* 0x100deed88 */
    goto *(dispatch_101df8058[x0]);  /* table 101df8058, 64 entries; first: 0x100deed54, 0x100deed9c, 0x100deed74, 0x100def114, 0x100deee08, 0x100deee8c ... */  /* 0x100deed98 */
    /* 0x100deeda4: fmov d2, x8 */
    /* ldr s3, [x19 + 0x154] (untracked base) */
    /* 0x100deedac: fcmp s3, s1 */
    /* 0x100deedb0: fcsel s1, s3, s1, ge */
    /* [x19 + 0x150] = x0; (untracked base) */  /* 0x100deedb4 */
    /* 0x100deedb8: fsub v0.2s, v0.2s, v2.2s */
    *(uint64_t *)(frame + 0x1ac) = x0;  /* 0x100deedbc */
    /* 0x100deedc4: fmov s0, #-1.00000000 */
    uint64_t t_edc8 = sub_100dc9ad0(fp - x0, a1, a2, a3, a4, a5);  /* 0x100deedc8 */
    uint64_t t_eddc = sub_100dc9c3c(fp - x0, x0, x0, x0, a4, a5);  /* 0x100deeddc */
    /* ldur w8, [x22 + -0x8] (untracked base) */
    *(uint64_t *)(frame + 0x120) = (x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) ? 1 : 0);  /* 0x100deedf4 */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) ) goto L_100deee8c;  /* 0x100deee04 */
    goto L_100deee08;  /* 0x100deee04 */
    /* 0x100deee14: ccmp w8, w10, #0, ne */
    /* ldurb w9, [x22 + -0x4] (untracked base) */
    *(uint64_t *)(frame + 0x110) = (x0 == x0 ? 1 : 0);  /* 0x100deee2c */
    if ((x0 == x0 ) goto L_100deef00;  /* 0x100deee3c */
    goto L_100deee40;  /* 0x100deee3c */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) != x0 ? 1 : 0) ^ x0;  /* 0x100deee44 */
    goto *(dispatch_101df80c8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) != x0 ? 1 : 0) ^ x0]);  /* table 101df80c8, 64 entries; first: 0x100deeed8, 0x100deee5c, 0x100deeed8, 0x100deef38, 0x100deeffc, 0x100deefb4 ... */  /* 0x100deee58 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0);  /* 0x100deee60 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = x0;  /* 0x100deee68 */
    /* ldurb w10, [x22 + -0x3] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100deee78 */
    if ((x0 == x0 ) goto L_100deefb4;  /* 0x100deee88 */
    goto L_100deeffc;  /* 0x100deee88 */
    /* ldurb w8, [x22 + -0x4] (untracked base) */
    *(uint64_t *)(frame + 0x100) = (x0 == x0 ? 1 : 0);  /* 0x100deee9c */
    if ((x0 == x0 ) goto L_100deeeb4;  /* 0x100deeeb0 */
    goto L_100deeed8;  /* 0x100deeeb0 */
    *(uint64_t *)(frame + 0xf0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0);  /* 0x100deeec0 */
    goto *(dispatch_101df80a8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)]);  /* table 101df80a8, 64 entries; first: 0x100deeed8, 0x100deef38, 0x100deef1c, 0x100deef74, 0x100deeed8, 0x100deee5c ... */  /* 0x100deeed4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = x0;  /* 0x100deeedc */
    /* ldurb w10, [x22 + -0x3] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100deeeec */
    if ((x0 == x0 ) goto L_100deefb4;  /* 0x100deeefc */
    goto L_100deeffc;  /* 0x100deeefc */
    *(uint64_t *)(frame + 0xe0) = x0;  /* 0x100deef08 */
    goto *(dispatch_101df80b8[x0]);  /* table 101df80b8, 64 entries; first: 0x100deef1c, 0x100deef74, 0x100deeed8, 0x100deee5c, 0x100deeed8, 0x100deef38 ... */  /* 0x100deef18 */
    *(uint64_t *)(frame + 0xb0) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0);  /* 0x100deef20 */
    goto *(dispatch_101df80d8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)]);  /* table 101df80d8, 64 entries; first: 0x100deeed8, 0x100deef38, 0x100deeffc, 0x100deefb4, 0x100deefd8, 0x100deeffc ... */  /* 0x100deef34 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0);  /* 0x100deef48 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = x0;  /* 0x100deef50 */
    /* ldurb w10, [x22 + -0x3] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100deef60 */
    if ((x0 == x0 ) goto L_100deefb4;  /* 0x100deef70 */
    goto L_100deeffc;  /* 0x100deef70 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = dispatch_table_101df80e8[(x0 == x0 ? 1 : 0)];  /* 0x100deef74 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = x0;  /* 0x100deef90 */
    /* ldurb w10, [x22 + -0x3] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100deefa0 */
    if ((x0 == x0 ) goto L_100deefb4;  /* 0x100deefb0 */
    goto L_100deeffc;  /* 0x100deefb0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) == x0 ? 1 : 0);  /* 0x100deefc4 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) == x0 ) goto L_100deeffc;  /* 0x100deefd4 */
    goto L_100deefd8;  /* 0x100deefd4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) | x0;  /* 0x100deefe4 */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100deefe8 */
    goto *(dispatch_101df8108[x0]);  /* table 101df8108, 64 entries; first: 0x100def02c, 0x100def010, 0x100def02c, 0x100def0c4, 0x100def064, 0x100def108 ... */  /* 0x100deeff8 */
    *(uint64_t *)(frame + 0x50) = dispatch_table_101df8108[x0];  /* 0x100deeffc */
    goto *(dispatch_101df8108[dispatch_table_101df8108[x0]]);  /* table 101df8108, 64 entries; first: 0x100def02c, 0x100def010, 0x100def02c, 0x100def0c4, 0x100def064, 0x100def108 ... */  /* 0x100def00c */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0);  /* 0x100def018 */
    goto *(dispatch_101df8118[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)]);  /* table 101df8118, 64 entries; first: 0x100def02c, 0x100def0c4, 0x100def064, 0x100def108, 0x100def0a8, 0x100def084 ... */  /* 0x100def028 */
    uint64_t v8_f03c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) + (0x101df80e8 != x0 ? x0 : x0) - (0x101df80e8 != x0 ? x0 : x0) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0));  /* 0x100def03c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = v8_f03c;  /* 0x100def040 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < x0 ? 1 : 0);  /* 0x100def050 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < x0 ) goto L_100def108;  /* 0x100def060 */
    goto L_100def064;  /* 0x100def060 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) - x0;  /* 0x100def068 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + -0x58);  /* 0x100def070 */
    goto *(dispatch_101df8138[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 + -0x58)]);  /* table 101df8138, 64 entries; first: 0x100def0a8, 0x100def084, 0x100def570, 0x100def1d4, 0x100def5e0, 0x100def614 ... */  /* 0x100def080 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    /* 0x100def094: movi d0, #0000000000000000 */
    /* 0x100def098: fmov s1, #1.00000000 */
    uint64_t t_f0a4 = sub_100c53ed0(x0, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def0a4 */
L_100def0a8:;
    return t_f0a4;  /* 0x100def0c0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) | x0;  /* 0x100def0d0 */
    uint64_t v8_f0e0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) | x0 + (fp - x0) - (fp - x0) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0)) | x0;  /* 0x100def0e0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60 - x0) = v8_f0e0;  /* 0x100def0e4 */
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < x0 ? 1 : 0);  /* 0x100def0f4 */
    uint64_t v9_f0fc = *(uint64_t *)((*(uint64_t *)(frame + 0x204)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < x0 ? 1 : 0));  /* 0x100def0fc */
    goto *(v9_f0fc);  /* unresolved indirect jump */  /* 0x100def104 */
    uint64_t t_f108 = sub_1018aace4(t_f0a4, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def108 */
    uint64_t t_f10c = sub_1018aafc4(t_f108, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def10c */
    uint64_t t_f110 = sub_1018aa510(t_f10c, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def110 */
    uint64_t t_f114 = sub_1018aaa10(t_f110, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def114 */
}

// ---- 0x100def118..0x100def84c (461 insns) ----
uint64_t sub_100def118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_f598;
    uint64_t t_f5a8;
    uint64_t t_f60c;
    uint64_t t_f644;
    uint64_t t_f698;
    uint64_t t_f6a4;
    uint64_t t_f6bc;
    uint64_t t_f6f0;
    uint64_t t_f6f8;
    uint64_t t_f700;
    uint64_t v10_f74c;
    uint64_t v10_f7b8;
    uint64_t v10_f7d4;
L_100def118:;
    *(uint64_t *)(frame + 0xa8) = 0x101df8148;  /* 0x100def13c */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(0x1020819c4)) == 0x0 ? 1 : 0);  /* 0x100def154 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100def168 */
    *(uint64_t *)(frame + 0x94) = 0x1539;  /* 0x100def170 */
    *(uint64_t *)(frame + 0x88) = 0x101df8158;  /* 0x100def184 */
    *(uint64_t *)(frame + 0x78) = 0x101df8168;  /* 0x100def188 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100def18c */
    *(uint64_t *)(frame + 0x64) = 0x153d;  /* 0x100def194 */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100def198 */
    *(uint64_t *)(frame + 0x54) = 0x153d;  /* 0x100def19c */
    *(uint64_t *)(frame + 0x48) = 0x101df8178;  /* 0x100def1a8 */
    *(uint64_t *)(frame + 0x38) = 0x101df8188;  /* 0x100def1b4 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100def1b8 */
    *(uint64_t *)(frame + 0x24) = 0x1541;  /* 0x100def1c0 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100def1c4 */
    *(uint64_t *)(frame + 0x14) = 0x1541;  /* 0x100def1c8 */
    if (((*(uint32_t *)(0x1020819c4)) == 0x0 ) goto L_100def1d4;  /* 0x100def1d0 */
    goto L_100def570;  /* 0x100def1d0 */
    *(uint8_t *)(0x101dc2a70) = 0x6d;  /* 0x100def1f8 */
    *(uint8_t *)(0x101dc2a70 + 0x1) = 0x92 | (0x29 & ~ 0x93);  /* 0x100def218 */
    *(uint8_t *)(0x101dc2a70 + 0x2) = 0x8c | (0x61 & ~ 0xcd);  /* 0x100def238 */
    *(uint8_t *)(0x101dc2a70 + 0x3) = 0x53;  /* 0x100def244 */
    *(uint8_t *)(0x101dc2a70 + 0x4) = (0xe2 & ~ 0xa3) | 0x1;  /* 0x100def260 */
    *(uint8_t *)(0x101dc2a70 + 0x5) = 0xb8 & (0x4f | ~ 0x8);  /* 0x100def280 */
    *(uint8_t *)(0x101dc2a70 + 0x6) = 0x4f;  /* 0x100def298 */
    *(uint8_t *)(0x101dc2a70 + 0x7) = 0x2c;  /* 0x100def2ac */
    *(uint8_t *)(0x101dc2a70 + 0x8) = (0x2d & ~ 0x6b) | 0x42;  /* 0x100def2c8 */
    *(uint8_t *)(0x101dc2a70 + 0x9) = 0x52;  /* 0x100def2d8 */
    *(uint8_t *)(0x101dc2a70 + 0xa) = 0x4f;  /* 0x100def2e8 */
    *(uint8_t *)(0x101dc2a70 + 0xb) = 0x4f;  /* 0x100def2fc */
    *(uint8_t *)(0x101dc2a70 + 0xc) = 0x66666620;  /* 0x100def308 */
    *(uint8_t *)(0x101dc2a70 + 0xd) = (0xf5 & ~ 0xb1) | 0x0;  /* 0x100def324 */
    *(uint8_t *)(0x101dc2a70 + 0xe) = 0x55;  /* 0x100def33c */
    *(uint8_t *)(0x101dc2a70 + 0xf) = 0x41;  /* 0x100def34c */
    *(uint8_t *)(0x101dc2a70 + 0x10) = 0x52;  /* 0x100def364 */
    *(uint8_t *)(0x101dc2a70 + 0x11) = (0xb3 & ~ 0x93) | 0x0;  /* 0x100def380 */
    *(uint8_t *)(0x101dc2a70 + 0x12) = 0x49;  /* 0x100def390 */
    *(uint8_t *)(0x101dc2a70 + 0x13) = 0x4d;  /* 0x100def3a0 */
    *(uint8_t *)(0x101dc2a70 + 0x14) = 0xbd & (0x4a | ~ 0xd);  /* 0x100def3c0 */
    *(uint8_t *)(0x101dc2a70 + 0x15) = 0x55;  /* 0x100def3d0 */
    *(uint8_t *)(0x101dc2a70 + 0x16) = 0x36 | (0x89 & ~ 0x3f);  /* 0x100def3f0 */
    *(uint8_t *)(0x101dc2a70 + 0x17) = 0x0;  /* 0x100def408 */
    *(uint8_t *)(0x101dc2a36) = 0xeeeeee23;  /* 0x100def41c */
    *(uint8_t *)(0x101dc2a36 + 0x1) = 0x23;  /* 0x100def42c */
    *(uint8_t *)(0x101dc2a36 + 0x2) = 0x7d;  /* 0x100def444 */
    *(uint8_t *)(0x101dc2a36 + 0x3) = (0x57 & ~ 0xea) | 0xa8 ^ 0xd2;  /* 0x100def464 */
    *(uint8_t *)(0x101dc2a36 + 0x4) = 0x6f;  /* 0x100def470 */
    *(uint8_t *)(0x101dc2a36 + 0x5) = 0x6c;  /* 0x100def480 */
    *(uint8_t *)(0x101dc2a36 + 0x6) = 0x74;  /* 0x100def49c */
    *(uint8_t *)(0x101dc2a36 + 0x7) = 0xd7 & (0xbc | ~ 0xd5);  /* 0x100def4b0 */
    *(uint8_t *)(0x101dc2a36 + 0x8) = 0x8a | (0x75 & ~ 0xfa);  /* 0x100def4d0 */
    *(uint8_t *)(0x101dc2a36 + 0x9) = 0x5f;  /* 0x100def4e0 */
    *(uint8_t *)(0x101dc2a36 + 0xa) = (0x4b & ~ 0x3d) | 0x34 ^ 0x33333333;  /* 0x100def500 */
    *(uint8_t *)(0x101dc2a36 + 0xb) = 0x72;  /* 0x100def510 */
    *(uint8_t *)(0x101dc2a36 + 0xc) = (0x9a & ~ 0x13) | 0x1 ^ 0xfffffffb;  /* 0x100def52c */
    *(uint8_t *)(0x101dc2a36 + 0xd) = (0x2e & ~ 0x41) | 0x41;  /* 0x100def548 */
    *(uint8_t *)(0x101dc2a36 + 0xe) = 0x93;  /* 0x100def560 */
    *(uint8_t *)(0x101dc2a36 + 0xf) = 0x0;  /* 0x100def56c */
    *(uint64_t *)(0x1020819c4) = 0x1;  /* 0x100def574 */
    uint64_t t_f598 = sub_100d8078c(0x101dc2a36, 0x0, 0x0, a3, a4, a5);  /* 0x100def598 */
    uint64_t t_f5a8 = sub_100d83938(x20 + 0x1440, t_f598, 0x0, a3, a4, a5);  /* 0x100def5a8 */
    /* ldrb w8, [x20 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x84) = (t_f5a8 == 0x0 ? 1 : 0) | x0 cinc ne + 0x1 & 0x1;  /* 0x100def5c8 */
    goto *(dispatch_101df8158[(t_f5a8 == 0x0 ? 1 : 0) | x0 cinc ne + 0x1 & 0x1]);  /* table 101df8158, 64 entries; first: 0x100def5e0, 0x100def614, 0x100def684, 0x100def65c, 0x100def6bc, 0x100def6c4 ... */  /* 0x100def5dc */
    /* ldr q0, [x20 + 0xda0] (untracked base) */
    /* 0x100def5ec: fsub v1.4s, v1.4s, v0.4s */
    /* 0x100def5f8: dup v2.4s, w8 */
    /* 0x100def5fc: fmla v0.4s, v2.4s, v1.4s */
    *(uint64_t *)(frame + 0x0) = 0x3f800000;  /* 0x100def600 */
    uint64_t t_f60c = sub_100d8a37c(0x3f800000, frame + 0x0, 0x0, a3, a4, a5);  /* 0x100def60c */
    goto L_100def684;  /* 0x100def610 */
L_100def614:;
    /* ldr q0, [x20 + 0xda0] (untracked base) */
    /* 0x100def624: fsub v1.4s, v1.4s, v0.4s */
    /* 0x100def630: dup v2.4s, w8 */
    /* 0x100def634: fmla v0.4s, v2.4s, v1.4s */
    *(uint64_t *)(frame + 0x0) = 0x3f800000;  /* 0x100def638 */
    uint64_t t_f644 = sub_100d8a37c(0x3f800000, frame + 0x0, 0x0, a3, a4, a5);  /* 0x100def644 */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)(t_f60c + 0xcd);  /* 0x100def648 */
    goto *(dispatch_101df8168[*(uint8_t *)(t_f60c + 0xcd)]);  /* table 101df8168, 64 entries; first: 0x100def684, 0x100def65c, 0x100def6bc, 0x100def6c4, 0x100def714, 0x100def6e8 ... */  /* 0x100def658 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x3f800000;  /* 0x100def668 */
    /* ldr x9, [x20 + 0x27c0] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea0) = x0;  /* 0x100def670 */
    /* 0x100def674: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea8) = 0x3f800000;  /* 0x100def678 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e94) = 0x3f800000;  /* 0x100def680 */
L_100def684:;
    uint64_t t_f698 = sub_100db63c4(0x1415c2000, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def698 */
    uint64_t t_f6a4 = sub_100d8a5ac(0x3f800000, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6a4 */
    *(uint64_t *)(frame + 0x44) = t_f698;  /* 0x100def6a8 */
    goto *(dispatch_101df8178[t_f698]);  /* table 101df8178, 64 entries; first: 0x100def6bc, 0x100def6c4, 0x100def714, 0x100def6e8, 0x100def7a8, 0x100def844 ... */  /* 0x100def6b8 */
    uint64_t t_f6bc = sub_100dc5250(t_f6a4, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6bc */
    goto L_100def714;  /* 0x100def6c0 */
L_100def6c4:;
    /* ldr x8, [x20 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x34) = ((*(uint16_t *)(x0 + 0xda)) == 0x3f800000 ? 1 : 0);  /* 0x100def6d4 */
    if (((*(uint16_t *)(x0 + 0xda)) == 0x3f800000 ) goto L_100def6e8;  /* 0x100def6e4 */
    goto L_100def714;  /* 0x100def6e4 */
    uint64_t t_f6f0 = sub_100d19400(0x1415c2000, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6f0 */
    /* ldr x0, [x20 + 0x1460] (untracked base) */
    uint64_t t_f6f8 = sub_100def84c(x0, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6f8 */
    /* ldr x0, [x20 + 0x1460] (untracked base) */
    uint64_t t_f700 = sub_100defa3c(x0, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def700 */
    /* [x20 + 0x27c0] = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28); (untracked base) */  /* 0x100def710 */
L_100def714:;
    return t_f698;  /* 0x100def728 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101df8000;  /* 0x100def738 */
    uint64_t v10_f74c = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101df8000) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1));  /* 0x100def74c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x64) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100def758 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x58) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101df8000;  /* 0x100def75c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x48) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101dd9000;  /* 0x100def768 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x44) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28);  /* 0x100def770 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x38) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101df8000;  /* 0x100def77c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101dd9000;  /* 0x100def780 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x24) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28);  /* 0x100def788 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101dd9000;  /* 0x100def78c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x14) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28);  /* 0x100def790 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101dd9000;  /* 0x100def794 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28);  /* 0x100def79c */
    goto *(v10_f74c);  /* unresolved indirect jump */  /* 0x100def7a4 */
    /* 0x100def7a8: fcmp s0, #0.0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x54) = ((*(uint16_t *)(x0 + 0xda)) != 0x3f800000 ? 1 : 0);  /* 0x100def7b0 */
    uint64_t v10_f7b8 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x58)) + ((*(uint16_t *)(x0 + 0xda)) != 0x3f800000 ? 1 : 0));  /* 0x100def7b8 */
    goto *(v10_f7b8);  /* unresolved indirect jump */  /* 0x100def7c0 */
    /* 0x100def7c4: fcmp s1, #0.0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x34) = ((*(uint16_t *)(x0 + 0xda)) < 0 ? 1 : 0);  /* 0x100def7cc */
    uint64_t v10_f7d4 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x38)) + ((*(uint16_t *)(x0 + 0xda)) < 0 ? 1 : 0));  /* 0x100def7d4 */
    goto *(v10_f7d4);  /* unresolved indirect jump */  /* 0x100def7dc */
    goto L_100def818;  /* 0x100def7e0 */
L_100def7e4:;
    /* 0x100def7e4: fcmp s1, #0.0 */
    /* 0x100def7e8: movi d2, #0000000000000000 */
    /* 0x100def7ec: fcsel s1, s2, s1, mi */
    /* 0x100def7f8: fsub s2, s2, s3 */
    /* 0x100def7fc: fadd s0, s2, s0 */
    /* 0x100def800: fadd s0, s1, s0 */
    /* 0x100def808: fadd s0, s1, s0 */
    goto L_100def81c;  /* 0x100def810 */
L_100def814:;
L_100def818:;
L_100def81c:;
    /* 0x100def81c: fadd s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100def820 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100def828 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100def830 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100def838 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100def840 */
    return t_f698;  /* 0x100def848 */
}

// ---- 0x100def84c..0x100defa3c (124 insns) ----
uint64_t sub_100def84c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_fa30;
    uint64_t t_fa34;
    uint64_t t_fa38;
    uint64_t v12_f9d0;
L_100def84c:;
    *(uint64_t *)(frame + 0x84) = 0x101df81c8;  /* 0x100def868 */
    /* ldrsw x8, [x20 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 < 0x1 ? 1 : 0);  /* 0x100def880 */
    *(uint64_t *)(frame + 0x74) = 0x101df81d8;  /* 0x100def890 */
    *(uint64_t *)(frame + 0x64) = 0x101df81e8;  /* 0x100def89c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100def8a8 */
    *(uint64_t *)(frame + 0x50) = 0x154d;  /* 0x100def8b0 */
    *(uint64_t *)(frame + 0x44) = 0x101df81f8;  /* 0x100def8bc */
    *(uint64_t *)(frame + 0x34) = 0x101df8208;  /* 0x100def8c8 */
    *(uint64_t *)(frame + 0x24) = 0x101df8218;  /* 0x100def8d4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100def8d8 */
    *(uint64_t *)(frame + 0x10) = 0x1554;  /* 0x100def8e0 */
    *(uint64_t *)(frame + 0x4) = 0x101df8228;  /* 0x100def8ec */
    if ((x0 < 0x1 ) goto L_100defa30;  /* 0x100def8f4 */
    goto L_100def8f8;  /* 0x100def8f4 */
    /* ldr x9, [x20 + 0x1408] (untracked base) */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)((x0 + x0) + -0x8)) == a0 ? 1 : 0);  /* 0x100def910 */
    if (((*(uint64_t *)((x0 + x0) + -0x8)) == a0 ) goto L_100defa20;  /* 0x100def920 */
    goto L_100def924;  /* 0x100def920 */
    /* 0x100def92c: ccmp w8, #1, #4, ne */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)((*(uint64_t *)((x0 + x0) + -0x8)) + 0x3c0)) != a0 ? 1 : 0);  /* 0x100def934 */
    if (((*(uint64_t *)((*(uint64_t *)((x0 + x0) + -0x8)) + 0x3c0)) != a0 ) goto L_100def948;  /* 0x100def944 */
    goto L_100defa20;  /* 0x100def944 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe))) == a0 ? 1 : 0);  /* 0x100def960 */
    if (((*(uint64_t *)(x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe))) == a0 ) goto L_100def9b4;  /* 0x100def970 */
    goto L_100def974;  /* 0x100def970 */
    *(uint64_t *)(frame + 0x0) = ((x0 & 0xfffffffe) + (x0 | 0xfffffffe) > 0x0 ? 1 : 0);  /* 0x100def97c */
    if (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) > 0x0 ) goto L_100def990;  /* 0x100def98c */
    goto L_100defa20;  /* 0x100def98c */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1)) == a0 ? 1 : 0);  /* 0x100def9a0 */
    if (((*(uint64_t *)(x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1)) == a0 ) goto L_100def9b4;  /* 0x100def9b0 */
    goto L_100def974;  /* 0x100def9b0 */
    *(uint64_t *)(frame + 0x30) = (x0 > (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 ^ 0x1 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 & 0x1 ? 1 : 0);  /* 0x100def9c8 */
    uint64_t v12_f9d0 = dispatch_table_101df8208[(x0 > (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 ^ 0x1 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 & 0x1 ? 1 : 0)];  /* 0x100def9d0 */
    goto *(v12_f9d0);  /* unresolved indirect jump */  /* 0x100def9d8 */
    _memmove(x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1, x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 ^ 0x1 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 & 0x1, (x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) sbfiz 0x3);  /* 0x100def9f0 */
    /* ldrsw x8, [x20 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 < 0x1 ? 1 : 0);  /* 0x100defa00 */
    if ((x0 < 0x1 ) goto L_100defa38;  /* 0x100defa10 */
    goto L_100defa14;  /* 0x100defa10 */
    /* ldr x9, [x20 + 0x1408] (untracked base) */
    *(uint64_t *)((x0 + x0) + -0x8) = a0;  /* 0x100defa1c */
    return 0;  /* 0x100defa2c */
    uint64_t t_fa30 = sub_1018abb10(0, x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 ^ 0x1 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 & 0x1, (x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) sbfiz 0x3, a3, a4, a5);  /* 0x100defa30 */
    uint64_t t_fa34 = sub_1018ab39c(t_fa30, x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 ^ 0x1 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 & 0x1, (x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) sbfiz 0x3, a3, a4, a5);  /* 0x100defa34 */
    uint64_t t_fa38 = sub_1018ab758(t_fa34, x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 ^ 0x1 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1 & 0x1, (x0 + (x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) sbfiz 0x3, a3, a4, a5);  /* 0x100defa38 */
}

// ---- 0x100defa3c..0x100defe00 (241 insns) ----
uint64_t sub_100defa3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_fca4;
    uint64_t t_fca8;
    uint64_t t_fcac;
    uint64_t t_fcb0;
    uint64_t t_fcb4;
    uint64_t t_fcb8;
    uint64_t t_fcbc;
    uint64_t t_fcc0;
    uint64_t v10_fd2c;
    uint64_t v10_fdac;
    uint64_t v11_fbe8;
    uint64_t v11_fd28;
    uint64_t v11_fda8;
    uint64_t v13_fb48;
    uint64_t v13_fb60;
    uint64_t v13_fbbc;
    uint64_t v14_fb98;
    uint64_t v14_fbfc;
    uint64_t v14_fc48;
    uint64_t v14_fc68;
    uint64_t v15_fc1c;
    uint64_t v8_fc78;
L_100defa3c:;
    *(uint64_t *)(frame + 0xb4) = 0x101df8238;  /* 0x100defa58 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x3c0)) == a0 ? 1 : 0);  /* 0x100defa6c */
    *(uint64_t *)(frame + 0xa4) = 0x101df8248;  /* 0x100defa78 */
    *(uint64_t *)(frame + 0x94) = 0x101df8258;  /* 0x100defa84 */
    *(uint64_t *)(frame + 0x84) = 0x101df8268;  /* 0x100defa90 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100defa9c */
    *(uint64_t *)(frame + 0x70) = 0x155c;  /* 0x100defaa4 */
    *(uint64_t *)(frame + 0x64) = 0x101df8278;  /* 0x100defab0 */
    *(uint64_t *)(frame + 0x54) = 0x101df8288;  /* 0x100defabc */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100defac0 */
    *(uint64_t *)(frame + 0x40) = 0x1568;  /* 0x100defac8 */
    *(uint64_t *)(frame + 0x34) = 0x101df8298;  /* 0x100defad4 */
    *(uint64_t *)(frame + 0x24) = 0x101df82a8;  /* 0x100defae0 */
    *(uint64_t *)(frame + 0x14) = 0x101df82b8;  /* 0x100defaec */
    *(uint64_t *)(frame + 0x4) = 0x101df82c8;  /* 0x100defaf8 */
    if (((*(uint64_t *)(a0 + 0x3c0)) == a0 ) goto L_100defb04;  /* 0x100defb00 */
    goto L_100defcb4;  /* 0x100defb00 */
    /* 0x100defb18: ccmp w8, w9, #4, ge */
    *(uint64_t *)(frame + 0xa0) = ((*(int16_t *)(a0 + 0xe2)) <= 0x0 ? 1 : 0);  /* 0x100defb20 */
    if (((*(int16_t *)(a0 + 0xe2)) <= 0x0 ) goto L_100defcb8;  /* 0x100defb30 */
    goto L_100defb34;  /* 0x100defb30 */
    uint64_t v13_fb48 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410 + 0x8)) + *(int16_t *)(a0 + 0xe2))) == a0 ? 1 : 0);  /* 0x100defb48 */
    *(uint64_t *)(frame + 0x90) = v13_fb48;  /* 0x100defb4c */
    goto *(dispatch_101df8258[v13_fb48]);  /* table 101df8258, 64 entries; first: 0x100defcbc, 0x100defb60, 0x100defb84, 0x100defc98, 0x100defc74, 0x100defba8 ... */  /* 0x100defb5c */
    uint64_t v13_fb60 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410 + 0x8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410));  /* 0x100defb60 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(v13_fb60 + -0x8)) == a0 ? 1 : 0);  /* 0x100defb70 */
    if (((*(uint64_t *)(v13_fb60 + -0x8)) == a0 ) goto L_100defc98;  /* 0x100defb80 */
    goto L_100defb84;  /* 0x100defb80 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1 > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0);  /* 0x100defb90 */
    uint64_t v14_fb98 = dispatch_table_101df8278[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1 > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0)];  /* 0x100defb98 */
    goto *(v14_fb98);  /* unresolved indirect jump */  /* 0x100defba4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) + 0x1 ? 1 : 0);  /* 0x100defbb4 */
    uint64_t v13_fbbc = dispatch_table_101df8298[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) + 0x1 ? 1 : 0)];  /* 0x100defbbc */
    goto *(v13_fbbc);  /* unresolved indirect jump */  /* 0x100defbc4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410 + 0x8)) + (*(int16_t *)(a0 + 0xe2))) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410 + 0x8)) + (*(int16_t *)(a0 + 0xe2)) + 0x8);  /* 0x100defbd0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0);  /* 0x100defbe0 */
    uint64_t v11_fbe8 = dispatch_table_101df82a8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0)];  /* 0x100defbe8 */
    goto *(v11_fbe8);  /* unresolved indirect jump */  /* 0x100defbf0 */
    uint64_t v14_fbfc = *(uint16_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410 + 0x8)) + *(int16_t *)(a0 + 0xe2))) + 0xe2);  /* 0x100defbfc */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410 + 0x8)) + *(int16_t *)(a0 + 0xe2))) + 0xe2) = v14_fbfc - 0x1;  /* 0x100defc04 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0);  /* 0x100defc14 */
    uint64_t v15_fc1c = dispatch_table_101df82b8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0)];  /* 0x100defc1c */
    goto *(v15_fc1c);  /* unresolved indirect jump */  /* 0x100defc24 */
    *(uint64_t *)(frame + 0x0) = ((*(int16_t *)(a0 + 0xe2)) == (v14_fbfc - 0x1) | 0xffffffff & (v14_fbfc - 0x1) ^ 0xffffffff00000000 ? 1 : 0);  /* 0x100defc40 */
    uint64_t v14_fc48 = dispatch_table_101df82c8[((*(int16_t *)(a0 + 0xe2)) == (v14_fbfc - 0x1) | 0xffffffff & (v14_fbfc - 0x1) ^ 0xffffffff00000000 ? 1 : 0)];  /* 0x100defc48 */
    goto *(v14_fc48);  /* unresolved indirect jump */  /* 0x100defc50 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1 > (*(int16_t *)(a0 + 0xe2)) + 0x1 ? 1 : 0);  /* 0x100defc60 */
    uint64_t v14_fc68 = dispatch_table_101df8278[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1 > (*(int16_t *)(a0 + 0xe2)) + 0x1 ? 1 : 0)];  /* 0x100defc68 */
    goto *(v14_fc68);  /* unresolved indirect jump */  /* 0x100defc70 */
    uint64_t v8_fc78 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) ? 1 : 0);  /* 0x100defc78 */
    *(uint64_t *)(frame + 0x50) = v8_fc78;  /* 0x100defc7c */
    goto *(dispatch_101df8288[v8_fc78]);  /* table 101df8288, 64 entries; first: 0x100defc90, 0x100defcc0, 0x100defca4, 0x100defbc8, 0x100defca8, 0x100defbf4 ... */  /* 0x100defc8c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410 + 0x8) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1) = a0;  /* 0x100defc90 */
    *(uint16_t *)(a0 + 0xe2) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1;  /* 0x100defc94 */
    return a0;  /* 0x100defca0 */
    uint64_t t_fca4 = sub_1018acd18(a0, a1, a2, a3, a4, a5);  /* 0x100defca4 */
    uint64_t t_fca8 = sub_1018ad09c(t_fca4, a1, a2, a3, a4, a5);  /* 0x100defca8 */
    uint64_t t_fcac = sub_1018ad428(t_fca8, a1, a2, a3, a4, a5);  /* 0x100defcac */
    uint64_t t_fcb0 = sub_1018ad80c(t_fcac, a1, a2, a3, a4, a5);  /* 0x100defcb0 */
    uint64_t t_fcb4 = sub_1018abda0(t_fcb0, a1, a2, a3, a4, a5);  /* 0x100defcb4 */
    uint64_t t_fcb8 = sub_1018adea4(t_fcb4, a1, a2, a3, a4, a5);  /* 0x100defcb8 */
    uint64_t t_fcbc = sub_1018ac354(t_fcb8, a1, a2, a3, a4, a5);  /* 0x100defcbc */
    uint64_t t_fcc0 = sub_1018ac9a0(t_fcbc, a1, a2, a3, a4, a5);  /* 0x100defcc0 */
    return t_fcc0;  /* 0x100defcd8 */
L_100defcdc:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100defcec */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint64_t *)(t_fcc0);  /* 0x100defcf4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x159) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100defcf8 */
    return t_fcc0;  /* 0x100defcfc */
L_100defd00:;
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) + 0x101df8000;  /* 0x100defd0c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100defd20 */
    /* 0x100defd24: fcmp s0, #0.0 */
    uint64_t v11_fd28 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) ? 1 : 0);  /* 0x100defd28 */
    uint64_t v10_fd2c = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) + 0x101df8000) + v11_fd28);  /* 0x100defd2c */
    *(uint64_t *)(frame + 0xc0) = v11_fd28;  /* 0x100defd30 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) + 0x101dd9000;  /* 0x100defd3c */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100defd44 */
    goto *(v10_fd2c);  /* unresolved indirect jump */  /* 0x100defd4c */
L_100defd58:;
    /* 0x100defd5c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100defd60 */
    /* 0x100defd68: fadd s0, s0, s1 */
    /* 0x100defd70: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100defd74 */
    return t_fcc0;  /* 0x100defd7c */
L_100defd80:;
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101df8000;  /* 0x100defd8c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100defda0 */
    /* 0x100defda4: fcmp s0, #0.0 */
    uint64_t v11_fda8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) ? 1 : 0);  /* 0x100defda8 */
    uint64_t v10_fdac = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101df8000) + v11_fda8);  /* 0x100defdac */
    *(uint64_t *)(frame + 0xc0) = v11_fda8;  /* 0x100defdb0 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dd9000;  /* 0x100defdbc */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100defdc4 */
    goto *(v10_fdac);  /* unresolved indirect jump */  /* 0x100defdcc */
L_100defdd8:;
    /* 0x100defddc: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100defde0 */
    /* 0x100defde8: fadd s0, s0, s1 */
    /* 0x100defdf0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100defdf4 */
    return t_fcc0;  /* 0x100defdfc */
}

// ---- 0x100defe00..0x100df0020 (136 insns) ----
uint64_t sub_100defe00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_ff3c;
    uint64_t t_ff70;
    uint64_t t_ff78;
    uint64_t v22_ff34;
    uint64_t v8_ff24;
L_100defe00:;
    /* 0x100defe1c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x84) = 0x101df82f8;  /* 0x100defe28 */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* ldr w10, [x21 + 0x1f4] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == x0 ? 1 : 0);  /* 0x100defe54 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100defe58 */
    *(uint64_t *)(frame + 0x70) = 0x1573;  /* 0x100defe60 */
    *(uint64_t *)(frame + 0x64) = 0x101df8308;  /* 0x100defe6c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100defe70 */
    *(uint64_t *)(frame + 0x50) = 0x1570;  /* 0x100defe78 */
    *(uint64_t *)(frame + 0x44) = 0x101df8318;  /* 0x100defe84 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100defe88 */
    *(uint64_t *)(frame + 0x30) = 0x1572;  /* 0x100defe90 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100defe94 */
    *(uint64_t *)(frame + 0x20) = 0x1573;  /* 0x100defe98 */
    *(uint64_t *)(frame + 0x14) = 0x101df8328;  /* 0x100defea4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100defea8 */
    *(uint64_t *)(frame + 0x0) = 0x1575;  /* 0x100defeb0 */
    if ((x0 == x0 ) goto L_100defef4;  /* 0x100defeb8 */
    goto L_100defebc;  /* 0x100defeb8 */
    /* ldr x9, [x21 + 0x1f8] (untracked base) */
    /* ldr w10, [x21 + 0x1e8] (untracked base) */
    *(uint64_t *)(x0 + x0) = x0;  /* 0x100defec4 */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* [x21 + 0x1f0] = x0 + 0x1; (untracked base) */  /* 0x100defed0 */
    /* 0x100defed4: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = (x0 == x0 ? 1 : 0);  /* 0x100defedc */
    if ((x0 == x0 ) goto L_100defff4;  /* 0x100defeec */
    goto L_100defef0;  /* 0x100defeec */
    goto L_100defff8;  /* 0x100defef0 */
L_100defef4:;
    *(uint64_t *)(frame + 0x60) = ((dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100deff00 */
    if (((dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) == 0x0 ) goto L_100deff2c;  /* 0x100deff10 */
    goto L_100deff14;  /* 0x100deff10 */
    uint64_t v8_ff24 = (dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) & (dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) cinc lt + (dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) | (dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) cinc lt;  /* 0x100deff24 */
    goto L_100deff30;  /* 0x100deff28 */
L_100deff2c:;
L_100deff30:;
    uint64_t v22_ff34 = (0x8 > (dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) + 0x1 ? 0x8 : (dispatch_table_101df8328[(x0 == x0 ? 1 : 0)]) + 0x1);  /* 0x100deff34 */
    uint64_t t_ff3c = sub_100d7dc8c(v22_ff34 sbfiz 0x2, a1, a2, a3, a4, a5);  /* 0x100deff3c */
    /* ldr x1, [x21 + 0x1f8] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == 0x0 ? 1 : 0);  /* 0x100deff50 */
    if ((x0 == 0x0 ) goto L_100deffb8;  /* 0x100deff60 */
    goto L_100deff64;  /* 0x100deff60 */
    /* ldrsw x8, [x21 + 0x1f0] (untracked base) */
    uint64_t t_ff70 = (uint64_t)_memcpy(t_ff3c, x0, x0 << 0x2);  /* 0x100deff70 */
    /* ldr x0, [x21 + 0x1f8] (untracked base) */
    uint64_t t_ff78 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100deff78 */
    /* [x21 + 0x1f4] = v22_ff34; (untracked base) */  /* 0x100deff80 */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* ldr w9, [x21 + 0x1e8] (untracked base) */
    *(uint64_t *)(t_ff3c + x0) = x0;  /* 0x100deff8c */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* [x21 + 0x1f0] = x0 + 0x1; (untracked base) */  /* 0x100deff98 */
    /* 0x100deff9c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100deffa4 */
    if ((x0 == 0x0 ) goto L_100defff4;  /* 0x100deffb4 */
    goto L_100defef0;  /* 0x100deffb4 */
    /* [x21 + 0x1f4] = v22_ff34; (untracked base) */  /* 0x100deffbc */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* ldr w9, [x21 + 0x1e8] (untracked base) */
    *(uint64_t *)(t_ff3c + x0) = x0;  /* 0x100deffc8 */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* [x21 + 0x1f0] = x0 + 0x1; (untracked base) */  /* 0x100deffd4 */
    /* 0x100deffd8: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100deffe0 */
    if ((x0 == 0x0 ) goto L_100defff4;  /* 0x100defff0 */
    goto L_100defef0;  /* 0x100defff0 */
    /* ldr s8, [x21 + 0x290] (untracked base) */
L_100defff8:;
    /* [x21 + 0x1e8] = x0; (untracked base) */  /* 0x100defff8 */
    /* ldr w8, [x20 + 0x1e08] (untracked base) */
    /* [x20 + 0x1e08] = x0 & x0; (untracked base) */  /* 0x100df0004 */
    return t_ff78;  /* 0x100df001c */
}
