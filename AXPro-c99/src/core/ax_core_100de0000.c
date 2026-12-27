/* helpers around 0x100de0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100de096c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de096c */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    uint64_t t_9a8 = sub_100d9c6f0(x19, a0, 0x0, a3, a4, a5);  /* 0x100de09a8 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100de0ab4;  /* 0x100de0a24 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100de0a5c;  /* 0x100de0a54 */
    }
L_100de0a5c:;
    uint64_t t_a68 = sub_100d7dc8c(0 /* unrenderable argument */, a0, 0x0, a3, a4, a5);  /* 0x100de0a68 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x19 + 0x108] (untracked base) */
        uint64_t t_a9c = (uint64_t)_memcpy(t_a68, x0, x0 << 0x2);  /* 0x100de0a9c */
        /* ldr x0, [x19 + 0x110] (untracked base) */
        uint64_t t_aa4 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0aa4 */
        /* [x19 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de0aac */
        /* ldr w8, [x19 + 0x108] (untracked base) */
    L_100de0ab4:;
        *(uint64_t *)(((t_a68) + (x0))) = t_9a8;  /* 0x100de0ab4 */
        /* ldr w8, [x19 + 0x108] (untracked base) */
        /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0ac0 */
        return (uint64_t)t_aa4;  /* 0x100de0ad4 */
    }
    /* control continues at the address above */
}

uint64_t sub_100de0ad8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de0ad8 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    uint64_t t_b14 = sub_100d9c6f0(x19, a0, a1, a3, a4, a5);  /* 0x100de0b14 */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100de0c20;  /* 0x100de0b90 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100de0bc8;  /* 0x100de0bc0 */
    }
L_100de0bc8:;
    uint64_t t_bd4 = sub_100d7dc8c(0 /* unrenderable argument */, a0, a1, a3, a4, a5);  /* 0x100de0bd4 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x19 + 0x108] (untracked base) */
        uint64_t t_c08 = (uint64_t)_memcpy(t_bd4, x0, x0 << 0x2);  /* 0x100de0c08 */
        /* ldr x0, [x19 + 0x110] (untracked base) */
        uint64_t t_c10 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0c10 */
        /* [x19 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de0c18 */
        /* ldr w8, [x19 + 0x108] (untracked base) */
    L_100de0c20:;
        *(uint64_t *)(((t_bd4) + (x0))) = t_b14;  /* 0x100de0c20 */
        /* ldr w8, [x19 + 0x108] (untracked base) */
        /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0c2c */
        return (uint64_t)t_c10;  /* 0x100de0c40 */
    }
    /* control continues at the address above */
}

uint64_t sub_100de0c44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de0c44 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    uint64_t t_c7c = sub_100ddb86c(x19, a0, a2, a3, a4, a5);  /* 0x100de0c7c */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100de0da0;  /* 0x100de0cf8 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100de0d48;  /* 0x100de0d40 */
    }
L_100de0d48:;
    uint64_t t_d54 = sub_100d7dc8c(0 /* unrenderable argument */, a0, a2, a3, a4, a5);  /* 0x100de0d54 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x19 + 0x108] (untracked base) */
        uint64_t t_d88 = (uint64_t)_memcpy(t_d54, x0, x0 << 0x2);  /* 0x100de0d88 */
        /* ldr x0, [x19 + 0x110] (untracked base) */
        uint64_t t_d90 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0d90 */
        /* [x19 + 0x10c] = (0x8 > (x0 & 0x1) + (x0 | 0x1) ? 0x8 : (x0 & 0x1) + (x0 | 0x1)); (untracked base) */  /* 0x100de0d98 */
        /* ldr w8, [x19 + 0x108] (untracked base) */
    L_100de0da0:;
        *(uint64_t *)(((t_d54) + (x0))) = t_c7c;  /* 0x100de0da0 */
        /* ldr w8, [x19 + 0x108] (untracked base) */
        /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0dac */
        return (uint64_t)t_d90;  /* 0x100de0dc0 */
    }
    /* control continues at the address above */
}

uint64_t sub_100de0dc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de0dc4 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    uint64_t t_dfc = sub_100ddd37c(x19, a0, a2, a3, a4, a5);  /* 0x100de0dfc */
    /* ldr w8, [x19 + 0x108] (untracked base) */
    /* ldr w9, [x19 + 0x10c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100de0f10;  /* 0x100de0e78 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100de0eb8;  /* 0x100de0eb0 */
    }
L_100de0eb8:;
    uint64_t t_ec4 = sub_100d7dc8c(0 /* unrenderable argument */, a0, a2, a3, a4, a5);  /* 0x100de0ec4 */
    /* ldr x1, [x19 + 0x110] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x19 + 0x108] (untracked base) */
        uint64_t t_ef8 = (uint64_t)_memcpy(t_ec4, x0, x0 << 0x2);  /* 0x100de0ef8 */
        /* ldr x0, [x19 + 0x110] (untracked base) */
        uint64_t t_f00 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100de0f00 */
        /* [x19 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de0f08 */
        /* ldr w8, [x19 + 0x108] (untracked base) */
    L_100de0f10:;
        *(uint64_t *)(((t_ec4) + (x0))) = t_dfc;  /* 0x100de0f10 */
        /* ldr w8, [x19 + 0x108] (untracked base) */
        /* [x19 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de0f1c */
        return (uint64_t)t_f00;  /* 0x100de0f30 */
    }
    /* control continues at the address above */
}

uint64_t sub_100de0f34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de0f34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == a0)) {
        goto L_100de0ffc;  /* 0x100de0fe4 */
    }
    uint64_t t_ff8 = sub_100ddad30(a0, 0xd, 0x0, 0x0, a4, a5);  /* 0x100de0ff8 */
L_100de0ffc:;
    /* ldr w8, [x21 + 0x108] (untracked base) */
    /* ldr w9, [x21 + 0x10c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100de1020:;
        goto L_100de10bc;  /* 0x100de1024 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100de1048:;
        goto L_100de1064;  /* 0x100de105c */
    }
L_100de1064:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, 0xd, 0x0, 0x0, a4, a5);  /* 0x100de1070 */
    /* ldr x1, [x21 + 0x110] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100de1098:;
        /* ldrsw x8, [x21 + 0x108] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x2);  /* 0x100de10a4 */
        /* ldr x0, [x21 + 0x110] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x2, 0x0, a4, a5);  /* 0x100de10ac */
    }
    /* [x21 + 0x10c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100de10b4 */
    /* ldr w8, [x21 + 0x108] (untracked base) */
L_100de10bc:;
    *(uint64_t *)(((t1) + (x0))) = a0;  /* 0x100de10bc */
    /* ldr w8, [x21 + 0x108] (untracked base) */
    /* [x21 + 0x108] = x0 + 0x1; (untracked base) */  /* 0x100de10c8 */
    return (uint64_t)t3;  /* 0x100de10dc */
}

uint64_t sub_100de10e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de10e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d8078c(a0, (a1 == 0x0 ? 0 : a1 - a0), a2, a3, a4, a5);  /* 0x100de1118 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == t1)) {
        goto L_100de1170;  /* 0x100de1158 */
        t2 = sub_100ddad30(t1, 0xb, a0, a1, a4, a5);  /* 0x100de116c */
        return (uint64_t)t1;  /* 0x100de1184 */
    }
    /* control continues at the address above */
L_100de1170:;  /* target 0x100de1170 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100de1188(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de1188 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081994)) == 0x0)) {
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
        *(uint64_t *)(0x101dc1850 + 0x38) = 0xffffffff64d70a31;  /* 0x100de1374 */
        *(uint64_t *)(0x101dc1850 + 0x40) = (w13 + (w13 & 0xd49ea2bb - 0xd49ea2bb)) ^ 0xfdb0d07a;  /* 0x100de1374 */
        *(uint64_t *)(0x101dc1850 + 0x40) = 0xffffffffefa13890;  /* 0x100de13a0 */
        *(uint64_t *)(0x101dc1850 + 0x48) = 0xe7395be7;  /* 0x100de13a0 */
        *(uint64_t *)(0x101dc1850 + 0x48) = 0x2b62f81c;  /* 0x100de13cc */
        *(uint64_t *)(0x101dc1850 + 0x50) = 0x5189fb8d;  /* 0x100de13cc */
        *(uint64_t *)(0x101dc1850 + 0x50) = 0xd7c45070;  /* 0x100de13ec */
        *(uint64_t *)(0x101dc1850 + 0x58) = 0xb04c7256;  /* 0x100de13ec */
        *(uint64_t *)(0x101dc1850 + 0x58) = 0x36ff2087;  /* 0x100de1420 */
        *(uint64_t *)(0x101dc1850 + 0x60) = 0x6a0d6b89;  /* 0x100de1420 */
        *(uint64_t *)(0x101dc1850 + 0x60) = 0x9a879fa0;  /* 0x100de1454 */
        *(uint64_t *)(0x101dc1850 + 0x68) = 0xad59ef85;  /* 0x100de1454 */
        *(uint64_t *)(0x101dc1850 + 0x68) = 0x7bbcef57;  /* 0x100de1474 */
        *(uint64_t *)(0x101dc1850 + 0x70) = 0x34be791;  /* 0x100de1474 */
        *(uint64_t *)(0x101dc1850 + 0x70) = 0xffffffffa2e2f740;  /* 0x100de14a8 */
        *(uint64_t *)(0x101dc1850 + 0x78) = 0xe7efbf71;  /* 0x100de14a8 */
        *(uint64_t *)(0x101dc1850 + 0x78) = 0xbcfefbfd;  /* 0x100de14e4 */
        *(uint64_t *)(0x101dc1850 + 0x80) = 0x651a2c09;  /* 0x100de14e4 */
        *(uint64_t *)(0x101dc1850 + 0x80) = 0xb0bf8fff;  /* 0x100de151c */
        *(uint64_t *)(0x101dc1850 + 0x88) = 0xcecbf9cb;  /* 0x100de151c */
        *(uint64_t *)(0x101dc1850 + 0x88) = 0xe596ff3b;  /* 0x100de154c */
        *(uint64_t *)(0x101dc1850 + 0x90) = 0x79ce383d;  /* 0x100de154c */
        *(uint64_t *)(0x101dc1850 + 0x90) = 0xe72719c1;  /* 0x100de1580 */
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
        *(uint64_t *)(0x101dc1850 + 0xc0) = 0x2c61748b;  /* 0x100de1638 */
        *(uint64_t *)(0x101dc1850 + 0xc0) = 0x30e349b1;  /* 0x100de1664 */
        *(uint64_t *)(0x101dc1850 + 0xc8) = 0xffffffff391529fb;  /* 0x100de1664 */
        *(uint64_t *)(0x101dc1850 + 0xc8) = 0xffffffff72b45c50;  /* 0x100de1698 */
        *(uint64_t *)(0x101dc1850 + 0xd0) = 0xffffffff2fb271ad;  /* 0x100de1698 */
        *(uint64_t *)(0x101dc1850 + 0xd0) = 0xf779deae;  /* 0x100de16c8 */
        *(uint64_t *)(0x101dc1850 + 0xd8) = 0xbeff7bf7;  /* 0x100de16c8 */
        *(uint64_t *)(0x101dc1850 + 0xd8) = 0x1642ae59;  /* 0x100de1708 */
        *(uint64_t *)(0x101dc1850 + 0xe0) = 0xf60ed85f;  /* 0x100de1708 */
        *(uint64_t *)(0x101dc1850 + 0xe0) = 0xba3a117e;  /* 0x100de1728 */
        *(uint64_t *)(0x101dc1850 + 0xe8) = 0x62feff64;  /* 0x100de1728 */
        *(uint64_t *)(0x101dc1850 + 0xe8) = 0x5b016189;  /* 0x100de1748 */
        *(uint64_t *)(0x101dc1850 + 0xf0) = 0xfcaf612f;  /* 0x100de1748 */
        *(uint64_t *)(0x101dc1850 + 0xf0) = 0x7da08661;  /* 0x100de1770 */
        *(uint64_t *)(0x101dc1850 + 0xf8) = 0x3f4f5e7f;  /* 0x100de1770 */
        *(uint64_t *)(0x101dc1850 + 0xf8) = 0x9c9bf696;  /* 0x100de17a4 */
        *(uint64_t *)(0x101dc1850 + 0x100) = 0x82abcb55;  /* 0x100de17a4 */
        *(uint64_t *)(0x101dc1850 + 0x100) = 0x417b1dbc;  /* 0x100de17b8 */
        *(uint64_t *)(0x101dc1850 + 0x104) = 0xb775bebf;  /* 0x100de17d4 */
        *(uint64_t *)(0x101dc1850 + 0x108) = 0xb979fd5f;  /* 0x100de17f0 */
        *(uint64_t *)(0x101dc1850 + 0x10c) = 0x522bee48;  /* 0x100de180c */
        *(uint64_t *)(0x101dc1850 + 0x110) = 0xd6e78ffb;  /* 0x100de1828 */
        *(uint64_t *)(0x101dc1850 + 0x114) = 0xf4ea8fbe;  /* 0x100de1844 */
        *(uint64_t *)(0x101dc1850 + 0x118) = 0x2eb29869;  /* 0x100de1868 */
        *(uint64_t *)(0x101dc1850 + 0x11c) = 0x95b17957;  /* 0x100de1890 */
        *(uint64_t *)(0x101dc1850 + 0x120) = 0xffffffff345dba8c;  /* 0x100de18b0 */
        *(uint64_t *)(0x101dc1850 + 0x124) = 0x39c9c670;  /* 0x100de18c4 */
        *(uint64_t *)(0x101dc1850 + 0x128) = 0xeadd35c6;  /* 0x100de18e0 */
        *(uint64_t *)(0x101dc1850 + 0x12c) = 0xffffffff270d4978;  /* 0x100de1900 */
        *(uint64_t *)(0x101dc1850 + 0x130) = 0xfffffffff3c72d93;  /* 0x100de1920 */
        *(uint64_t *)(0x101dc1850 + 0x134) = 0xffffffff01acae90;  /* 0x100de1940 */
        *(uint64_t *)(0x101dc1850 + 0x138) = 0xed03a29b;  /* 0x100de1954 */
        *(uint64_t *)(0x101dc1850 + 0x13c) = 0x1f682198;  /* 0x100de1968 */
        *(uint64_t *)(0x101dc1850 + 0x140) = 0x5125dad3;  /* 0x100de197c */
        *(uint64_t *)(0x101dc1850 + 0x144) = 0xa34e59d0;  /* 0x100de1990 */
        *(uint64_t *)(0x101dc1850 + 0x148) = 0xffffffff4fe155db;  /* 0x100de19b0 */
        *(uint64_t *)(0x101dc1850 + 0x14c) = 0xffffffffd76a32e6;  /* 0x100de19d8 */
        *(uint64_t *)(0x101dc1850 + 0x150) = 0x96bf4dcc;  /* 0x100de19ec */
        *(uint64_t *)(0x101dc1850 + 0x154) = 0x64d4cecf;  /* 0x100de1a00 */
        *(uint64_t *)(0x101dc1850 + 0x158) = 0xf7fdfd3f;  /* 0x100de1a1c */
        *(uint64_t *)(0x101dc1850 + 0x15c) = 0x85efbe38;  /* 0x100de1a30 */
        *(uint64_t *)(0x101dc1850 + 0x160) = 0xffffffff24037de3;  /* 0x100de1a50 */
        *(uint64_t *)(0x101dc1850 + 0x164) = 0x2997011f;  /* 0x100de1a78 */
        *(uint64_t *)(0x101dc1850 + 0x168) = 0x3ac7f2eb;  /* 0x100de1a8c */
        *(uint64_t *)(0x101dc1850 + 0x16c) = 0xc8ac71e8;  /* 0x100de1aa0 */
        *(uint64_t *)(0x101dc1850 + 0x170) = 0x1c661503;  /* 0x100de1abc */
        *(uint64_t *)(0x101dc1850 + 0x174) = 0xffffffffe18d4ff7;  /* 0x100de1ae4 */
        *(uint64_t *)(0x101dc1850 + 0x178) = 0xfd5d65f4;  /* 0x100de1af8 */
        *(uint64_t *)(0x101dc1850 + 0x17c) = 0xf36e6f7;  /* 0x100de1b0c */
        *(uint64_t *)(0x101dc1850 + 0x180) = 0x61c69362;  /* 0x100de1b20 */
        *(uint64_t *)(0x101dc1850 + 0x184) = 0x93ad1061;  /* 0x100de1b34 */
        *(uint64_t *)(0x101dc1850 + 0x188) = 0x80fde395;  /* 0x100de1b48 */
        *(uint64_t *)(0x101dc1850 + 0x18c) = 0x72966096;  /* 0x100de1b5c */
        *(uint64_t *)(0x101dc1850 + 0x190) = 0xa65c047d;  /* 0x100de1b78 */
        *(uint64_t *)(0x101dc1850 + 0x194) = 0x5437877e;  /* 0x100de1b8c */
        *(uint64_t *)(0x101dc1850 + 0x198) = 0x4767748a;  /* 0x100de1ba0 */
        *(uint64_t *)(0x101dc1850 + 0x19c) = 0xb50cf789;  /* 0x100de1bb4 */
        *(uint64_t *)(0x101dc1850 + 0x1a0) = 0xeb1fcbad;  /* 0x100de1bd8 */
        *(uint64_t *)(0x101dc1850 + 0x1a4) = 0x197448ae;  /* 0x100de1bfc */
        *(uint64_t *)(0x101dc1850 + 0x1a8) = 0xa24bb5a;  /* 0x100de1c20 */
        *(uint64_t *)(0x101dc1850 + 0x1ac) = 0xf84f3859;  /* 0x100de1c34 */
        *(uint64_t *)(0x101dc1850 + 0x1b0) = 0x2c855cb2;  /* 0x100de1c48 */
        *(uint64_t *)(0x101dc1850 + 0x1b4) = 0xdeeedfb1;  /* 0x100de1c64 */
        *(uint64_t *)(0x101dc1850 + 0x1b8) = 0xcdbe2c45;  /* 0x100de1c78 */
        *(uint64_t *)(0x101dc1850 + 0x1bc) = 0x3fd5af46;  /* 0x100de1c8c */
        *(uint64_t *)(0x101dc1850 + 0x1c0) = 0xffffffff8e67abf2;  /* 0x100de1cac */
        *(uint64_t *)(0x101dc1850 + 0x1c4) = 0xbffbffde;  /* 0x100de1cc8 */
        *(uint64_t *)(0x101dc1850 + 0x1c8) = 0xffffffff6f5cdb05;  /* 0x100de1ce8 */
        *(uint64_t *)(0x101dc1850 + 0x1cc) = 0x62c8a7f9;  /* 0x100de1d10 */
        *(uint64_t *)(0x101dc1850 + 0x1d0) = 0x36640f59;  /* 0x100de1d34 */
        *(uint64_t *)(0x101dc1850 + 0x1d4) = 0x44694011;  /* 0x100de1d48 */
        *(uint64_t *)(0x101dc1850 + 0x1d8) = 0x5739b3e5;  /* 0x100de1d5c */
        *(uint64_t *)(0x101dc1850 + 0x1dc) = 0xa55230e6;  /* 0x100de1d70 */
        *(uint64_t *)(0x101dc1850 + 0x1e0) = 0xa833613e;  /* 0x100de1d90 */
        *(uint64_t *)(0x101dc1850 + 0x1e4) = 0x92a8fc1;  /* 0x100de1dac */
        *(uint64_t *)(0x101dc1850 + 0x1e8) = 0x1a7a7c35;  /* 0x100de1dc0 */
        *(uint64_t *)(0x101dc1850 + 0x1ec) = 0x854e78e1;  /* 0x100de1de4 */
        *(uint64_t *)(0x101dc1850 + 0x1f0) = 0x3cdb9bdd;  /* 0x100de1df8 */
        *(uint64_t *)(0x101dc1850 + 0x1f4) = 0xceb018de;  /* 0x100de1e0c */
        *(uint64_t *)(0x101dc1850 + 0x1f8) = 0xdde0eb2a;  /* 0x100de1e30 */
        *(uint64_t *)(0x101dc1850 + 0x1fc) = 0x2f8b6829;  /* 0x100de1e4c */
        *(uint64_t *)(0x101dc1850 + 0x200) = 0x82f63b78;  /* 0x100de1e60 */
        *(uint64_t *)(0x101dc1850 + 0x204) = 0x709db87b;  /* 0x100de1e7c */
        *(uint64_t *)(0x101dc1850 + 0x208) = 0x63cd4b8f;  /* 0x100de1ea4 */
        *(uint64_t *)(0x101dc1850 + 0x20c) = 0x91a6c88c;  /* 0x100de1eb8 */
        *(uint64_t *)(0x101dc1850 + 0x210) = 0x456cac67;  /* 0x100de1ecc */
        *(uint64_t *)(0x101dc1850 + 0x214) = 0xb7072f64;  /* 0x100de1ef4 */
        *(uint64_t *)(0x101dc1850 + 0x218) = 0xbebed63a;  /* 0x100de1f14 */
        *(uint64_t *)(0x101dc1850 + 0x21c) = 0x563c5f93;  /* 0x100de1f28 */
        *(uint64_t *)(0x101dc1850 + 0x220) = 0x82f63b7;  /* 0x100de1f3c */
        *(uint64_t *)(0x101dc1850 + 0x224) = 0xfa44e0b4;  /* 0x100de1f50 */
        *(uint64_t *)(0x101dc1850 + 0x228) = 0xffffffff16ebecbf;  /* 0x100de1f70 */
        *(uint64_t *)(0x101dc1850 + 0x22c) = 0x1b7f9043;  /* 0x100de1f8c */
        *(uint64_t *)(0x101dc1850 + 0x230) = 0xefbdf7fd;  /* 0x100de1fa8 */
        *(uint64_t *)(0x101dc1850 + 0x234) = 0x3dde77ab;  /* 0x100de1fd0 */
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
        *(uint64_t *)(0x101dc1850 + 0x260) = 0x1871a4d8;  /* 0x100de20dc */
        *(uint64_t *)(0x101dc1850 + 0x264) = 0xea1a27db;  /* 0x100de2104 */
        *(uint64_t *)(0x101dc1850 + 0x268) = 0xf94ad42f;  /* 0x100de2118 */
        *(uint64_t *)(0x101dc1850 + 0x26c) = 0xb21572c;  /* 0x100de212c */
        *(uint64_t *)(0x101dc1850 + 0x270) = 0xdfeb33c7;  /* 0x100de2140 */
        *(uint64_t *)(0x101dc1850 + 0x274) = 0x2d80b0c4;  /* 0x100de2154 */
        *(uint64_t *)(0x101dc1850 + 0x278) = 0x3ed04330;  /* 0x100de2170 */
        *(uint64_t *)(0x101dc1850 + 0x27c) = 0xccbbc033;  /* 0x100de2198 */
        *(uint64_t *)(0x101dc1850 + 0x280) = 0xa24bb5a6;  /* 0x100de21ac */
        *(uint64_t *)(0x101dc1850 + 0x284) = 0x502036a5;  /* 0x100de21c0 */
        *(uint64_t *)(0x101dc1850 + 0x288) = 0xc37ef7f7;  /* 0x100de21dc */
        *(uint64_t *)(0x101dc1850 + 0x28c) = 0xb11b4652;  /* 0x100de21f0 */
        *(uint64_t *)(0x101dc1850 + 0x290) = 0x65d122b9;  /* 0x100de2214 */
        *(uint64_t *)(0x101dc1850 + 0x294) = 0x97baa1ba;  /* 0x100de2228 */
        *(uint64_t *)(0x101dc1850 + 0x298) = 0x2bdec7b9;  /* 0x100de224c */
        *(uint64_t *)(0x101dc1850 + 0x29c) = 0x7681d14d;  /* 0x100de2260 */
        *(uint64_t *)(0x101dc1850 + 0x2a0) = 0x2892ed69;  /* 0x100de2274 */
        *(uint64_t *)(0x101dc1850 + 0x2a4) = 0xdaf96e6a;  /* 0x100de2290 */
        *(uint64_t *)(0x101dc1850 + 0x2a8) = 0xb978eb6b;  /* 0x100de22b4 */
        *(uint64_t *)(0x101dc1850 + 0x2ac) = 0x3bc21e9d;  /* 0x100de22d0 */
        *(uint64_t *)(0x101dc1850 + 0x2b0) = 0xef087a76;  /* 0x100de22e4 */
        *(uint64_t *)(0x101dc1850 + 0x2b4) = 0x1d63f975;  /* 0x100de22f8 */
        *(uint64_t *)(0x101dc1850 + 0x2b8) = 0xe330a81;  /* 0x100de230c */
        *(uint64_t *)(0x101dc1850 + 0x2bc) = 0xfddbdfe2;  /* 0x100de2328 */
        *(uint64_t *)(0x101dc1850 + 0x2c0) = 0xbb5ffeed;  /* 0x100de2344 */
        *(uint64_t *)(0x101dc1850 + 0x2c4) = 0x407ef1ca;  /* 0x100de2358 */
        *(uint64_t *)(0x101dc1850 + 0x2c8) = 0x532e023e;  /* 0x100de236c */
        *(uint64_t *)(0x101dc1850 + 0x2cc) = 0xa145813d;  /* 0x100de2388 */
        *(uint64_t *)(0x101dc1850 + 0x2d0) = 0x758fe5d6;  /* 0x100de239c */
        *(uint64_t *)(0x101dc1850 + 0x2d4) = 0x87e466d5;  /* 0x100de23c4 */
        *(uint64_t *)(0x101dc1850 + 0x2d8) = 0x94b49521;  /* 0x100de23e0 */
        *(uint64_t *)(0x101dc1850 + 0x2dc) = 0x66df1622;  /* 0x100de23f4 */
        *(uint64_t *)(0x101dc1850 + 0x2e0) = 0x38cc2a06;  /* 0x100de2408 */
        *(uint64_t *)(0x101dc1850 + 0x2e4) = 0xcaa7a905;  /* 0x100de242c */
        *(uint64_t *)(0x101dc1850 + 0x2e8) = 0xd9f75af1;  /* 0x100de2440 */
        *(uint64_t *)(0x101dc1850 + 0x2ec) = 0x2b9cd9f2;  /* 0x100de2454 */
        *(uint64_t *)(0x101dc1850 + 0x2f0) = 0xff56bd19;  /* 0x100de2468 */
        *(uint64_t *)(0x101dc1850 + 0x2f4) = 0xd3d3e1a;  /* 0x100de2490 */
        *(uint64_t *)(0x101dc1850 + 0x2f8) = 0x1e6dcdee;  /* 0x100de24a4 */
        *(uint64_t *)(0x101dc1850 + 0x2fc) = 0xffffffff13f9b112;  /* 0x100de24c4 */
        *(uint64_t *)(0x101dc1850 + 0x300) = 0xc38d26c4;  /* 0x100de24d8 */
        *(uint64_t *)(0x101dc1850 + 0x304) = 0x31e6a5c7;  /* 0x100de24ec */
        *(uint64_t *)(0x101dc1850 + 0x308) = 0x22b65633;  /* 0x100de2514 */
        *(uint64_t *)(0x101dc1850 + 0x30c) = 0xd0ddd530;  /* 0x100de2524 */
        *(uint64_t *)(0x101dc1850 + 0x310) = 0x5dbf15f7;  /* 0x100de2548 */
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
        *(uint64_t *)(0x101dc1850 + 0x360) = 0xffffffffa6f5469b;  /* 0x100de270c */
        *(uint64_t *)(0x101dc1850 + 0x364) = 0xeb69fe67;  /* 0x100de2728 */
        *(uint64_t *)(0x101dc1850 + 0x368) = 0xffffffff47ce366c;  /* 0x100de2748 */
        *(uint64_t *)(0x101dc1850 + 0x36c) = 0x2f4c9658;  /* 0x100de2768 */
        *(uint64_t *)(0x101dc1850 + 0x370) = 0x9e902e7b;  /* 0x100de277c */
        *(uint64_t *)(0x101dc1850 + 0x374) = 0xe96c5e04;  /* 0x100de27a0 */
        *(uint64_t *)(0x101dc1850 + 0x378) = 0x7fab5e8c;  /* 0x100de27b4 */
        *(uint64_t *)(0x101dc1850 + 0x37c) = 0x8dc0dd8f;  /* 0x100de27c8 */
        *(uint64_t *)(0x101dc1850 + 0x380) = 0xff71fc9a;  /* 0x100de27e4 */
        *(uint64_t *)(0x101dc1850 + 0x384) = 0x317f6b1f;  /* 0x100de2800 */
        *(uint64_t *)(0x101dc1850 + 0x388) = 0x20bd8ed;  /* 0x100de2814 */
        *(uint64_t *)(0x101dc1850 + 0x38c) = 0xf0605bee;  /* 0x100de2828 */
        *(uint64_t *)(0x101dc1850 + 0x390) = 0xffffffffdb55c0fa;  /* 0x100de2848 */
        *(uint64_t *)(0x101dc1850 + 0x394) = 0xd6c1bc06;  /* 0x100de2864 */
        *(uint64_t *)(0x101dc1850 + 0x398) = 0xffffffff3a6eb00d;  /* 0x100de2884 */
        *(uint64_t *)(0x101dc1850 + 0x39c) = 0x37faccf1;  /* 0x100de28a0 */
        *(uint64_t *)(0x101dc1850 + 0x3a0) = 0x6bedfef7;  /* 0x100de28bc */
        *(uint64_t *)(0x101dc1850 + 0x3a4) = 0x9b8273d6;  /* 0x100de28e4 */
        *(uint64_t *)(0x101dc1850 + 0x3a8) = 0x88d28022;  /* 0x100de28f8 */
        *(uint64_t *)(0x101dc1850 + 0x3ac) = 0x7ab90321;  /* 0x100de2920 */
        *(uint64_t *)(0x101dc1850 + 0x3b0) = 0xeffbffdf;  /* 0x100de293c */
        *(uint64_t *)(0x101dc1850 + 0x3b4) = 0xdc9eefed;  /* 0x100de2958 */
        *(uint64_t *)(0x101dc1850 + 0x3b8) = 0x4f48173d;  /* 0x100de296c */
        *(uint64_t *)(0x101dc1850 + 0x3bc) = 0xbd23943e;  /* 0x100de2994 */
        *(uint64_t *)(0x101dc1850 + 0x3c0) = 0xf36e6f75;  /* 0x100de29a8 */
        *(uint64_t *)(0x101dc1850 + 0x3c4) = 0x105ec76;  /* 0x100de29b8 */
        *(uint64_t *)(0x101dc1850 + 0x3c8) = 0x12551f82;  /* 0x100de29cc */
        *(uint64_t *)(0x101dc1850 + 0x3cc) = 0xe47ebe89;  /* 0x100de29e8 */
        *(uint64_t *)(0x101dc1850 + 0x3d0) = 0x34f4f86a;  /* 0x100de29fc */
        *(uint64_t *)(0x101dc1850 + 0x3d4) = 0xc69f7b69;  /* 0x100de2a20 */
        *(uint64_t *)(0x101dc1850 + 0x3d8) = 0xffffffff2a307762;  /* 0x100de2a40 */
        *(uint64_t *)(0x101dc1850 + 0x3dc) = 0xb7a7effe;  /* 0x100de2a5c */
        *(uint64_t *)(0x101dc1850 + 0x3e0) = 0x79b737ba;  /* 0x100de2a70 */
        *(uint64_t *)(0x101dc1850 + 0x3e4) = 0x8bdcb4b9;  /* 0x100de2a84 */
        *(uint64_t *)(0x101dc1850 + 0x3e8) = 0x988c474d;  /* 0x100de2a98 */
        *(uint64_t *)(0x101dc1850 + 0x3ec) = 0x7affcdfe;  /* 0x100de2ab4 */
        *(uint64_t *)(0x101dc1850 + 0x3f0) = 0xbe2da0a5;  /* 0x100de2ac8 */
        *(uint64_t *)(0x101dc1850 + 0x3f4) = 0x4c4623a6;  /* 0x100de2aec */
        *(uint64_t *)(0x101dc1850 + 0x3f8) = 0x5f16d052;  /* 0x100de2b10 */
        *(uint64_t *)(0x101dc1850 + 0x3fc) = 0xad7d5351;  /* 0x100de2b1c */
        *(uint64_t *)(0x102081994) = 0x1;  /* 0x100de2b24 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a0;  /* 0x100de2b38 */
        t1 = (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr))) - (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr))) & ~ (((-1 ^ a1) + a1) & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr)));  /* 0x100de2b5c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7358, 0x0));  /* table 101df7358, 64 entries */  /* 0x100de2b84 */
        return 0;  /* 0x100de2b84 */
        t2 = ((*(uint32_t *)((0x101dc1850) + (t1 + ((-1 ^ a1) + a1)))) ^ ((-1 ^ a1) + a1) & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1)));  /* 0x100de2b98 */
        t3 = (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1))) - ((*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1))) & ~ t2) + (*(uint32_t *)((0x101dc1850) + (t1 + ((-1 ^ a1) + a1)))) ^ ((-1 ^ a1) + a1);  /* 0x100de2ba4 */
        t4 = (*(uint32_t *)((0x101dc1850) + (t3))) ^ (*(uint32_t *)((0x101dc1850) + (t1 + ((-1 ^ a1) + a1)))) ^ ((-1 ^ a1) + a1);  /* 0x100de2bac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7358, 0x0));  /* table 101df7358, 64 entries */  /* 0x100de2bc4 */
        return 0;  /* 0x100de2bc4 */
        /* 0x100de2bdc: eon w19, w8, w9 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8)) == w19)) {
            goto L_100de2c1c;  /* 0x100de2c04 */
            t5 = sub_100ddad30(x19, 0x4, a0, 0x0, a4, a5);  /* 0x100de2c18 */
            return (uint64_t)x19;  /* 0x100de2c2c */
        }
        /* control continues at the address above */
    L_100de2b20:;  /* target 0x100de2b20 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100de2c1c:;  /* target 0x100de2c1c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100de2c30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de2c30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081998)) == 0x0)) {
        *(uint64_t *)(0x102081998) = 0x1;  /* 0x100de2cb4 */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101df7388, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108)) < 0x2 ? 1 : 0));  /* 0x100de2cd4 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100de2cdc */
        return 0;  /* 0x100de2cdc */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108)) - 0x1;  /* 0x100de2ce4 */
        goto L_100de2ff0;  /* 0x100de2ce8 */
    }
    *(uint8_t *)(0x101dc1c70) = 0xbc;  /* 0x100de2d18 */
    *(uint8_t *)(0x101dc1c70 + 0x1) = 0x61;  /* 0x100de2d28 */
    *(uint8_t *)(0x101dc1c70 + 0x2) = 0x6c;  /* 0x100de2d38 */
    *(uint8_t *)(0x101dc1c70 + 0x3) = 0x6c;  /* 0x100de2d48 */
    *(uint8_t *)(0x101dc1c70 + 0x4) = 0x79;  /* 0x100de2d60 */
    *(uint8_t *)(0x101dc1c70 + 0x5) = 0x6e;  /* 0x100de2d70 */
    *(uint8_t *)(0x101dc1c70 + 0x6) = 0x98;  /* 0x100de2d90 */
    *(uint8_t *)(0x101dc1c70 + 0x7) = 0x20;  /* 0x100de2da0 */
    *(uint8_t *)(0x101dc1c70 + 0x8) = 0xaf;  /* 0x100de2dc0 */
    *(uint8_t *)(0x101dc1c70 + 0x9) = 0x6f;  /* 0x100de2dd0 */
    *(uint8_t *)(0x101dc1c70 + 0xa) = 0x70;  /* 0x100de2de0 */
    *(uint8_t *)(0x101dc1c70 + 0xb) = 0x49;  /* 0x100de2df0 */
    *(uint8_t *)(0x101dc1c70 + 0xc) = 0x44;  /* 0x100de2e0c */
    *(uint8_t *)(0x101dc1c70 + 0xd) = 0x28;  /* 0x100de2e1c */
    *(uint8_t *)(0x101dc1c70 + 0xe) = 0x39;  /* 0x100de2e30 */
    *(uint8_t *)(0x101dc1c70 + 0xf) = 0x20;  /* 0x100de2e4c */
    *(uint8_t *)(0x101dc1c70 + 0x10) = 0x74;  /* 0x100de2e68 */
    *(uint8_t *)(0x101dc1c70 + 0x11) = 0x6f;  /* 0x100de2e88 */
    *(uint8_t *)(0x101dc1c70 + 0x12) = 0x6f;  /* 0x100de2e98 */
    *(uint8_t *)(0x101dc1c70 + 0x13) = 0xdddddd20;  /* 0x100de2ea4 */
    *(uint8_t *)(0x101dc1c70 + 0x14) = 0x7d;  /* 0x100de2ebc */
    *(uint8_t *)(0x101dc1c70 + 0x15) = 0x61;  /* 0x100de2ee0 */
    *(uint8_t *)(0x101dc1c70 + 0x16) = 0x6e;  /* 0x100de2efc */
    *(uint8_t *)(0x101dc1c70 + 0x17) = 0xffffff79;  /* 0x100de2f08 */
    *(uint8_t *)(0x101dc1c70 + 0x18) = 0x20;  /* 0x100de2f18 */
    *(uint8_t *)(0x101dc1c70 + 0x19) = 0x74;  /* 0x100de2f24 */
    *(uint8_t *)(0x101dc1c70 + 0x1a) = 0xd6;  /* 0x100de2f3c */
    *(uint8_t *)(0x101dc1c70 + 0x1b) = 0x92;  /* 0x100de2f48 */
    *(uint8_t *)(0x101dc1c70 + 0x1c) = 0x65;  /* 0x100de2f58 */
    *(uint8_t *)(0x101dc1c70 + 0x1d) = 0x7f;  /* 0x100de2f6c */
    *(uint8_t *)(0x101dc1c70 + 0x1e) = 0x21;  /* 0x100de2f90 */
    *(uint8_t *)(0x101dc1c70 + 0x1f) = 0x0;  /* 0x100de2f9c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) = 0x1;  /* 0x100de2fa4 */
    t2 = *(uint64_t *)((*(uint64_t *)(((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108)) - 0x1) + 0x6a0)) + 0x1460);  /* 0x100de2fac */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2 + 0x108)) < 0x2)) goto L_100de2fd0;  /* 0x100de2fcc */
    goto L_100de2ce0;  /* 0x100de2fcc */
    t3 = sub_100d8ab40(0x101dc1c70, a1, a2, a3, a4, a5);  /* 0x100de2fd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7398, t3));  /* table 101df7398, 64 entries */  /* 0x100de2fec */
    return 0;  /* 0x100de2fec */
L_100de2ff0:;
    return (uint64_t)t3;  /* 0x100de2ff8 */
L_100de2ffc:;
    t4 = sub_1018978ec(t3, a1, a2, a3, a4, a5);  /* 0x100de2ffc */
    { /* branch to 0x100d9c6f0 outside this function */ }  /* 0x100de3014 */
L_100de3018:;
    /* decoy store removed: slot never read */
    t5 = (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff) ^ -527) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0x7fff0df1);  /* 0x100de3044 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t5 < 0x8)) {
    L_100de30e8:;
        goto L_100de31bc;  /* 0x100de30e8 */
    }
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101df73b8, (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff) < 0x213 ? 1 : 0));  /* 0x100de30fc */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100de3104 */
    return 0;  /* 0x100de3104 */
L_100de3108:;
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101df73c8, (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & 0xffff0fff) == 0x213 ? 1 : 0));  /* 0x100de3118 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100de3124 */
    return 0;  /* 0x100de3124 */
L_100de3128:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df73d8, 0x0));  /* table 101df73d8, 64 entries */  /* 0x100de3144 */
    return 0;  /* 0x100de3144 */
L_100de3148:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & -61445) < 0x211)) {
    L_100de316c:;
        /* decoy store removed: slot never read */
        if ((((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & -61445) == 0x211)) goto L_100de31b8;  /* 0x100de3188 */
        goto L_100de31ac;  /* 0x100de3188 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & -61445) == 0x210)) goto L_100de31b8;  /* 0x100de31a8 */
L_100de31ac:;
L_100de31b8:;
    t8 = ((((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) & -61445) == 0x212 ? 1 : 0) << 0xf) | (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460));  /* 0x100de31b8 */
L_100de31bc:;
    return (uint64_t)t8;  /* 0x100de31c0 */
L_100de2ce0:;  /* target 0x100de2ce0 was not a block leader */
    /* control continues at the address above */
L_100de2fd0:;  /* target 0x100de2fd0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100de31c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de31c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819a0)) == 0x0)) goto L_100de32d0;  /* 0x100de32a0 */
    *(uint64_t *)(0x1020819a0) = 0x1;  /* 0x100de32a8 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100de996c;  /* 0x100de32cc */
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
    *(uint8_t *)(0x101dc262c + 0x1) = 0x6f;  /* 0x100de33d0 */
    *(uint8_t *)(0x101dc262c + 0x2) = 0x64;  /* 0x100de33f4 */
    *(uint8_t *)(0x101dc262c + 0x3) = 0x43;  /* 0x100de3404 */
    *(uint8_t *)(0x101dc262c + 0x4) = 0x74;  /* 0x100de3418 */
    *(uint8_t *)(0x101dc262c + 0x5) = 0x72;  /* 0x100de3424 */
    *(uint8_t *)(0x101dc262c + 0x6) = 0x7f;  /* 0x100de3440 */
    *(uint8_t *)(0x101dc262c + 0x7) = 0x4a;  /* 0x100de345c */
    *(uint8_t *)(0x101dc25ec) = 0x4d;  /* 0x100de347c */
    *(uint8_t *)(0x101dc25ec + 0x1) = 0x6f;  /* 0x100de34a0 */
    *(uint8_t *)(0x101dc25ec + 0x2) = 0x8a;  /* 0x100de34c0 */
    *(uint8_t *)(0x101dc25ec + 0x3) = 0x73;  /* 0x100de34d4 */
    *(uint8_t *)(0x101dc25ec + 0x4) = 0x65;  /* 0x100de34f0 */
    *(uint8_t *)(0x101dc25ec + 0x5) = 0x58;  /* 0x100de34fc */
    *(uint8_t *)(0x101dc25ec + 0x6) = 0xffffff32;  /* 0x100de3508 */
    *(uint8_t *)(0x101dc25ec + 0x7) = 0x0;  /* 0x100de351c */
    *(uint8_t *)(0x101dc25c8) = 0x4d;  /* 0x100de353c */
    *(uint8_t *)(0x101dc25c8 + 0x1) = 0x6f;  /* 0x100de354c */
    *(uint8_t *)(0x101dc25c8 + 0x2) = 0x75;  /* 0x100de356c */
    *(uint8_t *)(0x101dc25c8 + 0x3) = 0x6f;  /* 0x100de3588 */
    *(uint8_t *)(0x101dc25c8 + 0x4) = 0x65;  /* 0x100de35a4 */
    *(uint8_t *)(0x101dc25c8 + 0x5) = 0x5d;  /* 0x100de35b8 */
    *(uint8_t *)(0x101dc25c8 + 0x6) = 0x69;  /* 0x100de35d4 */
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
    *(uint8_t *)(0x101dc25b1 + 0x9) = 0x74;  /* 0x100de3700 */
    *(uint8_t *)(0x101dc25b1 + 0xa) = 0xffffff00;  /* 0x100de370c */
    *(uint8_t *)(0x101dc2543) = 0x47;  /* 0x100de3734 */
    *(uint8_t *)(0x101dc2543 + 0x1) = 0x75;  /* 0x100de3750 */
    *(uint8_t *)(0x101dc2543 + 0x2) = 0x6d;  /* 0x100de3764 */
    *(uint8_t *)(0x101dc2543 + 0x3) = 0xffffffffffffffff;  /* 0x100de3778 */
    *(uint8_t *)(0x101dc2543 + 0x4) = 0x70;  /* 0x100de3788 */
    *(uint8_t *)(0x101dc2543 + 0x5) = 0x79;  /* 0x100de379c */
    *(uint8_t *)(0x101dc2543 + 0x6) = 0x64;  /* 0x100de37b0 */
    *(uint8_t *)(0x101dc2543 + 0x7) = 0x52;  /* 0x100de37c0 */
    *(uint8_t *)(0x101dc2543 + 0x8) = 0x53;  /* 0x100de37cc */
    *(uint8_t *)(0x101dc2543 + 0x9) = 0x74;  /* 0x100de37f0 */
    *(uint8_t *)(0x101dc2543 + 0xa) = 0xe1;  /* 0x100de3808 */
    *(uint8_t *)(0x101dc2543 + 0xb) = 0x63;  /* 0x100de3818 */
    *(uint8_t *)(0x101dc2543 + 0xc) = 0xffffff6b;  /* 0x100de3824 */
    *(uint8_t *)(0x101dc2543 + 0xd) = 0x55;  /* 0x100de3830 */
    *(uint8_t *)(0x101dc2543 + 0xe) = 0xffffff70;  /* 0x100de383c */
    *(uint8_t *)(0x101dc2543 + 0xf) = 0xffffff00;  /* 0x100de3848 */
    *(uint8_t *)(0x101dc24e0) = 0x47;  /* 0x100de3878 */
    *(uint8_t *)(0x101dc24e0 + 0x1) = 0x9e;  /* 0x100de389c */
    *(uint8_t *)(0x101dc24e0 + 0x2) = 0x7d;  /* 0x100de38b4 */
    *(uint8_t *)(0x101dc24e0 + 0x3) = 0x6f;  /* 0x100de38cc */
    *(uint8_t *)(0x101dc24e0 + 0x4) = 0x74;  /* 0x100de38e4 */
    *(uint8_t *)(0x101dc24e0 + 0x5) = 0x44444461;  /* 0x100de38f0 */
    *(uint8_t *)(0x101dc24e0 + 0x6) = 0x64;  /* 0x100de3900 */
    *(uint8_t *)(0x101dc24e0 + 0x7) = 0x57;  /* 0x100de3918 */
    *(uint8_t *)(0x101dc24e0 + 0x8) = 0x53;  /* 0x100de3928 */
    *(uint8_t *)(0x101dc24e0 + 0x9) = 0xffffff74;  /* 0x100de3950 */
    *(uint8_t *)(0x101dc24e0 + 0xa) = 0x69;  /* 0x100de395c */
    /* 0x100de3968: bfxil w11, w12, #0, #6 */
    *(uint8_t *)(0x101dc24e0 + 0xb) = 0x5c;  /* 0x100de396c */
    *(uint8_t *)(0x101dc24e0 + 0xc) = 0x6b;  /* 0x100de397c */
    *(uint8_t *)(0x101dc24e0 + 0xd) = 0x4c;  /* 0x100de3990 */
    *(uint8_t *)(0x101dc24e0 + 0xe) = 0x65;  /* 0x100de39a0 */
    *(uint8_t *)(0x101dc24e0 + 0xf) = 0x66;  /* 0x100de39b0 */
    *(uint8_t *)(0x101dc24e0 + 0x10) = 0x76;  /* 0x100de39c8 */
    *(uint8_t *)(0x101dc24e0 + 0x11) = 0x0;  /* 0x100de39e0 */
    *(uint8_t *)(0x101dc2463) = 0x47;  /* 0x100de3a04 */
    *(uint8_t *)(0x101dc2463 + 0x1) = 0x8f;  /* 0x100de3a1c */
    *(uint8_t *)(0x101dc2463 + 0x2) = 0x8888886d;  /* 0x100de3a28 */
    *(uint8_t *)(0x101dc2463 + 0x3) = 0x65;  /* 0x100de3a34 */
    *(uint8_t *)(0x101dc2463 + 0x4) = 0x70;  /* 0x100de3a48 */
    *(uint8_t *)(0x101dc2463 + 0x5) = 0x61;  /* 0x100de3a58 */
    *(uint8_t *)(0x101dc2463 + 0x6) = 0x64;  /* 0x100de3a6c */
    *(uint8_t *)(0x101dc2463 + 0x7) = 0xffffff4c;  /* 0x100de3a88 */
    *(uint8_t *)(0x101dc2463 + 0x8) = 0x7b;  /* 0x100de3aa0 */
    *(uint8_t *)(0x101dc2463 + 0x9) = 0x74;  /* 0x100de3aac */
    *(uint8_t *)(0x101dc2463 + 0xa) = 0x69;  /* 0x100de3ab8 */
    *(uint8_t *)(0x101dc2463 + 0xb) = 0x63;  /* 0x100de3ad0 */
    *(uint8_t *)(0x101dc2463 + 0xc) = 0x6b;  /* 0x100de3ae0 */
    *(uint8_t *)(0x101dc2463 + 0xd) = 0x5d;  /* 0x100de3af8 */
    *(uint8_t *)(0x101dc2463 + 0xe) = 0x8f;  /* 0x100de3b14 */
    *(uint8_t *)(0x101dc2463 + 0xf) = 0x0;  /* 0x100de3b20 */
    *(uint8_t *)(0x101dc2440) = 0x47;  /* 0x100de3b40 */
    *(uint8_t *)(0x101dc2440 + 0x1) = 0x61;  /* 0x100de3b54 */
    *(uint8_t *)(0x101dc2440 + 0x2) = 0x7f;  /* 0x100de3b6c */
    *(uint8_t *)(0x101dc2440 + 0x3) = 0x65;  /* 0x100de3b80 */
    *(uint8_t *)(0x101dc2440 + 0x4) = 0x70;  /* 0x100de3b90 */
    *(uint8_t *)(0x101dc2440 + 0x5) = 0x61;  /* 0x100de3b9c */
    *(uint8_t *)(0x101dc2440 + 0x6) = 0x64;  /* 0x100de3bb4 */
    *(uint8_t *)(0x101dc2440 + 0x7) = 0x4c;  /* 0x100de3bc0 */
    *(uint8_t *)(0x101dc2440 + 0x8) = 0x53;  /* 0x100de3bd4 */
    *(uint8_t *)(0x101dc2440 + 0x9) = 0x74;  /* 0x100de3be8 */
    *(uint8_t *)(0x101dc2440 + 0xa) = 0x69;  /* 0x100de3bf8 */
    *(uint8_t *)(0x101dc2440 + 0xb) = 0x63;  /* 0x100de3c0c */
    *(uint8_t *)(0x101dc2440 + 0xc) = 0x6b;  /* 0x100de3c18 */
    *(uint8_t *)(0x101dc2440 + 0xd) = 0xffffff52;  /* 0x100de3c24 */
    *(uint8_t *)(0x101dc2440 + 0xe) = 0xffffffffffffffff;  /* 0x100de3c38 */
    *(uint8_t *)(0x101dc2440 + 0xf) = 0x67;  /* 0x100de3c58 */
    *(uint8_t *)(0x101dc2440 + 0x10) = 0xeb;  /* 0x100de3c70 */
    *(uint8_t *)(0x101dc2440 + 0x11) = 0x74;  /* 0x100de3c80 */
    *(uint8_t *)(0x101dc2440 + 0x12) = 0xffffff00;  /* 0x100de3c8c */
    *(uint8_t *)(0x101dc2400) = 0x47;  /* 0x100de3cb4 */
    *(uint8_t *)(0x101dc2400 + 0x1) = 0x6b;  /* 0x100de3cc8 */
    *(uint8_t *)(0x101dc2400 + 0x2) = 0x6d;  /* 0x100de3cd8 */
    *(uint8_t *)(0x101dc2400 + 0x3) = 0x65;  /* 0x100de3ce4 */
    *(uint8_t *)(0x101dc2400 + 0x4) = 0x8f;  /* 0x100de3d00 */
    *(uint8_t *)(0x101dc2400 + 0x5) = 0xffffff61;  /* 0x100de3d20 */
    *(uint8_t *)(0x101dc2400 + 0x6) = 0xa3;  /* 0x100de3d38 */
    *(uint8_t *)(0x101dc2400 + 0x7) = 0x4c;  /* 0x100de3d44 */
    *(uint8_t *)(0x101dc2400 + 0x8) = 0xffffff53;  /* 0x100de3d50 */
    *(uint8_t *)(0x101dc2400 + 0x9) = 0x74;  /* 0x100de3d64 */
    *(uint8_t *)(0x101dc2400 + 0xa) = 0x69;  /* 0x100de3d78 */
    *(uint8_t *)(0x101dc2400 + 0xb) = 0xffffffffffffffef;  /* 0x100de3d8c */
    *(uint8_t *)(0x101dc2400 + 0xc) = 0x7b;  /* 0x100de3da4 */
    *(uint8_t *)(0x101dc2400 + 0xd) = 0x4c;  /* 0x100de3dcc */
    *(uint8_t *)(0x101dc2400 + 0xe) = 0x65;  /* 0x100de3dd8 */
    *(uint8_t *)(0x101dc2400 + 0xf) = 0x7e;  /* 0x100de3df0 */
    *(uint8_t *)(0x101dc2400 + 0x10) = 0x74;  /* 0x100de3e00 */
    *(uint8_t *)(0x101dc2400 + 0x11) = 0x20;  /* 0x100de3e14 */
    *(uint8_t *)(0x101dc23b7) = 0x77;  /* 0x100de3e3c */
    *(uint8_t *)(0x101dc23b7 + 0x1) = 0xffffffffffffffef;  /* 0x100de3e50 */
    *(uint8_t *)(0x101dc23b7 + 0x2) = 0x6d;  /* 0x100de3e74 */
    *(uint8_t *)(0x101dc23b7 + 0x3) = 0x65;  /* 0x100de3e84 */
    *(uint8_t *)(0x101dc23b7 + 0x4) = 0x25;  /* 0x100de3e9c */
    *(uint8_t *)(0x101dc23b7 + 0x5) = 0x61;  /* 0x100de3eb0 */
    *(uint8_t *)(0x101dc23b7 + 0x6) = 0x64;  /* 0x100de3ec4 */
    *(uint8_t *)(0x101dc23b7 + 0x7) = 0x4c;  /* 0x100de3ed4 */
    *(uint8_t *)(0x101dc23b7 + 0x8) = 0x33;  /* 0x100de3eec */
    *(uint8_t *)(0x101dc23b7 + 0x9) = 0x0;  /* 0x100de3f0c */
    *(uint8_t *)(0x101dc237b) = 0x47;  /* 0x100de3f3c */
    *(uint8_t *)(0x101dc237b + 0x1) = 0xffffff61;  /* 0x100de3f48 */
    *(uint8_t *)(0x101dc237b + 0x2) = 0x6d;  /* 0x100de3f58 */
    *(uint8_t *)(0x101dc237b + 0x3) = 0x6d;  /* 0x100de3f70 */
    *(uint8_t *)(0x101dc237b + 0x4) = 0x70;  /* 0x100de3f7c */
    *(uint8_t *)(0x101dc237b + 0x5) = 0x61;  /* 0x100de3f94 */
    *(uint8_t *)(0x101dc237b + 0x6) = 0x9b;  /* 0x100de3fb4 */
    *(uint8_t *)(0x101dc237b + 0x7) = 0x52;  /* 0x100de3fc4 */
    *(uint8_t *)(0x101dc237b + 0x8) = 0x31;  /* 0x100de3fd8 */
    *(uint8_t *)(0x101dc237b + 0x9) = 0x0;  /* 0x100de3fe4 */
    *(uint8_t *)(0x101dc2310) = 0x47;  /* 0x100de4004 */
    *(uint8_t *)(0x101dc2310 + 0x1) = 0x61;  /* 0x100de4024 */
    *(uint8_t *)(0x101dc2310 + 0x2) = 0x7f;  /* 0x100de4038 */
    /* 0x100de4048: bfxil w12, w11, #0, #4 */
    *(uint8_t *)(0x101dc2310 + 0x3) = 0xffffff6b;  /* 0x100de4050 */
    *(uint8_t *)(0x101dc2310 + 0x4) = 0x70;  /* 0x100de405c */
    *(uint8_t *)(0x101dc2310 + 0x5) = 0x61;  /* 0x100de4070 */
    *(uint8_t *)(0x101dc2310 + 0x6) = 0x74;  /* 0x100de4084 */
    *(uint8_t *)(0x101dc2310 + 0x7) = 0x44;  /* 0x100de40ac */
    *(uint8_t *)(0x101dc2310 + 0x8) = 0xffffff70;  /* 0x100de40b8 */
    *(uint8_t *)(0x101dc2310 + 0x9) = 0x61;  /* 0x100de40d4 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101dc2310 + 0xa) = 0x64;  /* 0x100de40ec */
    *(uint8_t *)(0x101dc2310 + 0xb) = 0x52;  /* 0x100de40fc */
    *(uint8_t *)(0x101dc2310 + 0xc) = 0xeeeeee69;  /* 0x100de4114 */
    *(uint8_t *)(0x101dc2310 + 0xd) = 0x77;  /* 0x100de4128 */
    *(uint8_t *)(0x101dc2310 + 0xe) = 0x68;  /* 0x100de4144 */
    *(uint8_t *)(0x101dc2310 + 0xf) = 0x54;  /* 0x100de4160 */
    *(uint8_t *)(0x101dc2310 + 0x10) = 0x0;  /* 0x100de418c */
    *(uint8_t *)(0x101dc232f) = 0xffffffffffffffef;  /* 0x100de41b0 */
    *(uint8_t *)(0x101dc232f + 0x1) = 0xffffff61;  /* 0x100de41bc */
    *(uint8_t *)(0x101dc232f + 0x2) = 0x6d;  /* 0x100de41c8 */
    *(uint8_t *)(0x101dc232f + 0x3) = 0x82;  /* 0x100de41e0 */
    *(uint8_t *)(0x101dc232f + 0x4) = 0x70;  /* 0x100de41ec */
    *(uint8_t *)(0x101dc232f + 0x5) = 0x61;  /* 0x100de41f8 */
    *(uint8_t *)(0x101dc232f + 0x6) = 0x64;  /* 0x100de4220 */
    *(uint8_t *)(0x101dc232f + 0x7) = 0x44;  /* 0x100de4230 */
    *(uint8_t *)(0x101dc232f + 0x8) = 0x55555570;  /* 0x100de423c */
    *(uint8_t *)(0x101dc232f + 0x9) = 0x61;  /* 0x100de424c */
    *(uint8_t *)(0x101dc232f + 0xa) = 0x64;  /* 0x100de425c */
    *(uint8_t *)(0x101dc232f + 0xb) = 0x55;  /* 0x100de4268 */
    *(uint8_t *)(0x101dc232f + 0xc) = 0x70;  /* 0x100de4288 */
    *(uint8_t *)(0x101dc232f + 0xd) = 0xffffff00;  /* 0x100de4294 */
    *(uint8_t *)(0x101dc22dd) = 0xfffffffffffffff7;  /* 0x100de42b8 */
    *(uint8_t *)(0x101dc22dd + 0x1) = 0x61;  /* 0x100de42d8 */
    *(uint8_t *)(0x101dc22dd + 0x2) = 0x92;  /* 0x100de42f0 */
    *(uint8_t *)(0x101dc22dd + 0x3) = 0x65;  /* 0x100de4308 */
    *(uint8_t *)(0x101dc22dd + 0x4) = 0x70;  /* 0x100de4318 */
    *(uint8_t *)(0x101dc22dd + 0x5) = 0x61;  /* 0x100de4324 */
    *(uint8_t *)(0x101dc22dd + 0x6) = 0x7e;  /* 0x100de4338 */
    *(uint8_t *)(0x101dc22dd + 0x7) = 0x65;  /* 0x100de4350 */
    *(uint8_t *)(0x101dc22dd + 0x8) = 0x70;  /* 0x100de4364 */
    *(uint8_t *)(0x101dc22dd + 0x9) = 0x61;  /* 0x100de4378 */
    *(uint8_t *)(0x101dc22dd + 0xa) = 0x64;  /* 0x100de4398 */
    *(uint8_t *)(0x101dc22dd + 0xb) = 0x5555554c;  /* 0x100de43a4 */
    *(uint8_t *)(0x101dc22dd + 0xc) = 0x65;  /* 0x100de43bc */
    *(uint8_t *)(0x101dc22dd + 0xd) = 0x66;  /* 0x100de43c8 */
    *(uint8_t *)(0x101dc22dd + 0xe) = 0x74;  /* 0x100de43d4 */
    *(uint8_t *)(0x101dc22dd + 0xf) = 0x0;  /* 0x100de43e4 */
    *(uint8_t *)(0x101dc268a) = 0x44;  /* 0x100de4408 */
    *(uint8_t *)(0x101dc268a + 0x1) = 0x6f;  /* 0x100de4418 */
    /* 0x100de4428: bfxil w11, w13, #0, #5 */
    *(uint8_t *)(0x101dc268a + 0x2) = 0x6d;  /* 0x100de4434 */
    *(uint8_t *)(0x101dc268a + 0x3) = 0x6e;  /* 0x100de4450 */
    *(uint8_t *)(0x101dc268a + 0x4) = 0xffffff41;  /* 0x100de445c */
    *(uint8_t *)(0x101dc268a + 0x5) = 0x72;  /* 0x100de4478 */
    *(uint8_t *)(0x101dc268a + 0x6) = 0x72;  /* 0x100de4494 */
    *(uint8_t *)(0x101dc268a + 0x7) = 0x6f;  /* 0x100de44a4 */
    *(uint8_t *)(0x101dc268a + 0x8) = 0x77;  /* 0x100de44b4 */
    *(uint8_t *)(0x101dc268a + 0x9) = 0x0;  /* 0x100de44c0 */
    *(uint8_t *)(0x101dc22bd) = 0xb8;  /* 0x100de44ec */
    *(uint8_t *)(0x101dc22bd + 0x1) = 0x71;  /* 0x100de4500 */
    *(uint8_t *)(0x101dc22bd + 0x2) = 0xffffff6d;  /* 0x100de450c */
    *(uint8_t *)(0x101dc22bd + 0x3) = 0x65;  /* 0x100de4520 */
    *(uint8_t *)(0x101dc22bd + 0x4) = 0x70;  /* 0x100de453c */
    *(uint8_t *)(0x101dc22bd + 0x5) = 0x9e;  /* 0x100de455c */
    *(uint8_t *)(0x101dc22bd + 0x6) = 0xe5;  /* 0x100de4578 */
    *(uint8_t *)(0x101dc22bd + 0x7) = 0x46;  /* 0x100de4588 */
    *(uint8_t *)(0x101dc22bd + 0x8) = 0x61;  /* 0x100de4594 */
    *(uint8_t *)(0x101dc22bd + 0x9) = 0x9c;  /* 0x100de45b0 */
    *(uint8_t *)(0x101dc22bd + 0xa) = 0x9a;  /* 0x100de45d0 */
    *(uint8_t *)(0x101dc22bd + 0xb) = 0xbb;  /* 0x100de45ec */
    *(uint8_t *)(0x101dc22bd + 0xc) = 0x6f;  /* 0x100de45f8 */
    *(uint8_t *)(0x101dc22bd + 0xd) = 0x7f;  /* 0x100de4610 */
    *(uint8_t *)(0x101dc22bd + 0xe) = 0x6e;  /* 0x100de4624 */
    *(uint8_t *)(0x101dc22bd + 0xf) = 0x0;  /* 0x100de4630 */
    *(uint8_t *)(0x101dc229f) = 0x47;  /* 0x100de4650 */
    *(uint8_t *)(0x101dc229f + 0x1) = 0x61;  /* 0x100de4660 */
    *(uint8_t *)(0x101dc229f + 0x2) = 0x6d;  /* 0x100de4670 */
    *(uint8_t *)(0x101dc229f + 0x3) = 0x65;  /* 0x100de4680 */
    *(uint8_t *)(0x101dc229f + 0x4) = 0x70;  /* 0x100de4694 */
    *(uint8_t *)(0x101dc229f + 0x5) = 0x61;  /* 0x100de46b8 */
    *(uint8_t *)(0x101dc229f + 0x6) = 0x64;  /* 0x100de46c4 */
    *(uint8_t *)(0x101dc229f + 0x7) = 0x46;  /* 0x100de46e0 */
    *(uint8_t *)(0x101dc229f + 0x8) = 0x61;  /* 0x100de46ec */
    *(uint8_t *)(0x101dc229f + 0x9) = 0xffffff63;  /* 0x100de46f8 */
    *(uint8_t *)(0x101dc229f + 0xa) = 0x6f;  /* 0x100de470c */
    *(uint8_t *)(0x101dc229f + 0xb) = 0x55;  /* 0x100de4720 */
    *(uint8_t *)(0x101dc229f + 0xc) = 0x70;  /* 0x100de4730 */
    *(uint8_t *)(0x101dc229f + 0xd) = 0x0;  /* 0x100de4754 */
    *(uint8_t *)(0x101dc2280) = 0x47;  /* 0x100de4774 */
    *(uint8_t *)(0x101dc2280 + 0x1) = 0x61;  /* 0x100de478c */
    *(uint8_t *)(0x101dc2280 + 0x2) = 0x6d;  /* 0x100de479c */
    *(uint8_t *)(0x101dc2280 + 0x3) = 0x65;  /* 0x100de47a8 */
    *(uint8_t *)(0x101dc2280 + 0x4) = 0x7b;  /* 0x100de47bc */
    *(uint8_t *)(0x101dc2280 + 0x5) = 0xffffff61;  /* 0x100de47c8 */
    *(uint8_t *)(0x101dc2280 + 0x6) = 0x64;  /* 0x100de47dc */
    *(uint8_t *)(0x101dc2280 + 0x7) = 0x67;  /* 0x100de47f4 */
    *(uint8_t *)(0x101dc2280 + 0x8) = 0x61;  /* 0x100de4818 */
    *(uint8_t *)(0x101dc2280 + 0x9) = 0xfffffffffffffffb;  /* 0x100de482c */
    *(uint8_t *)(0x101dc2280 + 0xa) = 0x9a;  /* 0x100de484c */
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
    *(uint8_t *)(0x101dc2242 + 0x6) = 0x64;  /* 0x100de4938 */
    *(uint8_t *)(0x101dc2242 + 0x7) = 0x7e;  /* 0x100de494c */
    *(uint8_t *)(0x101dc2242 + 0x8) = 0x9e;  /* 0x100de4964 */
    *(uint8_t *)(0x101dc2242 + 0x9) = 0x63;  /* 0x100de497c */
    *(uint8_t *)(0x101dc2242 + 0xa) = 0x65;  /* 0x100de4990 */
    *(uint8_t *)(0x101dc2242 + 0xb) = 0xffffff3b;  /* 0x100de49ac */
    *(uint8_t *)(0x101dc2242 + 0xc) = 0x9a;  /* 0x100de49bc */
    *(uint8_t *)(0x101dc2242 + 0xd) = 0x66;  /* 0x100de49c8 */
    *(uint8_t *)(0x101dc2242 + 0xe) = 0x78;  /* 0x100de49e4 */
    *(uint8_t *)(0x101dc2242 + 0xf) = 0x0;  /* 0x100de4a08 */
    *(uint8_t *)(0x101dc2226) = 0x4f;  /* 0x100de4a24 */
    *(uint8_t *)(0x101dc2226 + 0x1) = 0x61;  /* 0x100de4a34 */
    *(uint8_t *)(0x101dc2226 + 0x2) = 0x6d;  /* 0x100de4a48 */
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
    *(uint8_t *)(0x101dc220d) = 0xffffff47;  /* 0x100de4b18 */
    *(uint8_t *)(0x101dc220d + 0x1) = 0x61;  /* 0x100de4b34 */
    *(uint8_t *)(0x101dc220d + 0x2) = 0xffffffffffffffed;  /* 0x100de4b48 */
    *(uint8_t *)(0x101dc220d + 0x3) = 0x65;  /* 0x100de4b60 */
    /* 0x100de4b78: bfxil w16, w17, #0, #5 */
    *(uint8_t *)(0x101dc220d + 0x4) = 0x6f;  /* 0x100de4b7c */
    *(uint8_t *)(0x101dc220d + 0x5) = 0x6b;  /* 0x100de4b94 */
    *(uint8_t *)(0x101dc220d + 0x6) = 0x64;  /* 0x100de4ba4 */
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
    *(uint8_t *)(0x101dc21f9 + 0x4) = 0x30;  /* 0x100de4c74 */
    *(uint8_t *)(0x101dc21f9 + 0x5) = 0x32;  /* 0x100de4c80 */
    *(uint8_t *)(0x101dc21f9 + 0x6) = 0x0;  /* 0x100de4c9c */
    *(uint8_t *)(0x101dc21e7) = 0xffffff41;  /* 0x100de4cb8 */
    *(uint8_t *)(0x101dc21e7 + 0x1) = 0x8f;  /* 0x100de4cd0 */
    *(uint8_t *)(0x101dc21e7 + 0x2) = 0x70;  /* 0x100de4ce8 */
    *(uint8_t *)(0x101dc21e7 + 0x3) = 0x46;  /* 0x100de4cf8 */
    *(uint8_t *)(0x101dc21e7 + 0x4) = 0x6f;  /* 0x100de4d04 */
    *(uint8_t *)(0x101dc21e7 + 0x5) = 0x72;  /* 0x100de4d24 */
    *(uint8_t *)(0x101dc21e7 + 0x6) = 0x88;  /* 0x100de4d30 */
    *(uint8_t *)(0x101dc21e7 + 0x7) = 0x61;  /* 0x100de4d50 */
    *(uint8_t *)(0x101dc21e7 + 0x8) = 0x72;  /* 0x100de4d68 */
    *(uint8_t *)(0x101dc21e7 + 0x9) = 0x64;  /* 0x100de4d90 */
    *(uint8_t *)(0x101dc21e7 + 0xa) = 0x0;  /* 0x100de4d9c */
    *(uint8_t *)(0x101dc263d) = 0x6666664d;  /* 0x100de4db8 */
    *(uint8_t *)(0x101dc263d + 0x1) = 0x7f;  /* 0x100de4dcc */
    *(uint8_t *)(0x101dc263d + 0x2) = 0x64;  /* 0x100de4de8 */
    *(uint8_t *)(0x101dc263d + 0x3) = 0x53;  /* 0x100de4df8 */
    *(uint8_t *)(0x101dc263d + 0x4) = 0x68;  /* 0x100de4e14 */
    *(uint8_t *)(0x101dc263d + 0x5) = 0x99999969;  /* 0x100de4e20 */
    *(uint8_t *)(0x101dc263d + 0x6) = 0x66;  /* 0x100de4e44 */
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
    *(uint8_t *)(0x101dc21a8 + 0xb) = 0x99999900;  /* 0x100de4f58 */
    *(uint8_t *)(0x101dc23a3) = 0xb8;  /* 0x100de4f80 */
    *(uint8_t *)(0x101dc23a3 + 0x1) = 0x61;  /* 0x100de4f8c */
    *(uint8_t *)(0x101dc23a3 + 0x2) = 0x6d;  /* 0x100de4fa0 */
    *(uint8_t *)(0x101dc23a3 + 0x3) = 0x67;  /* 0x100de4fb8 */
    *(uint8_t *)(0x101dc23a3 + 0x4) = 0x70;  /* 0x100de4fd0 */
    *(uint8_t *)(0x101dc23a3 + 0x5) = 0x44444461;  /* 0x100de4fdc */
    *(uint8_t *)(0x101dc23a3 + 0x6) = 0xffffff64;  /* 0x100de5000 */
    *(uint8_t *)(0x101dc23a3 + 0x7) = 0x52;  /* 0x100de5010 */
    *(uint8_t *)(0x101dc23a3 + 0x8) = 0x3e;  /* 0x100de5024 */
    *(uint8_t *)(0x101dc23a3 + 0x9) = 0x0;  /* 0x100de5034 */
    *(uint8_t *)(0x101dc2192) = 0x4b;  /* 0x100de5054 */
    *(uint8_t *)(0x101dc2192 + 0x1) = 0x65;  /* 0x100de5064 */
    *(uint8_t *)(0x101dc2192 + 0x2) = 0x79;  /* 0x100de5074 */
    *(uint8_t *)(0x101dc2192 + 0x3) = 0x70;  /* 0x100de5084 */
    *(uint8_t *)(0x101dc2192 + 0x4) = 0x7b;  /* 0x100de5098 */
    *(uint8_t *)(0x101dc2192 + 0x5) = 0x6f;  /* 0x100de50b0 */
    *(uint8_t *)(0x101dc2192 + 0x6) = 0x77;  /* 0x100de50c8 */
    *(uint8_t *)(0x101dc2192 + 0x7) = 0x64;  /* 0x100de50d8 */
    *(uint8_t *)(0x101dc2192 + 0x8) = 0x64;  /* 0x100de50f4 */
    *(uint8_t *)(0x101dc2192 + 0x9) = 0x0;  /* 0x100de5104 */
    *(uint8_t *)(0x101dc215b) = 0xd4;  /* 0x100de5130 */
    *(uint8_t *)(0x101dc215b + 0x1) = 0x65;  /* 0x100de5148 */
    *(uint8_t *)(0x101dc215b + 0x2) = 0xbe;  /* 0x100de5160 */
    *(uint8_t *)(0x101dc215b + 0x3) = 0x70;  /* 0x100de517c */
    *(uint8_t *)(0x101dc215b + 0x4) = 0x61;  /* 0x100de5188 */
    *(uint8_t *)(0x101dc215b + 0x5) = 0x64;  /* 0x100de5194 */
    *(uint8_t *)(0x101dc215b + 0x6) = 0x4d;  /* 0x100de51a0 */
    *(uint8_t *)(0x101dc215b + 0x7) = 0xffffffffffffffff;  /* 0x100de51bc */
    *(uint8_t *)(0x101dc215b + 0x8) = 0x6c;  /* 0x100de51c8 */
    *(uint8_t *)(0x101dc215b + 0x9) = 0x74;  /* 0x100de51d4 */
    *(uint8_t *)(0x101dc215b + 0xa) = 0x69;  /* 0x100de51e8 */
    *(uint8_t *)(0x101dc215b + 0xb) = 0x70;  /* 0x100de51f4 */
    *(uint8_t *)(0x101dc215b + 0xc) = 0x6c;  /* 0x100de5204 */
    *(uint8_t *)(0x101dc215b + 0xd) = 0x79;  /* 0x100de5238 */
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
    *(uint8_t *)(0x101dc213f + 0x7) = 0x27;  /* 0x100de52d0 */
    *(uint8_t *)(0x101dc213f + 0x8) = 0x76;  /* 0x100de52e0 */
    *(uint8_t *)(0x101dc213f + 0x9) = 0x69;  /* 0x100de52f8 */
    *(uint8_t *)(0x101dc213f + 0xa) = 0x64;  /* 0x100de530c */
    *(uint8_t *)(0x101dc213f + 0xb) = 0x65;  /* 0x100de531c */
    *(uint8_t *)(0x101dc213f + 0xc) = 0xa;  /* 0x100de5330 */
    *(uint8_t *)(0x101dc20ee) = 0x4b;  /* 0x100de534c */
    *(uint8_t *)(0x101dc20ee + 0x1) = 0x67;  /* 0x100de5360 */
    *(uint8_t *)(0x101dc20ee + 0x2) = 0x7f;  /* 0x100de5378 */
    *(uint8_t *)(0x101dc20ee + 0x3) = 0x70;  /* 0x100de5388 */
    *(uint8_t *)(0x101dc20ee + 0x4) = 0x61;  /* 0x100de5398 */
    *(uint8_t *)(0x101dc20ee + 0x5) = 0x9b;  /* 0x100de53b8 */
    *(uint8_t *)(0x101dc20ee + 0x6) = 0xd9;  /* 0x100de53d0 */
    *(uint8_t *)(0x101dc20ee + 0x7) = 0x55;  /* 0x100de53e8 */
    *(uint8_t *)(0x101dc2124) = 0x4b;  /* 0x100de5408 */
    *(uint8_t *)(0x101dc2124 + 0x1) = 0x65;  /* 0x100de5424 */
    *(uint8_t *)(0x101dc2124 + 0x2) = 0x46;  /* 0x100de543c */
    *(uint8_t *)(0x101dc2124 + 0x3) = 0x70;  /* 0x100de5448 */
    *(uint8_t *)(0x101dc2124 + 0x4) = 0x61;  /* 0x100de546c */
    *(uint8_t *)(0x101dc2124 + 0x5) = 0x6c;  /* 0x100de5484 */
    *(uint8_t *)(0x101dc2124 + 0x6) = 0x44;  /* 0x100de5494 */
    *(uint8_t *)(0x101dc2124 + 0x7) = 0xffffff65;  /* 0x100de54a0 */
    *(uint8_t *)(0x101dc2124 + 0x8) = 0x63;  /* 0x100de54ac */
    *(uint8_t *)(0x101dc2124 + 0x9) = 0x69;  /* 0x100de54b8 */
    *(uint8_t *)(0x101dc2124 + 0xa) = 0x6d;  /* 0x100de54c8 */
    *(uint8_t *)(0x101dc2124 + 0xb) = 0x61;  /* 0x100de54d4 */
    *(uint8_t *)(0x101dc2124 + 0xc) = 0x6c;  /* 0x100de54e8 */
    *(uint8_t *)(0x101dc2124 + 0xd) = 0xbbbbbb00;  /* 0x100de54fc */
    *(uint8_t *)(0x101dc20ce) = 0x6f;  /* 0x100de551c */
    *(uint8_t *)(0x101dc20ce + 0x1) = 0x65;  /* 0x100de5534 */
    *(uint8_t *)(0x101dc20ce + 0x2) = 0xffffff79;  /* 0x100de5540 */
    *(uint8_t *)(0x101dc20ce + 0x3) = 0x70;  /* 0x100de5554 */
    *(uint8_t *)(0x101dc20ce + 0x4) = 0x9e;  /* 0x100de5574 */
    /* 0x100de5580: bfxil w10, w17, #0, #2 */
    *(uint8_t *)(0x101dc20ce + 0x5) = 0x67;  /* 0x100de5584 */
    *(uint8_t *)(0x101dc20ce + 0x6) = 0x35;  /* 0x100de559c */
    *(uint8_t *)(0x101dc20ce + 0x7) = 0x0;  /* 0x100de55c0 */
    *(uint8_t *)(0x101dc208e) = 0xb4;  /* 0x100de55d8 */
    *(uint8_t *)(0x101dc208e + 0x1) = 0x65;  /* 0x100de55e4 */
    *(uint8_t *)(0x101dc208e + 0x2) = 0x79;  /* 0x100de55f4 */
    *(uint8_t *)(0x101dc208e + 0x3) = 0x88888870;  /* 0x100de5600 */
    *(uint8_t *)(0x101dc208e + 0x4) = 0x61;  /* 0x100de560c */
    *(uint8_t *)(0x101dc208e + 0x5) = 0x64;  /* 0x100de561c */
    *(uint8_t *)(0x101dc208e + 0x6) = 0x31;  /* 0x100de562c */
    *(uint8_t *)(0x101dc208e + 0x7) = 0xc3;  /* 0x100de5644 */
    *(uint8_t *)(0x101dc25dc) = 0x4d;  /* 0x100de5670 */
    *(uint8_t *)(0x101dc25dc + 0x1) = 0x6f;  /* 0x100de5688 */
    *(uint8_t *)(0x101dc25dc + 0x2) = 0x75;  /* 0x100de5698 */
    *(uint8_t *)(0x101dc25dc + 0x3) = 0x73;  /* 0x100de56ac */
    *(uint8_t *)(0x101dc25dc + 0x4) = 0x65;  /* 0x100de56c0 */
    *(uint8_t *)(0x101dc25dc + 0x5) = 0x58;  /* 0x100de56d0 */
    *(uint8_t *)(0x101dc25dc + 0x6) = 0x31;  /* 0x100de56e8 */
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
    *(uint8_t *)(0x101dc200e + 0x9) = 0x6e;  /* 0x100de57ac */
    *(uint8_t *)(0x101dc200e + 0xa) = 0x7c;  /* 0x100de57c0 */
    *(uint8_t *)(0x101dc200e + 0xb) = 0xbf;  /* 0x100de57dc */
    *(uint8_t *)(0x101dc1ff5) = 0x91;  /* 0x100de5804 */
    *(uint8_t *)(0x101dc1ff5 + 0x1) = 0x69;  /* 0x100de5814 */
    *(uint8_t *)(0x101dc1ff5 + 0x2) = 0x6f;  /* 0x100de5828 */
    *(uint8_t *)(0x101dc1ff5 + 0x3) = 0x68;  /* 0x100de5838 */
    *(uint8_t *)(0x101dc1ff5 + 0x4) = 0x74;  /* 0x100de5850 */
    *(uint8_t *)(0x101dc1ff5 + 0x5) = 0x42;  /* 0x100de5860 */
    *(uint8_t *)(0x101dc1ff5 + 0x6) = 0x72;  /* 0x100de5870 */
    *(uint8_t *)(0x101dc1ff5 + 0x7) = 0x61;  /* 0x100de588c */
    *(uint8_t *)(0x101dc1ff5 + 0x8) = 0xdddddd63;  /* 0x100de5898 */
    *(uint8_t *)(0x101dc1ff5 + 0x9) = 0x6b;  /* 0x100de58a8 */
    *(uint8_t *)(0x101dc1ff5 + 0xa) = 0x65;  /* 0x100de58d4 */
    *(uint8_t *)(0x101dc1ff5 + 0xb) = 0x74;  /* 0x100de58e4 */
    *(uint8_t *)(0x101dc1ff5 + 0xc) = 0x0;  /* 0x100de58f0 */
    *(uint8_t *)(0x101dc1fb6) = 0xba;  /* 0x100de5904 */
    *(uint8_t *)(0x101dc1fb6 + 0x1) = 0x71;  /* 0x100de5918 */
    *(uint8_t *)(0x101dc1fb6 + 0x2) = 0x75;  /* 0x100de5928 */
    *(uint8_t *)(0x101dc1fb6 + 0x3) = 0x61;  /* 0x100de5950 */
    *(uint8_t *)(0x101dc1fb6 + 0x4) = 0x6a;  /* 0x100de596c */
    *(uint8_t *)(0x101dc1fb6 + 0x5) = 0x0;  /* 0x100de597c */
    *(uint8_t *)(0x101dc2665) = 0xffffff52;  /* 0x100de59a0 */
    *(uint8_t *)(0x101dc2665 + 0x1) = 0x69;  /* 0x100de59b8 */
    *(uint8_t *)(0x101dc2665 + 0x2) = 0x67;  /* 0x100de59c8 */
    *(uint8_t *)(0x101dc2665 + 0x3) = 0x99999968;  /* 0x100de59d4 */
    *(uint8_t *)(0x101dc2665 + 0x4) = 0x74;  /* 0x100de59ec */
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
    *(uint8_t *)(0x101dc23cb + 0x4) = 0x70;  /* 0x100de5ac8 */
    *(uint8_t *)(0x101dc23cb + 0x5) = 0x69;  /* 0x100de5adc */
    *(uint8_t *)(0x101dc23cb + 0x6) = 0x64;  /* 0x100de5af4 */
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
    *(uint8_t *)(0x101dc2037 + 0x3) = 0x6f;  /* 0x100de5c94 */
    *(uint8_t *)(0x101dc2037 + 0x4) = 0x6d;  /* 0x100de5cac */
    *(uint8_t *)(0x101dc2037 + 0x5) = 0xffffff6c;  /* 0x100de5cb8 */
    *(uint8_t *)(0x101dc2037 + 0x6) = 0x4c;  /* 0x100de5cc8 */
    *(uint8_t *)(0x101dc2037 + 0x7) = 0x7f;  /* 0x100de5cdc */
    *(uint8_t *)(0x101dc2037 + 0x8) = 0x7b;  /* 0x100de5cf4 */
    *(uint8_t *)(0x101dc2037 + 0x9) = 0x7f;  /* 0x100de5d0c */
    *(uint8_t *)(0x101dc2037 + 0xa) = 0x0;  /* 0x100de5d18 */
    *(uint8_t *)(0x101dc1f30) = 0x46;  /* 0x100de5d38 */
    *(uint8_t *)(0x101dc1f30 + 0x1) = 0x76;  /* 0x100de5d64 */
    *(uint8_t *)(0x101dc1f30 + 0x2) = 0xcf;  /* 0x100de5d80 */
    *(uint8_t *)(0x101dc1f30 + 0x3) = 0x0;  /* 0x100de5d94 */
    *(uint8_t *)(0x101dc1f28) = 0xffffff46;  /* 0x100de5da8 */
    *(uint8_t *)(0x101dc1f28 + 0x1) = 0x71;  /* 0x100de5dc8 */
    *(uint8_t *)(0x101dc1f28 + 0x2) = 0x39;  /* 0x100de5dd4 */
    *(uint8_t *)(0x101dc1f28 + 0x3) = 0x0;  /* 0x100de5de4 */
    *(uint8_t *)(0x101dc1e60) = 0x35;  /* 0x100de5e0c */
    *(uint8_t *)(0x101dc1e60 + 0x1) = 0x0;  /* 0x100de5e1c */
    *(uint8_t *)(0x101dc1f5f) = 0x41;  /* 0x100de5e44 */
    *(uint8_t *)(0x101dc1f5f + 0x1) = 0xfffffffffffffffb;  /* 0x100de5e58 */
    *(uint8_t *)(0x101dc1f5f + 0x2) = 0x6f;  /* 0x100de5e74 */
    *(uint8_t *)(0x101dc1f5f + 0x3) = 0x8c;  /* 0x100de5e94 */
    *(uint8_t *)(0x101dc1f5f + 0x4) = 0x74;  /* 0x100de5eb4 */
    *(uint8_t *)(0x101dc1f5f + 0x5) = 0x72;  /* 0x100de5ed0 */
    *(uint8_t *)(0x101dc1f5f + 0x6) = 0x90;  /* 0x100de5ee4 */
    *(uint8_t *)(0x101dc1f5f + 0x7) = 0x70;  /* 0x100de5ef0 */
    *(uint8_t *)(0x101dc1f5f + 0x8) = 0x68;  /* 0x100de5f08 */
    *(uint8_t *)(0x101dc1f5f + 0x9) = 0x33333365;  /* 0x100de5f14 */
    *(uint8_t *)(0x101dc1f5f + 0xa) = 0xffffff00;  /* 0x100de5f20 */
    *(uint8_t *)(0x101dc1f20) = 0x46;  /* 0x100de5f48 */
    *(uint8_t *)(0x101dc1f20 + 0x1) = 0xffffff31;  /* 0x100de5f68 */
    *(uint8_t *)(0x101dc1f20 + 0x2) = 0x38;  /* 0x100de5f78 */
    *(uint8_t *)(0x101dc1f20 + 0x3) = 0x0;  /* 0x100de5f88 */
    *(uint8_t *)(0x101dc1f18) = 0x46;  /* 0x100de5fa4 */
    *(uint8_t *)(0x101dc1f18 + 0x1) = 0x31;  /* 0x100de5fb4 */
    *(uint8_t *)(0x101dc1f18 + 0x2) = 0xae;  /* 0x100de5fe0 */
    *(uint8_t *)(0x101dc1f18 + 0x3) = 0xffffff00;  /* 0x100de6000 */
    *(uint8_t *)(0x101dc1f10) = 0x46;  /* 0x100de6020 */
    *(uint8_t *)(0x101dc1f10 + 0x1) = 0x31;  /* 0x100de6034 */
    /* 0x100de6044: bfxil w8, w10, #0, #1 */
    *(uint8_t *)(0x101dc1f10 + 0x2) = 0x36;  /* 0x100de6054 */
    *(uint8_t *)(0x101dc1f10 + 0x3) = 0x0;  /* 0x100de6060 */
    *(uint8_t *)(0x101dc1f08) = 0x46;  /* 0x100de6080 */
    *(uint8_t *)(0x101dc1f08 + 0x1) = 0xffffff31;  /* 0x100de6094 */
    *(uint8_t *)(0x101dc1f08 + 0x2) = 0xba;  /* 0x100de60c0 */
    *(uint8_t *)(0x101dc1f08 + 0x3) = 0x0;  /* 0x100de60d0 */
    *(uint8_t *)(0x101dc1ef0) = 0x46;  /* 0x100de60e8 */
    *(uint8_t *)(0x101dc1ef0 + 0x1) = 0x31;  /* 0x100de60f8 */
    *(uint8_t *)(0x101dc1ef0 + 0x2) = 0xcd;  /* 0x100de6118 */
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
    *(uint8_t *)(0x101dc1fde + 0x1) = 0x61;  /* 0x100de61f4 */
    *(uint8_t *)(0x101dc1fde + 0x2) = 0x9c;  /* 0x100de6208 */
    *(uint8_t *)(0x101dc1fde + 0x3) = 0x6b;  /* 0x100de6214 */
    *(uint8_t *)(0x101dc1fde + 0x4) = 0x73;  /* 0x100de6220 */
    *(uint8_t *)(0x101dc1fde + 0x5) = 0xffffff6c;  /* 0x100de6238 */
    *(uint8_t *)(0x101dc1fde + 0x6) = 0x61;  /* 0x100de6248 */
    *(uint8_t *)(0x101dc1fde + 0x7) = 0x8c;  /* 0x100de625c */
    *(uint8_t *)(0x101dc1fde + 0x8) = 0x68;  /* 0x100de6268 */
    *(uint8_t *)(0x101dc1fde + 0x9) = 0x0;  /* 0x100de6274 */
    *(uint8_t *)(0x101dc2580) = 0x47;  /* 0x100de629c */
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
    *(uint8_t *)(0x101dc1f40 + 0x2) = 0x32;  /* 0x100de6428 */
    *(uint8_t *)(0x101dc1f40 + 0x3) = 0xffffff00;  /* 0x100de6444 */
    *(uint8_t *)(0x101dc1ee8) = 0x76;  /* 0x100de6460 */
    *(uint8_t *)(0x101dc1ee8 + 0x1) = 0x31;  /* 0x100de6478 */
    *(uint8_t *)(0x101dc1ee8 + 0x2) = 0x31;  /* 0x100de6494 */
    *(uint8_t *)(0x101dc1ee8 + 0x3) = 0x0;  /* 0x100de64a4 */
    *(uint8_t *)(0x101dc1ee0) = 0x46;  /* 0x100de64c8 */
    *(uint8_t *)(0x101dc1ee0 + 0x1) = 0x31;  /* 0x100de64e4 */
    *(uint8_t *)(0x101dc1ee0 + 0x2) = 0xcf;  /* 0x100de64f8 */
    *(uint8_t *)(0x101dc1ee0 + 0x3) = 0x0;  /* 0x100de6504 */
    *(uint8_t *)(0x101dc1fa6) = 0x53;  /* 0x100de6524 */
    *(uint8_t *)(0x101dc1fa6 + 0x1) = 0xffffff65;  /* 0x100de6530 */
    *(uint8_t *)(0x101dc1fa6 + 0x2) = 0x6d;  /* 0x100de653c */
    *(uint8_t *)(0x101dc1fa6 + 0x3) = 0x69;  /* 0x100de6550 */
    *(uint8_t *)(0x101dc1fa6 + 0x4) = 0x63;  /* 0x100de6560 */
    *(uint8_t *)(0x101dc1fa6 + 0x5) = 0x6f;  /* 0x100de657c */
    *(uint8_t *)(0x101dc1fa6 + 0x6) = 0x6c;  /* 0x100de659c */
    *(uint8_t *)(0x101dc1fa6 + 0x7) = 0x6f;  /* 0x100de65b0 */
    *(uint8_t *)(0x101dc1fa6 + 0x8) = 0x6e;  /* 0x100de65c0 */
    *(uint8_t *)(0x101dc1fa6 + 0x9) = 0x6d;  /* 0x100de65d8 */
    *(uint8_t *)(0x101dc2678) = 0x55;  /* 0x100de65f4 */
    *(uint8_t *)(0x101dc2678 + 0x1) = 0x77;  /* 0x100de660c */
    *(uint8_t *)(0x101dc2678 + 0x2) = 0xffffff41;  /* 0x100de6618 */
    *(uint8_t *)(0x101dc2678 + 0x3) = 0x72;  /* 0x100de6634 */
    /* 0x100de6640: bfxil w9, w11, #0, #5 */
    *(uint8_t *)(0x101dc2678 + 0x4) = 0x6d;  /* 0x100de6644 */
    *(uint8_t *)(0x101dc2678 + 0x5) = 0x6f;  /* 0x100de6660 */
    *(uint8_t *)(0x101dc2678 + 0x6) = 0xfffffffffffffff7;  /* 0x100de6674 */
    *(uint8_t *)(0x101dc2678 + 0x7) = 0x0;  /* 0x100de6694 */
    /* 0x100de66ac: bfxil w8, w10, #0, #3 */
    *(uint8_t *)(0x101dc1ec7) = 0xb8;  /* 0x100de66bc */
    *(uint8_t *)(0x101dc1ec7 + 0x1) = 0xc9;  /* 0x100de6704 */
    *(uint8_t *)(0x101dc1ec7 + 0x2) = 0x0;  /* 0x100de6718 */
    *(uint8_t *)(0x101dc1d65) = 0xffffff4d;  /* 0x100de672c */
    *(uint8_t *)(0x101dc1d65 + 0x1) = 0x6f;  /* 0x100de6744 */
    *(uint8_t *)(0x101dc1d65 + 0x2) = 0x64;  /* 0x100de675c */
    *(uint8_t *)(0x101dc1d65 + 0x3) = 0x53;  /* 0x100de6778 */
    *(uint8_t *)(0x101dc1d65 + 0x4) = 0x75;  /* 0x100de6784 */
    *(uint8_t *)(0x101dc1d65 + 0x5) = 0x70;  /* 0x100de6790 */
    *(uint8_t *)(0x101dc1d65 + 0x6) = 0x65;  /* 0x100de67b4 */
    *(uint8_t *)(0x101dc1d65 + 0x7) = 0x72;  /* 0x100de67cc */
    *(uint8_t *)(0x101dc1d65 + 0x8) = 0x0;  /* 0x100de67dc */
    *(uint8_t *)(0x101dc204a) = 0x7f;  /* 0x100de6804 */
    *(uint8_t *)(0x101dc204a + 0x1) = 0xa8;  /* 0x100de6820 */
    *(uint8_t *)(0x101dc204a + 0x2) = 0x6d;  /* 0x100de6834 */
    *(uint8_t *)(0x101dc204a + 0x3) = 0xb3;  /* 0x100de6858 */
    *(uint8_t *)(0x101dc204a + 0x4) = 0x6f;  /* 0x100de686c */
    *(uint8_t *)(0x101dc204a + 0x5) = 0x63;  /* 0x100de6888 */
    *(uint8_t *)(0x101dc204a + 0x6) = 0x6b;  /* 0x100de68a8 */
    *(uint8_t *)(0x101dc204a + 0x7) = 0x0;  /* 0x100de68b4 */
    *(uint8_t *)(0x101dc1ecd) = 0x57;  /* 0x100de68dc */
    *(uint8_t *)(0x101dc1ecd + 0x1) = 0xc8;  /* 0x100de68fc */
    *(uint8_t *)(0x101dc1ecd + 0x2) = 0x0;  /* 0x100de690c */
    *(uint8_t *)(0x101dc2179) = 0x4b;  /* 0x100de6928 */
    *(uint8_t *)(0x101dc2179 + 0x1) = 0x65;  /* 0x100de693c */
    *(uint8_t *)(0x101dc2179 + 0x2) = 0x79;  /* 0x100de694c */
    *(uint8_t *)(0x101dc2179 + 0x3) = 0x70;  /* 0x100de6958 */
    *(uint8_t *)(0x101dc2179 + 0x4) = 0x61;  /* 0x100de6968 */
    *(uint8_t *)(0x101dc2179 + 0x5) = 0x64;  /* 0x100de697c */
    *(uint8_t *)(0x101dc2179 + 0x6) = 0x7b;  /* 0x100de6990 */
    *(uint8_t *)(0x101dc2179 + 0x7) = 0x75;  /* 0x100de69a0 */
    *(uint8_t *)(0x101dc2179 + 0x8) = 0x62;  /* 0x100de69ac */
    *(uint8_t *)(0x101dc2179 + 0x9) = 0x74;  /* 0x100de69b4 */
    *(uint8_t *)(0x101dc2179 + 0xa) = 0xffffff72;  /* 0x100de69c8 */
    *(uint8_t *)(0x101dc2179 + 0xb) = 0x9e;  /* 0x100de69dc */
    *(uint8_t *)(0x101dc2179 + 0xc) = 0x63;  /* 0x100de69e8 */
    *(uint8_t *)(0x101dc2179 + 0xd) = 0x74;  /* 0x100de6a1c */
    *(uint8_t *)(0x101dc2179 + 0xe) = 0x7e;  /* 0x100de6a34 */
    *(uint8_t *)(0x101dc1f96) = 0x53;  /* 0x100de6a50 */
    *(uint8_t *)(0x101dc1f96 + 0x1) = 0x6c;  /* 0x100de6a68 */
    *(uint8_t *)(0x101dc1f96 + 0x2) = 0x61;  /* 0x100de6a74 */
    *(uint8_t *)(0x101dc1f96 + 0x3) = 0x73;  /* 0x100de6a94 */
    *(uint8_t *)(0x101dc1f96 + 0x4) = 0x68;  /* 0x100de6ab0 */
    *(uint8_t *)(0x101dc1f96 + 0x5) = 0xff;  /* 0x100de6ac4 */
    *(uint8_t *)(0x101dc1eb5) = 0xb9;  /* 0x100de6af0 */
    *(uint8_t *)(0x101dc1eb5 + 0x1) = 0x7b;  /* 0x100de6b08 */
    *(uint8_t *)(0x101dc1eb5 + 0x2) = 0x0;  /* 0x100de6b24 */
    *(uint8_t *)(0x101dc2367) = 0x47;  /* 0x100de6b4c */
    *(uint8_t *)(0x101dc2367 + 0x1) = 0x61;  /* 0x100de6b58 */
    *(uint8_t *)(0x101dc2367 + 0x2) = 0x6d;  /* 0x100de6b68 */
    *(uint8_t *)(0x101dc2367 + 0x3) = 0x65;  /* 0x100de6b78 */
    *(uint8_t *)(0x101dc2367 + 0x4) = 0x70;  /* 0x100de6b8c */
    *(uint8_t *)(0x101dc2367 + 0x5) = 0x61;  /* 0x100de6bb0 */
    *(uint8_t *)(0x101dc2367 + 0x6) = 0x64;  /* 0x100de6bcc */
    *(uint8_t *)(0x101dc2367 + 0x7) = 0x5e;  /* 0x100de6be0 */
    *(uint8_t *)(0x101dc2367 + 0x8) = 0x9;  /* 0x100de6c10 */
    *(uint8_t *)(0x101dc2367 + 0x9) = 0x0;  /* 0x100de6c1c */
    *(uint8_t *)(0x101dc1eaf) = 0xb9;  /* 0x100de6c38 */
    *(uint8_t *)(0x101dc1eaf + 0x1) = 0x32;  /* 0x100de6c5c */
    *(uint8_t *)(0x101dc1eaf + 0x2) = 0x45;  /* 0x100de6c74 */
    *(uint8_t *)(0x101dc238f) = 0x47;  /* 0x100de6c90 */
    *(uint8_t *)(0x101dc238f + 0x1) = 0x61;  /* 0x100de6c9c */
    *(uint8_t *)(0x101dc238f + 0x2) = 0x6d;  /* 0x100de6cac */
    *(uint8_t *)(0x101dc238f + 0x3) = 0x65;  /* 0x100de6cb8 */
    *(uint8_t *)(0x101dc238f + 0x4) = 0x70;  /* 0x100de6cc4 */
    *(uint8_t *)(0x101dc238f + 0x5) = 0x61;  /* 0x100de6cdc */
    *(uint8_t *)(0x101dc238f + 0x6) = 0x9b;  /* 0x100de6cf4 */
    *(uint8_t *)(0x101dc238f + 0x7) = 0x4c;  /* 0x100de6d04 */
    *(uint8_t *)(0x101dc238f + 0x8) = 0xffffff32;  /* 0x100de6d20 */
    *(uint8_t *)(0x101dc238f + 0x9) = 0x0;  /* 0x100de6d30 */
    *(uint8_t *)(0x101dc1ea0) = 0x54;  /* 0x100de6d48 */
    *(uint8_t *)(0x101dc1ea0 + 0x1) = 0xff;  /* 0x100de6d60 */
    *(uint8_t *)(0x101dc1e9c) = 0xffffff50;  /* 0x100de6d7c */
    *(uint8_t *)(0x101dc1e9c + 0x1) = 0x1c;  /* 0x100de6d90 */
    *(uint8_t *)(0x101dc21c0) = 0xb6;  /* 0x100de6dc0 */
    *(uint8_t *)(0x101dc21c0 + 0x1) = 0x65;  /* 0x100de6ddc */
    *(uint8_t *)(0x101dc21c0 + 0x2) = 0x79;  /* 0x100de6de8 */
    *(uint8_t *)(0x101dc21c0 + 0x3) = 0x70;  /* 0x100de6df8 */
    *(uint8_t *)(0x101dc21c0 + 0x4) = 0x61;  /* 0x100de6e08 */
    *(uint8_t *)(0x101dc21c0 + 0x5) = 0x6e;  /* 0x100de6e20 */
    *(uint8_t *)(0x101dc21c0 + 0x6) = 0xaaaaaa45;  /* 0x100de6e2c */
    *(uint8_t *)(0x101dc21c0 + 0x7) = 0x71;  /* 0x100de6e3c */
    *(uint8_t *)(0x101dc21c0 + 0x8) = 0x75;  /* 0x100de6e50 */
    *(uint8_t *)(0x101dc21c0 + 0x9) = 0x61;  /* 0x100de6e5c */
    *(uint8_t *)(0x101dc21c0 + 0xa) = 0x6c;  /* 0x100de6e6c */
    *(uint8_t *)(0x101dc21c0 + 0xb) = 0xff;  /* 0x100de6e80 */
    *(uint8_t *)(0x101dc1ef8) = 0x46;  /* 0x100de6ea0 */
    *(uint8_t *)(0x101dc1ef8 + 0x1) = 0xffffff31;  /* 0x100de6eac */
    *(uint8_t *)(0x101dc1ef8 + 0x2) = 0xffffffffffffffff;  /* 0x100de6ec0 */
    *(uint8_t *)(0x101dc1ef8 + 0x3) = 0x0;  /* 0x100de6edc */
    *(uint8_t *)(0x101dc210e) = 0xffffffffffffffcf;  /* 0x100de6f00 */
    *(uint8_t *)(0x101dc210e + 0x1) = 0x65;  /* 0x100de6f0c */
    *(uint8_t *)(0x101dc210e + 0x2) = 0x79;  /* 0x100de6f24 */
    *(uint8_t *)(0x101dc210e + 0x3) = 0x70;  /* 0x100de6f34 */
    *(uint8_t *)(0x101dc210e + 0x4) = 0x61;  /* 0x100de6f4c */
    *(uint8_t *)(0x101dc210e + 0x5) = 0x64;  /* 0x100de6f58 */
    *(uint8_t *)(0x101dc210e + 0x6) = 0x39;  /* 0x100de6f68 */
    *(uint8_t *)(0x101dc210e + 0x7) = 0x2b;  /* 0x100de6f80 */
    *(uint8_t *)(0x101dc1e88) = 0x6b;  /* 0x100de6fa4 */
    *(uint8_t *)(0x101dc1e88 + 0x1) = 0x0;  /* 0x100de6fd0 */
    *(uint8_t *)(0x101dc1ec1) = 0x46;  /* 0x100de6fe4 */
    *(uint8_t *)(0x101dc1ec1 + 0x1) = 0x35;  /* 0x100de6ff4 */
    *(uint8_t *)(0x101dc1ec1 + 0x2) = 0xff;  /* 0x100de7008 */
    *(uint8_t *)(0x101dc26b9) = 0x48;  /* 0x100de7028 */
    *(uint8_t *)(0x101dc26b9 + 0x1) = 0x6f;  /* 0x100de7044 */
    *(uint8_t *)(0x101dc26b9 + 0x2) = 0x6d;  /* 0x100de7054 */
    *(uint8_t *)(0x101dc26b9 + 0x3) = 0x65;  /* 0x100de7060 */
    *(uint8_t *)(0x101dc26b9 + 0x4) = 0x0;  /* 0x100de7074 */
    *(uint8_t *)(0x101dc1e94) = 0x4e;  /* 0x100de70b0 */
    *(uint8_t *)(0x101dc1e94 + 0x1) = 0x0;  /* 0x100de70c0 */
    *(uint8_t *)(0x101dc1e90) = 0x4d;  /* 0x100de70d8 */
    *(uint8_t *)(0x101dc1e90 + 0x1) = 0x0;  /* 0x100de70e4 */
    *(uint8_t *)(0x101dc1e8c) = 0x7c;  /* 0x100de7108 */
    *(uint8_t *)(0x101dc1e8c + 0x1) = 0xdd;  /* 0x100de7120 */
    *(uint8_t *)(0x101dc2520) = 0x47;  /* 0x100de7140 */
    *(uint8_t *)(0x101dc2520 + 0x1) = 0x61;  /* 0x100de714c */
    *(uint8_t *)(0x101dc2520 + 0x2) = 0x6666666d;  /* 0x100de7158 */
    *(uint8_t *)(0x101dc2520 + 0x3) = 0x9a;  /* 0x100de7174 */
    *(uint8_t *)(0x101dc2520 + 0x4) = 0xef;  /* 0x100de718c */
    *(uint8_t *)(0x101dc2520 + 0x5) = 0x61;  /* 0x100de719c */
    *(uint8_t *)(0x101dc2520 + 0x6) = 0x64;  /* 0x100de71ac */
    *(uint8_t *)(0x101dc2520 + 0x7) = 0xcd;  /* 0x100de71d8 */
    *(uint8_t *)(0x101dc2520 + 0x8) = 0x53;  /* 0x100de71e8 */
    *(uint8_t *)(0x101dc2520 + 0x9) = 0x74;  /* 0x100de7204 */
    *(uint8_t *)(0x101dc2520 + 0xa) = 0xffffff69;  /* 0x100de7214 */
    *(uint8_t *)(0x101dc2520 + 0xb) = 0x9c;  /* 0x100de7220 */
    *(uint8_t *)(0x101dc2520 + 0xc) = 0x6b;  /* 0x100de7230 */
    *(uint8_t *)(0x101dc2520 + 0xd) = 0x52;  /* 0x100de7240 */
    *(uint8_t *)(0x101dc2520 + 0xe) = 0x69;  /* 0x100de724c */
    *(uint8_t *)(0x101dc2520 + 0xf) = 0x67;  /* 0x100de726c */
    *(uint8_t *)(0x101dc2520 + 0x10) = 0x6f;  /* 0x100de7280 */
    *(uint8_t *)(0x101dc2520 + 0x11) = 0x74;  /* 0x100de728c */
    *(uint8_t *)(0x101dc2520 + 0x12) = 0x0;  /* 0x100de72a8 */
    *(uint8_t *)(0x101dc1f00) = 0x46;  /* 0x100de72c4 */
    *(uint8_t *)(0x101dc1f00 + 0x1) = 0xce;  /* 0x100de72e0 */
    *(uint8_t *)(0x101dc1f00 + 0x2) = 0x34;  /* 0x100de730c */
    *(uint8_t *)(0x101dc1f00 + 0x3) = 0x64;  /* 0x100de732c */
    *(uint8_t *)(0x101dc1e84) = 0x4a;  /* 0x100de7348 */
    *(uint8_t *)(0x101dc1e84 + 0x1) = 0x0;  /* 0x100de7358 */
    *(uint8_t *)(0x101dc1e80) = 0x7d;  /* 0x100de737c */
    *(uint8_t *)(0x101dc1e80 + 0x1) = 0x0;  /* 0x100de738c */
    *(uint8_t *)(0x101dc1f89) = 0x50;  /* 0x100de73b8 */
    *(uint8_t *)(0x101dc1f89 + 0x1) = 0xffffffffffffffe7;  /* 0x100de73cc */
    *(uint8_t *)(0x101dc1f89 + 0x2) = 0x7e;  /* 0x100de73e0 */
    *(uint8_t *)(0x101dc1f89 + 0x3) = 0x99999969;  /* 0x100de73f4 */
    *(uint8_t *)(0x101dc1f89 + 0x4) = 0xd0;  /* 0x100de740c */
    *(uint8_t *)(0x101dc1f89 + 0x5) = 0x9b;  /* 0x100de741c */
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
    *(uint8_t *)(0x101dc1d0e + 0x1) = 0x0;  /* 0x100de7540 */
    *(uint8_t *)(0x101dc1e6c) = 0x38;  /* 0x100de7574 */
    *(uint8_t *)(0x101dc1e6c + 0x1) = 0xffffff00;  /* 0x100de7580 */
    *(uint8_t *)(0x101dc1d1e) = 0x44;  /* 0x100de7594 */
    *(uint8_t *)(0x101dc1d1e + 0x1) = 0x0;  /* 0x100de75a8 */
    *(uint8_t *)(0x101dc1cab) = 0x44;  /* 0x100de75c4 */
    *(uint8_t *)(0x101dc1cab + 0x1) = 0x65;  /* 0x100de75d4 */
    *(uint8_t *)(0x101dc1cab + 0x2) = 0x6c;  /* 0x100de75f0 */
    *(uint8_t *)(0x101dc1cab + 0x3) = 0x65;  /* 0x100de7600 */
    *(uint8_t *)(0x101dc1cab + 0x4) = 0x74;  /* 0x100de7610 */
    *(uint8_t *)(0x101dc1cab + 0x5) = 0x65;  /* 0x100de7638 */
    *(uint8_t *)(0x101dc1cab + 0x6) = 0x0;  /* 0x100de7658 */
    *(uint8_t *)(0x101dc1e5c) = 0x7;  /* 0x100de7670 */
    *(uint8_t *)(0x101dc1e5c + 0x1) = 0xffffff11;  /* 0x100de7684 */
    *(uint8_t *)(0x101dc2070) = 0x76;  /* 0x100de76c0 */
    *(uint8_t *)(0x101dc2070 + 0x1) = 0x9e;  /* 0x100de76d8 */
    *(uint8_t *)(0x101dc2070 + 0x2) = 0xb4;  /* 0x100de76ec */
    *(uint8_t *)(0x101dc2070 + 0x3) = 0x73;  /* 0x100de76fc */
    *(uint8_t *)(0x101dc2070 + 0x4) = 0x65;  /* 0x100de7714 */
    *(uint8_t *)(0x101dc2070 + 0x5) = 0xffffff00;  /* 0x100de7720 */
    *(uint8_t *)(0x101dc1e50) = 0x31;  /* 0x100de7748 */
    *(uint8_t *)(0x101dc1e50 + 0x1) = 0x0;  /* 0x100de7764 */
    *(uint8_t *)(0x101dc234d) = 0x47;  /* 0x100de7790 */
    *(uint8_t *)(0x101dc234d + 0x1) = 0x61;  /* 0x100de77ac */
    *(uint8_t *)(0x101dc234d + 0x2) = 0x6d;  /* 0x100de77bc */
    *(uint8_t *)(0x101dc234d + 0x3) = 0x7d;  /* 0x100de77d0 */
    *(uint8_t *)(0x101dc234d + 0x4) = 0x70;  /* 0x100de77e4 */
    *(uint8_t *)(0x101dc234d + 0x5) = 0x61;  /* 0x100de77f4 */
    *(uint8_t *)(0x101dc234d + 0x6) = 0x64;  /* 0x100de780c */
    *(uint8_t *)(0x101dc234d + 0x7) = 0x44;  /* 0x100de781c */
    *(uint8_t *)(0x101dc234d + 0x8) = 0x8f;  /* 0x100de7840 */
    *(uint8_t *)(0x101dc234d + 0x9) = 0x61;  /* 0x100de7850 */
    *(uint8_t *)(0x101dc234d + 0xa) = 0x64;  /* 0x100de785c */
    *(uint8_t *)(0x101dc234d + 0xb) = 0x66;  /* 0x100de7874 */
    *(uint8_t *)(0x101dc234d + 0xc) = 0x6f;  /* 0x100de7884 */
    *(uint8_t *)(0x101dc234d + 0xd) = 0xffffff77;  /* 0x100de789c */
    *(uint8_t *)(0x101dc234d + 0xe) = 0x7e;  /* 0x100de78b4 */
    *(uint8_t *)(0x101dc234d + 0xf) = 0xff;  /* 0x100de78c8 */
    *(uint8_t *)(0x101dc209e) = 0x4b;  /* 0x100de78e8 */
    *(uint8_t *)(0x101dc209e + 0x1) = 0xffffff65;  /* 0x100de78f4 */
    *(uint8_t *)(0x101dc209e + 0x2) = 0x79;  /* 0x100de790c */
    *(uint8_t *)(0x101dc209e + 0x3) = 0x70;  /* 0x100de7920 */
    *(uint8_t *)(0x101dc209e + 0x4) = 0x61;  /* 0x100de7938 */
    *(uint8_t *)(0x101dc209e + 0x5) = 0x64;  /* 0x100de7944 */
    *(uint8_t *)(0x101dc209e + 0x6) = 0x32;  /* 0x100de7954 */
    *(uint8_t *)(0x101dc209e + 0x7) = 0x0;  /* 0x100de7960 */
    *(uint8_t *)(0x101dc1e58) = 0x33;  /* 0x100de7980 */
    *(uint8_t *)(0x101dc1e58 + 0x1) = 0x0;  /* 0x100de7998 */
    *(uint8_t *)(0x101dc1d94) = 0x45;  /* 0x100de79c0 */
    *(uint8_t *)(0x101dc1d94 + 0x1) = 0x6e;  /* 0x100de79d0 */
    *(uint8_t *)(0x101dc1d94 + 0x2) = 0xffffff74;  /* 0x100de79dc */
    *(uint8_t *)(0x101dc1d94 + 0x3) = 0x7f;  /* 0x100de79fc */
    *(uint8_t *)(0x101dc1d94 + 0x4) = 0x72;  /* 0x100de7a20 */
    *(uint8_t *)(0x101dc1d94 + 0x5) = 0x0;  /* 0x100de7a34 */
    *(uint8_t *)(0x101dc1e54) = 0x22222232;  /* 0x100de7a48 */
    *(uint8_t *)(0x101dc1e54 + 0x1) = 0x0;  /* 0x100de7a78 */
    *(uint8_t *)(0x101dc1fc8) = 0x4c;  /* 0x100de7a90 */
    *(uint8_t *)(0x101dc1fc8 + 0x1) = 0x65;  /* 0x100de7a9c */
    *(uint8_t *)(0x101dc1fc8 + 0x2) = 0x66;  /* 0x100de7aa8 */
    *(uint8_t *)(0x101dc1fc8 + 0x3) = 0x65;  /* 0x100de7ac0 */
    *(uint8_t *)(0x101dc1fc8 + 0x4) = 0x42;  /* 0x100de7ad8 */
    *(uint8_t *)(0x101dc1fc8 + 0x5) = 0x72;  /* 0x100de7ae8 */
    *(uint8_t *)(0x101dc1fc8 + 0x6) = 0x61;  /* 0x100de7af4 */
    *(uint8_t *)(0x101dc1fc8 + 0x7) = 0xeb;  /* 0x100de7b04 */
    *(uint8_t *)(0x101dc1fc8 + 0x8) = 0x6b;  /* 0x100de7b20 */
    *(uint8_t *)(0x101dc1fc8 + 0x9) = 0x65;  /* 0x100de7b2c */
    *(uint8_t *)(0x101dc1fc8 + 0xa) = 0x74;  /* 0x100de7b3c */
    *(uint8_t *)(0x101dc1fc8 + 0xb) = 0xffffffffffffffdf;  /* 0x100de7b50 */
    *(uint8_t *)(0x101dc1de8) = 0x9999994c;  /* 0x100de7b6c */
    *(uint8_t *)(0x101dc1de8 + 0x1) = 0x77;  /* 0x100de7b80 */
    *(uint8_t *)(0x101dc1de8 + 0x2) = 0x66;  /* 0x100de7b98 */
    *(uint8_t *)(0x101dc1de8 + 0x3) = 0x74;  /* 0x100de7bb0 */
    *(uint8_t *)(0x101dc1de8 + 0x4) = 0x53;  /* 0x100de7bbc */
    *(uint8_t *)(0x101dc1de8 + 0x5) = 0x75;  /* 0x100de7bd8 */
    *(uint8_t *)(0x101dc1de8 + 0x6) = 0x70;  /* 0x100de7be8 */
    *(uint8_t *)(0x101dc1de8 + 0x7) = 0x65;  /* 0x100de7bf4 */
    *(uint8_t *)(0x101dc1de8 + 0x8) = 0x72;  /* 0x100de7c00 */
    *(uint8_t *)(0x101dc1de8 + 0x9) = 0x0;  /* 0x100de7c0c */
    *(uint8_t *)(0x101dc1f38) = 0x57;  /* 0x100de7c34 */
    *(uint8_t *)(0x101dc1f38 + 0x1) = 0x77;  /* 0x100de7c48 */
    *(uint8_t *)(0x101dc1f38 + 0x2) = 0x31;  /* 0x100de7c6c */
    *(uint8_t *)(0x101dc1f38 + 0x3) = 0x0;  /* 0x100de7c7c */
    *(uint8_t *)(0x101dc1d78) = 0x42;  /* 0x100de7c9c */
    *(uint8_t *)(0x101dc1d78 + 0x1) = 0x61;  /* 0x100de7cb4 */
    *(uint8_t *)(0x101dc1d78 + 0x2) = 0x63;  /* 0x100de7cc0 */
    *(uint8_t *)(0x101dc1d78 + 0x3) = 0x6b;  /* 0x100de7ccc */
    *(uint8_t *)(0x101dc1d78 + 0x4) = 0xcccccc73;  /* 0x100de7cd8 */
    *(uint8_t *)(0x101dc1d78 + 0x5) = 0x70;  /* 0x100de7ce8 */
    *(uint8_t *)(0x101dc1d78 + 0x6) = 0x61;  /* 0x100de7cfc */
    *(uint8_t *)(0x101dc1d78 + 0x7) = 0x63;  /* 0x100de7d14 */
    *(uint8_t *)(0x101dc1d78 + 0x8) = 0x77;  /* 0x100de7d28 */
    *(uint8_t *)(0x101dc1d78 + 0x9) = 0x0;  /* 0x100de7d38 */
    *(uint8_t *)(0x101dc1d55) = 0x4d;  /* 0x100de7d58 */
    *(uint8_t *)(0x101dc1d55 + 0x1) = 0x6f;  /* 0x100de7d64 */
    *(uint8_t *)(0x101dc1d55 + 0x2) = 0x64;  /* 0x100de7d7c */
    *(uint8_t *)(0x101dc1d55 + 0x3) = 0x49;  /* 0x100de7d90 */
    *(uint8_t *)(0x101dc1d55 + 0x4) = 0x6c;  /* 0x100de7dac */
    *(uint8_t *)(0x101dc1d55 + 0x5) = 0x74;  /* 0x100de7dbc */
    *(uint8_t *)(0x101dc1d55 + 0x6) = 0x0;  /* 0x100de7dc8 */
    *(uint8_t *)(0x101dc20fe) = 0x4b;  /* 0x100de7de8 */
    *(uint8_t *)(0x101dc20fe + 0x1) = 0x65;  /* 0x100de7df8 */
    *(uint8_t *)(0x101dc20fe + 0x2) = 0x79;  /* 0x100de7e14 */
    *(uint8_t *)(0x101dc20fe + 0x3) = 0x70;  /* 0x100de7e24 */
    *(uint8_t *)(0x101dc20fe + 0x4) = 0x61;  /* 0x100de7e3c */
    *(uint8_t *)(0x101dc20fe + 0x5) = 0x64;  /* 0x100de7e48 */
    *(uint8_t *)(0x101dc20fe + 0x6) = 0x38;  /* 0x100de7e54 */
    *(uint8_t *)(0x101dc20fe + 0x7) = 0xffffffffffffffdd;  /* 0x100de7e68 */
    *(uint8_t *)(0x101dc1e78) = 0x47;  /* 0x100de7e88 */
    *(uint8_t *)(0x101dc1e78 + 0x1) = 0x0;  /* 0x100de7ea4 */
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
    *(uint8_t *)(0x101dc2023 + 0x6) = 0x9c;  /* 0x100de7fec */
    *(uint8_t *)(0x101dc2023 + 0x7) = 0xffffff6b;  /* 0x100de7ff8 */
    *(uint8_t *)(0x101dc2023 + 0x8) = 0x0;  /* 0x100de8008 */
    *(uint8_t *)(0x101dc2600) = 0x6f;  /* 0x100de8020 */
    *(uint8_t *)(0x101dc2600 + 0x1) = 0xffffff6f;  /* 0x100de802c */
    *(uint8_t *)(0x101dc2600 + 0x2) = 0xca;  /* 0x100de804c */
    *(uint8_t *)(0x101dc2600 + 0x3) = 0x73;  /* 0x100de8060 */
    *(uint8_t *)(0x101dc2600 + 0x4) = 0x9a;  /* 0x100de8070 */
    *(uint8_t *)(0x101dc2600 + 0x5) = 0x98;  /* 0x100de8088 */
    *(uint8_t *)(0x101dc2600 + 0x6) = 0x68;  /* 0x100de80a4 */
    *(uint8_t *)(0x101dc2600 + 0x7) = 0x65;  /* 0x100de80b0 */
    *(uint8_t *)(0x101dc2600 + 0x8) = 0x9a;  /* 0x100de80c4 */
    *(uint8_t *)(0x101dc2600 + 0x9) = 0x1c;  /* 0x100de80ec */
    *(uint8_t *)(0x101dc2600 + 0xa) = 0x58;  /* 0x100de80fc */
    *(uint8_t *)(0x101dc2600 + 0xb) = 0x0;  /* 0x100de8110 */
    *(uint8_t *)(0x101dc21d4) = 0x41;  /* 0x100de8130 */
    *(uint8_t *)(0x101dc21d4 + 0x1) = 0x7d;  /* 0x100de8148 */
    *(uint8_t *)(0x101dc21d4 + 0x2) = 0x70;  /* 0x100de8164 */
    *(uint8_t *)(0x101dc21d4 + 0x3) = 0x42;  /* 0x100de8174 */
    *(uint8_t *)(0x101dc21d4 + 0x4) = 0x61;  /* 0x100de8188 */
    *(uint8_t *)(0x101dc21d4 + 0x5) = 0x63;  /* 0x100de81a8 */
    *(uint8_t *)(0x101dc21d4 + 0x6) = 0xfffffffffffffffb;  /* 0x100de81c4 */
    *(uint8_t *)(0x101dc21d4 + 0x7) = 0xff;  /* 0x100de81d4 */
    *(uint8_t *)(0x101dc1d39) = 0x5e;  /* 0x100de81e8 */
    *(uint8_t *)(0x101dc1d39 + 0x1) = 0x6f;  /* 0x100de81f8 */
    *(uint8_t *)(0x101dc1d39 + 0x2) = 0xaaaaaa6e;  /* 0x100de8204 */
    *(uint8_t *)(0x101dc1d39 + 0x3) = 0x65;  /* 0x100de8228 */
    *(uint8_t *)(0x101dc1d39 + 0x4) = 0x0;  /* 0x100de8238 */
    *(uint8_t *)(0x101dc1e7c) = 0x48;  /* 0x100de8250 */
    *(uint8_t *)(0x101dc1e7c + 0x1) = 0xff;  /* 0x100de8264 */
    *(uint8_t *)(0x101dc1e98) = 0x4f;  /* 0x100de8284 */
    *(uint8_t *)(0x101dc1e98 + 0x1) = 0xff;  /* 0x100de82a4 */
    *(uint8_t *)(0x101dc1dc4) = 0x4c;  /* 0x100de82d8 */
    *(uint8_t *)(0x101dc1dc4 + 0x1) = 0xffffff65;  /* 0x100de82e4 */
    *(uint8_t *)(0x101dc1dc4 + 0x2) = 0x66;  /* 0x100de82f8 */
    *(uint8_t *)(0x101dc1dc4 + 0x3) = 0x74;  /* 0x100de8304 */
    *(uint8_t *)(0x101dc1dc4 + 0x4) = 0x53;  /* 0x100de8314 */
    *(uint8_t *)(0x101dc1dc4 + 0x5) = 0xffffff79;  /* 0x100de8328 */
    *(uint8_t *)(0x101dc1dc4 + 0x6) = 0xffffff69;  /* 0x100de8334 */
    *(uint8_t *)(0x101dc1dc4 + 0x7) = 0x66;  /* 0x100de834c */
    *(uint8_t *)(0x101dc1dc4 + 0x8) = 0x74;  /* 0x100de835c */
    *(uint8_t *)(0x101dc1dc4 + 0x9) = 0x0;  /* 0x100de836c */
    *(uint8_t *)(0x101dc1e11) = 0xffffff52;  /* 0x100de8388 */
    *(uint8_t *)(0x101dc1e11 + 0x1) = 0xfffffffffffffffb;  /* 0x100de839c */
    *(uint8_t *)(0x101dc1e11 + 0x2) = 0x77;  /* 0x100de83b0 */
    *(uint8_t *)(0x101dc1e11 + 0x3) = 0x50;  /* 0x100de83d0 */
    *(uint8_t *)(0x101dc1e11 + 0x4) = 0x8b;  /* 0x100de83f0 */
    *(uint8_t *)(0x101dc1e11 + 0x5) = 0x53;  /* 0x100de8400 */
    *(uint8_t *)(0x101dc1e11 + 0x6) = 0x68;  /* 0x100de8410 */
    *(uint8_t *)(0x101dc1e11 + 0x7) = 0x69;  /* 0x100de842c */
    *(uint8_t *)(0x101dc1e11 + 0x8) = 0x66;  /* 0x100de843c */
    *(uint8_t *)(0x101dc1e11 + 0x9) = 0x7d;  /* 0x100de8454 */
    *(uint8_t *)(0x101dc1e11 + 0xa) = 0x0;  /* 0x100de8474 */
    *(uint8_t *)(0x101dc1f7c) = 0x7d;  /* 0x100de8494 */
    *(uint8_t *)(0x101dc1f7c + 0x1) = 0x69;  /* 0x100de84a0 */
    *(uint8_t *)(0x101dc1f7c + 0x2) = 0x6e;  /* 0x100de84bc */
    *(uint8_t *)(0x101dc1f7c + 0x3) = 0x7d;  /* 0x100de84d0 */
    *(uint8_t *)(0x101dc1f7c + 0x4) = 0x73;  /* 0x100de84fc */
    *(uint8_t *)(0x101dc1f7c + 0x5) = 0x31;  /* 0x100de8514 */
    *(uint8_t *)(0x101dc1db1) = 0xb3;  /* 0x100de8524 */
    *(uint8_t *)(0x101dc1db1 + 0x1) = 0x65;  /* 0x100de8534 */
    *(uint8_t *)(0x101dc1db1 + 0x2) = 0x77777766;  /* 0x100de8540 */
    *(uint8_t *)(0x101dc1db1 + 0x3) = 0x74;  /* 0x100de8550 */
    *(uint8_t *)(0x101dc1db1 + 0x4) = 0x7f;  /* 0x100de8564 */
    *(uint8_t *)(0x101dc1db1 + 0x5) = 0x3;  /* 0x100de858c */
    *(uint8_t *)(0x101dc1db1 + 0x6) = 0xcccccc72;  /* 0x100de8598 */
    *(uint8_t *)(0x101dc1db1 + 0x7) = 0x6c;  /* 0x100de85ac */
    *(uint8_t *)(0x101dc1db1 + 0x8) = 0x0;  /* 0x100de85bc */
    *(uint8_t *)(0x101dc205e) = 0x50;  /* 0x100de85dc */
    *(uint8_t *)(0x101dc205e + 0x1) = 0xffffff72;  /* 0x100de85e8 */
    *(uint8_t *)(0x101dc205e + 0x2) = 0x69;  /* 0x100de85f8 */
    *(uint8_t *)(0x101dc205e + 0x3) = 0x6e;  /* 0x100de8604 */
    *(uint8_t *)(0x101dc205e + 0x4) = 0x74;  /* 0x100de8614 */
    *(uint8_t *)(0x101dc205e + 0x5) = 0xac;  /* 0x100de8634 */
    *(uint8_t *)(0x101dc205e + 0x6) = 0x63;  /* 0x100de8650 */
    *(uint8_t *)(0x101dc205e + 0x7) = 0x72;  /* 0x100de8660 */
    *(uint8_t *)(0x101dc205e + 0x8) = 0x65;  /* 0x100de866c */
    *(uint8_t *)(0x101dc205e + 0x9) = 0x7f;  /* 0x100de8680 */
    *(uint8_t *)(0x101dc205e + 0xa) = 0x6e;  /* 0x100de86a0 */
    *(uint8_t *)(0x101dc205e + 0xb) = 0x0;  /* 0x100de86c4 */
    *(uint8_t *)(0x101dc1ed3) = 0x46;  /* 0x100de86dc */
    *(uint8_t *)(0x101dc1ed3 + 0x1) = 0x38;  /* 0x100de86ec */
    *(uint8_t *)(0x101dc1ed3 + 0x2) = 0x0;  /* 0x100de86fc */
    *(uint8_t *)(0x101dc1da1) = 0x67;  /* 0x100de8724 */
    *(uint8_t *)(0x101dc1da1 + 0x1) = 0x73;  /* 0x100de8730 */
    *(uint8_t *)(0x101dc1da1 + 0x2) = 0x63;  /* 0x100de8754 */
    *(uint8_t *)(0x101dc1da1 + 0x3) = 0x61;  /* 0x100de876c */
    *(uint8_t *)(0x101dc1da1 + 0x4) = 0x70;  /* 0x100de8788 */
    *(uint8_t *)(0x101dc1da1 + 0x5) = 0x65;  /* 0x100de87a0 */
    *(uint8_t *)(0x101dc1da1 + 0x6) = 0xff;  /* 0x100de87b0 */
    *(uint8_t *)(0x101dc20de) = 0x5b;  /* 0x100de87d4 */
    *(uint8_t *)(0x101dc20de + 0x1) = 0x65;  /* 0x100de87f0 */
    *(uint8_t *)(0x101dc20de + 0x2) = 0x7b;  /* 0x100de8808 */
    *(uint8_t *)(0x101dc20de + 0x3) = 0x52;  /* 0x100de8830 */
    *(uint8_t *)(0x101dc20de + 0x4) = 0xffffff61;  /* 0x100de883c */
    *(uint8_t *)(0x101dc20de + 0x5) = 0x74;  /* 0x100de8850 */
    *(uint8_t *)(0x101dc20de + 0x6) = 0x36;  /* 0x100de8860 */
    *(uint8_t *)(0x101dc20de + 0x7) = 0xeeeeee00;  /* 0x100de886c */
    *(uint8_t *)(0x101dc1d16) = 0x41;  /* 0x100de8888 */
    *(uint8_t *)(0x101dc1d16 + 0x1) = 0x0;  /* 0x100de88a4 */
    *(uint8_t *)(0x101dc259c) = 0x4d;  /* 0x100de88c0 */
    *(uint8_t *)(0x101dc259c + 0x1) = 0x90;  /* 0x100de88e0 */
    *(uint8_t *)(0x101dc259c + 0x2) = 0x77;  /* 0x100de88f8 */
    *(uint8_t *)(0x101dc259c + 0x3) = 0xffffff73;  /* 0x100de8918 */
    *(uint8_t *)(0x101dc259c + 0x4) = 0xffffffffffffffe7;  /* 0x100de892c */
    *(uint8_t *)(0x101dc259c + 0x5) = 0x4c;  /* 0x100de893c */
    *(uint8_t *)(0x101dc259c + 0x6) = 0x65;  /* 0x100de8948 */
    *(uint8_t *)(0x101dc259c + 0x7) = 0x66;  /* 0x100de8954 */
    *(uint8_t *)(0x101dc259c + 0x8) = 0x74;  /* 0x100de896c */
    *(uint8_t *)(0x101dc259c + 0x9) = 0x0;  /* 0x100de8978 */
    *(uint8_t *)(0x101dc1d0a) = 0x75;  /* 0x100de89a8 */
    *(uint8_t *)(0x101dc1d0a + 0x1) = 0x0;  /* 0x100de89c8 */
    *(uint8_t *)(0x101dc1d32) = 0x56;  /* 0x100de89f0 */
    *(uint8_t *)(0x101dc1d32 + 0x1) = 0x0;  /* 0x100de89fc */
    *(uint8_t *)(0x101dc1ebb) = 0x46;  /* 0x100de8a10 */
    *(uint8_t *)(0x101dc1ebb + 0x1) = 0x34;  /* 0x100de8a2c */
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
    *(uint8_t *)(0x101dc1d46) = 0x55;  /* 0x100de8aec */
    *(uint8_t *)(0x101dc1d46 + 0x1) = 0x6e;  /* 0x100de8afc */
    *(uint8_t *)(0x101dc1d46 + 0x2) = 0x6b;  /* 0x100de8b0c */
    *(uint8_t *)(0x101dc1d46 + 0x3) = 0x6e;  /* 0x100de8b1c */
    *(uint8_t *)(0x101dc1d46 + 0x4) = 0x7f;  /* 0x100de8b30 */
    *(uint8_t *)(0x101dc1d46 + 0x5) = 0x77;  /* 0x100de8b3c */
    *(uint8_t *)(0x101dc1d46 + 0x6) = 0x6e;  /* 0x100de8b48 */
    *(uint8_t *)(0x101dc1d46 + 0x7) = 0x1;  /* 0x100de8b5c */
    *(uint8_t *)(0x101dc26c5) = 0x49;  /* 0x100de8b80 */
    *(uint8_t *)(0x101dc26c5 + 0x1) = 0x91;  /* 0x100de8b9c */
    *(uint8_t *)(0x101dc26c5 + 0x2) = 0x73;  /* 0x100de8ba8 */
    *(uint8_t *)(0x101dc26c5 + 0x3) = 0x65;  /* 0x100de8bb4 */
    *(uint8_t *)(0x101dc26c5 + 0x4) = 0x76;  /* 0x100de8bcc */
    *(uint8_t *)(0x101dc26c5 + 0x5) = 0x8b;  /* 0x100de8bfc */
    *(uint8_t *)(0x101dc26c5 + 0x6) = 0x0;  /* 0x100de8c0c */
    *(uint8_t *)(0x101dc207e) = 0x4b;  /* 0x100de8c24 */
    *(uint8_t *)(0x101dc207e + 0x1) = 0x65;  /* 0x100de8c34 */
    *(uint8_t *)(0x101dc207e + 0x2) = 0x79;  /* 0x100de8c5c */
    *(uint8_t *)(0x101dc207e + 0x3) = 0x70;  /* 0x100de8c68 */
    *(uint8_t *)(0x101dc207e + 0x4) = 0x7d;  /* 0x100de8c7c */
    *(uint8_t *)(0x101dc207e + 0x5) = 0x9b;  /* 0x100de8c90 */
    *(uint8_t *)(0x101dc207e + 0x6) = 0x30;  /* 0x100de8ca0 */
    *(uint8_t *)(0x101dc207e + 0x7) = 0x0;  /* 0x100de8cbc */
    *(uint8_t *)(0x101dc1ea9) = 0x46;  /* 0x100de8ce8 */
    *(uint8_t *)(0x101dc1ea9 + 0x1) = 0x31;  /* 0x100de8d04 */
    *(uint8_t *)(0x101dc1ea9 + 0x2) = 0x0;  /* 0x100de8d10 */
    *(uint8_t *)(0x101dc1d2e) = 0x5f;  /* 0x100de8d24 */
    *(uint8_t *)(0x101dc1d2e + 0x1) = 0x45;  /* 0x100de8d40 */
    *(uint8_t *)(0x101dc26ab) = 0x50;  /* 0x100de8d64 */
    *(uint8_t *)(0x101dc26ab + 0x1) = 0x61;  /* 0x100de8d7c */
    *(uint8_t *)(0x101dc26ab + 0x2) = 0x67;  /* 0x100de8d88 */
    *(uint8_t *)(0x101dc26ab + 0x3) = 0x65;  /* 0x100de8da0 */
    *(uint8_t *)(0x101dc26ab + 0x4) = 0x44;  /* 0x100de8dac */
    /* 0x100de8dbc: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101dc26ab + 0x5) = 0x80;  /* 0x100de8dc4 */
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
    *(uint8_t *)(0x101dc1e25 + 0x7) = 0x74;  /* 0x100de8e94 */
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
    *(uint8_t *)(0x101dc1dd6 + 0x7) = 0xff;  /* 0x100de8f78 */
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
    *(uint64_t *)(0x101dc1ce0) = 0x97;  /* 0x100de9120 */
    *(uint64_t *)(0x101dc1ce0 + 0x8) = 0x98;  /* 0x100de9120 */
    *(uint64_t *)(0x101dc1ce0 + 0x8) = 0x5e16662b;  /* 0x100de9150 */
    *(uint64_t *)(0x101dc1ce0 + 0x10) = 0xd79d4665;  /* 0x100de9150 */
    *(uint64_t *)(0x101dc1ce0 + 0x10) = 0x97;  /* 0x100de918c */
    *(uint64_t *)(0x101dc1ce0 + 0x18) = 0x7dfda07;  /* 0x100de918c */
    *(uint64_t *)(0x101dc1ce0 + 0x18) = 0x5ae1f6b7;  /* 0x100de91bc */
    *(uint64_t *)(0x101dc1ce0 + 0x20) = 0x97;  /* 0x100de91bc */
    *(uint8_t *)(0x101dc1d1a) = 0xffffff53;  /* 0x100de91d8 */
    *(uint8_t *)(0x101dc1d1a + 0x1) = 0x0;  /* 0x100de91e8 */
    *(uint8_t *)(0x101dc1ca0) = 0x45;  /* 0x100de9204 */
    *(uint8_t *)(0x101dc1ca0 + 0x1) = 0x6f;  /* 0x100de9218 */
    *(uint8_t *)(0x101dc1ca0 + 0x2) = 0x9b;  /* 0x100de9238 */
    *(uint8_t *)(0x101dc1ca0 + 0x3) = 0x0;  /* 0x100de9248 */
    *(uint8_t *)(0x101dc2618) = 0x4d;  /* 0x100de9264 */
    *(uint8_t *)(0x101dc2618 + 0x1) = 0x7f;  /* 0x100de927c */
    *(uint8_t *)(0x101dc2618 + 0x2) = 0x8a;  /* 0x100de92a0 */
    *(uint8_t *)(0x101dc2618 + 0x3) = 0x73;  /* 0x100de92ac */
    *(uint8_t *)(0x101dc2618 + 0x4) = 0x65;  /* 0x100de92bc */
    *(uint8_t *)(0x101dc2618 + 0x5) = 0x4b;  /* 0x100de92cc */
    *(uint8_t *)(0x101dc2618 + 0x6) = 0x97;  /* 0x100de92f4 */
    *(uint8_t *)(0x101dc2618 + 0x7) = 0x65;  /* 0x100de9304 */
    *(uint8_t *)(0x101dc2618 + 0x8) = 0x65;  /* 0x100de9314 */
    *(uint8_t *)(0x101dc2618 + 0x9) = 0x52;  /* 0x100de9324 */
    *(uint8_t *)(0x101dc2618 + 0xa) = 0x79;  /* 0x100de9338 */
    *(uint8_t *)(0x101dc2618 + 0xb) = 0xff;  /* 0x100de935c */
    *(uint8_t *)(0x101dc1dfc) = 0x52;  /* 0x100de9380 */
    *(uint8_t *)(0x101dc1dfc + 0x1) = 0x57;  /* 0x100de939c */
    *(uint8_t *)(0x101dc1dfc + 0x2) = 0x67;  /* 0x100de93c0 */
    *(uint8_t *)(0x101dc1dfc + 0x3) = 0x97;  /* 0x100de93e0 */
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
    *(uint8_t *)(0x101dc1d88 + 0x4) = 0x65;  /* 0x100de94b4 */
    *(uint8_t *)(0x101dc1d88 + 0x5) = 0xff;  /* 0x100de94d4 */
    *(uint8_t *)(0x101dc1d06) = 0x51;  /* 0x100de94e8 */
    *(uint8_t *)(0x101dc1d06 + 0x1) = 0x0;  /* 0x100de9508 */
    *(uint8_t *)(0x101dc20be) = 0x7f;  /* 0x100de9528 */
    *(uint8_t *)(0x101dc20be + 0x1) = 0x65;  /* 0x100de9534 */
    *(uint8_t *)(0x101dc20be + 0x2) = 0xeeeeee79;  /* 0x100de9540 */
    *(uint8_t *)(0x101dc20be + 0x3) = 0x70;  /* 0x100de9554 */
    *(uint8_t *)(0x101dc20be + 0x4) = 0x61;  /* 0x100de956c */
    *(uint8_t *)(0x101dc20be + 0x5) = 0x64;  /* 0x100de957c */
    *(uint8_t *)(0x101dc20be + 0x6) = 0x34;  /* 0x100de9594 */
    *(uint8_t *)(0x101dc20be + 0x7) = 0x0;  /* 0x100de95a4 */
    *(uint8_t *)(0x101dc1e39) = 0x52;  /* 0x100de95c0 */
    *(uint8_t *)(0x101dc1e39 + 0x1) = 0x69;  /* 0x100de95cc */
    *(uint8_t *)(0x101dc1e39 + 0x2) = 0x67;  /* 0x100de95d8 */
    *(uint8_t *)(0x101dc1e39 + 0x3) = 0x68;  /* 0x100de95e4 */
    *(uint8_t *)(0x101dc1e39 + 0x4) = 0x7f;  /* 0x100de95f8 */
    *(uint8_t *)(0x101dc1e39 + 0x5) = 0x73;  /* 0x100de9614 */
    *(uint8_t *)(0x101dc1e39 + 0x6) = 0x11111175;  /* 0x100de9630 */
    *(uint8_t *)(0x101dc1e39 + 0x7) = 0x70;  /* 0x100de963c */
    *(uint8_t *)(0x101dc1e39 + 0x8) = 0x65;  /* 0x100de964c */
    *(uint8_t *)(0x101dc1e39 + 0x9) = 0x72;  /* 0x100de9678 */
    *(uint8_t *)(0x101dc1e39 + 0xa) = 0x0;  /* 0x100de9688 */
    *(uint8_t *)(0x101dc24a0) = 0xb8;  /* 0x100de96a4 */
    *(uint8_t *)(0x101dc24a0 + 0x1) = 0x22222261;  /* 0x100de96b0 */
    *(uint8_t *)(0x101dc24a0 + 0x2) = 0x6d;  /* 0x100de96bc */
    *(uint8_t *)(0x101dc24a0 + 0x3) = 0x65;  /* 0x100de96d0 */
    *(uint8_t *)(0x101dc24a0 + 0x4) = 0x70;  /* 0x100de96e0 */
    *(uint8_t *)(0x101dc24a0 + 0x5) = 0x22222261;  /* 0x100de96ec */
    *(uint8_t *)(0x101dc24a0 + 0x6) = 0x64;  /* 0x100de96fc */
    *(uint8_t *)(0x101dc24a0 + 0x7) = 0x4c;  /* 0x100de9718 */
    *(uint8_t *)(0x101dc24a0 + 0x8) = 0xac;  /* 0x100de9734 */
    *(uint8_t *)(0x101dc24a0 + 0x9) = 0x7e;  /* 0x100de9748 */
    *(uint8_t *)(0x101dc24a0 + 0xa) = 0x69;  /* 0x100de9760 */
    *(uint8_t *)(0x101dc24a0 + 0xb) = 0x9c;  /* 0x100de9780 */
    *(uint8_t *)(0x101dc24a0 + 0xc) = 0x6b;  /* 0x100de9790 */
    *(uint8_t *)(0x101dc24a0 + 0xd) = 0x4f;  /* 0x100de97ac */
    *(uint8_t *)(0x101dc24a0 + 0xe) = 0x7f;  /* 0x100de97c0 */
    *(uint8_t *)(0x101dc24a0 + 0xf) = 0x8a;  /* 0x100de97d4 */
    *(uint8_t *)(0x101dc24a0 + 0x10) = 0x6e;  /* 0x100de97e0 */
    *(uint8_t *)(0x101dc24a0 + 0x11) = 0x0;  /* 0x100de97f8 */
    *(uint8_t *)(0x101dc1c9a) = 0x30;  /* 0x100de9818 */
    *(uint8_t *)(0x101dc1c9a + 0x1) = 0x0;  /* 0x100de9834 */
    *(uint8_t *)(0x101dc1e70) = 0x39;  /* 0x100de9858 */
    *(uint8_t *)(0x101dc1e70 + 0x1) = 0x0;  /* 0x100de9864 */
    *(uint64_t *)(0x1020819a0) = 0x1;  /* 0x100de9874 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100de996c;  /* 0x100de98a4 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) goto L_100de98c8;  /* 0x100de98c4 */
    goto L_100de998c;  /* 0x100de98c4 */
L_100de98c8:;
    /* decoy store removed: slot never read */
    if ((a0 == 0xf000)) goto L_100de992c;  /* 0x100de98e0 */
    /* 0x100de98e8: ror w8, w8, #0xc */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) < 0x8)) goto L_100de9908;  /* 0x100de9904 */
    goto L_100de992c;  /* 0x100de9904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7478, (0x8b >> (a0 - 0x1)) & 0x1));  /* table 101df7478, 64 entries */  /* 0x100de9928 */
    return 0;  /* 0x100de9928 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) goto L_100de9950;  /* 0x100de994c */
    goto L_100de996c;  /* 0x100de994c */
    goto L_100de9960;  /* 0x100de9950 */
L_100de9954:;
L_100de9960:;
    return (uint64_t)ax_dispatch(0x101932930, *(uint32_t *)((0x101dc1ce0) + (ax_dispatch(0x101df7468, ((a0 - 0x200) < 0x9b ? 1 : 0)))));  /* 0x100de9988 */
    t1 = sub_101897e54(a0, 0xbc, 0x9c, 0x4f, 0xb, 0x5b);  /* 0x100de9990 */
    goto L_100de98c8;  /* 0x100de9994 */
L_100de9998:;
    /* decoy store removed: slot never read */
    /* 0x100de99a8: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) == 0x9b)) goto L_100de9af0;  /* 0x100de9a24 */
L_100de9a28:;
    /* 0x100de9a2c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) {
        goto L_100de9af0;  /* 0x100de9a44 */
    }
    /* 0x100de9a48: fcmp s3, #0.0 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) > 0x9b)) {
    L_100de9a64:;
        /* 0x100de9a64: fcmp s1, s2 */
        /* 0x100de9a68: fccmp s0, s2, #0, ge */
        goto L_100de9af0;  /* 0x100de9a70 */
    }
    /* 0x100de9a74: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0)) {
    L_100de9a90:;
        /* 0x100de9a90: fsub s0, s0, s2 */
        /* 0x100de9a94: fdiv s0, s0, s3 */
        /* 0x100de9a98: fcvtzs w8, s0 */
        /* 0x100de9a9c: fcmp s1, s2 */
        /* decoy store removed: slot never read */
        if (((a0 - 0x200) < 0)) goto L_100de9ae8;  /* 0x100de9ab4 */
    L_100de9ab8:;
        /* 0x100de9ab8: fsub s0, s1, s2 */
        /* 0x100de9abc: fdiv s0, s0, s3 */
        /* 0x100de9ac0: fcvtzs w9, s0 */
        goto L_100de9aec;  /* 0x100de9ac4 */
    }
    /* 0x100de9acc: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0)) goto L_100de9ae8;  /* 0x100de9ae4 */
    goto L_100de9ab8;  /* 0x100de9ae4 */
L_100de9ae8:;
L_100de9aec:;
L_100de9af0:;
    return (uint64_t)0x0;  /* 0x100de9af4 */
L_100de9af8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)))) {
    L_100de9b84:;
        /* decoy store removed: slot never read */
        if ((0x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)))) {
            goto L_100de9bdc;  /* 0x100de9b9c */
        }
        /* 0x100de9ba8: fmul s0, s0, s1 */
        *(uint64_t *)(0xbc) = 0x3f3851ec;  /* 0x100de9bac */
        goto L_100de9c04;  /* 0x100de9bbc */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74) + 0x101df7000) + (0x0)));  /* runtime-computed target */  /* 0x100de9bd8 */
    return 0;  /* 0x100de9bd8 */
L_100de9bdc:;
    *(uint64_t *)(0xbc) = 0x3e99999a;  /* 0x100de9bdc */
    goto L_100de9c08;  /* 0x100de9be4 */
L_100de9be8:;
    /* 0x100de9bf0: fmul s0, s0, s1 */
    *(uint64_t *)(0xbc) = 0x3f3851ec;  /* 0x100de9bf4 */
L_100de9c04:;
    /* 0x100de9c04: fmul s0, s0, s1 */
L_100de9c08:;
    *(uint64_t *)(0x9c) = 0x3f4ccccd;  /* 0x100de9c08 */
    return (uint64_t)0x0;  /* 0x100de9c10 */
L_100de32d0:;  /* target 0x100de32d0 was not a block leader */
    /* control continues at the address above */
L_100de98a8:;  /* target 0x100de98a8 was not a block leader */
    /* control continues at the address above */
L_100de9908:;  /* target 0x100de9908 was not a block leader */
    /* control continues at the address above */
L_100de992c:;  /* target 0x100de992c was not a block leader */
    /* control continues at the address above */
L_100de9950:;  /* target 0x100de9950 was not a block leader */
    /* control continues at the address above */
L_100de996c:;  /* target 0x100de996c was not a block leader */
    /* control continues at the address above */
L_100de998c:;  /* target 0x100de998c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100de9c14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de9c14 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* 0x100de9c2c: fmov s8, s1 */
    /* 0x100de9c30: fmov s9, s0 */
    /* decoy store removed: slot never read */
    t1 = sub_100d7bcf4(x19, a0, a2, a3, a4, a5);  /* 0x100de9c50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7508, *(uint8_t *)(t1)));  /* table 101df7508, 64 entries */  /* 0x100de9c7c */
    return 0;  /* 0x100de9c7c */
    return (uint64_t)0x0;  /* 0x100de9c94 */
    /* ldr s0, [x19 + 0x20] (untracked base) */
    /* 0x100de9ca0: fsub s0, s1, s0 */
    /* 0x100de9ca4: fmov s2, s9 */
    /* 0x100de9ca8: fmov s3, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100de9cc8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100de9cc8 */
    }
    { /* branch to 0x100de9998 outside this function */ }  /* 0x100de9ccc */
}

uint64_t sub_100de9cd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de9cd0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a1, a2, a3, a4, a5);  /* 0x100de9cfc */
    t2 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100de9d0c */
    /* 0x100de9d14: fsub s8, s8, s0 */
    t3 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a3, a2, a3, a4, a5);  /* 0x100de9d20 */
    t4 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a2, a2, a3, a4, a5);  /* 0x100de9d30 */
    /* 0x100de9d38: fsub s1, s9, s0 */
    /* 0x100de9d3c: fmov s0, s8 */
    return (uint64_t)t4;  /* 0x100de9d50 */
}

uint64_t sub_100de9d54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100de9d54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819a4)) == 0x0)) goto L_100de9ecc;  /* 0x100de9e90 */
    *(uint64_t *)(0x1020819a4) = 0x1;  /* 0x100de9e98 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819a4)) == 0x0)) goto L_100de9ff8;  /* 0x100de9ec8 */
    goto L_100dea048;  /* 0x100de9ec8 */
    *(uint64_t *)(0x101dc26f0) = 0x97;  /* 0x100de9f20 */
    *(uint64_t *)(0x101dc26f0 + 0x8) = 0x4e36790;  /* 0x100de9f20 */
    *(uint64_t *)(0x101dc26f0 + 0x8) = 0x97;  /* 0x100de9f68 */
    *(uint64_t *)(0x101dc26f0 + 0x10) = 0xc154a20e;  /* 0x100de9f68 */
    *(uint64_t *)(0x101dc26f0 + 0x10) = 0x97;  /* 0x100de9f9c */
    *(uint64_t *)(0x101dc26f0 + 0x18) = 0xd4238bd;  /* 0x100de9f9c */
    *(uint64_t *)(0x101dc26f0 + 0x18) = 0x97;  /* 0x100de9fbc */
    *(uint64_t *)(0x101dc26f0 + 0x20) = 0x128e3b0a6;  /* 0x100de9fbc */
    *(uint64_t *)(/* ands */ 0) = 0x1;  /* 0x100de9fc4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819a4)) == 0x0)) goto L_100de9ff8;  /* 0x100de9ff4 */
    goto L_100dea048;  /* 0x100de9ff4 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) < 0x8)) goto L_100dea01c;  /* 0x100dea018 */
    goto L_100dea048;  /* 0x100dea018 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7558, (0x8b >> ((a0 - 0x1) >> 0xc)) & 0x1));  /* table 101df7558, 64 entries */  /* 0x100dea044 */
    return 0;  /* 0x100dea044 */
    /* decoy store removed: slot never read */
    if ((((a0 & 0xf000) - 0x200) < 0x9b)) goto L_100dea068;  /* 0x100dea064 */
    goto L_100dea2a4;  /* 0x100dea064 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101df7568, ((*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + ((a0 & 0xf000) - 0x200))) == 0x1 ? 1 : 0));  /* 0x100dea080 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dea088 */
    return 0;  /* 0x100dea088 */
    /* 0x100dea094: ccmp w10, w9, #4, ge */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101df7578, ((*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + ((a0 & 0xf000) - 0x200))) <= 0x0 ? 1 : 0));  /* 0x100dea0a4 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dea0ac */
    return 0;  /* 0x100dea0ac */
    t3 = (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140)) + (*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + ((a0 & 0xf000) - 0x200)));  /* 0x100dea0b4 */
    /* decoy store removed: slot never read */
    if (((a0 & 0xf000) == (*(uint16_t *)(t3 + 0x2)))) goto L_100dea164;  /* 0x100dea0d4 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t3)) == 0x1)) goto L_100dea0f8;  /* 0x100dea0f4 */
    goto L_100dea08c;  /* 0x100dea0f4 */
    t4 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x13c)) ? 1 : 0);  /* 0x100dea104 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7598, t4));  /* table 101df7598, 64 entries */  /* 0x100dea118 */
    return 0;  /* 0x100dea118 */
    t5 = (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138));  /* 0x100dea120 */
    /* 0x100dea124: movi d0, #0x0000000000ffff */
    /* 0x100dea128: movi v1.2d, #0xffffffffffffffff */
    *(uint64_t *)(t5) = d0;  /* 0x100dea12c */
    *(uint64_t *)(t5 + 0x8) = d1;  /* 0x100dea12c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138) = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) + 0x1;  /* 0x100dea138 */
    /* 0x100dea144: ccmp w9, w8, #8, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) < 0x0)) goto L_100dea160;  /* 0x100dea15c */
    goto L_100dea23c;  /* 0x100dea15c */
    t6 = sub_101899388(t3, a1, a2, a3, a4, a5);  /* 0x100dea160 */
    goto L_100dea254;  /* 0x100dea164 */
L_100dea168:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) == 0x0)) {
        goto L_100dea1a4;  /* 0x100dea19c */
    }
L_100dea1a4:;
    t7 = (0x8 > ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) + 0x1) ? 0x8 : (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) + 0x1);  /* 0x100dea1a8 */
    t8 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dea1b0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140)) == 0x0)) goto L_100dea1f0;  /* 0x100dea1d4 */
    t9 = (uint64_t)_memcpy(t8, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140), (*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) << 0x4);  /* 0x100dea1e4 */
    t10 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140), *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140), (*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) << 0x4, a3, a4, a5);  /* 0x100dea1ec */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x13c) = t7;  /* 0x100dea1f4 */
    /* 0x100dea200: movi d0, #0x0000000000ffff */
    /* 0x100dea204: movi v1.2d, #0xffffffffffffffff */
    *(uint64_t *)(t8 + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138))) = d0;  /* 0x100dea208 */
    *(uint64_t *)((t8 + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138))) + 0x8) = d1;  /* 0x100dea208 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138) = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) + 0x1;  /* 0x100dea214 */
    /* 0x100dea220: ccmp w9, w8, #8, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) < 0x0)) goto L_100dea160;  /* 0x100dea238 */
    t11 = (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138));  /* 0x100dea240 */
    *(uint16_t *)(t11 + 0x2) = a0 & 0xf000;  /* 0x100dea244 */
    *(uint16_t *)(t11) = *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + ((a0 & 0xf000) - 0x200));  /* 0x100dea24c */
    *(uint16_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + ((a0 & 0xf000) - 0x200))) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138);  /* 0x100dea250 */
L_100dea254:;
    return (uint64_t)t11;  /* 0x100dea26c */
    t12 = ((*(int16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + (*(uint32_t *)((0x101dc26f0) + (0x101df75c8))))) == 0x1 ? 1 : 0);  /* 0x100dea288 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)((*(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + ((a0 & 0xf000) - 0x200))) + 0x30)) + (t12));  /* 0x100dea294 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100dea29c */
    return 0;  /* 0x100dea29c */
    t14 = sub_101898fac(t11, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140), (*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) << 0x4, a3, a4, a5);  /* 0x100dea2a0 */
    t15 = sub_101898b1c(t14, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x140), (*(int32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c98) + 0x138)) << 0x4, a3, a4, a5);  /* 0x100dea2a4 */
L_100de9ecc:;  /* target 0x100de9ecc was not a block leader */
    /* control continues at the address above */
L_100de9ff8:;  /* target 0x100de9ff8 was not a block leader */
    /* control continues at the address above */
L_100dea01c:;  /* target 0x100dea01c was not a block leader */
    /* control continues at the address above */
L_100dea048:;  /* target 0x100dea048 was not a block leader */
    /* control continues at the address above */
L_100dea068:;  /* target 0x100dea068 was not a block leader */
    /* control continues at the address above */
L_100dea08c:;  /* target 0x100dea08c was not a block leader */
    /* control continues at the address above */
L_100dea0f8:;  /* target 0x100dea0f8 was not a block leader */
    /* control continues at the address above */
L_100dea160:;  /* target 0x100dea160 was not a block leader */
    /* control continues at the address above */
L_100dea164:;  /* target 0x100dea164 was not a block leader */
    /* control continues at the address above */
L_100dea1f0:;  /* target 0x100dea1f0 was not a block leader */
    /* control continues at the address above */
L_100dea23c:;  /* target 0x100dea23c was not a block leader */
    /* control continues at the address above */
L_100dea2a4:;  /* target 0x100dea2a4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dea2a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dea2a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819a8)) == 0x0)) goto L_100dea61c;  /* 0x100dea5ac */
    *(uint64_t *)(0x1020819a8) = 0x1;  /* 0x100dea5b4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819a8)) == 0x0)) goto L_100debb94;  /* 0x100dea5d4 */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == ((/* ands */ 0) - 0x1))) goto L_100dea5f8;  /* 0x100dea5f4 */
    goto L_100dec2f4;  /* 0x100dea5f4 */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) < 0x2)) goto L_100dea618;  /* 0x100dea614 */
    goto L_100debbbc;  /* 0x100dea614 */
    t1 = sub_10189afac(a0, a1, a2, a3, a4, a5);  /* 0x100dea618 */
    *(uint8_t *)(0x101dc2930) = 0xffffffffffffffbd;  /* 0x100dea63c */
    *(uint8_t *)(0x101dc2930 + 0x1) = 0x2d;  /* 0x100dea648 */
    *(uint8_t *)(0x101dc2930 + 0x2) = 0x3e;  /* 0x100dea664 */
    *(uint8_t *)(0x101dc2930 + 0x3) = 0x20;  /* 0x100dea674 */
    *(uint8_t *)(0x101dc2930 + 0x4) = 0x67;  /* 0x100dea690 */
    *(uint8_t *)(0x101dc2930 + 0x5) = 0x72;  /* 0x100dea6ac */
    *(uint8_t *)(0x101dc2930 + 0x6) = 0x6d;  /* 0x100dea6c0 */
    *(uint8_t *)(0x101dc2930 + 0x7) = 0x6e;  /* 0x100dea6d8 */
    *(uint8_t *)(0x101dc2930 + 0x8) = 0x8b;  /* 0x100dea6fc */
    *(uint8_t *)(0x101dc2930 + 0x9) = 0x69;  /* 0x100dea70c */
    *(uint8_t *)(0x101dc2930 + 0xa) = 0x6e;  /* 0x100dea71c */
    *(uint8_t *)(0x101dc2930 + 0xb) = 0x67;  /* 0x100dea730 */
    *(uint8_t *)(0x101dc2930 + 0xc) = 0x20;  /* 0x100dea740 */
    *(uint8_t *)(0x101dc2930 + 0xd) = 0xe2;  /* 0x100dea758 */
    *(uint8_t *)(0x101dc2930 + 0xe) = 0x75;  /* 0x100dea768 */
    *(uint8_t *)(0x101dc2930 + 0xf) = 0x72;  /* 0x100dea778 */
    *(uint8_t *)(0x101dc2930 + 0x10) = 0x8d;  /* 0x100dea798 */
    *(uint8_t *)(0x101dc2930 + 0x11) = 0x30;  /* 0x100dea7b0 */
    *(uint8_t *)(0x101dc2930 + 0x12) = 0x6e;  /* 0x100dea7c0 */
    *(uint8_t *)(0x101dc2930 + 0x13) = 0x74;  /* 0x100dea7dc */
    *(uint8_t *)(0x101dc2930 + 0x14) = 0x20;  /* 0x100dea7f8 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101dc2930 + 0x15) = 0x72;  /* 0x100dea81c */
    *(uint8_t *)(0x101dc2930 + 0x16) = 0x6f;  /* 0x100dea838 */
    *(uint8_t *)(0x101dc2930 + 0x17) = 0x75;  /* 0x100dea84c */
    *(uint8_t *)(0x101dc2930 + 0x18) = 0x74;  /* 0x100dea85c */
    *(uint8_t *)(0x101dc2930 + 0x19) = 0x9c;  /* 0x100dea87c */
    *(uint8_t *)(0x101dc2930 + 0x1a) = 0x7b;  /* 0x100dea890 */
    *(uint8_t *)(0x101dc2930 + 0x1b) = 0x0;  /* 0x100dea8a0 */
    *(uint8_t *)(0x101dc28c0) = 0x53;  /* 0x100dea8c0 */
    *(uint8_t *)(0x101dc28c0 + 0x1) = 0x65;  /* 0x100dea8d0 */
    *(uint8_t *)(0x101dc28c0 + 0x2) = 0x8b;  /* 0x100dea8f0 */
    *(uint8_t *)(0x101dc28c0 + 0x3) = 0x53;  /* 0x100dea914 */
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
    *(uint8_t *)(0x101dc28c0 + 0x12) = 0x28;  /* 0x100deaa14 */
    *(uint8_t *)(0x101dc28c0 + 0x13) = 0xffffff25;  /* 0x100deaa20 */
    *(uint8_t *)(0x101dc28c0 + 0x14) = 0x73;  /* 0x100deaa44 */
    *(uint8_t *)(0x101dc28c0 + 0x15) = 0x2c;  /* 0x100deaa58 */
    *(uint8_t *)(0x101dc28c0 + 0x16) = 0x20;  /* 0x100deaa6c */
    *(uint8_t *)(0x101dc28c0 + 0x17) = 0x66;  /* 0x100deaa80 */
    *(uint8_t *)(0x101dc28c0 + 0x18) = 0x6c;  /* 0x100deaa98 */
    *(uint8_t *)(0x101dc28c0 + 0x19) = 0x61;  /* 0x100deaaa8 */
    *(uint8_t *)(0x101dc28c0 + 0x1a) = 0x67;  /* 0x100deaac4 */
    *(uint8_t *)(0x101dc28c0 + 0x1b) = 0x73;  /* 0x100deaad4 */
    *(uint8_t *)(0x101dc28c0 + 0x1c) = 0xba;  /* 0x100deaaf4 */
    *(uint8_t *)(0x101dc28c0 + 0x1d) = 0xca;  /* 0x100deab10 */
    *(uint8_t *)(0x101dc28c0 + 0x1e) = 0x30;  /* 0x100deab34 */
    *(uint8_t *)(0x101dc28c0 + 0x1f) = 0x34;  /* 0x100deab40 */
    *(uint8_t *)(0x101dc28c0 + 0x20) = 0x58;  /* 0x100deab50 */
    *(uint8_t *)(0x101dc28c0 + 0x21) = 0xb3;  /* 0x100deab6c */
    *(uint8_t *)(0x101dc28c0 + 0x22) = 0x21;  /* 0x100deab80 */
    *(uint8_t *)(0x101dc28c0 + 0x23) = 0x6f;  /* 0x100deab98 */
    *(uint8_t *)(0x101dc28c0 + 0x24) = 0x77;  /* 0x100deabb4 */
    *(uint8_t *)(0x101dc28c0 + 0x25) = 0x6e;  /* 0x100deabc8 */
    *(uint8_t *)(0x101dc28c0 + 0x26) = 0x75;  /* 0x100deabdc */
    *(uint8_t *)(0x101dc28c0 + 0x27) = 0x72;  /* 0x100deabe8 */
    *(uint8_t *)(0x101dc28c0 + 0x28) = 0x5f;  /* 0x100deabf8 */
    *(uint8_t *)(0x101dc28c0 + 0x29) = 0x97;  /* 0x100deac10 */
    *(uint8_t *)(0x101dc28c0 + 0x2a) = 0x64;  /* 0x100deac24 */
    *(uint8_t *)(0x101dc28c0 + 0x2b) = 0x3f;  /* 0x100deac3c */
    *(uint8_t *)(0x101dc28c0 + 0x2c) = 0x30;  /* 0x100deac4c */
    *(uint8_t *)(0x101dc28c0 + 0x2d) = 0x87;  /* 0x100deac64 */
    *(uint8_t *)(0x101dc28c0 + 0x2e) = 0x25;  /* 0x100deac84 */
    *(uint8_t *)(0x101dc28c0 + 0x2f) = 0x65;  /* 0x100deaca0 */
    *(uint8_t *)(0x101dc28c0 + 0x30) = 0xdb;  /* 0x100deacbc */
    *(uint8_t *)(0x101dc28c0 + 0x31) = 0x58;  /* 0x100deacc8 */
    *(uint8_t *)(0x101dc28c0 + 0x32) = 0x29;  /* 0x100deacd8 */
    *(uint8_t *)(0x101dc28c0 + 0x33) = 0x32;  /* 0x100deacf0 */
    *(uint8_t *)(0x101dc28c0 + 0x34) = 0xd2;  /* 0x100dead0c */
    *(uint8_t *)(0x101dc28c0 + 0x35) = 0x3e;  /* 0x100dead28 */
    *(uint8_t *)(0x101dc28c0 + 0x36) = 0xffffff20;  /* 0x100dead34 */
    *(uint8_t *)(0x101dc28c0 + 0x37) = 0x73;  /* 0x100dead44 */
    *(uint8_t *)(0x101dc28c0 + 0x38) = 0x9c;  /* 0x100dead64 */
    *(uint8_t *)(0x101dc28c0 + 0x39) = 0x9e;  /* 0x100dead7c */
    *(uint8_t *)(0x101dc28c0 + 0x3a) = 0x77;  /* 0x100dead94 */
    *(uint8_t *)(0x101dc28c0 + 0x3b) = 0x65;  /* 0x100deada0 */
    *(uint8_t *)(0x101dc28c0 + 0x3c) = 0x2f;  /* 0x100deadb4 */
    *(uint8_t *)(0x101dc28c0 + 0x3d) = 0x25;  /* 0x100deadd0 */
    *(uint8_t *)(0x101dc28c0 + 0x3e) = 0x64;  /* 0x100deade0 */
    *(uint8_t *)(0x101dc28c0 + 0x3f) = 0x7d;  /* 0x100deadf8 */
    *(uint8_t *)(0x101dc28c0 + 0x40) = 0x6f;  /* 0x100deae0c */
    *(uint8_t *)(0x101dc2820) = 0x53;  /* 0x100deae30 */
    *(uint8_t *)(0x101dc2820 + 0x1) = 0xffffff65;  /* 0x100deae48 */
    *(uint8_t *)(0x101dc2820 + 0x2) = 0x74;  /* 0x100deae60 */
    *(uint8_t *)(0x101dc2820 + 0x3) = 0x53;  /* 0x100deae6c */
    *(uint8_t *)(0x101dc2820 + 0x4) = 0x7f;  /* 0x100deae88 */
    *(uint8_t *)(0x101dc2820 + 0x5) = 0x6f;  /* 0x100deae98 */
    *(uint8_t *)(0x101dc2820 + 0x6) = 0xffffff72;  /* 0x100deaea4 */
    *(uint8_t *)(0x101dc2820 + 0x7) = 0xffffff74;  /* 0x100deaec0 */
    *(uint8_t *)(0x101dc2820 + 0x8) = 0x63;  /* 0x100deaed0 */
    *(uint8_t *)(0x101dc2820 + 0x9) = 0x75;  /* 0x100deaee0 */
    *(uint8_t *)(0x101dc2820 + 0xa) = 0x74;  /* 0x100deaeec */
    *(uint8_t *)(0x101dc2820 + 0xb) = 0x53;  /* 0x100deaf00 */
    *(uint8_t *)(0x101dc2820 + 0xc) = 0x6f;  /* 0x100deaf14 */
    *(uint8_t *)(0x101dc2820 + 0xd) = 0x75;  /* 0x100deaf20 */
    *(uint8_t *)(0x101dc2820 + 0xe) = 0x74;  /* 0x100deaf2c */
    *(uint8_t *)(0x101dc2820 + 0xf) = 0x69;  /* 0x100deaf48 */
    *(uint8_t *)(0x101dc2820 + 0x10) = 0x6e;  /* 0x100deaf64 */
    *(uint8_t *)(0x101dc2820 + 0x11) = 0x67;  /* 0x100deaf80 */
    *(uint8_t *)(0x101dc2820 + 0x12) = 0x2c;  /* 0x100deaf98 */
    *(uint8_t *)(0x101dc2820 + 0x13) = 0x2f;  /* 0x100deafb0 */
    *(uint8_t *)(0x101dc2820 + 0x14) = 0x73;  /* 0x100deafbc */
    *(uint8_t *)(0x101dc2820 + 0x15) = 0x2f;  /* 0x100deafd8 */
    *(uint8_t *)(0x101dc2820 + 0x16) = 0x20;  /* 0x100deafe4 */
    *(uint8_t *)(0x101dc2820 + 0x17) = 0x66;  /* 0x100deaff4 */
    *(uint8_t *)(0x101dc2820 + 0x18) = 0xffffff6c;  /* 0x100deb000 */
    *(uint8_t *)(0x101dc2820 + 0x19) = 0xffffff61;  /* 0x100deb01c */
    *(uint8_t *)(0x101dc2820 + 0x1a) = 0x67;  /* 0x100deb028 */
    *(uint8_t *)(0x101dc2820 + 0x1b) = 0x73;  /* 0x100deb038 */
    *(uint8_t *)(0x101dc2820 + 0x1c) = 0x3d;  /* 0x100deb044 */
    *(uint8_t *)(0x101dc2820 + 0x1d) = 0x25;  /* 0x100deb060 */
    *(uint8_t *)(0x101dc2820 + 0x1e) = 0x30;  /* 0x100deb07c */
    *(uint8_t *)(0x101dc2820 + 0x1f) = 0x34;  /* 0x100deb08c */
    *(uint8_t *)(0x101dc2820 + 0x20) = 0x58;  /* 0x100deb09c */
    *(uint8_t *)(0x101dc2820 + 0x21) = 0x2c;  /* 0x100deb0b0 */
    *(uint8_t *)(0x101dc2820 + 0x22) = 0x2e;  /* 0x100deb0c8 */
    *(uint8_t *)(0x101dc2820 + 0x23) = 0x6f;  /* 0x100deb0d8 */
    *(uint8_t *)(0x101dc2820 + 0x24) = 0x77;  /* 0x100deb0e8 */
    *(uint8_t *)(0x101dc2820 + 0x25) = 0x6e;  /* 0x100deb104 */
    *(uint8_t *)(0x101dc2820 + 0x26) = 0x65;  /* 0x100deb120 */
    *(uint8_t *)(0x101dc2820 + 0x27) = 0x8d;  /* 0x100deb140 */
    *(uint8_t *)(0x101dc2820 + 0x28) = 0x5f;  /* 0x100deb154 */
    *(uint8_t *)(0x101dc2820 + 0x29) = 0x96;  /* 0x100deb174 */
    *(uint8_t *)(0x101dc2820 + 0x2a) = 0x7d;  /* 0x100deb188 */
    *(uint8_t *)(0x101dc2820 + 0x2b) = 0x7d;  /* 0x100deb1a0 */
    *(uint8_t *)(0x101dc2820 + 0x2c) = 0x30;  /* 0x100deb1ac */
    *(uint8_t *)(0x101dc2820 + 0x2d) = 0xffffff78;  /* 0x100deb1b8 */
    *(uint8_t *)(0x101dc2820 + 0x2e) = 0x25;  /* 0x100deb1c8 */
    *(uint8_t *)(0x101dc2820 + 0x2f) = 0xcf;  /* 0x100deb1e0 */
    *(uint8_t *)(0x101dc2820 + 0x30) = 0x38;  /* 0x100deb1ec */
    *(uint8_t *)(0x101dc2820 + 0x31) = 0x7a;  /* 0x100deb200 */
    *(uint8_t *)(0x101dc2820 + 0x32) = 0x29;  /* 0x100deb218 */
    *(uint8_t *)(0x101dc2820 + 0x33) = 0x33333320;  /* 0x100deb224 */
    *(uint8_t *)(0x101dc2820 + 0x34) = 0x2d;  /* 0x100deb248 */
    *(uint8_t *)(0x101dc2820 + 0x35) = 0x7f;  /* 0x100deb25c */
    /* 0x100deb26c: bfxil w9, w16, #0, #7 */
    *(uint8_t *)(0x101dc2820 + 0x36) = 0x49;  /* 0x100deb278 */
    *(uint8_t *)(0x101dc2820 + 0x37) = 0x61;  /* 0x100deb29c */
    *(uint8_t *)(0x101dc2820 + 0x38) = 0x6c;  /* 0x100deb2a8 */
    *(uint8_t *)(0x101dc2820 + 0x39) = 0x88;  /* 0x100deb2c8 */
    *(uint8_t *)(0x101dc2820 + 0x3a) = 0x61;  /* 0x100deb2d8 */
    *(uint8_t *)(0x101dc2820 + 0x3b) = 0x79;  /* 0x100deb2ec */
    *(uint8_t *)(0x101dc2820 + 0x3c) = 0x8c;  /* 0x100deb308 */
    *(uint8_t *)(0x101dc2820 + 0x3d) = 0x2c;  /* 0x100deb314 */
    *(uint8_t *)(0x101dc2820 + 0x3e) = 0x3f;  /* 0x100deb330 */
    *(uint8_t *)(0x101dc2820 + 0x3f) = 0xffffff6e;  /* 0x100deb33c */
    *(uint8_t *)(0x101dc2820 + 0x40) = 0x6f;  /* 0x100deb34c */
    *(uint8_t *)(0x101dc2820 + 0x41) = 0xa8;  /* 0x100deb364 */
    *(uint8_t *)(0x101dc2820 + 0x42) = 0xffffff72;  /* 0x100deb370 */
    *(uint8_t *)(0x101dc2820 + 0x43) = 0x65;  /* 0x100deb37c */
    *(uint8_t *)(0x101dc2820 + 0x44) = 0x77777767;  /* 0x100deb388 */
    *(uint8_t *)(0x101dc2820 + 0x45) = 0x69;  /* 0x100deb3ac */
    *(uint8_t *)(0x101dc2820 + 0x46) = 0x73;  /* 0x100deb3bc */
    *(uint8_t *)(0x101dc2820 + 0x47) = 0x74;  /* 0x100deb3e0 */
    *(uint8_t *)(0x101dc2820 + 0x48) = 0x65;  /* 0x100deb3ec */
    *(uint8_t *)(0x101dc2820 + 0x49) = 0x72;  /* 0x100deb408 */
    *(uint8_t *)(0x101dc2820 + 0x4a) = 0xa;  /* 0x100deb424 */
    *(uint8_t *)(0x101dc2820 + 0x4b) = 0x0;  /* 0x100deb434 */
    *(uint8_t *)(0x101dc2770) = 0x7b;  /* 0x100deb458 */
    *(uint8_t *)(0x101dc2770 + 0x1) = 0x65;  /* 0x100deb468 */
    *(uint8_t *)(0x101dc2770 + 0x2) = 0x75;  /* 0x100deb47c */
    *(uint8_t *)(0x101dc2770 + 0x3) = 0x53;  /* 0x100deb49c */
    *(uint8_t *)(0x101dc2770 + 0x4) = 0x68;  /* 0x100deb4a8 */
    /* 0x100deb4b8: bfxil w9, w8, #0, #3 */
    *(uint8_t *)(0x101dc2770 + 0x5) = 0x6e;  /* 0x100deb4c4 */
    *(uint8_t *)(0x101dc2770 + 0x6) = 0x72;  /* 0x100deb4d4 */
    *(uint8_t *)(0x101dc2770 + 0x7) = 0x74;  /* 0x100deb4f8 */
    *(uint8_t *)(0x101dc2770 + 0x8) = 0x63;  /* 0x100deb50c */
    *(uint8_t *)(0x101dc2770 + 0x9) = 0x75;  /* 0x100deb51c */
    *(uint8_t *)(0x101dc2770 + 0xa) = 0x74;  /* 0x100deb52c */
    *(uint8_t *)(0x101dc2770 + 0xb) = 0x76;  /* 0x100deb544 */
    *(uint8_t *)(0x101dc2770 + 0xc) = 0x6f;  /* 0x100deb560 */
    *(uint8_t *)(0x101dc2770 + 0xd) = 0x75;  /* 0x100deb574 */
    *(uint8_t *)(0x101dc2770 + 0xe) = 0x6b;  /* 0x100deb58c */
    *(uint8_t *)(0x101dc2770 + 0xf) = 0x69;  /* 0x100deb59c */
    *(uint8_t *)(0x101dc2770 + 0x10) = 0x6e;  /* 0x100deb5ac */
    *(uint8_t *)(0x101dc2770 + 0x11) = 0x67;  /* 0x100deb5c8 */
    *(uint8_t *)(0x101dc2770 + 0x12) = 0x28;  /* 0x100deb5e4 */
    *(uint8_t *)(0x101dc2770 + 0x13) = 0x25;  /* 0x100deb5f4 */
    *(uint8_t *)(0x101dc2770 + 0x14) = 0x73;  /* 0x100deb600 */
    *(uint8_t *)(0x101dc2770 + 0x15) = 0x3e;  /* 0x100deb614 */
    *(uint8_t *)(0x101dc2770 + 0x16) = 0xdf;  /* 0x100deb630 */
    *(uint8_t *)(0x101dc2770 + 0x17) = 0x99;  /* 0x100deb648 */
    *(uint8_t *)(0x101dc2770 + 0x18) = 0x6c;  /* 0x100deb654 */
    *(uint8_t *)(0x101dc2770 + 0x19) = 0x61;  /* 0x100deb664 */
    *(uint8_t *)(0x101dc2770 + 0x1a) = 0x98;  /* 0x100deb680 */
    *(uint8_t *)(0x101dc2770 + 0x1b) = 0xc;  /* 0x100deb698 */
    *(uint8_t *)(0x101dc2770 + 0x1c) = 0x7d;  /* 0x100deb6b0 */
    *(uint8_t *)(0x101dc2770 + 0x1d) = 0x65;  /* 0x100deb6c8 */
    *(uint8_t *)(0x101dc2770 + 0x1e) = 0x30;  /* 0x100deb6d4 */
    *(uint8_t *)(0x101dc2770 + 0x1f) = 0x34;  /* 0x100deb6e0 */
    *(uint8_t *)(0x101dc2770 + 0x20) = 0x7c;  /* 0x100deb6f4 */
    *(uint8_t *)(0x101dc2770 + 0x21) = 0x6d;  /* 0x100deb70c */
    *(uint8_t *)(0x101dc2770 + 0x22) = 0xdf;  /* 0x100deb728 */
    *(uint8_t *)(0x101dc2770 + 0x23) = 0xdddddd6f;  /* 0x100deb748 */
    *(uint8_t *)(0x101dc2770 + 0x24) = 0x77;  /* 0x100deb764 */
    *(uint8_t *)(0x101dc2770 + 0x25) = 0x91;  /* 0x100deb77c */
    *(uint8_t *)(0x101dc2770 + 0x26) = 0x65;  /* 0x100deb78c */
    *(uint8_t *)(0x101dc2770 + 0x27) = 0x76;  /* 0x100deb7a0 */
    *(uint8_t *)(0x101dc2770 + 0x28) = 0xffffff5f;  /* 0x100deb7ac */
    *(uint8_t *)(0x101dc2770 + 0x29) = 0x69;  /* 0x100deb7b8 */
    *(uint8_t *)(0x101dc2770 + 0x2a) = 0x64;  /* 0x100deb7cc */
    *(uint8_t *)(0x101dc2770 + 0x2b) = 0x3d;  /* 0x100deb7f0 */
    *(uint8_t *)(0x101dc2770 + 0x2c) = 0x30;  /* 0x100deb800 */
    *(uint8_t *)(0x101dc2770 + 0x2d) = 0x22222278;  /* 0x100deb80c */
    *(uint8_t *)(0x101dc2770 + 0x2e) = 0x25;  /* 0x100deb81c */
    *(uint8_t *)(0x101dc2770 + 0x2f) = 0xffffff30;  /* 0x100deb828 */
    *(uint8_t *)(0x101dc2770 + 0x30) = 0x38;  /* 0x100deb834 */
    *(uint8_t *)(0x101dc2770 + 0x31) = 0x58;  /* 0x100deb854 */
    *(uint8_t *)(0x101dc2770 + 0x32) = 0xffffff29;  /* 0x100deb860 */
    *(uint8_t *)(0x101dc2770 + 0x33) = 0x20;  /* 0x100deb878 */
    *(uint8_t *)(0x101dc2770 + 0x34) = 0x2d;  /* 0x100deb890 */
    *(uint8_t *)(0x101dc2770 + 0x35) = 0x3e;  /* 0x100deb8a8 */
    *(uint8_t *)(0x101dc2770 + 0x36) = 0x44444420;  /* 0x100deb8b4 */
    *(uint8_t *)(0x101dc2770 + 0x37) = 0xffffff66;  /* 0x100deb8d4 */
    *(uint8_t *)(0x101dc2770 + 0x38) = 0xffffff69;  /* 0x100deb8e0 */
    *(uint8_t *)(0x101dc2770 + 0x39) = 0x7c;  /* 0x100deb8f4 */
    *(uint8_t *)(0x101dc2770 + 0x3a) = 0x8b;  /* 0x100deb90c */
    *(uint8_t *)(0x101dc2770 + 0x3b) = 0x9a;  /* 0x100deb924 */
    *(uint8_t *)(0x101dc2770 + 0x3c) = 0x72;  /* 0x100deb934 */
    *(uint8_t *)(0x101dc2770 + 0x3d) = 0x65;  /* 0x100deb944 */
    *(uint8_t *)(0x101dc2770 + 0x3e) = 0x64;  /* 0x100deb950 */
    *(uint8_t *)(0x101dc2770 + 0x3f) = 0x20;  /* 0x100deb968 */
    *(uint8_t *)(0x101dc2770 + 0x40) = 0x61;  /* 0x100deb984 */
    *(uint8_t *)(0x101dc2770 + 0x41) = 0x73;  /* 0x100deb998 */
    *(uint8_t *)(0x101dc2770 + 0x42) = 0x20;  /* 0x100deb9a4 */
    *(uint8_t *)(0x101dc2770 + 0x43) = 0xffffffbc;  /* 0x100deb9c0 */
    *(uint8_t *)(0x101dc2770 + 0x44) = 0x6f;  /* 0x100deb9dc */
    *(uint8_t *)(0x101dc2770 + 0x45) = 0x7f;  /* 0x100deb9f0 */
    *(uint8_t *)(0x101dc2770 + 0x46) = 0x65;  /* 0x100deba00 */
    *(uint8_t *)(0x101dc2770 + 0x47) = 0x6e;  /* 0x100deba14 */
    *(uint8_t *)(0x101dc2770 + 0x48) = 0x76;  /* 0x100deba28 */
    *(uint8_t *)(0x101dc2770 + 0x49) = 0xffffff69;  /* 0x100deba34 */
    *(uint8_t *)(0x101dc2770 + 0x4a) = 0x61;  /* 0x100deba44 */
    *(uint8_t *)(0x101dc2770 + 0x4b) = 0x7e;  /* 0x100deba5c */
    *(uint8_t *)(0x101dc2770 + 0x4c) = 0x75;  /* 0x100deba70 */
    *(uint8_t *)(0x101dc2770 + 0x4d) = 0x9c;  /* 0x100deba90 */
    *(uint8_t *)(0x101dc2770 + 0x4e) = 0xe8;  /* 0x100debaa8 */
    *(uint8_t *)(0x101dc2770 + 0x4f) = 0x80;  /* 0x100debac0 */
    *(uint8_t *)(0x101dc2770 + 0x50) = 0x72;  /* 0x100debad0 */
    *(uint8_t *)(0x101dc2770 + 0x51) = 0x20;  /* 0x100debadc */
    *(uint8_t *)(0x101dc2770 + 0x52) = 0x69;  /* 0x100debaf4 */
    *(uint8_t *)(0x101dc2770 + 0x53) = 0x6e;  /* 0x100debb00 */
    *(uint8_t *)(0x101dc2770 + 0x54) = 0xffffff70;  /* 0x100debb0c */
    *(uint8_t *)(0x101dc2770 + 0x55) = 0x75;  /* 0x100debb1c */
    *(uint8_t *)(0x101dc2770 + 0x56) = 0x74;  /* 0x100debb2c */
    *(uint8_t *)(0x101dc2770 + 0x57) = 0xa;  /* 0x100debb48 */
    /* 0x100debb54: bfxil w9, w8, #0, #1 */
    *(uint8_t *)(0x101dc2770 + 0x58) = 0x1;  /* 0x100debb60 */
    *(uint64_t *)(0x1020819a8) = 0x1;  /* 0x100debb70 */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) == 0x2)) goto L_100debb94;  /* 0x100debb90 */
    goto L_100dea5d8;  /* 0x100debb90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7608, 0x0));  /* table 101df7608, 64 entries */  /* 0x100debbb8 */
    return 0;  /* 0x100debbb8 */
    /* 0x100debbd0: ccmn w8, #1, #4, eq */
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) != 0x1000)) goto L_100dec2ec;  /* 0x100debbe8 */
    /* decoy store removed: slot never read */
    if ((((a1 | 0xd000) ^ -38913) & (a1 | 0xd000) == 0x8)) goto L_100dec2f0;  /* 0x100debc10 */
    t2 = sub_100de3018(t1, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debc14 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x1df8)) == t2)) goto L_100debc58;  /* 0x100debc38 */
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) == 0x10000)) goto L_100debc9c;  /* 0x100debc54 */
    goto L_100debc78;  /* 0x100debc54 */
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100debc58 */
L_100debc5c:;
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) == 0x10000)) goto L_100debc9c;  /* 0x100debc74 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x2c + 0x1fb8)) == 0x0)) goto L_100dec2a4;  /* 0x100debc98 */
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) + ((a1 | 0xd000) | 0x2000) == 0x1)) {
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec2a4;  /* 0x100debce4 */
    L_100debce8:;
        t3 = sub_100da1a94(t2, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debcec */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t4 = sub_100d7ccb8(0x101dc2820, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debd04 */
        goto L_100dec2a4;  /* 0x100debd0c */
    }
    /* 0x100debd18: ccmp w8, w24, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x14d4)) == 0x0)) goto L_100debeec;  /* 0x100debd30 */
L_100debd34:;
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) == 0x400)) {
        goto L_100dec2a4;  /* 0x100debd50 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df76a8, *(uint8_t *)(0x2c + 0xb2)));  /* table 101df76a8, 64 entries */  /* 0x100debd68 */
    return 0;  /* 0x100debd68 */
L_100debd6c:;
    t5 = sub_100dec2fc(t2, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debd70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df76b8, t5));  /* table 101df76b8, 64 entries */  /* 0x100debd84 */
    return 0;  /* 0x100debd84 */
L_100debd88:;
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) == 0x8000)) {
        goto L_100debeec;  /* 0x100debda0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df76e8, *(uint8_t *)((0x2c) + (0x1df4))));  /* table 101df76e8, 64 entries */  /* 0x100debdbc */
    return 0;  /* 0x100debdbc */
L_100debdc0:;
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) == 0x8000)) {
    L_100debddc:;
        /* decoy store removed: slot never read */
        if ((((/* ands */ 0) - 0x278) < 0x78)) goto L_100debeec;  /* 0x100debdfc */
        goto L_100dec2a4;  /* 0x100debdfc */
    L_100debe00:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec2a4;  /* 0x100debe20 */
    L_100debe24:;
        t6 = sub_100da1a94(t2, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debe28 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = sub_100d7ccb8(0x101dc2770, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100debe40 */
        goto L_100dec2a4;  /* 0x100debe48 */
    }
    /* decoy store removed: slot never read */
    if ((((t2 - 0x1) >> 0xc) < 0x3)) goto L_100debeac;  /* 0x100debe6c */
L_100debe70:;
    /* decoy store removed: slot never read */
    if ((((t2 - 0x1) >> 0xc) < 0x7)) goto L_100debecc;  /* 0x100debe88 */
L_100debe8c:;
    /* decoy store removed: slot never read */
    if ((((t2 - 0x1) >> 0xc) == 0x7)) goto L_100debeec;  /* 0x100debea8 */
    goto L_100debddc;  /* 0x100debea8 */
L_100debeac:;
    /* decoy store removed: slot never read */
    if ((t2 < 0x2)) goto L_100debeec;  /* 0x100debec8 */
    goto L_100debddc;  /* 0x100debec8 */
L_100debecc:;
    /* decoy store removed: slot never read */
    if ((t2 == 0x3)) goto L_100debeec;  /* 0x100debee8 */
    goto L_100debddc;  /* 0x100debee8 */
L_100debeec:;
    /* decoy store removed: slot never read */
    if ((((a1 | 0xd000) | 0x20000) == ((a1 | 0xd000) ^ 0xfffdffff))) {
    L_100debf10:;
        /* decoy store removed: slot never read */
        if ((((a1 | 0xd000) ^ 0xfffff7ff) == (a1 | 0xd000))) goto L_100dec098;  /* 0x100debf3c */
    L_100debf40:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x51)) goto L_100dec198;  /* 0x100debf60 */
    L_100debf64:;
        /* decoy store removed: slot never read */
        t8 = ax_dispatch(0x101df7798, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x2c + 0x1460)) + 0x3c0)) + 0x10)) == 0x0 ? 1 : 0));  /* 0x100debf78 */
        ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100debf80 */
        return 0;  /* 0x100debf80 */
    L_100debf84:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fd8)) > 0x0)) {
            goto L_100dec198;  /* 0x100debfa4 */
        }
        t9 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe0)) + (0x0))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x2c + 0x1460)) + 0x3c0)) + 0x10)) ? 1 : 0);  /* 0x100debfbc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df77b8, t9));  /* table 101df77b8, 64 entries */  /* 0x100debfd0 */
        return 0;  /* 0x100debfd0 */
    L_100debfd4:;
        /* decoy store removed: slot never read */
        if ((0x1 == (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fd8)))) goto L_100dec198;  /* 0x100debff4 */
    L_100debff8:;
        t10 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe0)) + (0x8))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x2c + 0x1460)) + 0x3c0)) + 0x10)) ? 1 : 0);  /* 0x100dec004 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df77b8, t10));  /* table 101df77b8, 64 entries */  /* 0x100dec018 */
        return 0;  /* 0x100dec018 */
    L_100dec01c:;
        /* decoy store removed: slot never read */
        if (((a1 | 0xd000) == 0x8000)) goto L_100dec2c4;  /* 0x100dec034 */
    L_100dec038:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec0ec;  /* 0x100dec068 */
        goto L_100dec1b8;  /* 0x100dec068 */
    }
    /* decoy store removed: slot never read */
    if ((((a1 | 0xd000) ^ 0xfffff7ff) == (a1 | 0xd000))) goto L_100dec098;  /* 0x100dec094 */
    goto L_100debf40;  /* 0x100dec094 */
L_100dec098:;
    /* decoy store removed: slot never read */
    if ((((a1 | 0xd000) | 0xfffffbff) == 0x1)) goto L_100dec10c;  /* 0x100dec0b8 */
L_100dec0bc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec0ec;  /* 0x100dec0e8 */
    goto L_100dec1b8;  /* 0x100dec0e8 */
L_100dec0ec:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101df7838, (((*(uint32_t *)((*(uint64_t *)(0x256 + 0x6a0)) + 0x14d4)) == 0x51 ? 0x12c : 0) == 0x0 ? 1 : 0));  /* 0x100dec100 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dec108 */
    return 0;  /* 0x100dec108 */
L_100dec10c:;
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) == 0x1000)) goto L_100dec2f8;  /* 0x100dec124 */
L_100dec128:;
    /* decoy store removed: slot never read */
    if (((a1 | 0xd000) == 0x8000)) goto L_100dec148;  /* 0x100dec144 */
    goto L_100dec198;  /* 0x100dec144 */
L_100dec148:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7818, 0x0));  /* table 101df7818, 64 entries */  /* 0x100dec168 */
    return 0;  /* 0x100dec168 */
L_100dec16c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec0ec;  /* 0x100dec194 */
    goto L_100dec1b8;  /* 0x100dec194 */
L_100dec198:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec0ec;  /* 0x100dec1b4 */
L_100dec1b8:;
    t12 = sub_100da1a94(t2, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec1bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = sub_100d7ccb8(0x101dc28c0, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec1d0 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) == 0x0)) goto L_100dec2a4;  /* 0x100dec1f0 */
L_100dec1f4:;
    t14 = sub_100de9d54(t2, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec1f8 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) > (*(uint16_t *)(t14 + 0x6)))) goto L_100dec240;  /* 0x100dec21c */
L_100dec220:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t14 + 0x8)) == 0x51)) goto L_100dec268;  /* 0x100dec23c */
    goto L_100dec29c;  /* 0x100dec23c */
L_100dec240:;
    *(uint64_t *)(t14 + 0xc) = 0x51;  /* 0x100dec240 */
    *(uint16_t *)(t14 + 0x6) = /* csinc */ 0;  /* 0x100dec244 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t14 + 0x8)) == 0x51)) goto L_100dec268;  /* 0x100dec264 */
    goto L_100dec29c;  /* 0x100dec264 */
L_100dec268:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec29c;  /* 0x100dec288 */
L_100dec28c:;
    t15 = sub_100d7ccb8(0x101dc2930, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec294 */
L_100dec29c:;
L_100dec2a4:;
    return (uint64_t)((*(uint32_t *)(t14 + 0x8)) == 0x51 ? 1 : 0);  /* 0x100dec2c0 */
L_100dec2c4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x27f4)) == 0x200)) goto L_100dec0ec;  /* 0x100dec2e8 */
    goto L_100dec1b8;  /* 0x100dec2e8 */
    t16 = sub_10189aa00(((*(uint32_t *)(t14 + 0x8)) == 0x51 ? 1 : 0), 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2ec */
    t17 = sub_10189a160(t16, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2f0 */
    t18 = sub_10189970c(t17, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2f4 */
L_100dec2f8:;
    t19 = sub_101899e6c(t18, 0x101dc2770, 0x36, 0x19, 0x8, 0xe6);  /* 0x100dec2f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t19 & 0x5000) == 0x1)) goto L_100dec3c0;  /* 0x100dec35c */
L_100dec360:;
    t20 = (/* ubfx */ 0) | (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x59)) & ((/* ubfx */ 0) ^ (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x59)) ^ 0x1);  /* 0x100dec374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7888, t20 & 0x1));  /* table 101df7888, 64 entries */  /* 0x100dec390 */
    return 0;  /* 0x100dec390 */
L_100dec394:;
    /* decoy store removed: slot never read */
    if (((t19 & 0x5000) == 0x1)) goto L_100dec3c0;  /* 0x100dec3ac */
L_100dec3b0:;
    { /* branch to 0x100e41adc outside this function */ }  /* 0x100dec3bc */
L_100dec3c0:;
    return (uint64_t)0x0;  /* 0x100dec3c8 */
L_100dea5d8:;  /* target 0x100dea5d8 was not a block leader */
    /* control continues at the address above */
L_100dea5f8:;  /* target 0x100dea5f8 was not a block leader */
    /* control continues at the address above */
L_100dea618:;  /* target 0x100dea618 was not a block leader */
    /* control continues at the address above */
L_100dea61c:;  /* target 0x100dea61c was not a block leader */
    /* control continues at the address above */
L_100debb94:;  /* target 0x100debb94 was not a block leader */
    /* control continues at the address above */
L_100debbbc:;  /* target 0x100debbbc was not a block leader */
    /* control continues at the address above */
L_100debc58:;  /* target 0x100debc58 was not a block leader */
    /* control continues at the address above */
L_100debc78:;  /* target 0x100debc78 was not a block leader */
    /* control continues at the address above */
L_100debc9c:;  /* target 0x100debc9c was not a block leader */
    /* control continues at the address above */
L_100dec2ec:;  /* target 0x100dec2ec was not a block leader */
    /* control continues at the address above */
L_100dec2f0:;  /* target 0x100dec2f0 was not a block leader */
    /* control continues at the address above */
L_100dec2f4:;  /* target 0x100dec2f4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dec3cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dec3cc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 - 0x1) < 0x2)) {
    L_100dec41c:;
        goto L_100dec430;  /* 0x100dec428 */
    }
L_100dec430:;
    t1 = sub_100de3018(a0, a1, a2, a3, a4, a5);  /* 0x100dec430 */
    t2 = sub_100de9d54(t1, a1, a2, a3, a4, a5);  /* 0x100dec434 */
    return (uint64_t)((*(uint32_t *)(t2 + 0x8)) == a1 ? 1 : 0);  /* 0x100dec450 */
}

uint64_t sub_100dec45c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dec45c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100dec490 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df78b8, *(uint8_t *)(t1)));  /* table 101df78b8, 64 entries */  /* 0x100dec4bc */
    return 0;  /* 0x100dec4bc */
    return (uint64_t)0x0;  /* 0x100dec4d0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dec4f4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dec4f4 */
    }
}

uint64_t sub_100dec4fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dec4fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819ac)) == 0x0)) goto L_100dec664;  /* 0x100dec638 */
    *(uint64_t *)(0x1020819ac) = 0x1;  /* 0x100dec640 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) goto L_100dec808;  /* 0x100dec660 */
    goto L_100dec768;  /* 0x100dec660 */
    *(uint64_t *)(0x101dc2970) = 0x97;  /* 0x100dec6a8 */
    *(uint64_t *)(0x101dc2970 + 0x8) = 0x136c20c2d;  /* 0x100dec6a8 */
    *(uint64_t *)(0x101dc2970 + 0x8) = 0xd9a59f;  /* 0x100dec6d0 */
    *(uint64_t *)(0x101dc2970 + 0x10) = 0xc8155a1c;  /* 0x100dec6d0 */
    *(uint64_t *)(0x101dc2970 + 0x10) = 0x97;  /* 0x100dec70c */
    *(uint64_t *)(0x101dc2970 + 0x18) = 0x3f3df595;  /* 0x100dec70c */
    *(uint64_t *)(0x101dc2970 + 0x18) = 0x97;  /* 0x100dec73c */
    *(uint64_t *)(0x101dc2970 + 0x20) = 0xca3bfcf7;  /* 0x100dec73c */
    *(uint64_t *)(ax_dispatch(0x101df78d8, ((a0 - 0x200) < 0x9b ? 1 : 0))) = 0x1;  /* 0x100dec744 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) goto L_100dec808;  /* 0x100dec764 */
    /* 0x100dec76c: ror w8, w8, #0xc */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) < 0x3)) goto L_100dec7c8;  /* 0x100dec788 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) < 0x7)) goto L_100dec7e8;  /* 0x100dec7a4 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) == 0x7)) goto L_100dec808;  /* 0x100dec7c4 */
    goto L_100dec9b8;  /* 0x100dec7c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7928, 0x1));  /* table 101df7928, 64 entries */  /* 0x100dec7e4 */
    return 0;  /* 0x100dec7e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7918, 0x0));  /* table 101df7918, 64 entries */  /* 0x100dec804 */
    return 0;  /* 0x100dec804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7938, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4))));  /* table 101df7938, 64 entries */  /* 0x100dec828 */
    return 0;  /* 0x100dec828 */
    /* 0x100dec838: ccmp w12, w1, #4, ne */
    /* 0x100dec840: ccmp w10, w12, #2, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7948, (a1 > 0x0 ? 1 : 0) ^ 0x1));  /* table 101df7948, 64 entries */  /* 0x100dec85c */
    return 0;  /* 0x100dec85c */
    /* decoy store removed: slot never read */
    if ((a0 == 0xf000)) {
        /* 0x100dec890: ror w8, w8, #0xc */
        /* decoy store removed: slot never read */
        if (((((a0 - 0x7bd40632) - 0x1) + 0x7bd40632) < 0x8)) goto L_100dec8b0;  /* 0x100dec8ac */
        goto L_100dec9cc;  /* 0x100dec8ac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7988, (0x8b >> (((a0 - 0x7bd40632) - 0x1) + 0x7bd40632)) & 0x1));  /* table 101df7988, 64 entries */  /* 0x100dec8d0 */
        return 0;  /* 0x100dec8d0 */
        /* 0x100dec8e4: umaddl x8, w8, w9, x11 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100dec90c;  /* 0x100dec908 */
        goto L_100dec964;  /* 0x100dec908 */
        t1 = ((*(uint8_t *)(((*(uint32_t *)((0x101dc2970) + (((a0 - 0x7bd40632) - 0x1) + 0x7bd40632))) + 0x1554) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100dec914 */
        goto L_100dec9b8;  /* 0x100dec918 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7978, 0x0));  /* table 101df7978, 64 entries */  /* 0x100dec934 */
    return 0;  /* 0x100dec934 */
    /* 0x100dec93c: umaddl x8, w10, w8, x11 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100dec90c;  /* 0x100dec960 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1560)) == a1)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df79b8, ((*(uint32_t *)(0x1560)) != 0x1 ? 1 : 0) | (*(uint8_t *)(0x1560 + 0x8)) & 0x1));  /* table 101df79b8, 64 entries */  /* 0x100dec9b0 */
        return 0;  /* 0x100dec9b0 */
    L_100dec9b8:;
        return (uint64_t)0x1;  /* 0x100dec9c8 */
        t2 = sub_10189b708(0x1, a1, a2, a3, a4, a5);  /* 0x100dec9cc */
    L_100dec664:;  /* target 0x100dec664 was not a block leader */
        /* control continues at the address above */
    L_100dec768:;  /* target 0x100dec768 was not a block leader */
        /* control continues at the address above */
    L_100dec7c8:;  /* target 0x100dec7c8 was not a block leader */
        /* control continues at the address above */
    L_100dec7e8:;  /* target 0x100dec7e8 was not a block leader */
        /* control continues at the address above */
    L_100dec808:;  /* target 0x100dec808 was not a block leader */
        /* control continues at the address above */
    L_100dec8b0:;  /* target 0x100dec8b0 was not a block leader */
        /* control continues at the address above */
    L_100dec90c:;  /* target 0x100dec90c was not a block leader */
        /* control continues at the address above */
    L_100dec964:;  /* target 0x100dec964 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100dec9cc:;  /* target 0x100dec9cc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dec9d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dec9d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    t1 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100deca20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df79c8, *(uint8_t *)(t1)));  /* table 101df79c8, 64 entries */  /* 0x100decb40 */
    return 0;  /* 0x100decb40 */
    /* 0x100decb48: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) goto L_100dece10;  /* 0x100decb60 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(t1 + 0x4)))) goto L_100dece64;  /* 0x100decb7c */
    /* 0x100decb88: fcmp s8, #0.0 */
    t2 = (a1 == (*(uint32_t *)(t1 + 0x4)) ? 1 : 0) | ((a1 > (*(uint32_t *)(t1 + 0x4)) ? 1 : 0) | a1) + (*(uint32_t *)(t1 + 0x4));  /* 0x100decb98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df79f8, t2 & (*(uint32_t *)(t1 + 0x4))));  /* table 101df79f8, 64 entries */  /* 0x100decbb4 */
    return 0;  /* 0x100decbb4 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101df7a08, ((a1 & (*(uint32_t *)(t1 + 0x4))) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0));  /* 0x100decbd4 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100decbdc */
    return 0;  /* 0x100decbdc */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101df7a18, ((a1 & (*(uint32_t *)(t1 + 0x4))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0));  /* 0x100decbf0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100decbf8 */
    return 0;  /* 0x100decbf8 */
    /* 0x100decc04: fmul s0, s0, s1 */
    /* 0x100decc14: fmul s1, s1, s2 */
    /* 0x100decc18: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101df7a38, ((a1 & (*(uint32_t *)(t1 + 0x4))) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x74)) ? 1 : 0));  /* 0x100decc28 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100decc30 */
    return 0;  /* 0x100decc30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7a28, 0x0));  /* table 101df7a28, 64 entries */  /* 0x100decc4c */
    return 0;  /* 0x100decc4c */
    /* 0x100decc54: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7a38, 0x1));  /* table 101df7a38, 64 entries */  /* 0x100decc6c */
    return 0;  /* 0x100decc6c */
    /* 0x100decc78: fmul s0, s0, s1 */
    /* 0x100decc88: fmul s1, s1, s2 */
    /* 0x100decc8c: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7a38, 0x1));  /* table 101df7a38, 64 entries */  /* 0x100decca4 */
    return 0;  /* 0x100decca4 */
    t6 = sub_100de9c14(a0, a0, a2, a3, a4, a5);  /* 0x100deccac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7a48, (t6 <= 0x3f4ccccd ? 0 : (a1 > 0x3f4ccccd ? 1 : 0))));  /* table 101df7a48, 64 entries */  /* 0x100deccd4 */
    return 0;  /* 0x100deccd4 */
    /* 0x100decce0: fcvt d1, s8 */
    /* 0x100decce4: fsub d0, d0, d1 */
    /* 0x100deccf0: fadd d0, d0, d1 */
    /* decoy store removed: slot never read */
    if (((a1 + (a1 | 0x80000000)) == 0x80000000)) goto L_100decd44;  /* 0x100decd1c */
    /* 0x100decd24: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    if (((a1 + (a1 | 0x80000000)) > 0x80000000)) goto L_100decd60;  /* 0x100decd40 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)))) goto L_100decda0;  /* 0x100decd5c */
    goto L_100decd80;  /* 0x100decd5c */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)))) goto L_100decda0;  /* 0x100decd7c */
    /* 0x100decd84: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1528)))) goto L_100decdbc;  /* 0x100decd9c */
    /* decoy store removed: slot never read */
    if ((a1 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)))) goto L_100decdfc;  /* 0x100decdb8 */
    goto L_100decddc;  /* 0x100decdb8 */
    /* decoy store removed: slot never read */
    if ((a1 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)))) goto L_100decdfc;  /* 0x100decdd8 */
    /* 0x100decde0: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)))) goto L_100dece10;  /* 0x100decdf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7ab8, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1530)));  /* table 101df7ab8, 64 entries */  /* 0x100dece0c */
    return 0;  /* 0x100dece0c */
L_100dece10:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1538);  /* 0x100dece2c */
L_100dece30:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dece5c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dece5c */
    }
    { /* branch to 0x100dec4fc outside this function */ }  /* 0x100dece60 */
L_100dece64:;
    t7 = sub_10189bba0(a0, a2, a2, a3, a4, a5);  /* 0x100dece64 */
L_100decd44:;  /* target 0x100decd44 was not a block leader */
    /* control continues at the address above */
L_100decd60:;  /* target 0x100decd60 was not a block leader */
    /* control continues at the address above */
L_100decd80:;  /* target 0x100decd80 was not a block leader */
    /* control continues at the address above */
L_100decda0:;  /* target 0x100decda0 was not a block leader */
    /* control continues at the address above */
L_100decdbc:;  /* target 0x100decdbc was not a block leader */
    /* control continues at the address above */
L_100decddc:;  /* target 0x100decddc was not a block leader */
    /* control continues at the address above */
L_100decdfc:;  /* target 0x100decdfc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dece68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dece68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), a0, a2, a3, a4, a5);  /* 0x100dece9c */
    /* 0x100decea4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x8) + 0x101df7000) + (*(uint8_t *)(t1))));  /* runtime-computed target */  /* 0x100decef4 */
        return 0;  /* 0x100decef4 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100decf18:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100decf18 */
        }
        { /* branch to 0x100dec4fc outside this function */ }  /* 0x100decf1c */
    }
    return (uint64_t)*(uint32_t *)(t1 + 0x8);  /* 0x100decf30 */
}

uint64_t sub_100decf34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100decf34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100decf88:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7af8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xe8)));  /* table 101df7af8, 64 entries */  /* 0x100decfa8 */
        return 0;  /* 0x100decfa8 */
    L_100decfac:;
        return (uint64_t)0x0;  /* 0x100decfb8 */
    L_100decfbc:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100decfd8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100decfd8 */
        }
        { /* branch to 0x100dec4fc outside this function */ }  /* 0x100decfdc */
    }
    t1 = sub_10189c258(0x290, a1, a2, a3, a4, a5);  /* 0x100decfe0 */
}

uint64_t sub_100decfe4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100decfe4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) goto L_100ded1b8;  /* 0x100ded080 */
L_100ded084:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7b18, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xe8)));  /* table 101df7b18, 64 entries */  /* 0x100ded0a8 */
    return 0;  /* 0x100ded0a8 */
L_100ded0ac:;
    /* 0x100ded0b8: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((a0 < 0)) goto L_100ded178;  /* 0x100ded0d0 */
L_100ded0d4:;
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb6c)))) goto L_100ded1bc;  /* 0x100ded0ec */
L_100ded0f0:;
    /* 0x100ded0f4: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb6c)))) goto L_100ded18c;  /* 0x100ded10c */
L_100ded110:;
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb6c)))) goto L_100ded178;  /* 0x100ded128 */
L_100ded12c:;
    /* 0x100ded130: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if ((a1 > (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb6c)))) {
        goto L_100ded178;  /* 0x100ded148 */
    }
    /* 0x100ded150: fsub s0, s1, s0 */
    t1 = sub_100de9998(a0, a1, a2, a3, a4, a5);  /* 0x100ded158 */
    /* decoy store removed: slot never read */
    if ((t1 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x78)))) goto L_100ded18c;  /* 0x100ded174 */
L_100ded178:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x78);  /* 0x100ded188 */
L_100ded18c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100ded1b0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded1b0 */
    }
    { /* branch to 0x100dec4fc outside this function */ }  /* 0x100ded1b4 */
L_100ded1b8:;
    t2 = sub_10189d238(a0 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x78)), a2, a2, a3, a4, a5);  /* 0x100ded1b8 */
L_100ded1bc:;
    t3 = sub_10189cb50(t2, a2, a2, a3, a4, a5);  /* 0x100ded1bc */
}

uint64_t sub_100ded1c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded1c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100ded214:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7b98, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb2e)));  /* table 101df7b98, 64 entries */  /* 0x100ded234 */
        return 0;  /* 0x100ded234 */
    L_100ded238:;
        return (uint64_t)0x0;  /* 0x100ded244 */
    L_100ded248:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ded28c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded28c */
        }
        { /* branch to 0x100dec4fc outside this function */ }  /* 0x100ded290 */
    }
    t1 = sub_10189db20(0x290, 0x0, a2, a3, a4, a5);  /* 0x100ded294 */
}

uint64_t sub_100ded298(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded298 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100ded2ec:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7bb8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb2e)));  /* table 101df7bb8, 64 entries */  /* 0x100ded30c */
        return 0;  /* 0x100ded30c */
    L_100ded310:;
        return (uint64_t)0x0;  /* 0x100ded31c */
    L_100ded320:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ded33c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded33c */
        }
        { /* branch to 0x100dec4fc outside this function */ }  /* 0x100ded340 */
    }
    t1 = sub_10189e400(0x290, a1, a2, a3, a4, a5);  /* 0x100ded344 */
}

uint64_t sub_100ded348(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded348 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) goto L_100ded43c;  /* 0x100ded3b0 */
L_100ded3b4:;
    /* 0x100ded3b4: fmov s8, s0 */
    t1 = sub_100dc5e40(a0, a1, a2, a3, a4, a5);  /* 0x100ded3cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7bd8, t1));  /* table 101df7bd8, 64 entries */  /* 0x100ded3e8 */
    return 0;  /* 0x100ded3e8 */
L_100ded3ec:;
    /* 0x100ded3f0: fsub d0, d9, d10 */
    /* 0x100ded3f4: fcvt s0, d0 */
    /* ldr s1, [x19 + 0x20] (untracked base) */
    /* 0x100ded3fc: fsub s1, s0, s1 */
    /* 0x100ded400: fcmp s1, s8 */
    /* decoy store removed: slot never read */
    if ((a0 < 0)) {
        goto L_100ded424;  /* 0x100ded418 */
    }
    /* 0x100ded41c: fcmp s0, s8 */
L_100ded424:;
    return (uint64_t)(a0 >= 0x4 ? 1 : 0);  /* 0x100ded438 */
L_100ded43c:;
    t2 = sub_10189ed34((a0 >= 0x4 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100ded43c */
}

uint64_t sub_100ded440(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded440 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100ded494:;
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb1a)) == 0x2)) {
        L_100ded4c0:;
            return (uint64_t)0x0;  /* 0x100ded4cc */
        }
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ded4f0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded4f0 */
        }
        { /* branch to 0x100dec4fc outside this function */ }  /* 0x100ded4f4 */
    }
    t1 = sub_10189f744(0x290, 0x0, a2, a3, a4, a5);  /* 0x100ded4f8 */
}

uint64_t sub_100ded4fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded4fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100ded550:;
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb1a)) == 0x2)) {
        L_100ded57c:;
            return (uint64_t)0x0;  /* 0x100ded588 */
        }
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ded5a8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded5a8 */
        }
        { /* branch to 0x100dec4fc outside this function */ }  /* 0x100ded5ac */
    }
    t1 = sub_1018a00a0(0x290, a1, a2, a3, a4, a5);  /* 0x100ded5b0 */
}

uint64_t sub_100ded5b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded5b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100ded5e8:;
        return (uint64_t)*(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb1a);  /* 0x100ded600 */
    }
    t1 = sub_1018a09f8(*(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xb1a), a1, a2, a3, a4, a5);  /* 0x100ded604 */
}

uint64_t sub_100ded608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded608 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) goto L_100ded6a8;  /* 0x100ded660 */
L_100ded664:;
    /* 0x100ded664: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a0 < 0)) {
    L_100ded680:;
        goto L_100ded688;  /* 0x100ded680 */
    }
L_100ded688:;
    /* 0x100ded690: fmul s0, s0, s0 */
    /* 0x100ded694: fcmp s1, s0 */
    return (uint64_t)(a0 >= 0x4 ? 1 : 0);  /* 0x100ded6a4 */
L_100ded6a8:;
    t1 = sub_1018a1384((a0 >= 0x4 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100ded6a8 */
}

uint64_t sub_100ded6ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded6ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100ded700:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7c78, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xe8)));  /* table 101df7c78, 64 entries */  /* 0x100ded720 */
        return 0;  /* 0x100ded720 */
    L_100ded724:;
        return (uint64_t)0x0;  /* 0x100ded730 */
    L_100ded734:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ded748:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ded748 */
        }
        { /* branch to 0x100ded608 outside this function */ }  /* 0x100ded74c */
    }
    t1 = sub_1018a1d7c(0x0, a1, a2, a3, a4, a5);  /* 0x100ded750 */
    return (uint64_t)t1;  /* 0x100ded760 */
}

uint64_t sub_100ded764(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded764 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f80)) > 0x0)) {
    L_100ded7cc:;
        goto L_100ded80c;  /* 0x100ded7d4 */
    }
    t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f70)) < ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe0) ? 1 : 0);  /* 0x100ded7e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7c98, t1));  /* table 101df7c98, 64 entries */  /* 0x100ded7f4 */
    return 0;  /* 0x100ded7f4 */
L_100ded7f8:;
    /* 0x100ded800: smaddl x9, w8, w10, x9 */
L_100ded80c:;
    return (uint64_t)a0;  /* 0x100ded81c */
L_100ded820:;
    t2 = sub_1018a26c8(a0, a1, a2, a3, a4, a5);  /* 0x100ded820 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc) + 0x101df7000) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe8)));  /* 0x100ded844 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ded87c */
    return 0;  /* 0x100ded87c */
L_100ded880:;
    t4 = (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc)) + (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc));  /* 0x100ded884 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc) + 0x101df7000) + ((t4 == (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc)) ? 1 : 0)));  /* 0x100ded898 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ded8a0 */
    return 0;  /* 0x100ded8a0 */
L_100ded8a4:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc) + 0x101df7000) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (t4))));  /* 0x100ded8b0 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ded8b8 */
    return 0;  /* 0x100ded8b8 */
L_100ded8bc:;
    t7 = ((*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc)) < (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc)) ? 1 : 0);  /* 0x100ded8c0 */
    goto L_100ded8cc;  /* 0x100ded8c4 */
L_100ded8c8:;
L_100ded8cc:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe4) + 0x1f78)) - 0xc);  /* 0x100ded8d0 */
}

uint64_t sub_100ded8d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ded8d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100ded97c:;
        /* 0x100ded97c: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if ((a0 < 0)) {
        L_100ded998:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df7cf8, *(uint8_t *)((x20 + a0) + 0xe8)));  /* table 101df7cf8, 64 entries */  /* 0x100ded9b4 */
            return 0;  /* 0x100ded9b4 */
        }
        /* ldr s0, [x20 + 0x70] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7cf8, *(uint8_t *)((x20 + a0) + 0xe8)));  /* table 101df7cf8, 64 entries */  /* 0x100ded9d8 */
        return 0;  /* 0x100ded9d8 */
    L_100ded9dc:;
        /* decoy store removed: slot never read */
        /* 0x100ded9f0: movi d2, #0000000000000000 */
        ax_indirect_jump(ax_dispatch(0x101df7d08, *(uint8_t *)((x20 + a0) + 0xb2e)));  /* table 101df7d08, 64 entries */  /* 0x100ded9f8 */
        return 0;  /* 0x100ded9f8 */
    L_100ded9fc:;
        /* 0x100deda04: fmul s0, s0, s0 */
        /* 0x100deda08: fcmp s1, s0 */
        /* decoy store removed: slot never read */
        /* 0x100deda1c: movi d2, #0000000000000000 */
        if ((a0 < 0x4)) {
        L_100deda28:;
            t1 = sub_100da4160(x20 + (*(uint32_t *)((x20 + a0) + 0xb94)), a1, a2, a3, a4, a5);  /* 0x100deda2c */
            /* 0x100deda30: movi d2, #0000000000000000 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df7d28, t1));  /* table 101df7d28, 64 entries */  /* 0x100deda44 */
            return 0;  /* 0x100deda44 */
        L_100deda48:;
            t2 = sub_100da4160((x20 + a0) + (*(uint32_t *)((x20 + a0) + 0xb94)), a1, a2, a3, a4, a5);  /* 0x100deda54 */
            /* 0x100deda58: movi d2, #0000000000000000 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df7d38, t2));  /* table 101df7d38, 64 entries */  /* 0x100deda6c */
            return 0;  /* 0x100deda6c */
        L_100deda70:;
            /* ldur d0, [x20 + 0xe0] (untracked base) */
            /* 0x100deda78: fsub v2.2s, v0.2s, v1.2s */
        }
        /* 0x100deda80: fmov s0, s2 */
        return (uint64_t)t2;  /* 0x100deda90 */
    }
    t3 = sub_1018a2a7c(t2, a1, a2, a3, a4, a5);  /* 0x100deda94 */
}

uint64_t sub_100deda98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100deda98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x4)) {
    L_100dedacc:;
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xac0) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe0);  /* 0x100dedadc */
        return (uint64_t)a0;  /* 0x100dedae8 */
    }
    t1 = sub_1018a33dc(a0, a1, a2, a3, a4, a5);  /* 0x100dedaec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2418) = t1;  /* 0x100dedaf8 */
    return (uint64_t)t1;  /* 0x100dedafc */
}

uint64_t sub_100dedb00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dedb00 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0x9a)) {
    L_100dedb34:;
        return (uint64_t)(*(uint32_t *)((a0) + (a1 >> 0x5))) >> (a1 | 0x1f) & (a1 ^ 0xffffffe0) & 0x1;  /* 0x100dedb58 */
    }
    t1 = sub_1018a3d54((*(uint32_t *)((a0) + (a1 >> 0x5))) >> (a1 | 0x1f) & (a1 ^ 0xffffffe0) & 0x1, a1, a2, a3, a4, a5);  /* 0x100dedb5c */
}

uint64_t sub_100dedb60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dedb60 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_100dec45c(0x1000, 0x0, a2, a3, a4, a5);  /* 0x100dedb7c */
    t2 = sub_100dec45c(0x2000, 0x0, a2, a3, a4, a5);  /* 0x100dedb90 */
    t3 = sub_100dec45c(0x4000, 0x0, a2, a3, a4, a5);  /* 0x100dedba8 */
    t4 = (t3 != 0x0 ? (t2 != 0x0 ? (t1 != 0x0 ? 0x1000 : 0) | 0x2000 : (t1 != 0x0 ? 0x1000 : 0)) | 0x4000 : (t2 != 0x0 ? (t1 != 0x0 ? 0x1000 : 0) | 0x2000 : (t1 != 0x0 ? 0x1000 : 0)));  /* 0x100dedbb4 */
    t5 = sub_100dec45c(0x8000, 0x0, a2, a3, a4, a5);  /* 0x100dedbc0 */
    return (uint64_t)(t5 != 0x0 ? t4 | 0x8000 : t4);  /* 0x100dedbd8 */
}

uint64_t sub_100dedbdc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dedbdc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0x9a)) {
    L_100dedc10:;
        *(uint64_t *)(((a0) + (a1 >> 0x5))) = (*(uint32_t *)((a0) + (a1 >> 0x5))) | (0x1 << a1);  /* 0x100dedc24 */
        return (uint64_t)a0;  /* 0x100dedc30 */
    }
    t1 = sub_1018a416c(a0, a1, a2, a3, a4, a5);  /* 0x100dedc34 */
}

uint64_t sub_100dedc38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dedc38 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819b4)) == 0x0)) goto L_100dedd70;  /* 0x100dedd40 */
    *(uint64_t *)(0x1020819b4) = 0x1;  /* 0x100dedd48 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) goto L_100dedee4;  /* 0x100dedd6c */
    goto L_100dede50;  /* 0x100dedd6c */
    *(uint64_t *)(0x101dc29b0) = 0x97;  /* 0x100dedd9c */
    *(uint64_t *)(0x101dc29b0 + 0x8) = w15 ^ 0x73bdc7c8;  /* 0x100dedd9c */
    *(uint64_t *)(0x101dc29b0 + 0x8) = 0x3b82a236;  /* 0x100deddd0 */
    *(uint64_t *)(0x101dc29b0 + 0x10) = (w15 ^ 0x73bdc7c8) + ((w15 ^ 0x73bdc7c8) & 0xf2c130d7 - 0xf2c130d7);  /* 0x100deddd0 */
    t1 = (((w15 ^ 0x73bdc7c8) & 0xf2c130d7 - 0xf2c130d7) & ~ 0x4e6249a9) | ~ (((w15 ^ 0x73bdc7c8) & 0xf2c130d7 - 0xf2c130d7) | ~ 0x4e6249a9);  /* 0x100deddf8 */
    *(uint64_t *)(0x101dc29b0 + 0x10) = 0x97;  /* 0x100dede00 */
    *(uint64_t *)(0x101dc29b0 + 0x18) = t1;  /* 0x100dede00 */
    *(uint64_t *)(0x101dc29b0 + 0x18) = 0x97;  /* 0x100dede20 */
    *(uint64_t *)(0x101dc29b0 + 0x20) = 0x156b27892;  /* 0x100dede20 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100dede28 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x200) < 0x9b)) goto L_100dedee4;  /* 0x100dede4c */
    /* 0x100dede54: ror w11, w11, #0xc */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) < 0x3)) goto L_100dedeac;  /* 0x100dede70 */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) < 0x7)) goto L_100dedec8;  /* 0x100dede8c */
    /* decoy store removed: slot never read */
    if (((a0 - 0x1) == 0x7)) goto L_100dedee4;  /* 0x100dedea8 */
    goto L_100dedffc;  /* 0x100dedea8 */
    /* decoy store removed: slot never read */
    if ((((a0 - 0x1) == 0x7 ? 1 : 0) < 0x2)) goto L_100dedee4;  /* 0x100dedec4 */
    goto L_100dedffc;  /* 0x100dedec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101df7dd8, (((a0 - 0x1) == 0x7 ? 1 : 0) < 0x2 ? 1 : 0)))) + (0x0)));  /* runtime-computed target */  /* 0x100dedee0 */
    return 0;  /* 0x100dedee0 */
    /* decoy store removed: slot never read */
    if ((((a2 | 0x300000) & (a2 ^ 0xffcfffff) | a1) == 0x0)) goto L_100dedffc;  /* 0x100dedf0c */
    /* decoy store removed: slot never read */
    if ((a2 == 0xffcfffff)) goto L_100dedf2c;  /* 0x100dedf28 */
    goto L_100dee004;  /* 0x100dedf28 */
    /* decoy store removed: slot never read */
    if ((a0 == 0xf000)) {
        /* 0x100dedf4c: ror w8, w8, #0xc */
        /* decoy store removed: slot never read */
        if (((a0 - 0x1) < 0x8)) goto L_100dedf6c;  /* 0x100dedf68 */
        goto L_100dee000;  /* 0x100dedf68 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7e38, (0x8b >> (a0 - 0x1)) & 0x1));  /* table 101df7e38, 64 entries */  /* 0x100dedf8c */
        return 0;  /* 0x100dedf8c */
    L_100dedf90:;
        goto L_100dedfbc;  /* 0x100dedf9c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((0x101dc29b0) + (a0 - 0x1))) < 0x9b)) goto L_100dedfbc;  /* 0x100dedfb8 */
    goto L_100dee000;  /* 0x100dedfb8 */
L_100dedfbc:;
    /* 0x100dedfc0: umaddl x8, w10, w8, x9 */
    *(uint64_t *)(0xc + 0x1558) = a1;  /* 0x100dedfcc */
    *(uint64_t *)(0xc + 0x1554) = a1;  /* 0x100dedfd0 */
    *(uint8_t *)(0x1560 + 0x9) = (a2 != 0xffe00000 ? 1 : 0);  /* 0x100dedfdc */
    *(uint8_t *)(0x1560 + 0x8) = (a2 != 0x0 ? 1 : 0);  /* 0x100dedfe8 */
    return (uint64_t)a0;  /* 0x100dedff8 */
    t2 = sub_1018a5068(a0, a1, a2, a3, a4, a5);  /* 0x100dedffc */
L_100dee000:;
    t3 = sub_1018a4c5c(t2, a1, a2, a3, a4, a5);  /* 0x100dee000 */
    t4 = sub_1018a45dc(t3, a1, a2, a3, a4, a5);  /* 0x100dee004 */
L_100dedd70:;  /* target 0x100dedd70 was not a block leader */
    /* control continues at the address above */
L_100dede50:;  /* target 0x100dede50 was not a block leader */
    /* control continues at the address above */
L_100dedeac:;  /* target 0x100dedeac was not a block leader */
    /* control continues at the address above */
L_100dedec8:;  /* target 0x100dedec8 was not a block leader */
    /* control continues at the address above */
L_100dedee4:;  /* target 0x100dedee4 was not a block leader */
    /* control continues at the address above */
L_100dedf2c:;  /* target 0x100dedf2c was not a block leader */
    /* control continues at the address above */
L_100dedf6c:;  /* target 0x100dedf6c was not a block leader */
    /* control continues at the address above */
L_100dedffc:;  /* target 0x100dedffc was not a block leader */
    /* control continues at the address above */
L_100dee004:;  /* target 0x100dee004 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dee008(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dee008 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 | 0xffffefff) == 0x1)) goto L_100dee150;  /* 0x100dee0cc */
L_100dee0d0:;
    t1 = sub_100dedc38(0x1000, a1, a2, a3, a4, a5);  /* 0x100dee0dc */
    /* decoy store removed: slot never read */
    if (((a0 | 0xffffdfff) == 0x1)) goto L_100dee100;  /* 0x100dee0fc */
    goto L_100dee170;  /* 0x100dee0fc */
L_100dee100:;
    /* decoy store removed: slot never read */
    if (((a0 | 0xffffbfff) == 0x1)) goto L_100dee1a4;  /* 0x100dee120 */
L_100dee124:;
    t2 = sub_100dedc38(0x4000, a1, a2, a3, a4, a5);  /* 0x100dee130 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x8000)) goto L_100dee1d0;  /* 0x100dee14c */
    goto L_100dee1c0;  /* 0x100dee14c */
L_100dee150:;
    /* decoy store removed: slot never read */
    if (((a0 | 0xffffdfff) == 0x1)) goto L_100dee100;  /* 0x100dee16c */
L_100dee170:;
    t3 = sub_100dedc38(0x2000, a1, a2, a3, a4, a5);  /* 0x100dee17c */
    /* decoy store removed: slot never read */
    if (((a0 | 0xffffbfff) == 0x1)) goto L_100dee1a4;  /* 0x100dee1a0 */
    goto L_100dee124;  /* 0x100dee1a0 */
L_100dee1a4:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x8000)) goto L_100dee1d0;  /* 0x100dee1bc */
L_100dee1c0:;
    t4 = sub_100dedc38(0x8000, a1, a2, a3, a4, a5);  /* 0x100dee1cc */
L_100dee1d0:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x8000)) {
    L_100dee1ec:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dee210:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dee210 */
        }
        { /* branch to 0x100dedc38 outside this function */ }  /* 0x100dee214 */
    }
    return (uint64_t)/* ands */ 0;  /* 0x100dee228 */
}

uint64_t sub_100dee22c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dee22c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) == 0x0)) goto L_100dee398;  /* 0x100dee2bc */
L_100dee2c0:;
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dee2c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7ea8, t1));  /* table 101df7ea8, 64 entries */  /* 0x100dee2dc */
    return 0;  /* 0x100dee2dc */
L_100dee2e0:;
    t2 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dee2e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7eb8, t2));  /* table 101df7eb8, 64 entries */  /* 0x100dee2fc */
    return 0;  /* 0x100dee2fc */
L_100dee300:;
    /* 0x100dee31c: ccmp w10, w1, #0, ne */
    t3 = ((((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) ^ 0xffbfffff) != ((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) ? 1 : 0);  /* 0x100dee320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7ec8, t3));  /* table 101df7ec8, 64 entries */  /* 0x100dee334 */
    return 0;  /* 0x100dee334 */
L_100dee338:;
    /* 0x100dee340: ccmp w9, w1, #0, ne */
    /* decoy store removed: slot never read */
    if ((((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) != 0x800000)) goto L_100dee398;  /* 0x100dee358 */
L_100dee35c:;
    /* decoy store removed: slot never read */
    if ((((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) == 0xff0fffff)) {
        goto L_100dee3a4;  /* 0x100dee374 */
    }
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dee390:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dee390 */
    }
    { /* branch to 0x100dedc38 outside this function */ }  /* 0x100dee394 */
L_100dee398:;
    return (uint64_t)a0;  /* 0x100dee3a0 */
L_100dee3a4:;
    t4 = sub_1018a5c2c(a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40), ((a1 | 0xff3fffff) == 0x1 ? a1 | 0xc00000 : a1) & 0x300000, a3, a4, a5);  /* 0x100dee3a4 */
}

uint64_t sub_100dee3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dee3a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819b8)) == 0x0)) {
        goto L_100dee540;  /* 0x100dee454 */
        *(uint64_t *)(0x101dc29f0) = 0x297;  /* 0x100dee48c */
        *(uint64_t *)(0x101dc29f0 + 0x8) = (w12 + 0x76127e77) - (w12 & 0x76127e77);  /* 0x100dee48c */
        *(uint64_t *)(0x101dc29f0 + 0x8) = 0x297;  /* 0x100dee4c8 */
        *(uint64_t *)(0x101dc29f0 + 0x10) = 0x7ffbfef7;  /* 0x100dee4c8 */
        *(uint64_t *)(0x101dc29f0 + 0x10) = 0x297;  /* 0x100dee4f8 */
        *(uint64_t *)(0x101dc29f0 + 0x18) = 0x7f474a86;  /* 0x100dee4f8 */
        *(uint64_t *)(0x101dc29f0 + 0x18) = 0x297;  /* 0x100dee53c */
        *(uint64_t *)(0x101dc29f0 + 0x20) = 0x4e7e8cd8;  /* 0x100dee53c */
        *(uint64_t *)(0x1020819b8) = 0x1;  /* 0x100dee544 */
        t1 = sub_100de3018(a0, a1, a2, a3, a4, a5);  /* 0x100dee550 */
        /* ldr w10, [x21 + 0x100] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == (t1 & 0xf000))) {
            return (uint64_t)0x0;  /* 0x100dee58c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((x0 == (t1 & 0xf000) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dee5ac */
            return 0;  /* 0x100dee5ac */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (0x0)));  /* runtime-computed target */  /* 0x100dee5d0 */
            return 0;  /* 0x100dee5d0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + ((0x8b >> 0xfffffffffffff) & 0x1)));  /* runtime-computed target */  /* 0x100dee5f8 */
            return 0;  /* 0x100dee5f8 */
        L_100dee5fc:;
        L_100dee608:;
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100dee638:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100dee638 */
            }
            { /* branch to 0x100dec9d8 outside this function */ }  /* 0x100dee63c */
        }
        /* control continues at the address above */
    L_100dee540:;  /* target 0x100dee540 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100dee640(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dee640 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) < 0x2)) {
    L_100dee6e0:;
        t1 = (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) | 0x400) == ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00)) ^ 0xfffffbff) ? 1 : 0);  /* 0x100dee6f8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df7f58, t1));  /* table 101df7f58, 64 entries */  /* 0x100dee70c */
        return 0;  /* 0x100dee70c */
    }
    t2 = (((*(uint32_t *)((ax_dispatch(0x101df7f58, t1)) + 0x1e00)) | 0x400) == ((*(uint32_t *)((ax_dispatch(0x101df7f58, t1)) + 0x1e00)) ^ 0xfffffbff) ? 1 : 0);  /* 0x100dee728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7f58, t2));  /* table 101df7f58, 64 entries */  /* 0x100dee73c */
    return 0;  /* 0x100dee73c */
L_100dee740:;
    t3 = sub_100dea2a8(a0, ((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1), *(uint32_t *)((ax_dispatch(0x101df7f58, t1)) + 0x1dfc), a3, a4, a5);  /* 0x100dee74c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7f68, t3));  /* table 101df7f68, 64 entries */  /* 0x100dee768 */
    return 0;  /* 0x100dee768 */
L_100dee76c:;
    t4 = ((((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1) & 0xf1) == 0x1 ? ((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1) | 0x20 : ((a1 ^ 0xffffc3ff) == a1 ? a1 | 0x800 : a1));  /* 0x100dee77c */
    t5 = sub_100dee3a8(a0, t4, *(uint32_t *)((ax_dispatch(0x101df7f58, t1)) + 0x1dfc), a3, a4, a5);  /* 0x100dee78c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df7f78, t5));  /* table 101df7f78, 64 entries */  /* 0x100dee7a8 */
    return 0;  /* 0x100dee7a8 */
L_100dee7ac:;
    t6 = sub_100dee008(a0 & 0xf000, *(uint32_t *)((ax_dispatch(0x101df7f58, t1)) + 0x1dfc), 0x0, a3, a4, a5);  /* 0x100dee7b8 */
    /* decoy store removed: slot never read */
    if ((t4 == 0xfffc0300)) {
        goto L_100dee7f8;  /* 0x100dee7e0 */
    }
    return (uint64_t)0x1;  /* 0x100dee7f4 */
L_100dee7f8:;
    t7 = sub_1018a630c(0x1, *(uint32_t *)((ax_dispatch(0x101df7f58, t1)) + 0x1dfc), 0x0, a3, a4, a5);  /* 0x100dee7f8 */
}

uint64_t sub_100dee7fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dee7fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819bc)) == 0x0)) {
        goto L_100dee9b4;  /* 0x100dee8cc */
        *(uint8_t *)(0x101dc2a1b) = 0x31;  /* 0x100dee8ec */
        *(uint8_t *)(0x101dc2a1b + 0x1) = 0x2e;  /* 0x100dee8fc */
        *(uint8_t *)(0x101dc2a1b + 0x2) = 0xc6;  /* 0x100dee91c */
        *(uint8_t *)(0x101dc2a1b + 0x3) = 0x32;  /* 0x100dee928 */
        *(uint8_t *)(0x101dc2a1b + 0x4) = 0x2e;  /* 0x100dee938 */
        *(uint8_t *)(0x101dc2a1b + 0x5) = 0x7f;  /* 0x100dee950 */
        *(uint8_t *)(0x101dc2a1b + 0x6) = 0x3c;  /* 0x100dee964 */
        *(uint8_t *)(0x101dc2a1b + 0x7) = 0x66666657;  /* 0x100dee984 */
        *(uint8_t *)(0x101dc2a1b + 0x8) = 0x49;  /* 0x100dee990 */
        *(uint8_t *)(0x101dc2a1b + 0x9) = 0x50;  /* 0x100dee9a0 */
        *(uint8_t *)(0x101dc2a1b + 0xa) = 0x0;  /* 0x100dee9b0 */
        *(uint64_t *)(0x1020819bc) = 0x1;  /* 0x100dee9b8 */
        t1 = (uint64_t)_strcmp(a0, 0x101dc2a1b);  /* 0x100dee9c4 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
            goto L_100deeaa8;  /* 0x100dee9e0 */
            /* decoy store removed: slot never read */
            if ((a1 == 0xbd8)) {
                goto L_100deeaac;  /* 0x100dee9fc */
                /* decoy store removed: slot never read */
                if ((a2 == 0x4ec)) {
                    goto L_100deeab0;  /* 0x100deea18 */
                    /* decoy store removed: slot never read */
                    if ((a3 == 0x8)) {
                        goto L_100deeab4;  /* 0x100deea34 */
                        /* decoy store removed: slot never read */
                        if ((a4 == 0x10)) {
                            goto L_100deeab8;  /* 0x100deea50 */
                            /* decoy store removed: slot never read */
                            if ((a5 == 0x14)) goto L_100deea70;  /* 0x100deea6c */
                            goto L_100deeabc;  /* 0x100deea6c */
                            /* decoy store removed: slot never read */
                            if ((a6 == 0x2)) goto L_100deea8c;  /* 0x100deea88 */
                            goto L_100deeac0;  /* 0x100deea88 */
                            return (uint64_t)0x1;  /* 0x100deeaa4 */
                            t2 = sub_1018a6998(0x1, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeaa8 */
                            t3 = sub_1018a7254(t2, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeaac */
                            t4 = sub_1018a7af4(t3, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeab0 */
                            t5 = sub_1018a8378(t4, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeab4 */
                            t6 = sub_1018a8c2c(t5, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeab8 */
                            t7 = sub_1018a94a8(t6, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeabc */
                            t8 = sub_1018a9d18(t7, 0x101dc2a1b, a2, a3, a4, a5);  /* 0x100deeac0 */
                        }
                        /* control continues at the address above */
                    L_100dee9b4:;  /* target 0x100dee9b4 was not a block leader */
                        /* control continues at the address above */
                        }
                    /* control continues at the address above */
                        }
                /* control continues at the address above */
                        }
            /* control continues at the address above */
                        }
        /* control continues at the address above */
                        }
    /* control continues at the address above */
L_100deea70:;  /* target 0x100deea70 was not a block leader */
    /* control continues at the address above */
L_100deea8c:;  /* target 0x100deea8c was not a block leader */
    /* control continues at the address above */
L_100deeaa8:;  /* target 0x100deeaa8 was not a block leader */
    /* control continues at the address above */
L_100deeaac:;  /* target 0x100deeaac was not a block leader */
    /* control continues at the address above */
L_100deeab0:;  /* target 0x100deeab0 was not a block leader */
    /* control continues at the address above */
L_100deeab4:;  /* target 0x100deeab4 was not a block leader */
    /* control continues at the address above */
L_100deeab8:;  /* target 0x100deeab8 was not a block leader */
    /* control continues at the address above */
L_100deeabc:;  /* target 0x100deeabc was not a block leader */
    /* control continues at the address above */
L_100deeac0:;  /* target 0x100deeac0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100deeac4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100deeac4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < 0x1)) goto L_100def10c;  /* 0x100deec5c */
L_100deec60:;
    /* 0x100deec70: smaddl x22, w8, w10, x9 */
    /* ldur w8, [x22 + -0x38] (untracked base) */
    /* ldr w9, [x19 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100def110;  /* 0x100deec94 */
    }
    /* ldrb w8, [x19 + 0x159] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8038, x0));  /* table 101df8038, 64 entries */  /* 0x100deecac */
    return 0;  /* 0x100deecac */
L_100deecb0:;
    t1 = sub_100dd1c18(a0, a1, a2, a3, a4, a5);  /* 0x100deecb0 */
L_100deecb4:;
    /* ldur x8, [x22 + -0x34] (untracked base) */
    /* ldr d0, [x19 + 0x130] (untracked base) */
    /* 0x100deecc4: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100deecc8: bif v0.8b, v1.8b, v2.8b */
    /* ldur d1, [x22 + -0x34] (untracked base) */
    /* 0x100deecd0: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100deecd4: bif v0.8b, v1.8b, v2.8b */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8048, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x800)));  /* table 101df8048, 64 entries */  /* 0x100deed38 */
    return 0;  /* 0x100deed38 */
L_100deed3c:;
    /* ldurb w9, [x22 + -0x1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8058, x0));  /* table 101df8058, 64 entries */  /* 0x100deed50 */
    return 0;  /* 0x100deed50 */
L_100deed54:;
    /* decoy store removed: slot never read */
    if ((x0 < x0)) goto L_100def114;  /* 0x100deed70 */
L_100deed74:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = /* subs */ 0;  /* 0x100deed74 */
    goto L_100def0a8;  /* 0x100deed78 */
L_100deed7c:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + 0x838) = x0;  /* 0x100deed80 */
    /* ldurb w9, [x22 + -0x1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8058, x0));  /* table 101df8058, 64 entries */  /* 0x100deed98 */
    return 0;  /* 0x100deed98 */
L_100deed9c:;
    /* 0x100deeda4: fmov d2, x8 */
    /* ldr s3, [x19 + 0x154] (untracked base) */
    /* 0x100deedac: fcmp s3, s1 */
    /* 0x100deedb0: fcsel s1, s3, s1, ge */
    /* [x19 + 0x150] = x0; (untracked base) */  /* 0x100deedb4 */
    /* 0x100deedb8: fsub v0.2s, v0.2s, v2.2s */
    /* decoy store removed: slot never read */
    /* 0x100deedc4: fmov s0, #-1.00000000 */
    t2 = sub_100dc9ad0(fp - x0, a1, a2, a3, a4, a5);  /* 0x100deedc8 */
    t3 = sub_100dc9c3c(fp - x0, x0, x0, x0, a4, a5);  /* 0x100deeddc */
    /* ldur w8, [x22 + -0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)))) {
    L_100deee08:;
        /* 0x100deee14: ccmp w8, w10, #0, ne */
        /* ldurb w9, [x22 + -0x4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100deef00;  /* 0x100deee3c */
    L_100deee40:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df80c8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) != x0 ? 1 : 0) ^ x0));  /* table 101df80c8, 64 entries */  /* 0x100deee58 */
        return 0;  /* 0x100deee58 */
    L_100deee5c:;
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0);  /* 0x100deee60 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = x0;  /* 0x100deee68 */
        /* ldurb w10, [x22 + -0x3] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100deefb4;  /* 0x100deee88 */
        goto L_100deeffc;  /* 0x100deee88 */
    }
    /* ldurb w8, [x22 + -0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100deeed8;  /* 0x100deeeb0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df80a8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)));  /* table 101df80a8, 64 entries */  /* 0x100deeed4 */
    return 0;  /* 0x100deeed4 */
L_100deeed8:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = x0;  /* 0x100deeedc */
    /* ldurb w10, [x22 + -0x3] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100deefb4;  /* 0x100deeefc */
    goto L_100deeffc;  /* 0x100deeefc */
L_100deef00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df80b8, x0));  /* table 101df80b8, 64 entries */  /* 0x100deef18 */
    return 0;  /* 0x100deef18 */
L_100deef1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df80d8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)));  /* table 101df80d8, 64 entries */  /* 0x100deef34 */
    return 0;  /* 0x100deef34 */
L_100deef38:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0);  /* 0x100deef48 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = x0;  /* 0x100deef50 */
    /* ldurb w10, [x22 + -0x3] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100deefb4;  /* 0x100deef70 */
    goto L_100deeffc;  /* 0x100deef70 */
L_100deef74:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = ax_dispatch(0x101df80e8, (x0 == x0 ? 1 : 0));  /* 0x100deef74 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = x0;  /* 0x100deef90 */
    /* ldurb w10, [x22 + -0x3] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100deefb4;  /* 0x100deefb0 */
    goto L_100deeffc;  /* 0x100deefb0 */
L_100deefb4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) == x0)) goto L_100deeffc;  /* 0x100deefd4 */
L_100deefd8:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) | x0;  /* 0x100deefe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8108, x0));  /* table 101df8108, 64 entries */  /* 0x100deeff8 */
    return 0;  /* 0x100deeff8 */
L_100deeffc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8108, ax_dispatch(0x101df8108, x0)));  /* table 101df8108, 64 entries */  /* 0x100def00c */
    return 0;  /* 0x100def00c */
L_100def010:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8118, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)));  /* table 101df8118, 64 entries */  /* 0x100def028 */
    return 0;  /* 0x100def028 */
L_100def02c:;
    t4 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) + (0x101df80e8 != x0 ? x0 : x0) - (0x101df80e8 != x0 ? x0 : x0) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0));  /* 0x100def03c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = t4;  /* 0x100def040 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < x0)) {
    L_100def064:;
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) - x0;  /* 0x100def068 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df8138, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) + -0x58)));  /* table 101df8138, 64 entries */  /* 0x100def080 */
        return 0;  /* 0x100def080 */
    L_100def084:;
        /* ldr x0, [x19 + 0x2c8] (untracked base) */
        /* 0x100def094: movi d0, #0000000000000000 */
        /* 0x100def098: fmov s1, #1.00000000 */
        t5 = sub_100c53ed0(x0, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def0a4 */
    L_100def0a8:;
        return (uint64_t)t5;  /* 0x100def0c0 */
    L_100def0c4:;
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) | x0;  /* 0x100def0d0 */
        t6 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) | x0) + (fp - x0) - (fp - x0) & ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0)) | x0);  /* 0x100def0e0 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60) - x0) = t6;  /* 0x100def0e4 */
        /* decoy store removed: slot never read */
        t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60)) < x0 ? 1 : 0)));  /* 0x100def0fc */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100def104 */
        return 0;  /* 0x100def104 */
    }
    t8 = sub_1018aace4(t5, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def108 */
L_100def10c:;
    t9 = sub_1018aafc4(t8, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def10c */
L_100def110:;
    t10 = sub_1018aa510(t9, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def110 */
L_100def114:;
    t11 = sub_1018aaa10(t10, fp - x0, (fp - x0) + x0, x0, x0, a5);  /* 0x100def114 */
}

uint64_t sub_100def118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100def118 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020819c4)) == 0x0)) goto L_100def1d4;  /* 0x100def1d0 */
    goto L_100def570;  /* 0x100def1d0 */
    *(uint8_t *)(0x101dc2a70) = 0x6d;  /* 0x100def1f8 */
    *(uint8_t *)(0x101dc2a70 + 0x1) = 0xba;  /* 0x100def218 */
    *(uint8_t *)(0x101dc2a70 + 0x2) = 0xac;  /* 0x100def238 */
    *(uint8_t *)(0x101dc2a70 + 0x3) = 0x53;  /* 0x100def244 */
    *(uint8_t *)(0x101dc2a70 + 0x4) = 0x41;  /* 0x100def260 */
    *(uint8_t *)(0x101dc2a70 + 0x5) = 0xb8;  /* 0x100def280 */
    *(uint8_t *)(0x101dc2a70 + 0x6) = 0x4f;  /* 0x100def298 */
    *(uint8_t *)(0x101dc2a70 + 0x7) = 0x2c;  /* 0x100def2ac */
    *(uint8_t *)(0x101dc2a70 + 0x8) = 0x46;  /* 0x100def2c8 */
    *(uint8_t *)(0x101dc2a70 + 0x9) = 0x52;  /* 0x100def2d8 */
    *(uint8_t *)(0x101dc2a70 + 0xa) = 0x4f;  /* 0x100def2e8 */
    *(uint8_t *)(0x101dc2a70 + 0xb) = 0x4f;  /* 0x100def2fc */
    *(uint8_t *)(0x101dc2a70 + 0xc) = 0x66666620;  /* 0x100def308 */
    *(uint8_t *)(0x101dc2a70 + 0xd) = 0x44;  /* 0x100def324 */
    *(uint8_t *)(0x101dc2a70 + 0xe) = 0x55;  /* 0x100def33c */
    *(uint8_t *)(0x101dc2a70 + 0xf) = 0x41;  /* 0x100def34c */
    *(uint8_t *)(0x101dc2a70 + 0x10) = 0x52;  /* 0x100def364 */
    *(uint8_t *)(0x101dc2a70 + 0x11) = 0x20;  /* 0x100def380 */
    *(uint8_t *)(0x101dc2a70 + 0x12) = 0x49;  /* 0x100def390 */
    *(uint8_t *)(0x101dc2a70 + 0x13) = 0x4d;  /* 0x100def3a0 */
    *(uint8_t *)(0x101dc2a70 + 0x14) = 0xb8;  /* 0x100def3c0 */
    *(uint8_t *)(0x101dc2a70 + 0x15) = 0x55;  /* 0x100def3d0 */
    *(uint8_t *)(0x101dc2a70 + 0x16) = 0xb6;  /* 0x100def3f0 */
    *(uint8_t *)(0x101dc2a70 + 0x17) = 0x0;  /* 0x100def408 */
    *(uint8_t *)(0x101dc2a36) = 0xeeeeee23;  /* 0x100def41c */
    *(uint8_t *)(0x101dc2a36 + 0x1) = 0x23;  /* 0x100def42c */
    *(uint8_t *)(0x101dc2a36 + 0x2) = 0x7d;  /* 0x100def444 */
    *(uint8_t *)(0x101dc2a36 + 0x3) = 0x6f;  /* 0x100def464 */
    *(uint8_t *)(0x101dc2a36 + 0x4) = 0x6f;  /* 0x100def470 */
    *(uint8_t *)(0x101dc2a36 + 0x5) = 0x6c;  /* 0x100def480 */
    *(uint8_t *)(0x101dc2a36 + 0x6) = 0x74;  /* 0x100def49c */
    *(uint8_t *)(0x101dc2a36 + 0x7) = 0x96;  /* 0x100def4b0 */
    *(uint8_t *)(0x101dc2a36 + 0x8) = 0x8f;  /* 0x100def4d0 */
    *(uint8_t *)(0x101dc2a36 + 0x9) = 0x5f;  /* 0x100def4e0 */
    *(uint8_t *)(0x101dc2a36 + 0xa) = 0x33333345;  /* 0x100def500 */
    *(uint8_t *)(0x101dc2a36 + 0xb) = 0x72;  /* 0x100def510 */
    *(uint8_t *)(0x101dc2a36 + 0xc) = 0xffffff72;  /* 0x100def52c */
    *(uint8_t *)(0x101dc2a36 + 0xd) = 0x6f;  /* 0x100def548 */
    *(uint8_t *)(0x101dc2a36 + 0xe) = 0x93;  /* 0x100def560 */
    *(uint8_t *)(0x101dc2a36 + 0xf) = 0x0;  /* 0x100def56c */
    *(uint64_t *)(0x1020819c4) = 0x1;  /* 0x100def574 */
    t1 = sub_100d8078c(0x101dc2a36, 0x0, 0x0, a3, a4, a5);  /* 0x100def598 */
    t2 = sub_100d83938(x20 + 0x1440, t1, 0x0, a3, a4, a5);  /* 0x100def5a8 */
    /* ldrb w8, [x20 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8158, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101df8158, 64 entries */  /* 0x100def5dc */
    return 0;  /* 0x100def5dc */
    /* ldr q0, [x20 + 0xda0] (untracked base) */
    /* 0x100def5ec: fsub v1.4s, v1.4s, v0.4s */
    /* 0x100def5f8: dup v2.4s, w8 */
    /* 0x100def5fc: fmla v0.4s, v2.4s, v1.4s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x3f800000;  /* 0x100def600 */
    t3 = sub_100d8a37c(0x3f800000, ((uint64_t)ax_frame) + 0x0, 0x0, a3, a4, a5);  /* 0x100def60c */
    goto L_100def684;  /* 0x100def610 */
L_100def614:;
    /* ldr q0, [x20 + 0xda0] (untracked base) */
    /* 0x100def624: fsub v1.4s, v1.4s, v0.4s */
    /* 0x100def630: dup v2.4s, w8 */
    /* 0x100def634: fmla v0.4s, v2.4s, v1.4s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x3f800000;  /* 0x100def638 */
    t4 = sub_100d8a37c(0x3f800000, ((uint64_t)ax_frame) + 0x0, 0x0, a3, a4, a5);  /* 0x100def644 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8168, *(uint8_t *)(t3 + 0xcd)));  /* table 101df8168, 64 entries */  /* 0x100def658 */
    return 0;  /* 0x100def658 */
L_100def65c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x3f800000;  /* 0x100def668 */
    /* ldr x9, [x20 + 0x27c0] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea0) = x0;  /* 0x100def670 */
    /* 0x100def674: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea8) = 0x3f800000;  /* 0x100def678 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e94) = 0x3f800000;  /* 0x100def680 */
L_100def684:;
    t5 = sub_100db63c4(0x1415c2000, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def698 */
    t6 = sub_100d8a5ac(0x3f800000, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8178, t5));  /* table 101df8178, 64 entries */  /* 0x100def6b8 */
    return 0;  /* 0x100def6b8 */
L_100def6bc:;
    t7 = sub_100dc5250(t6, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6bc */
    goto L_100def714;  /* 0x100def6c0 */
L_100def6c4:;
    /* ldr x8, [x20 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(x0 + 0xda)) == 0x3f800000)) {
        goto L_100def714;  /* 0x100def6e4 */
    }
    t8 = sub_100d19400(0x1415c2000, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6f0 */
    /* ldr x0, [x20 + 0x1460] (untracked base) */
    t9 = sub_100def84c(x0, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def6f8 */
    /* ldr x0, [x20 + 0x1460] (untracked base) */
    t10 = sub_100defa3c(x0, 0x3f800000, 0x2000000, a3, a4, a5);  /* 0x100def700 */
    /* [x20 + 0x27c0] = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28); (untracked base) */  /* 0x100def710 */
L_100def714:;
    return (uint64_t)t5;  /* 0x100def728 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x68) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101df8000;  /* 0x100def738 */
    t11 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28) + 0x101df8000) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100def74c */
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
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100def7a4 */
    return 0;  /* 0x100def7a4 */
L_100def7a8:;
    /* 0x100def7a8: fcmp s0, #0.0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x54) = ((*(uint16_t *)(x0 + 0xda)) != 0x3f800000 ? 1 : 0);  /* 0x100def7b0 */
    t12 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x58)) + (((*(uint16_t *)(x0 + 0xda)) != 0x3f800000 ? 1 : 0)));  /* 0x100def7b8 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100def7c0 */
    return 0;  /* 0x100def7c0 */
L_100def7c4:;
    /* 0x100def7c4: fcmp s1, #0.0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x34) = ((*(uint16_t *)(x0 + 0xda)) < 0 ? 1 : 0);  /* 0x100def7cc */
    t13 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x28))) + 0x38)) + (((*(uint16_t *)(x0 + 0xda)) < 0 ? 1 : 0)));  /* 0x100def7d4 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100def7dc */
    return 0;  /* 0x100def7dc */
L_100def7e0:;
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
L_100def844:;
    return (uint64_t)t5;  /* 0x100def848 */
L_100def1d4:;  /* target 0x100def1d4 was not a block leader */
    /* control continues at the address above */
L_100def570:;  /* target 0x100def570 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100def84c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100def84c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* ldrsw x8, [x20 + 0x1400] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100defa30;  /* 0x100def8f4 */
L_100def8f8:;
    /* ldr x9, [x20 + 0x1408] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0 + x0) + -0x8)) == a0)) goto L_100defa20;  /* 0x100def920 */
L_100def924:;
    /* 0x100def92c: ccmp w8, #1, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)((x0 + x0) + -0x8)) + 0x3c0)) != a0)) {
        goto L_100defa20;  /* 0x100def944 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0) + ((x0 & 0xfffffffe) + (x0 | 0xfffffffe)))) == a0)) goto L_100def9b4;  /* 0x100def970 */
L_100def974:;
    /* decoy store removed: slot never read */
    if (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) > 0x0)) {
        goto L_100defa20;  /* 0x100def98c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x0) + ((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1))) == a0)) goto L_100def9b4;  /* 0x100def9b0 */
    goto L_100def974;  /* 0x100def9b0 */
L_100def9b4:;
    t1 = (x0 > (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) ^ 0x1) + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) & 0x1) ? 1 : 0);  /* 0x100def9c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df8208, t1));  /* table 101df8208, 64 entries */  /* 0x100def9d8 */
    return 0;  /* 0x100def9d8 */
L_100def9dc:;
    _memmove(x0 + ((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1), x0 + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) ^ 0x1) + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) & 0x1), 0 /* unrenderable argument */);  /* 0x100def9f0 */
    /* ldrsw x8, [x20 + 0x1400] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) {
    L_100defa14:;
        /* ldr x9, [x20 + 0x1408] (untracked base) */
        *(uint64_t *)((x0 + x0) + -0x8) = a0;  /* 0x100defa1c */
    L_100defa20:;
        return (uint64_t)0;  /* 0x100defa2c */
    L_100defa30:;
        t2 = sub_1018abb10(0, x0 + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) ^ 0x1) + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) & 0x1), 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100defa30 */
    L_100defa34:;
        t3 = sub_1018ab39c(t2, x0 + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) ^ 0x1) + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) & 0x1), 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100defa34 */
    }
    t4 = sub_1018ab758(t3, x0 + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) ^ 0x1) + (((x0 & 0xfffffffe) + (x0 | 0xfffffffe) - 0x1) & 0x1), 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100defa38 */
}

uint64_t sub_100defa3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100defa3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x3c0)) == a0)) {
        goto L_100defcb4;  /* 0x100defb00 */
    }
    /* 0x100defb18: ccmp w8, w9, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0xe2)) <= 0x0)) {
    L_100defb34:;
        t1 = ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410) + 0x8)) + (*(int16_t *)(a0 + 0xe2)))) == a0 ? 1 : 0);  /* 0x100defb48 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df8258, t1));  /* table 101df8258, 64 entries */  /* 0x100defb5c */
        return 0;  /* 0x100defb5c */
    L_100defb60:;
        t2 = (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410) + 0x8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410));  /* 0x100defb60 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(t2 + -0x8)) == a0)) {
        L_100defb84:;
            /* decoy store removed: slot never read */
            t3 = ax_dispatch(0x101df8278, (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1) > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0));  /* 0x100defb98 */
            ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100defba4 */
            return 0;  /* 0x100defba4 */
        L_100defba8:;
            /* decoy store removed: slot never read */
            t4 = ax_dispatch(0x101df8298, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > ((*(int16_t *)(a0 + 0xe2)) + 0x1) ? 1 : 0));  /* 0x100defbbc */
            ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100defbc4 */
            return 0;  /* 0x100defbc4 */
        L_100defbc8:;
            *(uint64_t *)(((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410) + 0x8)) + (*(int16_t *)(a0 + 0xe2)))) = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410) + 0x8)) + (*(int16_t *)(a0 + 0xe2)) + 0x8);  /* 0x100defbd0 */
            /* decoy store removed: slot never read */
            t5 = ax_dispatch(0x101df82a8, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0));  /* 0x100defbe8 */
            ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100defbf0 */
            return 0;  /* 0x100defbf0 */
        L_100defbf4:;
            t6 = *(uint16_t *)((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410) + 0x8)) + (*(int16_t *)(a0 + 0xe2)))) + 0xe2);  /* 0x100defbfc */
            *(uint16_t *)(((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410) + 0x8)) + (*(int16_t *)(a0 + 0xe2)))) + 0xe2)) = t6 - 0x1;  /* 0x100defc04 */
            /* decoy store removed: slot never read */
            t7 = ax_dispatch(0x101df82b8, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) > (*(int16_t *)(a0 + 0xe2)) ? 1 : 0));  /* 0x100defc1c */
            ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100defc24 */
            return 0;  /* 0x100defc24 */
        L_100defc28:;
            /* decoy store removed: slot never read */
            t8 = ax_dispatch(0x101df82c8, ((*(int16_t *)(a0 + 0xe2)) == ((t6 - 0x1) | 0xffffffff) & ((t6 - 0x1) ^ 0xffffffff00000000) ? 1 : 0));  /* 0x100defc48 */
            ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100defc50 */
            return 0;  /* 0x100defc50 */
        L_100defc54:;
            /* decoy store removed: slot never read */
            t9 = ax_dispatch(0x101df8278, (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1) > ((*(int16_t *)(a0 + 0xe2)) + 0x1) ? 1 : 0));  /* 0x100defc68 */
            ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100defc70 */
            return 0;  /* 0x100defc70 */
        L_100defc74:;
            t10 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) ? 1 : 0);  /* 0x100defc78 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df8288, t10));  /* table 101df8288, 64 entries */  /* 0x100defc8c */
            return 0;  /* 0x100defc8c */
        L_100defc90:;
            *(uint64_t *)(((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410) + 0x8)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1))) = a0;  /* 0x100defc90 */
            *(uint16_t *)(a0 + 0xe2) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) - 0x1;  /* 0x100defc94 */
        }
        return (uint64_t)a0;  /* 0x100defca0 */
    L_100defca4:;
        t11 = sub_1018acd18(a0, a1, a2, a3, a4, a5);  /* 0x100defca4 */
    L_100defca8:;
        t12 = sub_1018ad09c(t11, a1, a2, a3, a4, a5);  /* 0x100defca8 */
    L_100defcac:;
        t13 = sub_1018ad428(t12, a1, a2, a3, a4, a5);  /* 0x100defcac */
    L_100defcb0:;
        t14 = sub_1018ad80c(t13, a1, a2, a3, a4, a5);  /* 0x100defcb0 */
    L_100defcb4:;
        t15 = sub_1018abda0(t14, a1, a2, a3, a4, a5);  /* 0x100defcb4 */
    }
    t16 = sub_1018adea4(t15, a1, a2, a3, a4, a5);  /* 0x100defcb8 */
L_100defcbc:;
    t17 = sub_1018ac354(t16, a1, a2, a3, a4, a5);  /* 0x100defcbc */
L_100defcc0:;
    t18 = sub_1018ac9a0(t17, a1, a2, a3, a4, a5);  /* 0x100defcc0 */
    return (uint64_t)t18;  /* 0x100defcd8 */
L_100defcdc:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100defcec */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint64_t *)(t18);  /* 0x100defcf4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x159) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100defcf8 */
    return (uint64_t)t18;  /* 0x100defcfc */
L_100defd00:;
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c);  /* 0x100defd20 */
    /* 0x100defd24: fcmp s0, #0.0 */
    t19 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) ? 1 : 0);  /* 0x100defd28 */
    t20 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) + 0x101df8000) + (t19));  /* 0x100defd2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100defd4c */
    return 0;  /* 0x100defd4c */
L_100defd50:;
L_100defd58:;
    /* 0x100defd5c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100defd60 */
    /* 0x100defd68: fadd s0, s0, s1 */
    /* 0x100defd70: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100defd74 */
    return (uint64_t)t18;  /* 0x100defd7c */
L_100defd80:;
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100defda0 */
    /* 0x100defda4: fcmp s0, #0.0 */
    t21 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1410)) ? 1 : 0);  /* 0x100defda8 */
    t22 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101df8000) + (t21));  /* 0x100defdac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100defdcc */
    return 0;  /* 0x100defdcc */
L_100defdd0:;
L_100defdd8:;
    /* 0x100defddc: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100defde0 */
    /* 0x100defde8: fadd s0, s0, s1 */
    /* 0x100defdf0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100defdf4 */
    return (uint64_t)t18;  /* 0x100defdfc */
}

uint64_t sub_100defe00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100defe00 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* 0x100defe1c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* ldr w10, [x21 + 0x1f4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100defebc:;
        /* ldr x9, [x21 + 0x1f8] (untracked base) */
        /* ldr w10, [x21 + 0x1e8] (untracked base) */
        *(uint64_t *)(((x0) + (x0))) = x0;  /* 0x100defec4 */
        /* ldr w8, [x21 + 0x1f0] (untracked base) */
        /* [x21 + 0x1f0] = x0 + 0x1; (untracked base) */  /* 0x100defed0 */
        /* 0x100defed4: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100defff4;  /* 0x100defeec */
    L_100defef0:;
        goto L_100defff8;  /* 0x100defef0 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101df8328, (x0 == x0 ? 1 : 0))) == 0x0)) {
    L_100deff14:;
        t1 = (ax_dispatch(0x101df8328, (x0 == x0 ? 1 : 0))) & (/* cinc */ 0) + (ax_dispatch(0x101df8328, (x0 == x0 ? 1 : 0))) | (/* cinc */ 0);  /* 0x100deff24 */
        goto L_100deff30;  /* 0x100deff28 */
    }
L_100deff30:;
    t2 = (0x8 > ((ax_dispatch(0x101df8328, (x0 == x0 ? 1 : 0))) + 0x1) ? 0x8 : (ax_dispatch(0x101df8328, (x0 == x0 ? 1 : 0))) + 0x1);  /* 0x100deff34 */
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100deff3c */
    /* ldr x1, [x21 + 0x1f8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100deffb8;  /* 0x100deff60 */
L_100deff64:;
    /* ldrsw x8, [x21 + 0x1f0] (untracked base) */
    t4 = (uint64_t)_memcpy(t3, x0, x0 << 0x2);  /* 0x100deff70 */
    /* ldr x0, [x21 + 0x1f8] (untracked base) */
    t5 = sub_100d7dea4(x0, x0, x0 << 0x2, a3, a4, a5);  /* 0x100deff78 */
    /* [x21 + 0x1f4] = t2; (untracked base) */  /* 0x100deff80 */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* ldr w9, [x21 + 0x1e8] (untracked base) */
    *(uint64_t *)(((t3) + (x0))) = x0;  /* 0x100deff8c */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* [x21 + 0x1f0] = x0 + 0x1; (untracked base) */  /* 0x100deff98 */
    /* 0x100deff9c: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100defff4;  /* 0x100deffb4 */
    goto L_100defef0;  /* 0x100deffb4 */
L_100deffb8:;
    /* [x21 + 0x1f4] = t2; (untracked base) */  /* 0x100deffbc */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* ldr w9, [x21 + 0x1e8] (untracked base) */
    *(uint64_t *)(((t3) + (x0))) = x0;  /* 0x100deffc8 */
    /* ldr w8, [x21 + 0x1f0] (untracked base) */
    /* [x21 + 0x1f0] = x0 + 0x1; (untracked base) */  /* 0x100deffd4 */
    /* 0x100deffd8: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100defff4;  /* 0x100defff0 */
    goto L_100defef0;  /* 0x100defff0 */
L_100defff4:;
    /* ldr s8, [x21 + 0x290] (untracked base) */
L_100defff8:;
    /* [x21 + 0x1e8] = x0; (untracked base) */  /* 0x100defff8 */
    /* ldr w8, [x20 + 0x1e08] (untracked base) */
    /* [x20 + 0x1e08] = x0 & x0; (untracked base) */  /* 0x100df0004 */
    return (uint64_t)t5;  /* 0x100df001c */
}