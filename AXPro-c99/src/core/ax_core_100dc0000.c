/* helpers around 0x100dc0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100dc18a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc18a8 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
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
    if (((*(uint32_t *)(0x1020818f4)) == 0x0)) {
        *(uint64_t *)(0x1020818f4) = 0x1;  /* 0x100dc19b4 */
        /* ldr w8, [x21 + 0x1430] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > (*(int16_t *)(a0)))) goto L_100dc1e78;  /* 0x100dc19e0 */
        goto L_100dc1f90;  /* 0x100dc19e0 */
        *(uint8_t *)(0x101dbdc71) = 0x4d;  /* 0x100dc1a0c */
        *(uint8_t *)(0x101dbdc71 + 0x1) = 0x96;  /* 0x100dc1a2c */
        *(uint8_t *)(0x101dbdc71 + 0x2) = 0x7b;  /* 0x100dc1a40 */
        *(uint8_t *)(0x101dbdc71 + 0x3) = 0x73;  /* 0x100dc1a60 */
        *(uint8_t *)(0x101dbdc71 + 0x4) = 0x6b;  /* 0x100dc1a78 */
        *(uint8_t *)(0x101dbdc71 + 0x5) = 0x6e;  /* 0x100dc1a90 */
        *(uint8_t *)(0x101dbdc71 + 0x6) = 0x67;  /* 0x100dc1aa0 */
        *(uint8_t *)(0x101dbdc71 + 0x7) = 0xffffff20;  /* 0x100dc1aac */
        *(uint8_t *)(0x101dbdc71 + 0x8) = 0x45;  /* 0x100dc1acc */
        *(uint8_t *)(0x101dbdc71 + 0x9) = 0x6e;  /* 0x100dc1adc */
        *(uint8_t *)(0x101dbdc71 + 0xa) = 0xffffffffffffffff;  /* 0x100dc1af0 */
        *(uint8_t *)(0x101dbdc71 + 0xb) = 0x99999928;  /* 0x100dc1afc */
        *(uint8_t *)(0x101dbdc71 + 0xc) = 0x6d;  /* 0x100dc1b14 */
        *(uint8_t *)(0x101dbdc71 + 0xd) = 0x0;  /* 0x100dc1b2c */
        *(uint8_t *)(0x101dbdc50) = 0x4d;  /* 0x100dc1b58 */
        *(uint8_t *)(0x101dbdc50 + 0x1) = 0x69;  /* 0x100dc1b68 */
        *(uint8_t *)(0x101dbdc50 + 0x2) = 0x73;  /* 0x100dc1b78 */
        *(uint8_t *)(0x101dbdc50 + 0x3) = 0x8c;  /* 0x100dc1b98 */
        *(uint8_t *)(0x101dbdc50 + 0x4) = 0x69;  /* 0x100dc1ba8 */
        *(uint8_t *)(0x101dbdc50 + 0x5) = 0x6e;  /* 0x100dc1bc4 */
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
        *(uint8_t *)(0x101dbdc10 + 0x1) = 0x96;  /* 0x100dc1cec */
        *(uint8_t *)(0x101dbdc10 + 0x2) = 0x73;  /* 0x100dc1cfc */
        *(uint8_t *)(0x101dbdc10 + 0x3) = 0x73;  /* 0x100dc1d08 */
        /* 0x100dc1d18: bfxil w17, w12, #0, #5 */
        *(uint8_t *)(0x101dbdc10 + 0x4) = 0x80;  /* 0x100dc1d20 */
        *(uint8_t *)(0x101dbdc10 + 0x5) = 0x6666666e;  /* 0x100dc1d38 */
        *(uint8_t *)(0x101dbdc10 + 0x6) = 0x67;  /* 0x100dc1d58 */
        *(uint8_t *)(0x101dbdc10 + 0x7) = 0x20;  /* 0x100dc1d64 */
        *(uint8_t *)(0x101dbdc10 + 0x8) = 0x45;  /* 0x100dc1d70 */
        *(uint8_t *)(0x101dbdc10 + 0x9) = 0x6e;  /* 0x100dc1d7c */
        *(uint8_t *)(0x101dbdc10 + 0xa) = 0x64;  /* 0x100dc1d9c */
        *(uint8_t *)(0x101dbdc10 + 0xb) = 0x76;  /* 0x100dc1db4 */
        *(uint8_t *)(0x101dbdc10 + 0xc) = 0x75;  /* 0x100dc1dcc */
        *(uint8_t *)(0x101dbdc10 + 0xd) = 0x62;  /* 0x100dc1dd8 */
        *(uint8_t *)(0x101dbdc10 + 0xe) = 0xaaaaaa6c;  /* 0x100dc1de4 */
        *(uint8_t *)(0x101dbdc10 + 0xf) = 0x9a;  /* 0x100dc1e00 */
        *(uint8_t *)(0x101dbdc10 + 0x10) = 0x28;  /* 0x100dc1e1c */
        *(uint8_t *)(0x101dbdc10 + 0x11) = 0x29;  /* 0x100dc1e30 */
        *(uint8_t *)(0x101dbdc10 + 0x12) = 0x0;  /* 0x100dc1e40 */
        *(uint64_t *)(x0) = 0x1;  /* 0x100dc1e48 */
        /* ldr w8, [x21 + 0x1430] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > (*(int16_t *)(a0)))) goto L_100dc1e78;  /* 0x100dc1e74 */
        goto L_100dc1f90;  /* 0x100dc1e74 */
        /* ldr x8, [x21 + 0x1460] (untracked base) */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(x0 + 0x14)) == 0x1000000)) goto L_100dc1e9c;  /* 0x100dc1e98 */
        goto L_100dc1f08;  /* 0x100dc1e98 */
        t1 = sub_100d8ab40(0x101dbdc71, 0x52, a2, a3, a4, a5);  /* 0x100dc1ea4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df47a8, t1));  /* table 101df47a8, 64 entries */  /* 0x100dc1eb8 */
        return 0;  /* 0x100dc1eb8 */
        t2 = sub_100dc5250(t1, 0x52, a2, a3, a4, a5);  /* 0x100dc1ebc */
        /* ldr w8, [x21 + 0x1430] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > (*(int16_t *)(a0)))) goto L_100dc1ee4;  /* 0x100dc1ee0 */
        goto L_100dc1f90;  /* 0x100dc1ee0 */
        /* ldr x8, [x21 + 0x1460] (untracked base) */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(x0 + 0x14)) == 0x1000000)) goto L_100dc1e9c;  /* 0x100dc1f04 */
        /* ldr x9, [x21 + 0x2298] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100dc1f48;  /* 0x100dc1f24 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(x0 + 0x188)) == x0)) goto L_100dc1fc0;  /* 0x100dc1f44 */
        t3 = sub_100d8ab40(0x101dbdc50, 0x52, a2, a3, a4, a5);  /* 0x100dc1f50 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df4798, t3));  /* table 101df4798, 64 entries */  /* 0x100dc1f64 */
        return 0;  /* 0x100dc1f64 */
        t4 = sub_100dc9724(t3, 0x52, a2, a3, a4, a5);  /* 0x100dc1f68 */
        /* ldr w8, [x21 + 0x1430] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > (*(int16_t *)(a0)))) goto L_100dc1ee4;  /* 0x100dc1f8c */
        /* decoy store removed: slot never read */
        if ((x0 == (*(int16_t *)(a0)))) {
        L_100dc1fac:;
            return (uint64_t)t4;  /* 0x100dc1fbc */
            t5 = sub_100d8ab40(0x101dbdc10, 0x52, a2, a3, a4, a5);  /* 0x100dc1fc8 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df4788, t5));  /* table 101df4788, 64 entries */  /* 0x100dc1fdc */
            return 0;  /* 0x100dc1fdc */
            t6 = sub_100cf524c(t5, 0x52, a2, a3, a4, a5);  /* 0x100dc1fe0 */
            /* ldr w8, [x21 + 0x1430] (untracked base) */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + ((x0 > (*(int16_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc2004 */
            return 0;  /* 0x100dc2004 */
        }
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dc2028:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc2028 */
        }
        { /* branch to 0x100dd2aa0 outside this function */ }  /* 0x100dc202c */
    L_100dc2030:;
        t7 = sub_10186eec4(a0, 0x52, a2, a3, a4, a5);  /* 0x100dc2030 */
        t8 = sub_10186e8d8(t7, 0x52, a2, a3, a4, a5);  /* 0x100dc2034 */
        t9 = sub_10186e300(t8, 0x52, a2, a3, a4, a5);  /* 0x100dc2038 */
    }
    /* control continues at the address above */
L_100dc1e78:;  /* target 0x100dc1e78 was not a block leader */
    /* control continues at the address above */
L_100dc1e9c:;  /* target 0x100dc1e9c was not a block leader */
    /* control continues at the address above */
L_100dc1ee4:;  /* target 0x100dc1ee4 was not a block leader */
    /* control continues at the address above */
L_100dc1f08:;  /* target 0x100dc1f08 was not a block leader */
    /* control continues at the address above */
L_100dc1f48:;  /* target 0x100dc1f48 was not a block leader */
    /* control continues at the address above */
L_100dc1f90:;  /* target 0x100dc1f90 was not a block leader */
    /* control continues at the address above */
L_100dc1fc0:;  /* target 0x100dc1fc0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dc203c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc203c */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x550];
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
    if (((*(uint32_t *)(0x1020818f8)) == 0x0)) {
        *(uint64_t *)(0x1020818f8) = 0x1;  /* 0x100dc2210 */
        /* ldr w8, [x19 + 0x14b4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100dc4dc8;  /* 0x100dc2234 */
        goto L_100dc4d40;  /* 0x100dc2234 */
        *(uint8_t *)(0x101dbe0e5) = 0x2b;  /* 0x100dc225c */
        *(uint8_t *)(0x101dbe0e5 + 0x1) = 0x66666648;  /* 0x100dc2268 */
        *(uint8_t *)(0x101dbe0e5 + 0x2) = 0x90;  /* 0x100dc2290 */
        *(uint8_t *)(0x101dbe0e5 + 0x3) = 0xffffff6c;  /* 0x100dc229c */
        *(uint8_t *)(0x101dbe0e5 + 0x4) = 0xffffff64;  /* 0x100dc22bc */
        *(uint8_t *)(0x101dbe0e5 + 0x5) = 0x30;  /* 0x100dc22d0 */
        *(uint8_t *)(0x101dbe0e5 + 0x6) = 0xbc;  /* 0x100dc22f0 */
        /* 0x100dc22fc: bfxil w11, w10, #0, #1 */
        *(uint8_t *)(0x101dbe0e5 + 0x7) = 0xaa;  /* 0x100dc2300 */
        *(uint8_t *)(0x101dbe0e5 + 0x8) = 0x5e;  /* 0x100dc2314 */
        *(uint8_t *)(0x101dbe0e5 + 0x9) = 0x4c;  /* 0x100dc2328 */
        *(uint8_t *)(0x101dbe0e5 + 0xa) = 0x20;  /* 0x100dc2334 */
        *(uint8_t *)(0x101dbe0e5 + 0xb) = 0x74;  /* 0x100dc2340 */
        *(uint8_t *)(0x101dbe0e5 + 0xc) = 0xffffff6f;  /* 0x100dc2360 */
        *(uint8_t *)(0x101dbe0e5 + 0xd) = 0x3a;  /* 0x100dc2374 */
        *(uint8_t *)(0x101dbe0e5 + 0xe) = 0x0;  /* 0x100dc2394 */
        *(uint8_t *)(0x101dbe0d4) = 0x29;  /* 0x100dc23b8 */
        *(uint8_t *)(0x101dbe0d4 + 0x1) = 0x0;  /* 0x100dc23cc */
        *(uint8_t *)(0x101dbe090) = 0x68;  /* 0x100dc23ec */
        *(uint8_t *)(0x101dbe090 + 0x1) = 0x74;  /* 0x100dc2400 */
        *(uint8_t *)(0x101dbe090 + 0x2) = 0x74;  /* 0x100dc240c */
        *(uint8_t *)(0x101dbe090 + 0x3) = 0x70;  /* 0x100dc242c */
        *(uint8_t *)(0x101dbe090 + 0x4) = 0x73;  /* 0x100dc2448 */
        *(uint8_t *)(0x101dbe090 + 0x5) = 0x3a;  /* 0x100dc2464 */
        *(uint8_t *)(0x101dbe090 + 0x6) = 0xe0;  /* 0x100dc2480 */
        *(uint8_t *)(0x101dbe090 + 0x7) = 0x2f;  /* 0x100dc2494 */
        *(uint8_t *)(0x101dbe090 + 0x8) = 0xffffff67;  /* 0x100dc24a0 */
        *(uint8_t *)(0x101dbe090 + 0x9) = 0x6f;  /* 0x100dc24b4 */
        *(uint8_t *)(0x101dbe090 + 0xa) = 0x74;  /* 0x100dc24c8 */
        *(uint8_t *)(0x101dbe090 + 0xb) = 0x68;  /* 0x100dc24ec */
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
        *(uint8_t *)(0x101dbe090 + 0x1a) = 0x2f;  /* 0x100dc2618 */
        *(uint8_t *)(0x101dbe090 + 0x1b) = 0x69;  /* 0x100dc2628 */
        *(uint8_t *)(0x101dbe090 + 0x1c) = 0x6d;  /* 0x100dc2638 */
        *(uint8_t *)(0x101dbe090 + 0x1d) = 0x67;  /* 0x100dc2658 */
        *(uint8_t *)(0x101dbe090 + 0x1e) = 0x75;  /* 0x100dc2668 */
        *(uint8_t *)(0x101dbe090 + 0x1f) = 0x69;  /* 0x100dc2678 */
        *(uint8_t *)(0x101dbe090 + 0x20) = 0x2f;  /* 0x100dc2688 */
        *(uint8_t *)(0x101dbe090 + 0x21) = 0x62;  /* 0x100dc269c */
        *(uint8_t *)(0x101dbe090 + 0x22) = 0x6c;  /* 0x100dc26bc */
        *(uint8_t *)(0x101dbe090 + 0x23) = 0x6f;  /* 0x100dc26d4 */
        *(uint8_t *)(0x101dbe090 + 0x24) = 0x7e;  /* 0x100dc26e8 */
        *(uint8_t *)(0x101dbe090 + 0x25) = 0x2f;  /* 0x100dc26f4 */
        *(uint8_t *)(0x101dbe090 + 0x26) = 0x6d;  /* 0x100dc2710 */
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
        *(uint8_t *)(0x101dbe090 + 0x33) = 0xbe;  /* 0x100dc27e8 */
        *(uint8_t *)(0x101dbe090 + 0x34) = 0xffffff51;  /* 0x100dc27f4 */
        *(uint8_t *)(0x101dbe090 + 0x35) = 0xa6;  /* 0x100dc280c */
        *(uint8_t *)(0x101dbe090 + 0x36) = 0xb;  /* 0x100dc282c */
        *(uint8_t *)(0x101dbe090 + 0x37) = 0x7d;  /* 0x100dc2844 */
        *(uint8_t *)(0x101dbe090 + 0x38) = 0x23;  /* 0x100dc2854 */
        *(uint8_t *)(0x101dbe090 + 0x39) = 0x71;  /* 0x100dc287c */
        *(uint8_t *)(0x101dbe090 + 0x3a) = 0x61;  /* 0x100dc2890 */
        *(uint8_t *)(0x101dbe090 + 0x3b) = 0x2f;  /* 0x100dc28a4 */
        *(uint8_t *)(0x101dbe090 + 0x3c) = 0x75;  /* 0x100dc28b4 */
        /* 0x100dc28c4: bfxil w14, w12, #0, #4 */
        *(uint8_t *)(0x101dbe090 + 0x3d) = 0x80;  /* 0x100dc28cc */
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
        *(uint8_t *)(0x101dbdfc0 + 0x7) = 0x9e;  /* 0x100dc29b0 */
        *(uint8_t *)(0x101dbdfc0 + 0x8) = 0x6b;  /* 0x100dc29c4 */
        *(uint8_t *)(0x101dbdfc0 + 0x9) = 0x20;  /* 0x100dc29ec */
        *(uint8_t *)(0x101dbdfc0 + 0xa) = 0x69;  /* 0x100dc2a0c */
        /* 0x100dc2a1c: bfxil w15, w14, #0, #2 */
        *(uint8_t *)(0x101dbdfc0 + 0xb) = 0x90;  /* 0x100dc2a24 */
        *(uint8_t *)(0x101dbdfc0 + 0xc) = 0xd3;  /* 0x100dc2a40 */
        *(uint8_t *)(0x101dbdfc0 + 0xd) = 0x69;  /* 0x100dc2a64 */
        *(uint8_t *)(0x101dbdfc0 + 0xe) = 0x7f;  /* 0x100dc2a74 */
        *(uint8_t *)(0x101dbdfc0 + 0xf) = 0x65;  /* 0x100dc2a88 */
        *(uint8_t *)(0x101dbdfc0 + 0x10) = 0x6d;  /* 0x100dc2a98 */
        *(uint8_t *)(0x101dbdfc0 + 0x11) = 0x20;  /* 0x100dc2aa4 */
        *(uint8_t *)(0x101dbdfc0 + 0x12) = 0x7b;  /* 0x100dc2abc */
        *(uint8_t *)(0x101dbdfc0 + 0x13) = 0x61;  /* 0x100dc2acc */
        *(uint8_t *)(0x101dbdfc0 + 0x14) = 0x6c;  /* 0x100dc2ad8 */
        *(uint8_t *)(0x101dbdfc0 + 0x15) = 0x6c;  /* 0x100dc2af0 */
        *(uint8_t *)(0x101dbdfc0 + 0x16) = 0x2d;  /* 0x100dc2b10 */
        *(uint8_t *)(0x101dbdfc0 + 0x17) = 0x73;  /* 0x100dc2b2c */
        *(uint8_t *)(0x101dbdfc0 + 0x18) = 0x7e;  /* 0x100dc2b44 */
        *(uint8_t *)(0x101dbdfc0 + 0x19) = 0xffffff61;  /* 0x100dc2b50 */
        *(uint8_t *)(0x101dbdfc0 + 0x1a) = 0x63;  /* 0x100dc2b6c */
        *(uint8_t *)(0x101dbdfc0 + 0x1b) = 0x6b;  /* 0x100dc2b88 */
        *(uint8_t *)(0x101dbdfc0 + 0x1c) = 0x2c;  /* 0x100dc2b94 */
        *(uint8_t *)(0x101dbdfc0 + 0x1d) = 0x20;  /* 0x100dc2bb0 */
        *(uint8_t *)(0x101dbdfc0 + 0x1e) = 0x90;  /* 0x100dc2bc8 */
        *(uint8_t *)(0x101dbdfc0 + 0x1f) = 0xffffffffffffffff;  /* 0x100dc2bdc */
        *(uint8_t *)(0x101dbdfc0 + 0x20) = 0x20;  /* 0x100dc2be8 */
        *(uint8_t *)(0x101dbdfc0 + 0x21) = 0x0;  /* 0x100dc2bf8 */
        *(uint8_t *)(0x101dbdff1) = 0xffffff28;  /* 0x100dc2c14 */
        *(uint8_t *)(0x101dbdff1 + 0x1) = 0x48;  /* 0x100dc2c34 */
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
        *(uint8_t *)(0x101dbdff1 + 0xc) = 0x6f;  /* 0x100dc2cec */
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
        *(uint8_t *)(0x101dbdf80 + 0xb) = 0x0;  /* 0x100dc2dfc */
        *(uint8_t *)(0x101dbdf60) = 0x10;  /* 0x100dc2e28 */
        *(uint8_t *)(0x101dbdf60 + 0x1) = 0x48;  /* 0x100dc2e34 */
        *(uint8_t *)(0x101dbdf60 + 0x2) = 0x6f;  /* 0x100dc2e48 */
        *(uint8_t *)(0x101dbdf60 + 0x3) = 0x6c;  /* 0x100dc2e58 */
        *(uint8_t *)(0x101dbdf60 + 0x4) = 0x6c;  /* 0x100dc2e6c */
        *(uint8_t *)(0x101dbdf60 + 0x5) = 0xffffff20;  /* 0x100dc2e78 */
        *(uint8_t *)(0x101dbdf60 + 0x6) = 0x43;  /* 0x100dc2e88 */
        *(uint8_t *)(0x101dbdf60 + 0x7) = 0x54;  /* 0x100dc2e98 */
        *(uint8_t *)(0x101dbdf60 + 0x8) = 0x52;  /* 0x100dc2ebc */
        *(uint8_t *)(0x101dbdf60 + 0x9) = 0xb3;  /* 0x100dc2edc */
        *(uint8_t *)(0x101dbdf60 + 0xa) = 0x20;  /* 0x100dc2eec */
        *(uint8_t *)(0x101dbdf60 + 0xb) = 0x74;  /* 0x100dc2f08 */
        *(uint8_t *)(0x101dbdf60 + 0xc) = 0x6f;  /* 0x100dc2f14 */
        *(uint8_t *)(0x101dbdf60 + 0xd) = 0xc5;  /* 0x100dc2f34 */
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
        *(uint8_t *)(0x101dbe020 + 0x6) = 0x41;  /* 0x100dc3014 */
        *(uint8_t *)(0x101dbe020 + 0x7) = 0x51;  /* 0x100dc3024 */
        *(uint8_t *)(0x101dbe020 + 0x8) = 0x2d;  /* 0x100dc3040 */
        *(uint8_t *)(0x101dbe020 + 0x9) = 0x3e;  /* 0x100dc3050 */
        *(uint8_t *)(0x101dbe020 + 0xa) = 0x41;  /* 0x100dc305c */
        *(uint8_t *)(0x101dbe020 + 0xb) = 0x62;  /* 0x100dc3068 */
        *(uint8_t *)(0x101dbe020 + 0xc) = 0x6f;  /* 0x100dc3074 */
        *(uint8_t *)(0x101dbe020 + 0xd) = 0x75;  /* 0x100dc3080 */
        *(uint8_t *)(0x101dbe020 + 0xe) = 0x75;  /* 0x100dc3098 */
        *(uint8_t *)(0x101dbe020 + 0xf) = 0x20;  /* 0x100dc30a8 */
        *(uint8_t *)(0x101dbe020 + 0x10) = 0x49;  /* 0x100dc30c4 */
        *(uint8_t *)(0x101dbe020 + 0x11) = 0x44;  /* 0x100dc30e4 */
        *(uint8_t *)(0x101dbe020 + 0x12) = 0x20;  /* 0x100dc30f0 */
        *(uint8_t *)(0x101dbe020 + 0x13) = 0x53;  /* 0x100dc3100 */
        *(uint8_t *)(0x101dbe020 + 0x14) = 0x74;  /* 0x100dc311c */
        *(uint8_t *)(0x101dbe020 + 0x15) = 0x9e;  /* 0x100dc313c */
        *(uint8_t *)(0x101dbe020 + 0x16) = 0x63;  /* 0x100dc3150 */
        *(uint8_t *)(0x101dbe020 + 0x17) = 0x6b;  /* 0x100dc315c */
        *(uint8_t *)(0x101dbe020 + 0x18) = 0x20;  /* 0x100dc3170 */
        *(uint8_t *)(0x101dbe020 + 0x19) = 0x53;  /* 0x100dc3180 */
        *(uint8_t *)(0x101dbe020 + 0x1a) = 0x79;  /* 0x100dc318c */
        *(uint8_t *)(0x101dbe020 + 0x1b) = 0x73;  /* 0x100dc3198 */
        *(uint8_t *)(0x101dbe020 + 0x1c) = 0x74;  /* 0x100dc31b4 */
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
        *(uint8_t *)(0x101dbe103 + 0xd) = 0x73;  /* 0x100dc32fc */
        *(uint8_t *)(0x101dbe103 + 0xe) = 0x0;  /* 0x100dc3310 */
        *(uint8_t *)(0x101dbdee0) = 0x53;  /* 0x100dc3334 */
        *(uint8_t *)(0x101dbdee0 + 0x1) = 0x65;  /* 0x100dc3344 */
        *(uint8_t *)(0x101dbdee0 + 0x2) = 0x74;  /* 0x100dc3360 */
        *(uint8_t *)(0x101dbdee0 + 0x3) = 0xdf;  /* 0x100dc3384 */
        *(uint8_t *)(0x101dbdee0 + 0x4) = 0x96;  /* 0x100dc33a0 */
        *(uint8_t *)(0x101dbdee0 + 0x5) = 0x6f;  /* 0x100dc33bc */
        *(uint8_t *)(0x101dbdee0 + 0x6) = 0x2e;  /* 0x100dc33cc */
        *(uint8_t *)(0x101dbdee0 + 0x7) = 0x43;  /* 0x100dc33dc */
        *(uint8_t *)(0x101dbdee0 + 0x8) = 0x6f;  /* 0x100dc33e8 */
        *(uint8_t *)(0x101dbdee0 + 0x9) = 0x6e;  /* 0x100dc33f8 */
        /* 0x100dc3408: bfxil w10, w9, #0, #7 */
        *(uint8_t *)(0x101dbdee0 + 0xa) = 0x80;  /* 0x100dc3410 */
        *(uint8_t *)(0x101dbdee0 + 0xb) = 0xffffff69;  /* 0x100dc341c */
        *(uint8_t *)(0x101dbdee0 + 0xc) = 0x67;  /* 0x100dc3428 */
        *(uint8_t *)(0x101dbdee0 + 0xd) = 0xbb;  /* 0x100dc3448 */
        *(uint8_t *)(0x101dbdee0 + 0xe) = 0x77;  /* 0x100dc3460 */
        *(uint8_t *)(0x101dbdee0 + 0xf) = 0x62;  /* 0x100dc3470 */
        *(uint8_t *)(0x101dbdee0 + 0x10) = 0x75;  /* 0x100dc348c */
        *(uint8_t *)(0x101dbdee0 + 0x11) = 0x7f;  /* 0x100dc34a0 */
        *(uint8_t *)(0x101dbdee0 + 0x12) = 0x48;  /* 0x100dc34c0 */
        *(uint8_t *)(0x101dbdee0 + 0x13) = 0x69;  /* 0x100dc34d8 */
        *(uint8_t *)(0x101dbdee0 + 0x14) = 0x98;  /* 0x100dc34f8 */
        *(uint8_t *)(0x101dbdee0 + 0x15) = 0x68;  /* 0x100dc3508 */
        *(uint8_t *)(0x101dbdee0 + 0x16) = 0x6c;  /* 0x100dc3528 */
        *(uint8_t *)(0x101dbdee0 + 0x17) = 0x6d;  /* 0x100dc353c */
        *(uint8_t *)(0x101dbdee0 + 0x18) = 0x98;  /* 0x100dc3554 */
        *(uint8_t *)(0x101dbdee0 + 0x19) = 0x69;  /* 0x100dc3568 */
        *(uint8_t *)(0x101dbdee0 + 0x1a) = 0x74;  /* 0x100dc3578 */
        *(uint8_t *)(0x101dbdee0 + 0x1b) = 0x49;  /* 0x100dc3594 */
        *(uint8_t *)(0x101dbdee0 + 0x1c) = 0x64;  /* 0x100dc35a4 */
        *(uint8_t *)(0x101dbdee0 + 0x1d) = 0xbc;  /* 0x100dc35c0 */
        *(uint8_t *)(0x101dbdee0 + 0x1e) = 0x6f;  /* 0x100dc35cc */
        *(uint8_t *)(0x101dbdee0 + 0x1f) = 0x6f;  /* 0x100dc35e0 */
        *(uint8_t *)(0x101dbdee0 + 0x20) = 0x66;  /* 0x100dc35f0 */
        *(uint8_t *)(0x101dbdee0 + 0x21) = 0x93;  /* 0x100dc3608 */
        *(uint8_t *)(0x101dbdee0 + 0x22) = 0x69;  /* 0x100dc3618 */
        *(uint8_t *)(0x101dbdee0 + 0x23) = 0x63;  /* 0x100dc3630 */
        *(uint8_t *)(0x101dbdee0 + 0x24) = 0x88888874;  /* 0x100dc363c */
        *(uint8_t *)(0x101dbdee0 + 0x25) = 0xffffffffffffffff;  /* 0x100dc3650 */
        *(uint8_t *)(0x101dbdee0 + 0x26) = 0x3d;  /* 0x100dc3660 */
        *(uint8_t *)(0x101dbdee0 + 0x27) = 0x66;  /* 0x100dc3670 */
        *(uint8_t *)(0x101dbdee0 + 0x28) = 0x61;  /* 0x100dc367c */
        *(uint8_t *)(0x101dbdee0 + 0x29) = 0x93;  /* 0x100dc369c */
        *(uint8_t *)(0x101dbdee0 + 0x2a) = 0x73;  /* 0x100dc36ac */
        *(uint8_t *)(0x101dbdee0 + 0x2b) = 0x65;  /* 0x100dc36d4 */
        *(uint8_t *)(0x101dbdee0 + 0x2c) = 0x20;  /* 0x100dc36e0 */
        *(uint8_t *)(0x101dbdee0 + 0x2d) = 0x74;  /* 0x100dc36f8 */
        *(uint8_t *)(0x101dbdee0 + 0x2e) = 0x10;  /* 0x100dc3708 */
        *(uint8_t *)(0x101dbdee0 + 0x2f) = 0xffffff20;  /* 0x100dc3714 */
        *(uint8_t *)(0x101dbdee0 + 0x30) = 0x7c;  /* 0x100dc3728 */
        *(uint8_t *)(0x101dbdee0 + 0x31) = 0x96;  /* 0x100dc3744 */
        *(uint8_t *)(0x101dbdee0 + 0x32) = 0x77;  /* 0x100dc3758 */
        *(uint8_t *)(0x101dbdee0 + 0x33) = 0x61;  /* 0x100dc3768 */
        *(uint8_t *)(0x101dbdee0 + 0x34) = 0x62;  /* 0x100dc3774 */
        *(uint8_t *)(0x101dbdee0 + 0x35) = 0x7f;  /* 0x100dc3788 */
        *(uint8_t *)(0x101dbdee0 + 0x36) = 0x65;  /* 0x100dc3798 */
        *(uint8_t *)(0x101dbdee0 + 0x37) = 0x31;  /* 0x100dc37ac */
        *(uint8_t *)(0x101dbdee0 + 0x38) = 0x8b;  /* 0x100dc37cc */
        *(uint8_t *)(0x101dbdee0 + 0x39) = 0x6d;  /* 0x100dc37e0 */
        *(uint8_t *)(0x101dbdee0 + 0x3a) = 0x69;  /* 0x100dc3808 */
        *(uint8_t *)(0x101dbdee0 + 0x3b) = 0x73;  /* 0x100dc3824 */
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
        *(uint8_t *)(0x101dbdee0 + 0x49) = 0x90;  /* 0x100dc393c */
        *(uint8_t *)(0x101dbdee0 + 0x4a) = 0x1111116e;  /* 0x100dc3948 */
        *(uint8_t *)(0x101dbdee0 + 0x4b) = 0x2d;  /* 0x100dc3960 */
        *(uint8_t *)(0x101dbdee0 + 0x4c) = 0x7a;  /* 0x100dc3980 */
        *(uint8_t *)(0x101dbdee0 + 0x4d) = 0x72;  /* 0x100dc3998 */
        *(uint8_t *)(0x101dbdee0 + 0x4e) = 0x6f;  /* 0x100dc39a4 */
        *(uint8_t *)(0x101dbdee0 + 0x4f) = 0x77777767;  /* 0x100dc39b0 */
        *(uint8_t *)(0x101dbdee0 + 0x50) = 0x72;  /* 0x100dc39c0 */
        *(uint8_t *)(0x101dbdee0 + 0x51) = 0x61;  /* 0x100dc39cc */
        *(uint8_t *)(0x101dbdee0 + 0x52) = 0x6d;  /* 0x100dc39d8 */
        *(uint8_t *)(0x101dbdee0 + 0x53) = 0x7d;  /* 0x100dc39f0 */
        *(uint8_t *)(0x101dbdee0 + 0x54) = 0x65;  /* 0x100dc39fc */
        *(uint8_t *)(0x101dbdee0 + 0x55) = 0x72;  /* 0x100dc3a18 */
        *(uint8_t *)(0x101dbdee0 + 0x56) = 0x73;  /* 0x100dc3a30 */
        *(uint8_t *)(0x101dbdee0 + 0x57) = 0x20;  /* 0x100dc3a48 */
        *(uint8_t *)(0x101dbdee0 + 0x58) = 0x6b;  /* 0x100dc3a6c */
        *(uint8_t *)(0x101dbdee0 + 0x59) = 0x75;  /* 0x100dc3a88 */
        *(uint8_t *)(0x101dbdee0 + 0x5a) = 0x69;  /* 0x100dc3a94 */
        *(uint8_t *)(0x101dbdee0 + 0x5b) = 0x6c;  /* 0x100dc3aa4 */
        *(uint8_t *)(0x101dbdee0 + 0x5c) = 0x64;  /* 0x100dc3ac0 */
        *(uint8_t *)(0x101dbdee0 + 0x5d) = 0x73;  /* 0x100dc3ad0 */
        *(uint8_t *)(0x101dbdee0 + 0x5e) = 0x2e;  /* 0x100dc3ae0 */
        *(uint8_t *)(0x101dbdee0 + 0x5f) = 0xff;  /* 0x100dc3b08 */
        *(uint8_t *)(0x101dbde20) = 0x45;  /* 0x100dc3b24 */
        *(uint8_t *)(0x101dbde20 + 0x1) = 0x7d;  /* 0x100dc3b38 */
        *(uint8_t *)(0x101dbde20 + 0x2) = 0x70;  /* 0x100dc3b48 */
        *(uint8_t *)(0x101dbde20 + 0x3) = 0x8b;  /* 0x100dc3b68 */
        *(uint8_t *)(0x101dbde20 + 0x4) = 0x79;  /* 0x100dc3b78 */
        *(uint8_t *)(0x101dbde20 + 0x5) = 0x20;  /* 0x100dc3b84 */
        *(uint8_t *)(0x101dbde20 + 0x6) = 0x93;  /* 0x100dc3ba4 */
        *(uint8_t *)(0x101dbde20 + 0x7) = 0x61;  /* 0x100dc3bb0 */
        *(uint8_t *)(0x101dbde20 + 0x8) = 0x9d;  /* 0x100dc3bc8 */
        *(uint8_t *)(0x101dbde20 + 0x9) = 0x65;  /* 0x100dc3bd8 */
        *(uint8_t *)(0x101dbde20 + 0xa) = 0x6c;  /* 0x100dc3be8 */
        *(uint8_t *)(0x101dbde20 + 0xb) = 0x20;  /* 0x100dc3bf8 */
        *(uint8_t *)(0x101dbde20 + 0xc) = 0xffffff65;  /* 0x100dc3c04 */
        *(uint8_t *)(0x101dbde20 + 0xd) = 0x6f;  /* 0x100dc3c24 */
        *(uint8_t *)(0x101dbde20 + 0xe) = 0x55555567;  /* 0x100dc3c30 */
        *(uint8_t *)(0x101dbde20 + 0xf) = 0x2e;  /* 0x100dc3c44 */
        *(uint8_t *)(0x101dbde20 + 0x10) = 0x20;  /* 0x100dc3c5c */
        *(uint8_t *)(0x101dbde20 + 0x11) = 0x42;  /* 0x100dc3c6c */
        *(uint8_t *)(0x101dbde20 + 0x12) = 0x75;  /* 0x100dc3c78 */
        *(uint8_t *)(0x101dbde20 + 0x13) = 0x74;  /* 0x100dc3c84 */
        *(uint8_t *)(0x101dbde20 + 0x14) = 0xffffff74;  /* 0x100dc3c9c */
        *(uint8_t *)(0x101dbde20 + 0x15) = 0x90;  /* 0x100dc3cac */
        *(uint8_t *)(0x101dbde20 + 0x16) = 0x6e;  /* 0x100dc3cbc */
        *(uint8_t *)(0x101dbde20 + 0x17) = 0x2d;  /* 0x100dc3cd0 */
        *(uint8_t *)(0x101dbde20 + 0x18) = 0x66;  /* 0x100dc3cf0 */
        *(uint8_t *)(0x101dbde20 + 0x19) = 0x22;  /* 0x100dc3cfc */
        *(uint8_t *)(0x101dbde20 + 0x1a) = 0x29;  /* 0x100dc3d0c */
        *(uint8_t *)(0x101dbde20 + 0x1b) = 0x20;  /* 0x100dc3d2c */
        *(uint8_t *)(0x101dbde20 + 0x1c) = 0x3d;  /* 0x100dc3d44 */
        *(uint8_t *)(0x101dbde20 + 0x1d) = 0x3d;  /* 0x100dc3d54 */
        *(uint8_t *)(0x101dbde20 + 0x1e) = 0x20;  /* 0x100dc3d60 */
        *(uint8_t *)(0x101dbde20 + 0x1f) = 0x73;  /* 0x100dc3d78 */
        *(uint8_t *)(0x101dbde20 + 0x20) = 0x61;  /* 0x100dc3d84 */
        *(uint8_t *)(0x101dbde20 + 0x21) = 0x6d;  /* 0x100dc3d94 */
        *(uint8_t *)(0x101dbde20 + 0x22) = 0x75;  /* 0x100dc3db0 */
        *(uint8_t *)(0x101dbde20 + 0x23) = 0x20;  /* 0x100dc3dcc */
        *(uint8_t *)(0x101dbde20 + 0x24) = 0x49;  /* 0x100dc3ddc */
        *(uint8_t *)(0x101dbde20 + 0x25) = 0x44;  /* 0x100dc3df8 */
        *(uint8_t *)(0x101dbde20 + 0x26) = 0x20;  /* 0x100dc3e08 */
        /* 0x100dc3e14: bfxil w11, w10, #0, #4 */
        *(uint8_t *)(0x101dbde20 + 0x27) = 0x91;  /* 0x100dc3e18 */
        *(uint8_t *)(0x101dbde20 + 0x28) = 0x73;  /* 0x100dc3e24 */
        *(uint8_t *)(0x101dbde20 + 0x29) = 0x20;  /* 0x100dc3e44 */
        *(uint8_t *)(0x101dbde20 + 0x2a) = 0x8f;  /* 0x100dc3e64 */
        *(uint8_t *)(0x101dbde20 + 0x2b) = 0x61;  /* 0x100dc3e84 */
        *(uint8_t *)(0x101dbde20 + 0x2c) = 0x72;  /* 0x100dc3ea0 */
        *(uint8_t *)(0x101dbde20 + 0x2d) = 0x65;  /* 0x100dc3eb8 */
        *(uint8_t *)(0x101dbde20 + 0x2e) = 0x6e;  /* 0x100dc3ed8 */
        *(uint8_t *)(0x101dbde20 + 0x2f) = 0x74;  /* 0x100dc3ef4 */
        *(uint8_t *)(0x101dbde20 + 0x30) = 0x20;  /* 0x100dc3f00 */
        *(uint8_t *)(0x101dbde20 + 0x31) = 0x77;  /* 0x100dc3f14 */
        *(uint8_t *)(0x101dbde20 + 0x32) = 0x69;  /* 0x100dc3f20 */
        *(uint8_t *)(0x101dbde20 + 0x33) = 0x64;  /* 0x100dc3f2c */
        *(uint8_t *)(0x101dbde20 + 0x34) = 0x67;  /* 0x100dc3f48 */
        *(uint8_t *)(0x101dbde20 + 0x35) = 0x65;  /* 0x100dc3f58 */
        *(uint8_t *)(0x101dbde20 + 0x36) = 0x74;  /* 0x100dc3f68 */
        *(uint8_t *)(0x101dbde20 + 0x37) = 0x2f;  /* 0x100dc3f74 */
        *(uint8_t *)(0x101dbde20 + 0x38) = 0x6666666e;  /* 0x100dc3f80 */
        *(uint8_t *)(0x101dbde20 + 0x39) = 0x6f;  /* 0x100dc3f90 */
        *(uint8_t *)(0x101dbde20 + 0x3a) = 0x64;  /* 0x100dc3fa0 */
        *(uint8_t *)(0x101dbde20 + 0x3b) = 0x66666665;  /* 0x100dc3fac */
        *(uint8_t *)(0x101dbde20 + 0x3c) = 0xffffff2e;  /* 0x100dc3fb8 */
        *(uint8_t *)(0x101dbde20 + 0x3d) = 0x20;  /* 0x100dc3fd0 */
        *(uint8_t *)(0x101dbde20 + 0x3e) = 0x55;  /* 0x100dc3fec */
        *(uint8_t *)(0x101dbde20 + 0x3f) = 0x73;  /* 0x100dc3ffc */
        *(uint8_t *)(0x101dbde20 + 0x40) = 0x7f;  /* 0x100dc4014 */
        *(uint8_t *)(0x101dbde20 + 0x41) = 0x20;  /* 0x100dc4024 */
        *(uint8_t *)(0x101dbde20 + 0x42) = 0x42;  /* 0x100dc4030 */
        *(uint8_t *)(0x101dbde20 + 0x43) = 0x75;  /* 0x100dc4040 */
        *(uint8_t *)(0x101dbde20 + 0x44) = 0x74;  /* 0x100dc4050 */
        *(uint8_t *)(0x101dbde20 + 0x45) = 0x74;  /* 0x100dc405c */
        *(uint8_t *)(0x101dbde20 + 0x46) = 0x6f;  /* 0x100dc4078 */
        /* 0x100dc4084: bfxil w10, w11, #0, #6 */
        *(uint8_t *)(0x101dbde20 + 0x47) = 0x51;  /* 0x100dc4088 */
        *(uint8_t *)(0x101dbde20 + 0x48) = 0x28;  /* 0x100dc4098 */
        *(uint8_t *)(0x101dbde20 + 0x49) = 0xdd;  /* 0x100dc40a4 */
        *(uint8_t *)(0x101dbde20 + 0x4a) = 0x23;  /* 0x100dc40bc */
        *(uint8_t *)(0x101dbde20 + 0x4b) = 0x23;  /* 0x100dc40cc */
        *(uint8_t *)(0x101dbde20 + 0x4c) = 0x78;  /* 0x100dc40dc */
        *(uint8_t *)(0x101dbde20 + 0x4d) = 0x8f;  /* 0x100dc40f4 */
        *(uint8_t *)(0x101dbde20 + 0x4e) = 0x7a;  /* 0x100dc4108 */
        *(uint8_t *)(0x101dbde20 + 0x4f) = 0x29;  /* 0x100dc412c */
        *(uint8_t *)(0x101dbde20 + 0x50) = 0x20;  /* 0x100dc4144 */
        *(uint8_t *)(0x101dbde20 + 0x51) = 0x69;  /* 0x100dc4150 */
        *(uint8_t *)(0x101dbde20 + 0x52) = 0x6e;  /* 0x100dc4160 */
        *(uint8_t *)(0x101dbde20 + 0x53) = 0x73;  /* 0x100dc4174 */
        /* 0x100dc4184: bfxil w15, w11, #0, #2 */
        *(uint8_t *)(0x101dbde20 + 0x54) = 0x77;  /* 0x100dc418c */
        *(uint8_t *)(0x101dbde20 + 0x55) = 0x6f;  /* 0x100dc41a0 */
        *(uint8_t *)(0x101dbde20 + 0x56) = 0x60;  /* 0x100dc41b8 */
        *(uint8_t *)(0x101dbde20 + 0x57) = 0x6c;  /* 0x100dc41cc */
        *(uint8_t *)(0x101dbde20 + 0x58) = 0x33;  /* 0x100dc41e8 */
        *(uint8_t *)(0x101dbde20 + 0x59) = 0x0;  /* 0x100dc41f8 */
        *(uint8_t *)(0x101dbdd60) = 0x43;  /* 0x100dc4210 */
        *(uint8_t *)(0x101dbdd60 + 0x1) = 0x6f;  /* 0x100dc4220 */
        *(uint8_t *)(0x101dbdd60 + 0x2) = 0x64;  /* 0x100dc4230 */
        *(uint8_t *)(0x101dbdd60 + 0x3) = 0x65;  /* 0x100dc4248 */
        *(uint8_t *)(0x101dbdd60 + 0x4) = 0x20;  /* 0x100dc4264 */
        *(uint8_t *)(0x101dbdd60 + 0x5) = 0xffffff73;  /* 0x100dc4270 */
        *(uint8_t *)(0x101dbdd60 + 0x6) = 0x50;  /* 0x100dc4294 */
        *(uint8_t *)(0x101dbdd60 + 0x7) = 0x6f;  /* 0x100dc42a8 */
        *(uint8_t *)(0x101dbdd60 + 0x8) = 0x75;  /* 0x100dc42b4 */
        *(uint8_t *)(0x101dbdd60 + 0x9) = 0x6c;  /* 0x100dc42c0 */
        *(uint8_t *)(0x101dbdd60 + 0xa) = 0x64;  /* 0x100dc42dc */
        *(uint8_t *)(0x101dbdd60 + 0xb) = 0x73;  /* 0x100dc42f0 */
        *(uint8_t *)(0x101dbdd60 + 0xc) = 0x75;  /* 0x100dc4308 */
        *(uint8_t *)(0x101dbdd60 + 0xd) = 0x73;  /* 0x100dc4318 */
        *(uint8_t *)(0x101dbdd60 + 0xe) = 0x65;  /* 0x100dc4328 */
        *(uint8_t *)(0x101dbdd60 + 0xf) = 0x32;  /* 0x100dc4340 */
        *(uint8_t *)(0x101dbdd60 + 0x10) = 0x50;  /* 0x100dc4350 */
        *(uint8_t *)(0x101dbdd60 + 0x11) = 0x75;  /* 0x100dc435c */
        *(uint8_t *)(0x101dbdd60 + 0x12) = 0x55555573;  /* 0x100dc4374 */
        *(uint8_t *)(0x101dbdd60 + 0x13) = 0x97;  /* 0x100dc4394 */
        *(uint8_t *)(0x101dbdd60 + 0x14) = 0x49;  /* 0x100dc43a4 */
        *(uint8_t *)(0x101dbdd60 + 0x15) = 0x44;  /* 0x100dc43b0 */
        *(uint8_t *)(0x101dbdd60 + 0x16) = 0x3a;  /* 0x100dc43d0 */
        *(uint8_t *)(0x101dbdd60 + 0x17) = 0x29;  /* 0x100dc43ec */
        *(uint8_t *)(0x101dbdd60 + 0x18) = 0x2f;  /* 0x100dc43fc */
        *(uint8_t *)(0x101dbdd60 + 0x19) = 0x5b;  /* 0x100dc4410 */
        *(uint8_t *)(0x101dbdd60 + 0x1a) = 0x6f;  /* 0x100dc441c */
        *(uint8_t *)(0x101dbdd60 + 0x1b) = 0xffffff70;  /* 0x100dc4428 */
        *(uint8_t *)(0x101dbdd60 + 0x1c) = 0xffffff49;  /* 0x100dc4434 */
        *(uint8_t *)(0x101dbdd60 + 0x1d) = 0xbb;  /* 0x100dc4454 */
        *(uint8_t *)(0x101dbdd60 + 0x1e) = 0x28;  /* 0x100dc4470 */
        *(uint8_t *)(0x101dbdd60 + 0x1f) = 0x29;  /* 0x100dc4480 */
        *(uint8_t *)(0x101dbdd60 + 0x20) = 0x20;  /* 0x100dc4490 */
        *(uint8_t *)(0x101dbdd60 + 0x21) = 0x65;  /* 0x100dc44ac */
        *(uint8_t *)(0x101dbdd60 + 0x22) = 0xed;  /* 0x100dc44cc */
        *(uint8_t *)(0x101dbdd60 + 0x23) = 0xffffff20;  /* 0x100dc44d8 */
        *(uint8_t *)(0x101dbdd60 + 0x24) = 0x6c;  /* 0x100dc44e8 */
        *(uint8_t *)(0x101dbdd60 + 0x25) = 0xdddddd80;  /* 0x100dc4504 */
        *(uint8_t *)(0x101dbdd60 + 0x26) = 0x6f;  /* 0x100dc4524 */
        *(uint8_t *)(0x101dbdd60 + 0x27) = 0xffffff70;  /* 0x100dc4530 */
        *(uint8_t *)(0x101dbdd60 + 0x28) = 0x73;  /* 0x100dc4540 */
        *(uint8_t *)(0x101dbdd60 + 0x29) = 0xffffffffffffffef;  /* 0x100dc4554 */
        *(uint8_t *)(0x101dbdd60 + 0x2a) = 0x20;  /* 0x100dc456c */
        *(uint8_t *)(0x101dbdd60 + 0x2b) = 0x7f;  /* 0x100dc4580 */
        *(uint8_t *)(0x101dbdd60 + 0x2c) = 0x72;  /* 0x100dc4594 */
        *(uint8_t *)(0x101dbdd60 + 0x2d) = 0x20;  /* 0x100dc45a4 */
        *(uint8_t *)(0x101dbdd60 + 0x2e) = 0xfffffffffffffff9;  /* 0x100dc45b8 */
        *(uint8_t *)(0x101dbdd60 + 0x2f) = 0x70;  /* 0x100dc45d0 */
        *(uint8_t *)(0x101dbdd60 + 0x30) = 0x70;  /* 0x100dc45e0 */
        *(uint8_t *)(0x101dbdd60 + 0x31) = 0x65;  /* 0x100dc45f8 */
        *(uint8_t *)(0x101dbdd60 + 0x32) = 0xffffff6e;  /* 0x100dc4604 */
        *(uint8_t *)(0x101dbdd60 + 0x33) = 0x64;  /* 0x100dc4618 */
        *(uint8_t *)(0x101dbdd60 + 0x34) = 0xffffffffffffffaa;  /* 0x100dc462c */
        *(uint8_t *)(0x101dbdd60 + 0x35) = 0x22;  /* 0x100dc463c */
        *(uint8_t *)(0x101dbdd60 + 0x36) = 0x23;  /* 0x100dc464c */
        *(uint8_t *)(0x101dbdd60 + 0x37) = 0xdc;  /* 0x100dc4664 */
        *(uint8_t *)(0x101dbdd60 + 0x38) = 0xfffffffffffffff9;  /* 0x100dc4678 */
        *(uint8_t *)(0x101dbdd60 + 0x39) = 0x7a;  /* 0x100dc468c */
        *(uint8_t *)(0x101dbdd60 + 0x3a) = 0x22;  /* 0x100dc469c */
        *(uint8_t *)(0x101dbdd60 + 0x3b) = 0x20;  /* 0x100dc46b4 */
        *(uint8_t *)(0x101dbdd60 + 0x3c) = 0x74;  /* 0x100dc46c0 */
        *(uint8_t *)(0x101dbdd60 + 0x3d) = 0x6f;  /* 0x100dc46dc */
        *(uint8_t *)(0x101dbdd60 + 0x3e) = 0x20;  /* 0x100dc46ec */
        *(uint8_t *)(0x101dbdd60 + 0x3f) = 0x73;  /* 0x100dc46fc */
        *(uint8_t *)(0x101dbdd60 + 0x40) = 0x61;  /* 0x100dc4714 */
        *(uint8_t *)(0x101dbdd60 + 0x41) = 0x6d;  /* 0x100dc4720 */
        *(uint8_t *)(0x101dbdd60 + 0x42) = 0x3;  /* 0x100dc473c */
        *(uint8_t *)(0x101dbdd60 + 0x43) = 0x2d;  /* 0x100dc4744 */
        *(uint8_t *)(0x101dbdd60 + 0x44) = 0x6c;  /* 0x100dc4754 */
        *(uint8_t *)(0x101dbdd60 + 0x45) = 0x6d;  /* 0x100dc4768 */
        *(uint8_t *)(0x101dbdd60 + 0x46) = 0x62;  /* 0x100dc4778 */
        *(uint8_t *)(0x101dbdd60 + 0x47) = 0x65;  /* 0x100dc4788 */
        *(uint8_t *)(0x101dbdd60 + 0x48) = 0x6c;  /* 0x100dc4798 */
        *(uint8_t *)(0x101dbdd60 + 0x49) = 0x20;  /* 0x100dc47b0 */
        *(uint8_t *)(0x101dbdd60 + 0x4a) = 0x6f;  /* 0x100dc47c8 */
        *(uint8_t *)(0x101dbdd60 + 0x4b) = 0x64;  /* 0x100dc47d8 */
        *(uint8_t *)(0x101dbdd60 + 0x4c) = 0x65;  /* 0x100dc47ec */
        *(uint8_t *)(0x101dbdd60 + 0x4d) = 0x6e;  /* 0x100dc47fc */
        /* 0x100dc4814: bfxil w17, w1, #0, #2 */
        *(uint8_t *)(0x101dbdd60 + 0x4e) = 0x88;  /* 0x100dc481c */
        *(uint8_t *)(0x101dbdd60 + 0x4f) = 0x69;  /* 0x100dc4828 */
        *(uint8_t *)(0x101dbdd60 + 0x50) = 0x66;  /* 0x100dc483c */
        *(uint8_t *)(0x101dbdd60 + 0x51) = 0x69;  /* 0x100dc4858 */
        *(uint8_t *)(0x101dbdd60 + 0x52) = 0x65;  /* 0x100dc4868 */
        *(uint8_t *)(0x101dbdd60 + 0x53) = 0xffffff72;  /* 0x100dc4874 */
        *(uint8_t *)(0x101dbdd60 + 0x54) = 0x73;  /* 0x100dc4894 */
        *(uint8_t *)(0x101dbdd60 + 0x55) = 0x21;  /* 0x100dc48b4 */
        *(uint8_t *)(0x101dbdd60 + 0x56) = 0x0;  /* 0x100dc48d0 */
        *(uint8_t *)(0x101dbdcc0) = 0x30;  /* 0x100dc48ec */
        *(uint8_t *)(0x101dbdcc0 + 0x1) = 0x72;  /* 0x100dc48fc */
        *(uint8_t *)(0x101dbdcc0 + 0x2) = 0x6f;  /* 0x100dc4908 */
        *(uint8_t *)(0x101dbdcc0 + 0x3) = 0x69;  /* 0x100dc4924 */
        *(uint8_t *)(0x101dbdcc0 + 0x4) = 0x72;  /* 0x100dc4930 */
        *(uint8_t *)(0x101dbdcc0 + 0x5) = 0x61;  /* 0x100dc4948 */
        *(uint8_t *)(0x101dbdcc0 + 0x6) = 0x9c;  /* 0x100dc4960 */
        *(uint8_t *)(0x101dbdcc0 + 0x7) = 0x6d;  /* 0x100dc4970 */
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
        *(uint8_t *)(0x101dbdcc0 + 0x13) = 0x64;  /* 0x100dc4a58 */
        *(uint8_t *)(0x101dbdcc0 + 0x14) = 0x20;  /* 0x100dc4a64 */
        *(uint8_t *)(0x101dbdcc0 + 0x15) = 0xfffffffffffffff7;  /* 0x100dc4a78 */
        *(uint8_t *)(0x101dbdcc0 + 0x16) = 0x69;  /* 0x100dc4a90 */
        *(uint8_t *)(0x101dbdcc0 + 0x17) = 0x73;  /* 0x100dc4aa0 */
        *(uint8_t *)(0x101dbdcc0 + 0x18) = 0x69;  /* 0x100dc4ab0 */
        *(uint8_t *)(0x101dbdcc0 + 0x19) = 0x62;  /* 0x100dc4acc */
        *(uint8_t *)(0x101dbdcc0 + 0x1a) = 0x6c;  /* 0x100dc4ae4 */
        *(uint8_t *)(0x101dbdcc0 + 0x1b) = 0x65;  /* 0x100dc4af0 */
        *(uint8_t *)(0x101dbdcc0 + 0x1c) = 0x20;  /* 0x100dc4afc */
        *(uint8_t *)(0x101dbdcc0 + 0x1d) = 0x69;  /* 0x100dc4b08 */
        *(uint8_t *)(0x101dbdcc0 + 0x1e) = 0x74;  /* 0x100dc4b14 */
        *(uint8_t *)(0x101dbdcc0 + 0x1f) = 0x65;  /* 0x100dc4b24 */
        *(uint8_t *)(0x101dbdcc0 + 0x20) = 0x6d;  /* 0x100dc4b40 */
        *(uint8_t *)(0x101dbdcc0 + 0x21) = 0x73;  /* 0x100dc4b50 */
        *(uint8_t *)(0x101dbdcc0 + 0x22) = 0x20;  /* 0x100dc4b68 */
        *(uint8_t *)(0x101dbdcc0 + 0x23) = 0x77;  /* 0x100dc4b74 */
        *(uint8_t *)(0x101dbdcc0 + 0x24) = 0x69;  /* 0x100dc4b84 */
        *(uint8_t *)(0x101dbdcc0 + 0x25) = 0x74;  /* 0x100dc4b90 */
        *(uint8_t *)(0x101dbdcc0 + 0x26) = 0x68;  /* 0x100dc4ba0 */
        *(uint8_t *)(0x101dbdcc0 + 0x27) = 0xffffffffffffffee;  /* 0x100dc4bb8 */
        *(uint8_t *)(0x101dbdcc0 + 0x28) = 0x63;  /* 0x100dc4bc4 */
        *(uint8_t *)(0x101dbdcc0 + 0x29) = 0x6666666f;  /* 0x100dc4bd8 */
        /* 0x100dc4be8: bfxil w16, w17, #0, #6 */
        *(uint8_t *)(0x101dbdcc0 + 0x2a) = 0x5e;  /* 0x100dc4bf4 */
        *(uint8_t *)(0x101dbdcc0 + 0x2b) = 0x66;  /* 0x100dc4c00 */
        *(uint8_t *)(0x101dbdcc0 + 0x2c) = 0xffffff6c;  /* 0x100dc4c0c */
        *(uint8_t *)(0x101dbdcc0 + 0x2d) = 0x69;  /* 0x100dc4c30 */
        *(uint8_t *)(0x101dbdcc0 + 0x2e) = 0x9c;  /* 0x100dc4c50 */
        *(uint8_t *)(0x101dbdcc0 + 0x2f) = 0x74;  /* 0x100dc4c5c */
        *(uint8_t *)(0x101dbdcc0 + 0x30) = 0x69;  /* 0x100dc4c68 */
        *(uint8_t *)(0x101dbdcc0 + 0x31) = 0x91;  /* 0x100dc4c80 */
        *(uint8_t *)(0x101dbdcc0 + 0x32) = 0x67;  /* 0x100dc4c98 */
        *(uint8_t *)(0x101dbdcc0 + 0x33) = 0xa7;  /* 0x100dc4cb0 */
        *(uint8_t *)(0x101dbdcc0 + 0x34) = 0x49;  /* 0x100dc4cbc */
        *(uint8_t *)(0x101dbdcc0 + 0x35) = 0x44;  /* 0x100dc4ce0 */
        *(uint8_t *)(0x101dbdcc0 + 0x36) = 0x21;  /* 0x100dc4cf0 */
        *(uint8_t *)(0x101dbdcc0 + 0x37) = 0x44;  /* 0x100dc4d08 */
        *(uint64_t *)(0x1020818f8) = 0x1;  /* 0x100dc4d18 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x36 + 0x14b4)) == 0x0)) goto L_100dc4dc8;  /* 0x100dc4d3c */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(0x36 + 0xfc)) == 0x0)) {
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)((0x36) + (0x2831))) == 0x0)) goto L_100dc4db0;  /* 0x100dc4d80 */
            goto L_100dc4dc8;  /* 0x100dc4d80 */
            *(uint64_t *)(0x36 + 0x27f0) = *(uint32_t *)(0x36 + 0x14c4);  /* 0x100dc4d88 */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)((0x36) + (0x2831))) == 0x0)) goto L_100dc4db0;  /* 0x100dc4dac */
            goto L_100dc4dc8;  /* 0x100dc4dac */
            t1 = sub_100def118(0xec, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4db0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df4818, t1));  /* table 101df4818, 64 entries */  /* 0x100dc4dc4 */
            return 0;  /* 0x100dc4dc4 */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(0x36 + 0x27cc)) > 0x0)) {
                goto L_100dc4e00;  /* 0x100dc4de4 */
                t2 = sub_100def118(t1, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4de8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df48b8, t2));  /* table 101df48b8, 64 entries */  /* 0x100dc4dfc */
                return 0;  /* 0x100dc4dfc */
                return (uint64_t)t2;  /* 0x100dc4e1c */
                t3 = sub_100d18d3c(t2, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4e20 */
                t4 = sub_100d108dc(0x101dbe0e5, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4e2c */
                /* decoy store removed: slot never read */
                t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100dc4e44 */
                ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100dc4e4c */
                return 0;  /* 0x100dc4e4c */
                /* 0x100dc4e58: fadd s0, s0, s1 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc4e5c */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc4e64 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc4e6c */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4e74 */
                *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4e7c */
                t6 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4e88 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (t6)));  /* runtime-computed target */  /* 0x100dc4e9c */
                return 0;  /* 0x100dc4e9c */
                /* decoy store removed: slot never read */
                t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100dc4eb4 */
                ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100dc4ebc */
                return 0;  /* 0x100dc4ebc */
                /* 0x100dc4ec4: movi d1, #0000000000000000 */
                /* 0x100dc4ec8: fadd s0, s0, s1 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc4ecc */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc4ed4 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc4edc */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4ee4 */
                *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4eec */
                t8 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4ef8 */
                if (((0x0 >> 62) & 1) == 0) {
                L_100dc4f24:;
                    __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc4f24 */
                }
                { /* branch to 0x100dc5250 outside this function */ }  /* 0x100dc4f28 */
            L_100dc4f2c:;
                /* decoy store removed: slot never read */
                t9 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4f3c */
                t10 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4f48 */
                t11 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4f54 */
                t12 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4f60 */
                t13 = sub_100d18d3c(t12, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4f64 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4828, *(uint8_t *)(0x36 + 0x82)));  /* table 101df4828, 64 entries */  /* 0x100dc4f84 */
                return 0;  /* 0x100dc4f84 */
                t14 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4f90 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4838, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df4838, 64 entries */  /* 0x100dc4fb0 */
                return 0;  /* 0x100dc4fb0 */
                /* 0x100dc4fb8: movi d1, #0000000000000000 */
                /* 0x100dc4fbc: fadd s0, s0, s1 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc4fc0 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc4fc8 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc4fd0 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4fd8 */
                *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc4fe0 */
                t15 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc4fec */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4848, t15));  /* table 101df4848, 64 entries */  /* 0x100dc5004 */
                return 0;  /* 0x100dc5004 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4858, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df4858, 64 entries */  /* 0x100dc5028 */
                return 0;  /* 0x100dc5028 */
                /* 0x100dc5030: movi d1, #0000000000000000 */
                /* 0x100dc5034: fadd s0, s0, s1 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc5038 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc5040 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc5048 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5050 */
                *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5058 */
                t16 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbd000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc505c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4868, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df4868, 64 entries */  /* 0x100dc507c */
                return 0;  /* 0x100dc507c */
                /* 0x100dc5084: movi d1, #0000000000000000 */
                /* 0x100dc5088: fadd s0, s0, s1 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc508c */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc5094 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc509c */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc50a4 */
                *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc50ac */
                t17 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x40, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc50b8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4878, t17));  /* table 101df4878, 64 entries */  /* 0x100dc50cc */
                return 0;  /* 0x100dc50cc */
                t18 = ((*(uint64_t *)(0x36 + 0xbf8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100dc50d8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4888, t18));  /* table 101df4888, 64 entries */  /* 0x100dc50ec */
                return 0;  /* 0x100dc50ec */
                /* indirect call through *(uint64_t *)(0x36 + 0xbf8) */  /* 0x100dc50fc */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4898, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df4898, 64 entries */  /* 0x100dc511c */
                return 0;  /* 0x100dc511c */
                *(uint8_t *)(0x36 + 0x7d) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5124 */
                /* decoy store removed: slot never read */
                t19 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x424)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100dc513c */
                ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100dc5144 */
                return 0;  /* 0x100dc5144 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4898, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101df4898, 64 entries */  /* 0x100dc5164 */
                return 0;  /* 0x100dc5164 */
                /* 0x100dc516c: movi d1, #0000000000000000 */
                /* 0x100dc5170: fadd s0, s0, s1 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100dc5174 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100dc517c */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc5184 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc518c */
                *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc5194 */
                t20 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc51a0 */
                t21 = sub_100dc5250(t20, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dbe000, 0x52, 0xad, 0x38, 0x42);  /* 0x100dc51a4 */
                t22 = ((*(uint32_t *)(0x36 + 0x27cc)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100dc51b0 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df48a8, t22));  /* table 101df48a8, 64 entries */  /* 0x100dc51c4 */
                return 0;  /* 0x100dc51c4 */
                *(uint8_t *)(((ax_dispatch(0x101df48a8, t22)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100dc51d0 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101df4858, *(uint8_t *)((*(uint64_t *)((ax_dispatch(0x101df48a8, t22)) + 0x1460)) + 0xd1)));  /* table 101df4858, 64 entries */  /* 0x100dc51f4 */
                return 0;  /* 0x100dc51f4 */
            }
            /* control continues at the address above */
        L_100dc4d40:;  /* target 0x100dc4d40 was not a block leader */
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_100dc4db0:;  /* target 0x100dc4db0 was not a block leader */
        /* control continues at the address above */
    L_100dc4dc8:;  /* target 0x100dc4dc8 was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100dc4e00:;  /* target 0x100dc4e00 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dc51f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc51f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1)) {
    L_100dc5238:;
        return (uint64_t)*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8));  /* 0x100dc5248 */
    }
    t1 = sub_10186f478(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)), a1, a2, a3, a4, a5);  /* 0x100dc524c */
}

uint64_t sub_100dc5250(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc5250 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5a0];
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
    if (((*(uint32_t *)(0x102081900)) == 0x0)) goto L_100dc548c;  /* 0x100dc5450 */
    *(uint64_t *)(0x102081900) = 0x1;  /* 0x100dc5458 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x2)) goto L_100dc59d8;  /* 0x100dc5488 */
    goto L_100dc5a0c;  /* 0x100dc5488 */
    *(uint8_t *)(0x101dbe190) = 0x5f;  /* 0x100dc54ac */
    *(uint8_t *)(0x101dbe190 + 0x1) = 0x75;  /* 0x100dc54bc */
    *(uint8_t *)(0x101dbe190 + 0x2) = 0x8c;  /* 0x100dc54d8 */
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
    *(uint8_t *)(0x101dbe190 + 0xf) = 0x96;  /* 0x100dc55cc */
    *(uint8_t *)(0x101dbe190 + 0x10) = 0x6c;  /* 0x100dc55dc */
    *(uint8_t *)(0x101dbe190 + 0x11) = 0x64;  /* 0x100dc55ec */
    *(uint8_t *)(0x101dbe190 + 0x12) = 0x28;  /* 0x100dc55fc */
    *(uint8_t *)(0x101dbe190 + 0x13) = 0x29;  /* 0x100dc560c */
    *(uint8_t *)(0x101dbe190 + 0x14) = 0x20;  /* 0x100dc5628 */
    *(uint8_t *)(0x101dbe190 + 0x15) = 0x61;  /* 0x100dc5634 */
    *(uint8_t *)(0x101dbe190 + 0x16) = 0x6e;  /* 0x100dc5644 */
    *(uint8_t *)(0x101dbe190 + 0x17) = 0x64;  /* 0x100dc5650 */
    *(uint8_t *)(0x101dbe190 + 0x18) = 0xbbbbbb20;  /* 0x100dc565c */
    *(uint8_t *)(0x101dbe190 + 0x19) = 0xe9;  /* 0x100dc5674 */
    *(uint8_t *)(0x101dbe190 + 0x1a) = 0x6f;  /* 0x100dc5680 */
    *(uint8_t *)(0x101dbe190 + 0x1b) = 0xeb;  /* 0x100dc5698 */
    *(uint8_t *)(0x101dbe190 + 0x1c) = 0x20;  /* 0x100dc56a8 */
    *(uint8_t *)(0x101dbe190 + 0x1d) = 0xba;  /* 0x100dc56c8 */
    *(uint8_t *)(0x101dbe190 + 0x1e) = 0x7f;  /* 0x100dc56e0 */
    *(uint8_t *)(0x101dbe190 + 0x1f) = 0x64;  /* 0x100dc56f4 */
    *(uint8_t *)(0x101dbe190 + 0x20) = 0x28;  /* 0x100dc5704 */
    *(uint8_t *)(0x101dbe190 + 0x21) = 0x29;  /* 0x100dc5720 */
    *(uint8_t *)(0x101dbe190 + 0x22) = 0x56;  /* 0x100dc5740 */
    *(uint8_t *)(0x101dbe190 + 0x23) = 0x1;  /* 0x100dc5754 */
    *(uint8_t *)(0x101dbe140) = 0x43;  /* 0x100dc577c */
    *(uint8_t *)(0x101dbe140 + 0x1) = 0x77;  /* 0x100dc5794 */
    *(uint8_t *)(0x101dbe140 + 0x2) = 0x7f;  /* 0x100dc57ac */
    *(uint8_t *)(0x101dbe140 + 0x3) = 0x6c;  /* 0x100dc57bc */
    *(uint8_t *)(0x101dbe140 + 0x4) = 0x69;  /* 0x100dc57d8 */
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
    *(uint8_t *)(0x101dbe140 + 0x1b) = 0x73;  /* 0x100dc5984 */
    *(uint8_t *)(0x101dbe140 + 0x1c) = 0x21;  /* 0x100dc5990 */
    *(uint8_t *)(0x101dbe140 + 0x1d) = 0xff;  /* 0x100dc599c */
    *(uint64_t *)(ax_dispatch(0x101df4918, ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430)) < 0x2 ? 1 : 0))) = 0x1;  /* 0x100dc59a4 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) < 0x2)) goto L_100dc59d8;  /* 0x100dc59d4 */
    goto L_100dc5a0c;  /* 0x100dc59d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4928, *(uint8_t *)(0x8008bc8700dc93d0 + -0x77)));  /* table 101df4928, 64 entries */  /* 0x100dc59ec */
    return 0;  /* 0x100dc59ec */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) == 0x1)) goto L_100dc5a0c;  /* 0x100dc5a08 */
    goto L_100dc5e34;  /* 0x100dc5a08 */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1000000)) goto L_100dc5a98;  /* 0x100dc5a2c */
    /* ldr w9, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008bc8700dc93d0 + -0x7c)) == x0)) goto L_100dc5a98;  /* 0x100dc5a50 */
    t1 = sub_100d8ab40(0x101dbe190, a1, a2, a3, a4, a5);  /* 0x100dc5a5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4988, t1));  /* table 101df4988, 64 entries */  /* 0x100dc5a70 */
    return 0;  /* 0x100dc5a70 */
    /* ldr w9, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8008bc8700dc93d0 + -0x7c)) == x0)) goto L_100dc5a98;  /* 0x100dc5a94 */
    goto L_100dc5e3c;  /* 0x100dc5a94 */
    /* 0x100dc5a9c: smaddl x22, w22, w8, x23 */
    /* ldr x8, [x21 + 0x1c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dc5adc;  /* 0x100dc5abc */
    t2 = sub_100d0f1e8(t1, a1, a2, a3, a4, a5);  /* 0x100dc5ac0 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df49b8, x0));  /* table 101df49b8, 64 entries */  /* 0x100dc5ad8 */
    return 0;  /* 0x100dc5ad8 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df49b8, x0));  /* table 101df49b8, 64 entries */  /* 0x100dc5af0 */
    return 0;  /* 0x100dc5af0 */
    t3 = sub_100dbebf0(t2, a1, a2, a3, a4, a5);  /* 0x100dc5af4 */
    t4 = sub_100dd128c(t3, a1, a2, a3, a4, a5);  /* 0x100dc5af8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df49c8, *(uint8_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0xa)));  /* table 101df49c8, 64 entries */  /* 0x100dc5b10 */
    return 0;  /* 0x100dc5b10 */
    /* ldr x8, [x21 + 0x3c0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x21)) goto L_100dc5ce0;  /* 0x100dc5b30 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df49e8, x0));  /* table 101df49e8, 64 entries */  /* 0x100dc5b48 */
    return 0;  /* 0x100dc5b48 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x8008bc8700dc93d0 + 0x1338)) == x21)) goto L_100dc5d44;  /* 0x100dc5b68 */
    /* ldrb w8, [x21 + 0x159] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4a18, x0));  /* table 101df4a18, 64 entries */  /* 0x100dc5b80 */
    return 0;  /* 0x100dc5b80 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa10) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x70);  /* 0x100dc5b88 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa50) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5b94 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa40) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5b98 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa30) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5b9c */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa20) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5ba0 */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)))) goto L_100dc5da4;  /* 0x100dc5bc0 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0x1120) = (*(uint32_t *)(0x8008bc8700dc93d0 + 0x1120)) - (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40));  /* 0x100dc5bcc */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)))) goto L_100dc5bec;  /* 0x100dc5be8 */
    goto L_100dc5dc0;  /* 0x100dc5be8 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101df4a58, *(uint8_t *)((0x8008bc8700dc93d0) + (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40))));  /* 0x100dc5bfc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100dc5c04 */
    return 0;  /* 0x100dc5c04 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101df4a68, ((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0));  /* 0x100dc5c1c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dc5c24 */
    return 0;  /* 0x100dc5c24 */
    *(uint64_t *)(0x8008bc8700dc93d0) = /* subs */ 0;  /* 0x100dc5c2c */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101df4a78, ((*(uint32_t *)(0x8008bc8700dc93d0)) == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0));  /* 0x100dc5c3c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100dc5c44 */
    return 0;  /* 0x100dc5c44 */
    /* 0x100dc5c50: umaddl x8, w8, w10, x9 */
    goto L_100dc5c60;  /* 0x100dc5c58 */
L_100dc5c5c:;
L_100dc5c60:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dc5c80:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc5c80 */
    }
    { /* branch to 0x100dd0290 outside this function */ }  /* 0x100dc5c84 */
L_100dc5c88:;
    t8 = sub_100d8ab40(*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40) + 0x101dbe000, a1, a2, a3, a4, a5);  /* 0x100dc5c90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4938, t8));  /* table 101df4938, 64 entries */  /* 0x100dc5ca4 */
    return 0;  /* 0x100dc5ca4 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101df4948, ((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0));  /* 0x100dc5cbc */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100dc5cc4 */
    return 0;  /* 0x100dc5cc4 */
    return (uint64_t)t8;  /* 0x100dc5cdc */
    t10 = sub_100dd1718(t8, a1, a2, a3, a4, a5);  /* 0x100dc5ce0 */
    /* ldrb w8, [x21 + 0xd2] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df49e8, x0));  /* table 101df49e8, 64 entries */  /* 0x100dc5cf8 */
    return 0;  /* 0x100dc5cf8 */
    /* ldr x8, [x21 + 0x2c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)))) goto L_100dc5d1c;  /* 0x100dc5d18 */
    goto L_100dc5e2c;  /* 0x100dc5d18 */
    /* [x21 + 0x2c8] = x21 + (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)); (untracked base) */  /* 0x100dc5d20 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x8008bc8700dc93d0 + 0x1338)) == x21)) goto L_100dc5d44;  /* 0x100dc5d40 */
    goto L_100dc5b6c;  /* 0x100dc5d40 */
    t11 = sub_100dd182c(t10, a1, a2, a3, a4, a5);  /* 0x100dc5d44 */
    /* ldrb w8, [x21 + 0x159] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4a18, x0));  /* table 101df4a18, 64 entries */  /* 0x100dc5d5c */
    return 0;  /* 0x100dc5d5c */
    t12 = sub_100dd1c18(t11, a1, a2, a3, a4, a5);  /* 0x100dc5d60 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa10) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x70);  /* 0x100dc5d68 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa50) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d74 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa40) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d78 */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa30) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d7c */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xa20) = *(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40);  /* 0x100dc5d80 */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)))) goto L_100dc5da4;  /* 0x100dc5da0 */
    goto L_100dc5bc4;  /* 0x100dc5da0 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)))) goto L_100dc5bec;  /* 0x100dc5dbc */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4f4)) + ((x0 < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0)));  /* 0x100dc5dd4 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100dc5ddc */
    return 0;  /* 0x100dc5ddc */
    *(uint64_t *)(0x8008bc8700dc93d0 + 0xb50) = /* subs */ 0;  /* 0x100dc5de0 */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4d4)) + (*(uint8_t *)((0x8008bc8700dc93d0) + (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)))));  /* 0x100dc5df4 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100dc5dfc */
    return 0;  /* 0x100dc5dfc */
    t15 = sub_100dd2aa0((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) - (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)), a1, a2, a3, a4, a5);  /* 0x100dc5e04 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4b4)) + (((*(uint32_t *)(0x8008bc8700dc93d0)) < (*(uint32_t *)((*(int32_t *)(0x8008bc8700dc7fa0 + 0x1430)) + -0x40)) ? 1 : 0)));  /* 0x100dc5e1c */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100dc5e24 */
    return 0;  /* 0x100dc5e24 */
    t17 = sub_10187097c(t15, a1, a2, a3, a4, a5);  /* 0x100dc5e28 */
    t18 = sub_1018702b0(t17, a1, a2, a3, a4, a5);  /* 0x100dc5e2c */
    t19 = sub_1018706a4(t18, a1, a2, a3, a4, a5);  /* 0x100dc5e30 */
    t20 = sub_10186f834(t19, a1, a2, a3, a4, a5);  /* 0x100dc5e34 */
    t21 = sub_101870c38(t20, a1, a2, a3, a4, a5);  /* 0x100dc5e38 */
    t22 = sub_10186fa98(t21, a1, a2, a3, a4, a5);  /* 0x100dc5e3c */
L_100dc548c:;  /* target 0x100dc548c was not a block leader */
    /* control continues at the address above */
L_100dc59d8:;  /* target 0x100dc59d8 was not a block leader */
    /* control continues at the address above */
L_100dc5a0c:;  /* target 0x100dc5a0c was not a block leader */
    /* control continues at the address above */
L_100dc5a98:;  /* target 0x100dc5a98 was not a block leader */
    /* control continues at the address above */
L_100dc5adc:;  /* target 0x100dc5adc was not a block leader */
    /* control continues at the address above */
L_100dc5b6c:;  /* target 0x100dc5b6c was not a block leader */
    /* control continues at the address above */
L_100dc5bc4:;  /* target 0x100dc5bc4 was not a block leader */
    /* control continues at the address above */
L_100dc5bec:;  /* target 0x100dc5bec was not a block leader */
    /* control continues at the address above */
L_100dc5ce0:;  /* target 0x100dc5ce0 was not a block leader */
    /* control continues at the address above */
L_100dc5d1c:;  /* target 0x100dc5d1c was not a block leader */
    /* control continues at the address above */
L_100dc5d44:;  /* target 0x100dc5d44 was not a block leader */
    /* control continues at the address above */
L_100dc5da4:;  /* target 0x100dc5da4 was not a block leader */
    /* control continues at the address above */
L_100dc5dc0:;  /* target 0x100dc5dc0 was not a block leader */
    /* control continues at the address above */
L_100dc5e2c:;  /* target 0x100dc5e2c was not a block leader */
    /* control continues at the address above */
L_100dc5e34:;  /* target 0x100dc5e34 was not a block leader */
    /* control continues at the address above */
L_100dc5e3c:;  /* target 0x100dc5e3c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dc5e40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc5e40 */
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
    L_100dc5e94:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df4a98, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xe8)));  /* table 101df4a98, 64 entries */  /* 0x100dc5eb4 */
        return 0;  /* 0x100dc5eb4 */
    L_100dc5eb8:;
        return (uint64_t)0x0;  /* 0x100dc5ec4 */
    L_100dc5ec8:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100dc5ee8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc5ee8 */
        }
        { /* branch to 0x100dec4fc outside this function */ }  /* 0x100dc5eec */
    }
    t1 = sub_101871304(0x290, 0x0, a2, a3, a4, a5);  /* 0x100dc5ef0 */
}

uint64_t sub_100dc5ef4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc5ef4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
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
    if (((*(uint32_t *)(0x102081908)) == 0x0)) {
        *(uint64_t *)(0x102081908) = 0x1;  /* 0x100dc5f94 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df4ab8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21d0)));  /* table 101df4ab8, 64 entries */  /* 0x100dc5fb8 */
        return 0;  /* 0x100dc5fb8 */
        *(uint8_t *)(0x101dbe1e0) = 0xffffff5b;  /* 0x100dc5fd4 */
        *(uint8_t *)(0x101dbe1e0 + 0x1) = 0x64;  /* 0x100dc5fe4 */
        *(uint8_t *)(0x101dbe1e0 + 0x2) = 0x72;  /* 0x100dc6000 */
        *(uint8_t *)(0x101dbe1e0 + 0x3) = 0x61;  /* 0x100dc601c */
        *(uint8_t *)(0x101dbe1e0 + 0x4) = 0x7f;  /* 0x100dc6030 */
        *(uint8_t *)(0x101dbe1e0 + 0x5) = 0x64;  /* 0x100dc6054 */
        *(uint8_t *)(0x101dbe1e0 + 0x6) = 0x72;  /* 0x100dc6078 */
        *(uint8_t *)(0x101dbe1e0 + 0x7) = 0x6f;  /* 0x100dc6088 */
        *(uint8_t *)(0x101dbe1e0 + 0x8) = 0x70;  /* 0x100dc6098 */
        *(uint8_t *)(0x101dbe1e0 + 0x9) = 0xa2;  /* 0x100dc60b8 */
        *(uint8_t *)(0x101dbe1e0 + 0xa) = 0x20;  /* 0x100dc60c8 */
        *(uint8_t *)(0x101dbe1e0 + 0xb) = 0x43;  /* 0x100dc60e4 */
        *(uint8_t *)(0x101dbe1e0 + 0xc) = 0x6c;  /* 0x100dc6100 */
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
        *(uint8_t *)(0x101dbe1e0 + 0x17) = 0x8f;  /* 0x100dc61c4 */
        *(uint8_t *)(0x101dbe1e0 + 0x18) = 0x28;  /* 0x100dc61d0 */
        *(uint8_t *)(0x101dbe1e0 + 0x19) = 0x29;  /* 0x100dc61e0 */
        *(uint8_t *)(0x101dbe1e0 + 0x1a) = 0xa;  /* 0x100dc61f8 */
        *(uint8_t *)(0x101dbe1e0 + 0x1b) = 0x78;  /* 0x100dc620c */
        *(uint64_t *)(ax_dispatch(0x101df4ab8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x21d0))) = 0x1;  /* 0x100dc6214 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df4ab8, *(uint8_t *)(0x80080cf400dcaf98)));  /* table 101df4ab8, 64 entries */  /* 0x100dc6238 */
        return 0;  /* 0x100dc6238 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x80080cf400dcaf98 + 0x624)) == 0x2)) {
            t1 = sub_100d7ccb8(0x101dbe1e0, a1, a2, a3, a4, a5);  /* 0x100dc6264 */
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
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(0x80080cf400dcaf98 + 0x98)) == 0x0)) {
                *(uint64_t *)(0x80080cf400dcaf98 + 0x90) = 0;  /* 0x100dc62c0 */
                t2 = sub_100d7dea4(*(uint64_t *)(0x80080cf400dcaf98 + 0x98), a1, a2, a3, a4, a5);  /* 0x100dc62c4 */
                *(uint64_t *)(0x80080cf400dcaf98 + 0x98) = 0;  /* 0x100dc62c8 */
                *(uint64_t *)(0x80080cf400dcaf98 + 0xa0) = 0;  /* 0x100dc62cc */
                *(uint64_t *)(0x80080cf400dcaf98 + 0xa8) = 0;  /* 0x100dc62cc */
                return (uint64_t)t2;  /* 0x100dc62dc */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_100dc62e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc62e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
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
    if (((*(uint32_t *)(a0)) == w10)) {
    L_100dc63e8:;
        *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100dc63f8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df4b18, *(uint8_t *)(a1 + 0xcc)));  /* table 101df4b18, 64 entries */  /* 0x100dc6410 */
        return 0;  /* 0x100dc6410 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101df4b18, *(uint8_t *)(a1 + 0xcc))) == 0x0)) {
    L_100dc6434:;
        goto L_100dc6448;  /* 0x100dc6440 */
    }
L_100dc6448:;
    t1 = (0x8 > ((ax_dispatch(0x101df4b18, *(uint8_t *)(a1 + 0xcc))) + 0x1) ? 0x8 : (ax_dispatch(0x101df4b18, *(uint8_t *)(a1 + 0xcc))) + 0x1);  /* 0x100dc644c */
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dc6454 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100dc647c:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100dc6488 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100dc6490 */
        *(uint64_t *)(a0 + 0x4) = t1;  /* 0x100dc6498 */
        *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100dc64ac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df4b18, *(uint8_t *)(a1 + 0xcc)));  /* table 101df4b18, 64 entries */  /* 0x100dc64c4 */
        return 0;  /* 0x100dc64c4 */
    }
    *(uint64_t *)(a0 + 0x4) = t1;  /* 0x100dc64cc */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100dc64e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4b18, *(uint8_t *)(a1 + 0xcc)));  /* table 101df4b18, 64 entries */  /* 0x100dc64f8 */
    return 0;  /* 0x100dc64f8 */
L_100dc64fc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x1b0)) > 0x1)) {
    L_100dc651c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a1 + 0x1b0)) > 0x0)) goto L_100dc658c;  /* 0x100dc6534 */
        goto L_100dc6574;  /* 0x100dc6534 */
    }
    _qsort(*(uint64_t *)(a1 + 0x1b8), *(uint32_t *)(a1 + 0x1b0), 0x8);  /* 0x100dc6554 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x1b0)) > 0x0)) goto L_100dc658c;  /* 0x100dc6570 */
L_100dc6574:;
    return (uint64_t)0;  /* 0x100dc6588 */
L_100dc658c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + ((0 < (*(int32_t *)(a1 + 0x1b0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc65ac */
    return 0;  /* 0x100dc65ac */
L_100dc65b0:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x1b8)) + (0x0))) + 0xcc)));  /* 0x100dc65c4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100dc65cc */
    return 0;  /* 0x100dc65cc */
L_100dc65d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) + ((0x1 == (*(uint32_t *)(a1 + 0x1b0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc65ec */
    return 0;  /* 0x100dc65ec */
L_100dc65f0:;
    t6 = sub_100dc62e0(a0, *(uint64_t *)((*(uint64_t *)(a1 + 0x1b8)) + (0x0)), 0x8, 0x100e40b78, a4, a5);  /* 0x100dc65f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) + ((0x2 == (*(uint32_t *)(a1 + 0x1b0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc6614 */
    return 0;  /* 0x100dc6614 */
L_100dc6618:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + ((0x2 < (*(int32_t *)(a1 + 0x1b0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc6634 */
    return 0;  /* 0x100dc6634 */
L_100dc6638:;
    t7 = sub_101871c34(t6, *(uint64_t *)((*(uint64_t *)(a1 + 0x1b8)) + (0x0)), 0x8, 0x100e40b78, a4, a5);  /* 0x100dc6638 */
}

uint64_t sub_100dc663c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc663c */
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
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5c0];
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
    if (((*(uint32_t *)(0x102081910)) == 0x0)) goto L_100dc6a90;  /* 0x100dc6a8c */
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
    *(uint8_t *)(0x101dbe223 + 0x9) = 0x8a;  /* 0x100dc6b54 */
    *(uint8_t *)(0x101dbe223 + 0xa) = 0x6e;  /* 0x100dc6b6c */
    *(uint8_t *)(0x101dbe223 + 0xb) = 0x64;  /* 0x100dc6b7c */
    *(uint8_t *)(0x101dbe223 + 0xc) = 0x1d;  /* 0x100dc6b94 */
    *(uint8_t *)(0x101dbe209) = 0x23;  /* 0x100dc6bb0 */
    *(uint8_t *)(0x101dbe209 + 0x1) = 0x2b;  /* 0x100dc6bc8 */
    *(uint8_t *)(0x101dbe209 + 0x2) = 0x4c;  /* 0x100dc6be4 */
    *(uint8_t *)(0x101dbe209 + 0x3) = 0x61;  /* 0x100dc6c00 */
    *(uint8_t *)(0x101dbe209 + 0x4) = 0x63;  /* 0x100dc6c10 */
    *(uint8_t *)(0x101dbe209 + 0x5) = 0x6b;  /* 0x100dc6c20 */
    *(uint8_t *)(0x101dbe209 + 0x6) = 0x86;  /* 0x100dc6c38 */
    *(uint8_t *)(0x101dbe209 + 0x7) = 0x72;  /* 0x100dc6c48 */
    *(uint8_t *)(0x101dbe209 + 0x8) = 0x6f;  /* 0x100dc6c58 */
    *(uint8_t *)(0x101dbe209 + 0x9) = 0x75;  /* 0x100dc6c74 */
    *(uint8_t *)(0x101dbe209 + 0xa) = 0x6e;  /* 0x100dc6c90 */
    *(uint8_t *)(0x101dbe209 + 0xb) = 0x64;  /* 0x100dc6ca4 */
    *(uint8_t *)(0x101dbe209 + 0xc) = 0x0;  /* 0x100dc6cb0 */
    *(uint64_t *)(0x102081910) = 0x1;  /* 0x100dc6cb8 */
    /* ldrb w8, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4b88, x0));  /* table 101df4b88, 64 entries */  /* 0x100dc6cf8 */
    return 0;  /* 0x100dc6cf8 */
    /* ldr w8, [x20 + 0x13ac] (untracked base) */
    /* ldr w9, [x20 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100dc6d48;  /* 0x100dc6d1c */
    t1 = sub_100dbefac(a0, a1, a2, a3, a4, a5);  /* 0x100dc6d20 */
    /* ldr w8, [x20 + 0x13a8] (untracked base) */
    /* ldr w9, [x20 + 0x13b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100dc7a24;  /* 0x100dc6d44 */
    goto L_100dc6d68;  /* 0x100dc6d44 */
    /* ldr w9, [x20 + 0x13b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100dc7a24;  /* 0x100dc6d64 */
    /* [x20 + 0x13b0] = x0; (untracked base) */  /* 0x100dc6d70 */
    /* [x20 + 0xc4] = 0; (untracked base) */  /* 0x100dc6d74 */
    /* ldrsw x8, [x20 + 0x26f8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dc6e10;  /* 0x100dc6d9c */
    /* ldr w8, [x25 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x4)) goto L_100dc6de0;  /* 0x100dc6dbc */
    /* decoy store removed: slot never read */
    if (((x25 + 0x20) == (x25 + x0))) goto L_100dc6e10;  /* 0x100dc6ddc */
    goto L_100dc6da0;  /* 0x100dc6ddc */
    /* indirect call through *(uint64_t *)((x25 + 0x20) + 0x10) */  /* 0x100dc6dec */
    /* decoy store removed: slot never read */
    if ((((x25 + 0x20) + 0x20) == (x25 + x0))) goto L_100dc6e10;  /* 0x100dc6e0c */
    goto L_100dc6da0;  /* 0x100dc6e0c */
    /* ldrsw x8, [x20 + 0x1fa0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100dc706c;  /* 0x100dc6e40 */
    /* decoy store removed: slot never read */
    if (((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) == 0x0)) goto L_100dc7b18;  /* 0x100dc6e60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4cb8, (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x6c)) >> 0x1f));  /* table 101df4cb8, 64 entries */  /* 0x100dc6e88 */
    return 0;  /* 0x100dc6e88 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x68) = 0;  /* 0x100dc6e8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4cd8, (*(uint32_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x4)) >> 0x1f));  /* table 101df4cd8, 64 entries */  /* 0x100dc6ea8 */
    return 0;  /* 0x100dc6ea8 */
    t2 = sub_100d7dc8c(0x0, x25 + 0x20, a2, a3, a4, a5);  /* 0x100dc6eb0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((x25 + 0x20) + 0x20) + 0x70)) == 0x0)) goto L_100dc6f1c;  /* 0x100dc6ed4 */
    t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x70), (*(int32_t *)(((x25 + 0x20) + 0x20) + 0x68)) << 0x3);  /* 0x100dc6ee4 */
    t4 = sub_100d7dea4(*(uint64_t *)(((x25 + 0x20) + 0x20) + 0x70), *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x70), (*(int32_t *)(((x25 + 0x20) + 0x20) + 0x68)) << 0x3, a3, a4, a5);  /* 0x100dc6eec */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x6c) = 0;  /* 0x100dc6ef4 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x68) = 0;  /* 0x100dc6efc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4cd8, (*(uint32_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x4)) >> 0x1f));  /* table 101df4cd8, 64 entries */  /* 0x100dc6f18 */
    return 0;  /* 0x100dc6f18 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x6c) = 0;  /* 0x100dc6f20 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x68) = 0;  /* 0x100dc6f28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4cd8, (*(uint32_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x4)) >> 0x1f));  /* table 101df4cd8, 64 entries */  /* 0x100dc6f44 */
    return 0;  /* 0x100dc6f44 */
    t5 = sub_100d7dc8c(0x0, *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x70), (*(int32_t *)(((x25 + 0x20) + 0x20) + 0x68)) << 0x3, a3, a4, a5);  /* 0x100dc6f4c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x8)) == 0x0)) goto L_100dc6f8c;  /* 0x100dc6f70 */
    t6 = (uint64_t)_memcpy(t5, *(uint64_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x8), (*(int32_t *)(((x25 + 0x20) + 0x20) + 0xb0)) << 0x3);  /* 0x100dc6f80 */
    t7 = sub_100d7dea4(*(uint64_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x8), *(uint64_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x8), (*(int32_t *)(((x25 + 0x20) + 0x20) + 0xb0)) << 0x3, a3, a4, a5);  /* 0x100dc6f88 */
    *(uint64_t *)((((x25 + 0x20) + 0x20) + 0xb0) + 0x4) = 0;  /* 0x100dc6f90 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0xb0) = 0;  /* 0x100dc6f94 */
    *(uint8_t *)(((x25 + 0x20) + 0x20) + 0x58) = 0x1;  /* 0x100dc6f9c */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x60) = 0;  /* 0x100dc6fa0 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x5c) = 0;  /* 0x100dc6fa4 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x78) = *(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8);  /* 0x100dc6fac */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x88) = *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x18);  /* 0x100dc6fb4 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x90) = (x25 + 0x20) + 0x20;  /* 0x100dc6fb4 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101df4cf8, ((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) == (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8)) ? 1 : 0));  /* 0x100dc6fcc */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dc6fd4 */
    return 0;  /* 0x100dc6fd4 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x98) = (((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8));  /* 0x100dc6fdc */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101df4d08, ((*(uint64_t *)(((x25 + 0x20) + 0x20) + 0x48)) == (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8)) ? 1 : 0));  /* 0x100dc6ff4 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100dc6ffc */
    return 0;  /* 0x100dc6ffc */
    t10 = sub_100da2c9c((x25 + 0x20) + 0x20, *(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8), *(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8) + 0x101dbe000, a3, a4, a5);  /* 0x100dc7014 */
    t11 = sub_100c598fc(((x25 + 0x20) + 0x20) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8)), t5, t10, a3, a4, a5);  /* 0x100dc7024 */
    t12 = (((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8)) == (((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) - 0x10) + x0) ? 1 : 0);  /* 0x100dc7034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d18, t12));  /* table 101df4d18, 64 entries */  /* 0x100dc7048 */
    return 0;  /* 0x100dc7048 */
    t13 = ((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x8));  /* 0x100dc704c */
    /* decoy store removed: slot never read */
    if ((t13 == (((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) - 0x10) + x0))) goto L_100dc706c;  /* 0x100dc7068 */
    goto L_100dc6e44;  /* 0x100dc7068 */
    t14 = sub_100df17d4(t11, t5, t10, a3, a4, a5);  /* 0x100dc706c */
    /* 0x100dc7078: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((t13 > (((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) - 0x10) + x0))) goto L_100dc70b8;  /* 0x100dc7094 */
    /* 0x100dc709c: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((t13 > (((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) - 0x10) + x0))) goto L_100dc70b8;  /* 0x100dc70b4 */
    goto L_100dc7168;  /* 0x100dc70b4 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101df4c18, (((x25 + 0x20) + 0x20) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0));  /* 0x100dc70cc */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100dc70d4 */
    return 0;  /* 0x100dc70d4 */
    t16 = (t14 != (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0) | (*(uint8_t *)(((x25 + 0x20) + 0x20) + 0xcc));  /* 0x100dc70e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4c28, t16 & (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac))));  /* table 101df4c28, 64 entries */  /* 0x100dc7100 */
    return 0;  /* 0x100dc7100 */
    t17 = ((t14 != (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0) | 0) & (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac));  /* 0x100dc7114 */
    /* decoy store removed: slot never read */
    t18 = ((t14 != (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0) | 0) & (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac));  /* 0x100dc7120 */
    ax_indirect_jump(ax_dispatch(0x101df4c28, t18));  /* table 101df4c28, 64 entries */  /* 0x100dc712c */
    return 0;  /* 0x100dc712c */
    /* decoy store removed: slot never read */
    if ((t14 != (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)))) goto L_100dc7210;  /* 0x100dc7148 */
    t19 = (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) & (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac));  /* 0x100dc714c */
    /* decoy store removed: slot never read */
    t20 = (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) & (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac));  /* 0x100dc7158 */
    ax_indirect_jump(ax_dispatch(0x101df4c58, t20));  /* table 101df4c58, 64 entries */  /* 0x100dc7164 */
    return 0;  /* 0x100dc7164 */
    t21 = ((*(uint64_t *)(0x1020f8000 + 0x2190)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0);  /* 0x100dc7170 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4c98, t21));  /* table 101df4c98, 64 entries */  /* 0x100dc7184 */
    return 0;  /* 0x100dc7184 */
    t22 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x2190)) + 0x14)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0);  /* 0x100dc7190 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d28, t22));  /* table 101df4d28, 64 entries */  /* 0x100dc71a4 */
    return 0;  /* 0x100dc71a4 */
    t23 = ((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0);  /* 0x100dc71bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d38, t23));  /* table 101df4d38, 64 entries */  /* 0x100dc71d8 */
    return 0;  /* 0x100dc71d8 */
    t24 = ((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0);  /* 0x100dc71f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d38, t24));  /* table 101df4d38, 64 entries */  /* 0x100dc720c */
    return 0;  /* 0x100dc720c */
    t25 = sub_100dbec74(t14, t5, t10, a3, a4, a5);  /* 0x100dc7214 */
    /* 0x100dc722c: fmul s0, s0, s1 */
    /* 0x100dc7230: fmov s1, #1.00000000 */
    /* 0x100dc7234: fcmp s0, s1 */
    t26 = ((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0);  /* 0x100dc7238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4c48, t26));  /* table 101df4c48, 64 entries */  /* 0x100dc724c */
    return 0;  /* 0x100dc724c */
    goto L_100dc738c;  /* 0x100dc7250 */
L_100dc7254:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b30a)) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x10f0);  /* 0x100dc725c */
    /* 0x100dc7264: fmul s0, s0, s1 */
    /* 0x100dc726c: fmul s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b30a)) + 0xc) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b30a)) + 0xc);  /* 0x100dc7270 */
    t27 = sub_100d83288(*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b30a), *(uint32_t *)(t14 + 0x1dc), t10, a3, a4, a5);  /* 0x100dc7274 */
    t28 = sub_100e40c28(*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac), t27, t10, a3, a4, a5);  /* 0x100dc7280 */
    t29 = sub_100dc51f8(t28, t27, t10, a3, a4, a5);  /* 0x100dc7288 */
    /* 0x100dc729c: fadd s2, s0, s2 */
    /* 0x100dc72a0: fadd s6, s3, s4 */
    /* 0x100dc72a4: fadd s2, s1, s2 */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) + 0x30);  /* 0x100dc72b0 */
    /* 0x100dc72b4: fsub s4, s0, s1 */
    /* 0x100dc72b8: fsub s5, s3, s1 */
    *(uint64_t *)(0x1020f8000) = *(uint32_t *)((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) + 0x30);  /* 0x100dc72bc */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) + 0x30);  /* 0x100dc72bc */
    /* 0x100dc72c0: fadd s3, s1, s6 */
    *(uint64_t *)(0x1020f8000 + 0xc) = *(uint32_t *)((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) + 0x30);  /* 0x100dc72c4 */
    /* 0x100dc72c8: fsub s6, s2, s4 */
    /* 0x100dc72d0: fcmp s6, s0 */
    t30 = ((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0);  /* 0x100dc72d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4c68, t30));  /* table 101df4c68, 64 entries */  /* 0x100dc72e8 */
    return 0;  /* 0x100dc72e8 */
    /* 0x100dc72ec: fsub s6, s3, s5 */
    /* 0x100dc72f4: fcmp s6, s7 */
    t31 = ((*(int32_t *)(0x1020f8000 + 0x1400)) < (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) ? 1 : 0);  /* 0x100dc72f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4c78, t31));  /* table 101df4c78, 64 entries */  /* 0x100dc730c */
    return 0;  /* 0x100dc730c */
    /* 0x100dc7310: fmov s6, #-1.00000000 */
    /* 0x100dc7314: fsub s1, s6, s1 */
    /* 0x100dc7318: fsub s4, s4, s1 */
    /* 0x100dc731c: fsub s5, s5, s1 */
    *(uint64_t *)(0x1020f8000) = *(uint32_t *)(t29 + 0x4);  /* 0x100dc7320 */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)(t29 + 0x4);  /* 0x100dc7320 */
    /* 0x100dc7324: fadd s2, s1, s2 */
    /* 0x100dc7328: fadd s1, s1, s3 */
    *(uint64_t *)(0x1020f8000 + 0x8) = *(uint32_t *)(t29 + 0x4);  /* 0x100dc732c */
    *(uint64_t *)(0x1020f8000 + 0x10) = *(uint32_t *)(t29 + 0x4);  /* 0x100dc732c */
    t32 = ((*(uint32_t *)(*(uint64_t *)((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) + 0x2c8))) == (*(uint32_t *)(t29 + 0x4)) ? 1 : 0);  /* 0x100dc733c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4c88, t32));  /* table 101df4c88, 64 entries */  /* 0x100dc7354 */
    return 0;  /* 0x100dc7354 */
    t33 = sub_100c4de1c(*(uint64_t *)((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) + 0x2c8), t27, t10, a3, a4, a5);  /* 0x100dc7358 */
    goto L_100dc7a6c;  /* 0x100dc7364 */
L_100dc7368:;
    /* 0x100dc736c: ucvtf s1, w8 */
    /* 0x100dc7370: fmul s0, s0, s1 */
    /* 0x100dc7374: fcvtzu w8, s0 */
L_100dc738c:;
    t34 = sub_100e40c28(*(uint64_t *)((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8008b2fa) - 0x10) - 0x10) + 0x21ac)) + 0x2c8), ((t27 ^ (*(uint32_t *)(t29))) & t27) & ~ (t27 >> (*(uint32_t *)(t29))), t10, a3, a4, a5);  /* 0x100dc738c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x2190)) == (*(uint32_t *)(t29)))) goto L_100dc73b0;  /* 0x100dc73ac */
    goto L_100dc7188;  /* 0x100dc73ac */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x1020f8000 + 0x1400)) == (*(uint32_t *)(t29)))) goto L_100dc749c;  /* 0x100dc73e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d48, *(uint8_t *)((*(uint64_t *)(t13)) + 0xcc)));  /* table 101df4d48, 64 entries */  /* 0x100dc73fc */
    return 0;  /* 0x100dc73fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d58, *(uint8_t *)((*(uint64_t *)(t13)) + 0xd4)));  /* table 101df4d58, 64 entries */  /* 0x100dc7414 */
    return 0;  /* 0x100dc7414 */
    /* 0x100dc7428: ccmp x0, x22, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d68, /* csinc */ 0));  /* table 101df4d68, 64 entries */  /* 0x100dc7448 */
    return 0;  /* 0x100dc7448 */
    t35 = sub_100e410f0(*(uint64_t *)(t13), 0 /* unrenderable argument */, t10, a3, a4, a5);  /* 0x100dc7450 */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101df4d78, ((t13 + (*(uint32_t *)(t29))) == (t13 + (*(int32_t *)(0x1020f8000 + 0x1400))) ? 1 : 0));  /* 0x100dc7468 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100dc7474 */
    return 0;  /* 0x100dc7474 */
    t37 = ((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) == (t13 + (*(int32_t *)(0x1020f8000 + 0x1400))) ? 1 : 0);  /* 0x100dc7480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d78, t37));  /* table 101df4d78, 64 entries */  /* 0x100dc7498 */
    return 0;  /* 0x100dc7498 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t29)) == (*(uint32_t *)(t29)))) goto L_100dc751c;  /* 0x100dc74b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4da8, *(uint8_t *)((*(uint32_t *)(t29)) + 0xcc)));  /* table 101df4da8, 64 entries */  /* 0x100dc74cc */
    return 0;  /* 0x100dc74cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4db8, *(uint8_t *)((*(uint32_t *)(t29)) + 0xd4)));  /* table 101df4db8, 64 entries */  /* 0x100dc74e4 */
    return 0;  /* 0x100dc74e4 */
    t38 = sub_100e410f0(*(uint32_t *)(t29), 0 /* unrenderable argument */, t10, a3, a4, a5);  /* 0x100dc74f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4dc8, (*(uint32_t *)(t29)) & (*(uint32_t *)(t29))));  /* table 101df4dc8, 64 entries */  /* 0x100dc7518 */
    return 0;  /* 0x100dc7518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4dc8, (*(uint32_t *)(t29)) & (*(uint32_t *)(t29))));  /* table 101df4dc8, 64 entries */  /* 0x100dc753c */
    return 0;  /* 0x100dc753c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4d88, *(uint8_t *)(0x1020f8000 + 0x58)));  /* table 101df4d88, 64 entries */  /* 0x100dc7558 */
    return 0;  /* 0x100dc7558 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f8000 + 0x2418)) == (*(uint32_t *)(t29)))) goto L_100dc75c4;  /* 0x100dc7578 */
    t39 = sub_100d94018(*(uint32_t *)(0x1020f8000 + 0x2418), *(uint32_t *)(0x1020f8000 + 0xd50), *(uint32_t *)(0x1020f8000 + 0xd50), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7590 */
    *(uint64_t *)(0x1020f8000 + 0xbc) = 0;  /* 0x100dc7594 */
    *(uint64_t *)(0x1020f8000 + 0xc4) = 0;  /* 0x100dc7594 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x1020f8000 + 0x1fa0)) == (*(uint32_t *)(0x1020f8000 + 0xd50)))) goto L_100dc791c;  /* 0x100dc75c0 */
    goto L_100dc7618;  /* 0x100dc75c0 */
    *(uint64_t *)(0x1020f8000 + 0xbc) = 0;  /* 0x100dc75c4 */
    *(uint64_t *)(0x1020f8000 + 0xc4) = 0;  /* 0x100dc75c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x1020f8000 + 0x1fa0)) == (*(uint32_t *)(0x1020f8000 + 0xd50)))) goto L_100dc791c;  /* 0x100dc75f0 */
    goto L_100dc7618;  /* 0x100dc75f0 */
    *(uint64_t *)(t14) = 0;  /* 0x100dc75f4 */
    *(uint64_t *)(t14 + 0x8) = *(uint32_t *)(t29);  /* 0x100dc75f4 */
    /* decoy store removed: slot never read */
    t40 = ax_dispatch(0x101df4e68, ((*(uint64_t *)((*(uint32_t *)(t29)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0));  /* 0x100dc760c */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100dc7614 */
    return 0;  /* 0x100dc7614 */
    /* decoy store removed: slot never read */
    if ((t40 < (*(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68)))) goto L_100dc76f4;  /* 0x100dc7650 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x68) = *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68);  /* 0x100dc7654 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t14)) == (*(uint32_t *)(0x1020f8000 + 0xd50)))) goto L_100dc7830;  /* 0x100dc7674 */
    _memcpy((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(t29)) + 0xa0)) + 0x8)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68)), *(uint64_t *)(t14 + 0x8), (*(int32_t *)(t14)) << (*(uint32_t *)(0x1020f8000 + 0xd50)));  /* 0x100dc768c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4e48, (*(uint32_t *)(t14 + 0x4)) >> (*(uint32_t *)(0x1020f8000 + 0xd50))));  /* table 101df4e48, 64 entries */  /* 0x100dc76a8 */
    return 0;  /* 0x100dc76a8 */
    *(uint64_t *)(t14) = 0;  /* 0x100dc76ac */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x101df4e68, ((*(uint64_t *)((*(uint32_t *)(t29)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0));  /* 0x100dc76c4 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100dc76cc */
    return 0;  /* 0x100dc76cc */
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101df4e78, ((*(int32_t *)((*(uint32_t *)(t29)) + 0x68)) == (*(uint32_t *)((*(uint32_t *)(t29)) + 0x5c)) ? 1 : 0));  /* 0x100dc76e8 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100dc76f0 */
    return 0;  /* 0x100dc76f0 */
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x101df4e18, ((*(int32_t *)((*(uint32_t *)(t29)) + 0x68)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0));  /* 0x100dc7704 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100dc770c */
    return 0;  /* 0x100dc770c */
    goto L_100dc778c;  /* 0x100dc771c */
L_100dc7720:;
    t44 = sub_100d7dc8c(*(uint32_t *)(0x1020f8000 + 0xd50), *(uint64_t *)(t14 + 0x8), (*(int32_t *)(t14)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7724 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t14 + 0x8)) == (*(uint32_t *)(0x1020f8000 + 0xd50)))) goto L_100dc75f4;  /* 0x100dc7748 */
    t45 = (uint64_t)_memcpy(t44, *(uint64_t *)(t14 + 0x8), (*(int32_t *)(t14)) << (*(uint32_t *)(0x1020f8000 + 0xd50)));  /* 0x100dc7758 */
    t46 = sub_100d7dea4(*(uint64_t *)(t14 + 0x8), *(uint64_t *)(t14 + 0x8), (*(int32_t *)(t14)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7760 */
    *(uint64_t *)(t14) = 0;  /* 0x100dc7764 */
    *(uint64_t *)(t14 + 0x8) = t44;  /* 0x100dc7764 */
    /* decoy store removed: slot never read */
    t47 = ax_dispatch(0x101df4e68, ((*(uint64_t *)((*(uint32_t *)(t29)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0));  /* 0x100dc777c */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100dc7784 */
    return 0;  /* 0x100dc7784 */
L_100dc778c:;
    t48 = ((*(uint32_t *)(0x1020f8000 + 0xd50)) > (*(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68)) ? *(uint32_t *)(0x1020f8000 + 0xd50) : *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68));  /* 0x100dc7790 */
    t49 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(t14 + 0x8), (*(int32_t *)(t14)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7798 */
    /* decoy store removed: slot never read */
    t50 = ax_dispatch(0x101df4e28, ((*(uint64_t *)((((x25 + 0x20) + 0x20) + 0x68) + 0x8)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0));  /* 0x100dc77b4 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100dc77bc */
    return 0;  /* 0x100dc77bc */
    t51 = (uint64_t)_memcpy(t49, *(uint64_t *)((((x25 + 0x20) + 0x20) + 0x68) + 0x8), (*(int32_t *)(((x25 + 0x20) + 0x20) + 0x68)) << (*(uint32_t *)(0x1020f8000 + 0xd50)));  /* 0x100dc77cc */
    t52 = sub_100d7dea4(*(uint64_t *)((((x25 + 0x20) + 0x20) + 0x68) + 0x8), *(uint64_t *)((((x25 + 0x20) + 0x20) + 0x68) + 0x8), (*(int32_t *)(((x25 + 0x20) + 0x20) + 0x68)) << (*(uint32_t *)(0x1020f8000 + 0xd50)), *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc77d4 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x68) = *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68);  /* 0x100dc77e0 */
    *(uint64_t *)((((x25 + 0x20) + 0x20) + 0x68) + 0x8) = t48;  /* 0x100dc77e0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t14)) == (*(uint32_t *)(0x1020f8000 + 0xd50)))) goto L_100dc7830;  /* 0x100dc7800 */
    goto L_100dc7678;  /* 0x100dc7800 */
    *(uint64_t *)(((x25 + 0x20) + 0x20) + 0x68) = *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68);  /* 0x100dc780c */
    *(uint64_t *)((((x25 + 0x20) + 0x20) + 0x68) + 0x8) = t48;  /* 0x100dc780c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t14)) == (*(uint32_t *)(0x1020f8000 + 0xd50)))) goto L_100dc7830;  /* 0x100dc782c */
    goto L_100dc7678;  /* 0x100dc782c */
    /* decoy store removed: slot never read */
    t53 = ax_dispatch(0x101df4e68, ((*(uint64_t *)((*(uint32_t *)(t29)) + 0x50)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0));  /* 0x100dc7844 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100dc784c */
    return 0;  /* 0x100dc784c */
    t54 = sub_100da2c9c(*(uint32_t *)(t29), *(uint32_t *)(0x1020f8000 + 0xd50), *(uint32_t *)(0x1020f8000 + 0xd50) + 0x101dbe000, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7864 */
    t55 = sub_100c598fc((*(uint32_t *)(t29)) + (*(uint32_t *)(0x1020f8000 + 0xd50)), t49, t54, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc7874 */
    /* decoy store removed: slot never read */
    t56 = ax_dispatch(0x101df4e78, ((*(int32_t *)((*(uint32_t *)(t29)) + 0x68)) == (*(uint32_t *)((*(uint32_t *)(t29)) + 0x5c)) ? 1 : 0));  /* 0x100dc7890 */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x100dc7898 */
    return 0;  /* 0x100dc7898 */
    /* decoy store removed: slot never read */
    t57 = ax_dispatch(0x101df4e88, ((*(int32_t *)((*(uint32_t *)(t29)) + 0x68)) == (*(uint32_t *)(0x1020f8000 + 0xd50)) ? 1 : 0));  /* 0x100dc78b4 */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100dc78bc */
    return 0;  /* 0x100dc78bc */
    t58 = sub_100c4dff4(t55, t49, t54, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc78c4 */
    /* decoy store removed: slot never read */
    if ((t48 == (t48 + (*(int32_t *)((*(uint32_t *)(t29)) + 0x68))))) goto L_100dc78e4;  /* 0x100dc78e0 */
    goto L_100dc78c0;  /* 0x100dc78e0 */
    /* 0x100dc78e8: rev64 v0.2s, v0.2s */
    *(uint64_t *)(0x101df4ea8 + 0xbc) = 0x8008b8da;  /* 0x100dc78f8 */
    t59 = (((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) == (t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + (*(int32_t *)(0x1020f8000 + 0x1fa0)) ? 1 : 0);  /* 0x100dc7904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4e98, t59));  /* table 101df4e98, 64 entries */  /* 0x100dc7918 */
    return 0;  /* 0x100dc7918 */
    t60 = ((*(uint32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0xc)) == 0x8008b8da ? 1 : 0);  /* 0x100dc7928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4df8, t60));  /* table 101df4df8, 64 entries */  /* 0x100dc793c */
    return 0;  /* 0x100dc793c */
    t61 = ((*(int32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0x1130)) == 0x8008b8da ? 1 : 0);  /* 0x100dc794c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4eb8, t61));  /* table 101df4eb8, 64 entries */  /* 0x100dc7964 */
    return 0;  /* 0x100dc7964 */
    t62 = sub_100cba218(t58, t49, t54, *(uint32_t *)(0x1020f8000 + 0xd50), a4, a5);  /* 0x100dc796c */
    t63 = (t48 == (t48 + (*(int32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0x1130))) ? 1 : 0);  /* 0x100dc7974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4ec8, t63));  /* table 101df4ec8, 64 entries */  /* 0x100dc7988 */
    return 0;  /* 0x100dc7988 */
    t64 = ((*(int32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0x26f8)) == 0x8008b8da ? 1 : 0);  /* 0x100dc7998 */
    t65 = (t48 + (*(int32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0x1130))) + (*(int32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0x26f8));  /* 0x100dc799c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4ed8, t64));  /* table 101df4ed8, 64 entries */  /* 0x100dc79b0 */
    return 0;  /* 0x100dc79b0 */
L_100dc79b4:;
    t66 = *(uint32_t *)((t48 + (*(int32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0x1130))) + 0x4);  /* 0x100dc79b4 */
    /* decoy store removed: slot never read */
    if ((t66 == 0x8008b8da)) goto L_100dc79f4;  /* 0x100dc79d0 */
    t67 = (t48 + (*(int32_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da) + 0x1130))) + 0x8008b8da;  /* 0x100dc79d4 */
    /* decoy store removed: slot never read */
    if ((t67 == t65)) goto L_100dc7a24;  /* 0x100dc79f0 */
    goto L_100dc79b4;  /* 0x100dc79f0 */
    /* indirect call through *(uint64_t *)(t67 + 0x10) */  /* 0x100dc7a00 */
    /* decoy store removed: slot never read */
    if (((t67 + 0x8008b8da) == t65)) goto L_100dc7a24;  /* 0x100dc7a20 */
    goto L_100dc79b4;  /* 0x100dc7a20 */
L_100dc7a24:;
    return (uint64_t)(t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da;  /* 0x100dc7a40 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint64_t *)((t67 + 0x8008b8da) + 0x2c8))) == 0x8008b8da)) goto L_100dc7358;  /* 0x100dc7a68 */
L_100dc7a6c:;
    /* 0x100dc7a74: ld1 {v0.s}[1], [x8] */
    /* 0x100dc7a78: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da)) = *(uint32_t *)((*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68)) + -0x8);  /* 0x100dc7a7c */
    t68 = sub_100c4eaf4(*(uint64_t *)((t67 + 0x8008b8da) + 0x2c8), *(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), (t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da, *(uint32_t *)((*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68)) + -0x8), a4, a5);  /* 0x100dc7a8c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b31a)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10e0);  /* 0x100dc7aa8 */
    /* 0x100dc7ab0: fmul s0, s0, s1 */
    /* 0x100dc7ab8: fmul s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b31a)) + 0xc) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b31a)) + 0xc);  /* 0x100dc7abc */
    t69 = sub_100d83288(*(uint64_t *)(((uint64_t)ax_frame) + 0x8008b31a), *(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), (t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da, *(uint32_t *)((*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68)) + -0x8), a4, a5);  /* 0x100dc7ac0 */
    /* 0x100dc7acc: fmov s1, #3.00000000 */
    t70 = sub_100c53ed0((t13 + (*(uint32_t *)(t29))) + (*(uint32_t *)(t29)) + 0x8008b8da, t48, *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), t69, *(uint32_t *)((t67 + 0x8008b8da) + 0x60), a5);  /* 0x100dc7ae0 */
    t71 = sub_100c4ed58(*(uint64_t *)((t67 + 0x8008b8da) + 0x2c8), t48, *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), t69, *(uint32_t *)((t67 + 0x8008b8da) + 0x60), a5);  /* 0x100dc7ae8 */
    /* decoy store removed: slot never read */
    t72 = ax_dispatch(0x101df4c98, ((*(uint64_t *)(t48 + 0x2190)) == (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) ? 1 : 0));  /* 0x100dc7b04 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100dc7b0c */
    return 0;  /* 0x100dc7b0c */
    t73 = sub_10187233c(t71, t48, *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), t69, *(uint32_t *)((t67 + 0x8008b8da) + 0x60), a5);  /* 0x100dc7b10 */
    t74 = sub_1018738dc(t73, t48, *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), t69, *(uint32_t *)((t67 + 0x8008b8da) + 0x60), a5);  /* 0x100dc7b14 */
    t75 = sub_101872e34(t74, t48, *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), t69, *(uint32_t *)((t67 + 0x8008b8da) + 0x60), a5);  /* 0x100dc7b18 */
    t76 = sub_10187203c(t75, t48, *(uint32_t *)(t14)) + (*(uint32_t *)(((x25 + 0x20) + 0x20) + 0x68), t69, *(uint32_t *)((t67 + 0x8008b8da) + 0x60), a5);  /* 0x100dc7b1c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000;  /* 0x100dc7b2c */
    t77 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) ? 1 : 0);  /* 0x100dc7b40 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x14) = t77;  /* 0x100dc7b48 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101dd9000;  /* 0x100dc7b54 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x4) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60);  /* 0x100dc7b5c */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000) + (t77)));  /* runtime-computed target */  /* 0x100dc7b64 */
    return 0;  /* 0x100dc7b64 */
L_100dc7b68:;
    t78 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7b70 */
    goto L_100dc7b7c;  /* 0x100dc7b74 */
L_100dc7b78:;
L_100dc7b7c:;
    return (uint64_t)*(uint32_t *)((t67 + 0x8008b8da) + 0x60);  /* 0x100dc7b80 */
L_100dc7b84:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x38) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000;  /* 0x100dc7b90 */
    t79 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) ? 1 : 0);  /* 0x100dc7ba4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x34) = t79;  /* 0x100dc7bac */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x28) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000;  /* 0x100dc7bb8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000;  /* 0x100dc7bc4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101dd9000;  /* 0x100dc7bd0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x4) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60);  /* 0x100dc7bd8 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000) + (t79)));  /* runtime-computed target */  /* 0x100dc7be0 */
    return 0;  /* 0x100dc7be0 */
L_100dc7be4:;
    t80 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7bec */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x24) = t80;  /* 0x100dc7bf0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) + (t80)));  /* runtime-computed target */  /* 0x100dc7c00 */
    return 0;  /* 0x100dc7c00 */
L_100dc7c04:;
    t81 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1504)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) ? 1 : 0);  /* 0x100dc7c0c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x14) = t81;  /* 0x100dc7c10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + (t81)));  /* runtime-computed target */  /* 0x100dc7c20 */
    return 0;  /* 0x100dc7c20 */
L_100dc7c24:;
    goto L_100dc7c30;  /* 0x100dc7c28 */
L_100dc7c2c:;
L_100dc7c30:;
    return (uint64_t)*(uint32_t *)((t67 + 0x8008b8da) + 0x60);  /* 0x100dc7c34 */
L_100dc7c38:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x38) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000;  /* 0x100dc7c44 */
    t82 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) | (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) == (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) ? 1 : 0);  /* 0x100dc7c60 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x34) = t82;  /* 0x100dc7c64 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x28) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101dd9000;  /* 0x100dc7c74 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x24) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60);  /* 0x100dc7c7c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000;  /* 0x100dc7c88 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101dd9000;  /* 0x100dc7c8c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x4) = *(uint32_t *)((t67 + 0x8008b8da) + 0x60);  /* 0x100dc7c90 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((t67 + 0x8008b8da) + 0x60) + 0x101df4000) + (t82)));  /* runtime-computed target */  /* 0x100dc7c98 */
    return 0;  /* 0x100dc7c98 */
L_100dc7c9c:;
    t83 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ? 1 : 0);  /* 0x100dc7ca4 */
    goto L_100dc7cec;  /* 0x100dc7ca8 */
L_100dc7cac:;
    t84 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) + 0x1508);  /* 0x100dc7cac */
    t85 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) + 0x1e40);  /* 0x100dc7cb0 */
    /* 0x100dc7cb8: ccmp w10, #0, #4, eq */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x14) = (t84 == t85 ? 1 : 0);  /* 0x100dc7cc0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + ((t84 == t85 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc7cd0 */
    return 0;  /* 0x100dc7cd0 */
L_100dc7cd4:;
    t86 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) + 0x150c);  /* 0x100dc7cd4 */
    t87 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ (*(uint32_t *)((t67 + 0x8008b8da) + 0x60)) + 0x13a8);  /* 0x100dc7cd8 */
    goto L_100dc7cec;  /* 0x100dc7ce4 */
L_100dc7ce8:;
L_100dc7cec:;
    return (uint64_t)*(uint32_t *)((t67 + 0x8008b8da) + 0x60);  /* 0x100dc7cf0 */
L_100dc6a90:;  /* target 0x100dc6a90 was not a block leader */
    /* control continues at the address above */
L_100dc6cb4:;  /* target 0x100dc6cb4 was not a block leader */
    /* control continues at the address above */
L_100dc6d48:;  /* target 0x100dc6d48 was not a block leader */
    /* control continues at the address above */
L_100dc6d68:;  /* target 0x100dc6d68 was not a block leader */
    /* control continues at the address above */
L_100dc6da0:;  /* target 0x100dc6da0 was not a block leader */
    /* control continues at the address above */
L_100dc6de0:;  /* target 0x100dc6de0 was not a block leader */
    /* control continues at the address above */
L_100dc6e10:;  /* target 0x100dc6e10 was not a block leader */
    /* control continues at the address above */
L_100dc6e44:;  /* target 0x100dc6e44 was not a block leader */
    /* control continues at the address above */
L_100dc6f1c:;  /* target 0x100dc6f1c was not a block leader */
    /* control continues at the address above */
L_100dc6f8c:;  /* target 0x100dc6f8c was not a block leader */
    /* control continues at the address above */
L_100dc706c:;  /* target 0x100dc706c was not a block leader */
    /* control continues at the address above */
L_100dc70b8:;  /* target 0x100dc70b8 was not a block leader */
    /* control continues at the address above */
L_100dc7168:;  /* target 0x100dc7168 was not a block leader */
    /* control continues at the address above */
L_100dc7188:;  /* target 0x100dc7188 was not a block leader */
    /* control continues at the address above */
L_100dc7210:;  /* target 0x100dc7210 was not a block leader */
    /* control continues at the address above */
L_100dc7358:;  /* target 0x100dc7358 was not a block leader */
    /* control continues at the address above */
L_100dc73b0:;  /* target 0x100dc73b0 was not a block leader */
    /* control continues at the address above */
L_100dc749c:;  /* target 0x100dc749c was not a block leader */
    /* control continues at the address above */
L_100dc751c:;  /* target 0x100dc751c was not a block leader */
    /* control continues at the address above */
L_100dc75c4:;  /* target 0x100dc75c4 was not a block leader */
    /* control continues at the address above */
L_100dc75f4:;  /* target 0x100dc75f4 was not a block leader */
    /* control continues at the address above */
L_100dc7618:;  /* target 0x100dc7618 was not a block leader */
    /* control continues at the address above */
L_100dc7678:;  /* target 0x100dc7678 was not a block leader */
    /* control continues at the address above */
L_100dc76f4:;  /* target 0x100dc76f4 was not a block leader */
    /* control continues at the address above */
L_100dc7830:;  /* target 0x100dc7830 was not a block leader */
    /* control continues at the address above */
L_100dc78c0:;  /* target 0x100dc78c0 was not a block leader */
    /* control continues at the address above */
L_100dc78e4:;  /* target 0x100dc78e4 was not a block leader */
    /* control continues at the address above */
L_100dc791c:;  /* target 0x100dc791c was not a block leader */
    /* control continues at the address above */
L_100dc79f4:;  /* target 0x100dc79f4 was not a block leader */
    /* control continues at the address above */
L_100dc7b18:;  /* target 0x100dc7b18 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dc7cf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc7cf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100dc7c38(a0, a1, a2, a3, a4, a5);  /* 0x100dc7d10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4f68, t1));  /* table 101df4f68, 64 entries */  /* 0x100dc7d38 */
    return 0;  /* 0x100dc7d38 */
L_100dc7d3c:;
    goto L_100dc7d54;  /* 0x100dc7d40 */
L_100dc7d44:;
L_100dc7d54:;
    return (uint64_t)(*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1510))) & 0x1;  /* 0x100dc7d60 */
}

uint64_t sub_100dc7d64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc7d64 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100decfe4(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dc7d88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4f78, t1));  /* table 101df4f78, 64 entries */  /* 0x100dc7db0 */
    return 0;  /* 0x100dc7db0 */
L_100dc7db4:;
    return (uint64_t)0x0;  /* 0x100dc7dc0 */
L_100dc7dc4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dc7ddc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc7ddc */
    }
    { /* branch to 0x100d9eab4 outside this function */ }  /* 0x100dc7de0 */
L_100dc7de4:;
    { /* branch to 0x100decfe4 outside this function */ }  /* 0x100dc7de8 */
}

uint64_t sub_100dc7dec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc7dec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x23b8)) == 0x0)) {
    L_100dc7e2c:;
        t1 = (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ^ 0xfffffff7) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) ? 1 : 0);  /* 0x100dc7e38 */
        return (uint64_t)t1;  /* 0x100dc7e44 */
    }
    t2 = sub_101873f34(t1, a1, a2, a3, a4, a5);  /* 0x100dc7e48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0)) {
    L_100dc7e94:;
        goto L_100dc7ea8;  /* 0x100dc7e98 */
    }
L_100dc7ea8:;
    return (uint64_t)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) != 0x0 ? 1 : 0);  /* 0x100dc7eac */
L_100dc7eb0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x0)) {
    L_100dc7ef8:;
        goto L_100dc7f08;  /* 0x100dc7f00 */
    }
L_100dc7f08:;
    return (uint64_t)0x0;  /* 0x100dc7f10 */
L_100dc7f14:;
    t3 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48)) | 0x100);  /* 0x100dc7f28 */
    return (uint64_t)(t3 != 0x1 ? 1 : 0);  /* 0x100dc7f34 */
L_100dc7f38:;
    /* decoy store removed: slot never read */
    t4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7f60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4fb8, t4));  /* table 101df4fb8, 64 entries */  /* 0x100dc7f9c */
    return 0;  /* 0x100dc7f9c */
L_100dc7fa0:;
    t5 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) ? 1 : 0);  /* 0x100dc7fa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4fc8, t5));  /* table 101df4fc8, 64 entries */  /* 0x100dc7fbc */
    return 0;  /* 0x100dc7fbc */
L_100dc7fc0:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4e1) = 0x1;  /* 0x100dc7fc4 */
L_100dc7fc8:;
    return (uint64_t)(t3 != 0x1 ? 1 : 0);  /* 0x100dc7fcc */
L_100dc7fd0:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4d0) = 0x1;  /* 0x100dc7fd4 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4d4)) == 0x1 ? 1 : 0)));  /* 0x100dc7fec */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dc7ff4 */
    return 0;  /* 0x100dc7ff4 */
}

uint64_t sub_100dc7ff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc7ff8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x48) = 0;  /* 0x100dc8020 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x9) = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa);  /* 0x100dc8028 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df4fd8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa)));  /* table 101df4fd8, 64 entries */  /* 0x100dc8044 */
    return 0;  /* 0x100dc8044 */
L_100dc8048:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0)) {
    L_100dc8068:;
        return (uint64_t)a0;  /* 0x100dc8070 */
    }
    t1 = sub_10187456c(a0, a1, a2, a3, a4, a5);  /* 0x100dc8074 */
    return (uint64_t)t1;  /* 0x100dc8088 */
L_100dc808c:;
    return (uint64_t)t1;  /* 0x100dc809c */
}

uint64_t sub_100dc80a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc80a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100dc80d4 */
    t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100dc80e0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dc8110:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc8110 */
    }
}

uint64_t sub_100dc8118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc8118 */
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
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081918)) == 0x0)) {
        *(uint64_t *)(0x102081918) = 0x1;  /* 0x100dc82f8 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100dc8718;  /* 0x100dc8324 */
        /* decoy store removed: slot never read */
        if ((a3 > 0x1ff)) goto L_100dc8b2c;  /* 0x100dc8340 */
        /* decoy store removed: slot never read */
        if (((a4 | 0xffffffbf) == 0x1)) goto L_100dc8368;  /* 0x100dc8364 */
        goto L_100dc8b30;  /* 0x100dc8364 */
        /* decoy store removed: slot never read */
        if (((a3 ^ 0xffffffbf) == a3)) goto L_100dc83c8;  /* 0x100dc8384 */
        /* decoy store removed: slot never read */
        if ((a3 == 0xc)) goto L_100dc83a4;  /* 0x100dc83a0 */
        goto L_100dc8b34;  /* 0x100dc83a0 */
        /* decoy store removed: slot never read */
        if (((a3 | 0xffffffcf) == 0x1)) goto L_100dc8b38;  /* 0x100dc83c4 */
        t1 = ((a3 | 0xffffffef) == 0x1 ? ((a4 >> 0x15) & 0x100) | ((a4 >> 0x1d) & 0x2) | a3 : (((a4 >> 0x15) & 0x100) | ((a4 >> 0x1d) & 0x2) | a3) & 0x1fb);  /* 0x100dc83f8 */
        /* ldr w8, [x27 + 0x14] (untracked base) */
        t2 = ((0x4c0d261 & ~ ((/* csinc */ 0) == 0x70 ? 0x1000001 : 0x1000041)) | 0x1000000) ^ ((x0 & 0x4) | 0x4c0d261) + (((0x4c0d261 & ~ ((/* csinc */ 0) == 0x70 ? 0x1000001 : 0x1000041)) | 0x1000000) ^ ((x0 & 0x4) | 0x4c0d261) ^ a4);  /* 0x100dc8454 */
        t3 = t2 - (((0x4c0d261 & ~ ((/* csinc */ 0) == 0x70 ? 0x1000001 : 0x1000041)) | 0x1000000) ^ ((x0 & 0x4) | 0x4c0d261) & ~ a4);  /* 0x100dc8458 */
        /* decoy store removed: slot never read */
        if ((((/* csinc */ 0) ^ 0xffffff7f) == (/* csinc */ 0))) goto L_100dc871c;  /* 0x100dc8490 */
        t4 = sub_100d8a37c(0x3, x26 + 0xdd0, a2, a3, a4, a5);  /* 0x100dc849c */
        /* ldr s0, [x26 + 0xc94] (untracked base) */
        t5 = sub_100d8bbf0(x0, x26 + 0xdd0, a2, a3, a4, a5);  /* 0x100dc84a8 */
        /* ldr s0, [x26 + 0xc98] (untracked base) */
        t6 = sub_100d8bbf0(x0, x26 + 0xdd0, a2, a3, a4, a5);  /* 0x100dc84b4 */
        t7 = sub_100d8d06c(x0, x26 + x0, a2, a3, a4, a5);  /* 0x100dc84c0 */
        goto L_100dc871c;  /* 0x100dc84cc */
    }
    *(uint8_t *)(x0 + 0x101dbe000) = (*(uint8_t *)(x0 + 0x101dbe000)) ^ x0;  /* 0x100dc84ec */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x1) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) & x0) - x0;  /* 0x100dc8500 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x2) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101dbe000) + 0x2)) & x0) + x0;  /* 0x100dc8518 */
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
    *(uint8_t *)((x0 + 0x101dbe000) + 0x4) = (x0 | ~ (*(uint8_t *)((x0 + 0x101dbe000) + 0x4))) & ((*(uint8_t *)((x0 + 0x101dbe000) + 0x4)) | x0);  /* 0x100dc85c8 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x5) = (x0 & ~ (*(uint8_t *)((x0 + 0x101dbe000) + 0x5))) | ((*(uint8_t *)((x0 + 0x101dbe000) + 0x5)) & x0);  /* 0x100dc85e4 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x6) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x6)) ^ x0;  /* 0x100dc85f0 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x7) = (x0 & ~ (*(uint8_t *)((x0 + 0x101dbe000) + 0x7))) | ((*(uint8_t *)((x0 + 0x101dbe000) + 0x7)) & x0);  /* 0x100dc8614 */
    *(uint8_t *)(x0 + 0x101dbe000) = (*(uint8_t *)(x0 + 0x101dbe000)) ^ x0;  /* 0x100dc862c */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x1) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101dbe000) + 0x1)) & x0) - x0;  /* 0x100dc8640 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x2) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x2)) ^ x0;  /* 0x100dc8650 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x3) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101dbe000) + 0x3)) & x0) - x0;  /* 0x100dc8664 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x4) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x4)) ^ x0;  /* 0x100dc8674 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x5) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x5)) ^ x0;  /* 0x100dc8680 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x6) = ((*(uint8_t *)((x0 + 0x101dbe000) + 0x6)) & x0) | ((*(uint8_t *)((x0 + 0x101dbe000) + 0x6)) & x0);  /* 0x100dc8698 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x7) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x7)) ^ x0;  /* 0x100dc86a8 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x8) = (*(uint8_t *)((x0 + 0x101dbe000) + 0x8)) ^ x0;  /* 0x100dc86b8 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0x9) = ((*(uint8_t *)((x0 + 0x101dbe000) + 0x9)) & x0) | ((*(uint8_t *)((x0 + 0x101dbe000) + 0x9)) & x0);  /* 0x100dc86d0 */
    *(uint8_t *)((x0 + 0x101dbe000) + 0xa) = (*(uint8_t *)((x0 + 0x101dbe000) + 0xa)) ^ x0;  /* 0x100dc86e0 */
    *(uint64_t *)(ax_dispatch(0x101df5068, (((/* csinc */ 0) ^ 0xffffff7f) == (/* csinc */ 0) ? 1 : 0))) = x0;  /* 0x100dc86e8 */
    /* decoy store removed: slot never read */
    if ((a1 == x0)) goto L_100dc8718;  /* 0x100dc8714 */
    goto L_100dc8328;  /* 0x100dc8714 */
    t8 = sub_101878888(t7, x26 + x0, a2, a3, a4, a5);  /* 0x100dc8718 */
L_100dc871c:;
    t9 = sub_100dc8b54(t8, x26 + x0, a2, a3, a4, a5);  /* 0x100dc871c */
    /* 0x100dc8724: movi d3, #0000000000000000 */
    /* 0x100dc8728: fcsel s2, s0, s3, eq */
    /* 0x100dc873c: fcsel s3, s1, s3, eq */
    t10 = sub_100dc8bd4(t9, x26 + x0, a2, a3, a4, a5);  /* 0x100dc8744 */
    /* ldr w8, [x26 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | (*(uint32_t *)(a2))) == (x0 ^ (*(uint32_t *)(a2))))) goto L_100dc87c8;  /* 0x100dc876c */
    /* ldr w8, [x26 + 0x1e98] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 ^ (*(uint32_t *)(a2))) == x0)) goto L_100dc87c8;  /* 0x100dc8790 */
    /* ldr s2, [x26 + 0x1eb0] (untracked base) */
    /* 0x100dc879c: fcmp s2, #0.0 */
    /* 0x100dc87a0: fcsel s0, s2, s0, gt */
    /* ldr s2, [x26 + 0x1eb4] (untracked base) */
    /* 0x100dc87ac: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if (((x0 ^ (*(uint32_t *)(a2))) > x0)) goto L_100dc88bc;  /* 0x100dc87c4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | x0;  /* 0x100dc87d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb0) = x0;  /* 0x100dc87dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb4) = x0;  /* 0x100dc87e0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e98) = x0;  /* 0x100dc87e8 */
    /* ldr w8, [x26 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == x0)) goto L_100dc890c;  /* 0x100dc8810 */
    /* ldr w9, [x26 + 0x1ecc] (untracked base) */
    t11 = (0xb40a0000 & ~ ((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0)) | (((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0) & ~ 0xb40a0000);  /* 0x100dc8838 */
    t12 = ((0xb40a0000 & ~ x0) | (x0 & ~ 0xb40a0000) ^ t11) | ~ (x0 | ~ ((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0));  /* 0x100dc8844 */
    /* [x26 + 0x1ecc] = t12; (untracked base) */  /* 0x100dc8848 */
    /* [x26 + 0x1e90] = x0 | x0; (untracked base) */  /* 0x100dc8850 */
    /* ldr x8, [x27 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((a0 == x0)) goto L_100dc8938;  /* 0x100dc8870 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0) + 0x8) = a0;  /* 0x100dc887c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0) + 0x10) = a1;  /* 0x100dc887c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0) = x0;  /* 0x100dc8880 */
    t13 = sub_100d7e878((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0, x0, x0 + 0x101dbe000, a3, a4, a5);  /* 0x100dc8894 */
    /* ldr s8, [x26 + 0xc80] (untracked base) */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101df50c8, (((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0) == x0 ? 1 : 0));  /* 0x100dc88b0 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100dc88b8 */
    return 0;  /* 0x100dc88b8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | x0;  /* 0x100dc88d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb0) = x0;  /* 0x100dc88d4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb4) = x0;  /* 0x100dc88d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e98) = x0;  /* 0x100dc88e0 */
    /* ldr w8, [x26 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == x0)) goto L_100dc890c;  /* 0x100dc8908 */
    goto L_100dc8814;  /* 0x100dc8908 */
    /* [x26 + 0x1ecc] = ((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0) & x0; (untracked base) */  /* 0x100dc890c */
    /* [x26 + 0x1e90] = x0 | x0; (untracked base) */  /* 0x100dc8914 */
    /* ldr x8, [x27 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((a0 == x0)) goto L_100dc8938;  /* 0x100dc8934 */
    goto L_100dc8874;  /* 0x100dc8934 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0) + -0x10) = x0;  /* 0x100dc8938 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0) + -0x8) = a1;  /* 0x100dc8938 */
    t15 = sub_100d7e878((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0, x0, x0 + 0x101dbe000, a3, a4, a5);  /* 0x100dc894c */
    /* ldr s8, [x26 + 0xc80] (untracked base) */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101df50c8, ((((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0) & x0) == x0 ? 1 : 0));  /* 0x100dc8968 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100dc8970 */
    return 0;  /* 0x100dc8970 */
    /* [x26 + 0xc80] = 0; (untracked base) */  /* 0x100dc8974 */
    t17 = sub_100db63c4(*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - x0), x0, (((/* csinc */ 0) | 0xfffffff3) == 0x1 ? t3 | 0x102 : t3) | x0, a3, a4, a5);  /* 0x100dc8984 */
    /* [x26 + 0xc80] = x0; (untracked base) */  /* 0x100dc898c */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101df50d8, ((((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0) & x0) == x0 ? 1 : 0));  /* 0x100dc89a0 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100dc89a8 */
    return 0;  /* 0x100dc89a8 */
    t19 = sub_100d8d78c(x0, x0, (((/* csinc */ 0) | 0xfffffff3) == 0x1 ? t3 | 0x102 : t3) | x0, a3, a4, a5);  /* 0x100dc89b0 */
    t20 = sub_100d8a5ac(x0, x0, (((/* csinc */ 0) | 0xfffffff3) == 0x1 ? t3 | 0x102 : t3) | x0, a3, a4, a5);  /* 0x100dc89b8 */
    *(uint64_t *)(a2 + 0x90) = a1;  /* 0x100dc89c0 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a2 + 0xda)) == x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100dc89e0 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100dc89e0 */
    *(uint64_t *)(a2 + 0x90) = a1;  /* 0x100dc89e8 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a2 + 0xda)) == x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100dc8a08 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100dc8a08 */
    /* [x27 + 0x118] = *(uint64_t *)(a2 + 0x28); (untracked base) */  /* 0x100dc8a10 */
    t21 = sub_100d8078c(x0 + 0x101dbe000, x0, a1, a3, a4, a5);  /* 0x100dc8a24 */
    /* ldr w8, [x26 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t21)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100dc8a48 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100dc8a48 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    /* 0x100dc8a54: ccmp w8, w20, #0, eq */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101dd9c30, ((((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0) & x0) == x0 ? 1 : 0));  /* 0x100dc8a64 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100dc8a6c */
    return 0;  /* 0x100dc8a6c */
    t23 = sub_100d9d7c8(x0, x0, a1, a3, a4, a5);  /* 0x100dc8a78 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    /* 0x100dc8a84: ccmp w8, w20, #0, eq */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101dd9c30, ((((x0 ^ (*(uint32_t *)(a2))) > x0 ? ((/* csinc */ 0) | x0) & x0 : (/* csinc */ 0) | x0) & x0) == x0 ? 1 : 0));  /* 0x100dc8a94 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100dc8a9c */
    return 0;  /* 0x100dc8a9c */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a2 + 0x174)) == x0)) goto L_100dc8aa0;  /* 0x100dc8abc */
    goto L_100dc8b04;  /* 0x100dc8abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5118, *(uint8_t *)(a2 + 0x17a)));  /* table 101df5118, 64 entries */  /* 0x100dc8ad4 */
    return 0;  /* 0x100dc8ad4 */
    t25 = sub_100da30f4(a2, x0, a1, a3, a4, a5);  /* 0x100dc8ae0 */
    t26 = sub_100dc8c90(a2, x0, a1, a3, a4, a5);  /* 0x100dc8aec */
    t27 = sub_100d9d7c8(t21, a2, a1, a3, a4, a5);  /* 0x100dc8af8 */
    /* ldr w8, [x26 + 0x1ff8] (untracked base) */
    /* [x26 + 0x1500] = x0; (untracked base) */  /* 0x100dc8b00 */
    return (uint64_t)t17;  /* 0x100dc8b28 */
    t28 = sub_101877ab4(t17, a2, a1, a3, a4, a5);  /* 0x100dc8b2c */
    t29 = sub_101874a94(t28, a2, a1, a3, a4, a5);  /* 0x100dc8b30 */
    t30 = sub_101875978(t29, a2, a1, a3, a4, a5);  /* 0x100dc8b34 */
    t31 = sub_101876a08(t30, a2, a1, a3, a4, a5);  /* 0x100dc8b38 */
    goto L_100dc8118;  /* 0x100dc8b50 */
L_100dc8b54:;
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101df5000;  /* 0x100dc8b60 */
    t32 = *(uint64_t *)((x0 + 0x101df5000) + (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == x0 ? 1 : 0)));  /* 0x100dc8b7c */
    *(uint64_t *)((fp - x0) + 0x14) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1c8)) == x0 ? 1 : 0);  /* 0x100dc8b80 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101dd9000;  /* 0x100dc8b8c */
    *(uint64_t *)((fp - x0) + 0x4) = x0;  /* 0x100dc8b94 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100dc8b9c */
    return 0;  /* 0x100dc8b9c */
L_100dc8ba0:;
    goto L_100dc8bbc;  /* 0x100dc8ba4 */
L_100dc8ba8:;
L_100dc8bbc:;
    /* 0x100dc8bc4: fsub v0.2s, v0.2s, v1.2s */
    return (uint64_t)x0;  /* 0x100dc8bd0 */
L_100dc8118:;  /* target 0x100dc8118 was not a block leader */
    /* control continues at the address above */
L_100dc8328:;  /* target 0x100dc8328 was not a block leader */
    /* control continues at the address above */
L_100dc8368:;  /* target 0x100dc8368 was not a block leader */
    /* control continues at the address above */
L_100dc83a4:;  /* target 0x100dc83a4 was not a block leader */
    /* control continues at the address above */
L_100dc83c8:;  /* target 0x100dc83c8 was not a block leader */
    /* control continues at the address above */
L_100dc8718:;  /* target 0x100dc8718 was not a block leader */
    /* control continues at the address above */
L_100dc87c8:;  /* target 0x100dc87c8 was not a block leader */
    /* control continues at the address above */
L_100dc8814:;  /* target 0x100dc8814 was not a block leader */
    /* control continues at the address above */
L_100dc8874:;  /* target 0x100dc8874 was not a block leader */
    /* control continues at the address above */
L_100dc88bc:;  /* target 0x100dc88bc was not a block leader */
    /* control continues at the address above */
L_100dc890c:;  /* target 0x100dc890c was not a block leader */
    /* control continues at the address above */
L_100dc8938:;  /* target 0x100dc8938 was not a block leader */
    /* control continues at the address above */
L_100dc8aa0:;  /* target 0x100dc8aa0 was not a block leader */
    /* control continues at the address above */
L_100dc8b04:;  /* target 0x100dc8b04 was not a block leader */
    /* control continues at the address above */
L_100dc8b2c:;  /* target 0x100dc8b2c was not a block leader */
    /* control continues at the address above */
L_100dc8b30:;  /* target 0x100dc8b30 was not a block leader */
    /* control continues at the address above */
L_100dc8b34:;  /* target 0x100dc8b34 was not a block leader */
    /* control continues at the address above */
L_100dc8b38:;  /* target 0x100dc8b38 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dc8bd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc8bd4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* 0x100dc8bec: fmov s8, s3 */
    /* 0x100dc8bf0: fmov s10, s2 */
    /* 0x100dc8bf4: fmov s9, s1 */
    /* 0x100dc8bf8: fmov s11, s0 */
    /* decoy store removed: slot never read */
    /* 0x100dc8c08: fminnm s0, s0, s1 */
    /* 0x100dc8c0c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
    L_100dc8c38:;
        /* 0x100dc8c38: movi d1, #0000000000000000 */
        /* 0x100dc8c3c: movi d0, #0000000000000000 */
        goto L_100dc8c48;  /* 0x100dc8c40 */
    }
    t1 = sub_100dc8b54(a0, a1, a2, a3, a4, a5);  /* 0x100dc8c44 */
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
    return (uint64_t)t1;  /* 0x100dc8c8c */
}

uint64_t sub_100dc8c90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc8c90 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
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
    if (((*(uint32_t *)(0x102081920)) == 0x0)) goto L_100dc8e04;  /* 0x100dc8dc4 */
    *(uint64_t *)(0x102081920) = 0x1;  /* 0x100dc8dcc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0)) goto L_100dc94f4;  /* 0x100dc8dfc */
    t1 = sub_101878b60(a0, a1, a2, a3, a4, a5);  /* 0x100dc8e00 */
    *(uint8_t *)(0x101dbe2d0) = 0x5b;  /* 0x100dc8e2c */
    *(uint8_t *)(0x101dbe2d0 + 0x1) = 0x6e;  /* 0x100dc8e3c */
    *(uint8_t *)(0x101dbe2d0 + 0x2) = 0x79;  /* 0x100dc8e54 */
    *(uint8_t *)(0x101dbe2d0 + 0x3) = 0xaaaaaa76;  /* 0x100dc8e74 */
    *(uint8_t *)(0x101dbe2d0 + 0x4) = 0xa2;  /* 0x100dc8e80 */
    *(uint8_t *)(0x101dbe2d0 + 0x5) = 0x20;  /* 0x100dc8e90 */
    *(uint8_t *)(0x101dbe2d0 + 0x6) = 0x4e;  /* 0x100dc8eb4 */
    *(uint8_t *)(0x101dbe2d0 + 0x7) = 0x61;  /* 0x100dc8ec4 */
    *(uint8_t *)(0x101dbe2d0 + 0x8) = 0x7e;  /* 0x100dc8ed8 */
    *(uint8_t *)(0x101dbe2d0 + 0x9) = 0x49;  /* 0x100dc8ef4 */
    *(uint8_t *)(0x101dbe2d0 + 0xa) = 0x6e;  /* 0x100dc8f10 */
    *(uint8_t *)(0x101dbe2d0 + 0xb) = 0x69;  /* 0x100dc8f20 */
    *(uint8_t *)(0x101dbe2d0 + 0xc) = 0x74;  /* 0x100dc8f30 */
    *(uint8_t *)(0x101dbe2d0 + 0xd) = 0x52;  /* 0x100dc8f40 */
    *(uint8_t *)(0x101dbe2d0 + 0xe) = 0x65;  /* 0x100dc8f50 */
    *(uint8_t *)(0x101dbe2d0 + 0xf) = 0x71;  /* 0x100dc8f60 */
    *(uint8_t *)(0x101dbe2d0 + 0x10) = 0x75;  /* 0x100dc8f6c */
    *(uint8_t *)(0x101dbe2d0 + 0x11) = 0x65;  /* 0x100dc8f7c */
    *(uint8_t *)(0x101dbe2d0 + 0x12) = 0x8c;  /* 0x100dc8f9c */
    *(uint8_t *)(0x101dbe2d0 + 0x13) = 0x74;  /* 0x100dc8fac */
    *(uint8_t *)(0x101dbe2d0 + 0x14) = 0x3a;  /* 0x100dc8fb8 */
    *(uint8_t *)(0x101dbe2d0 + 0x15) = 0x20;  /* 0x100dc8fdc */
    *(uint8_t *)(0x101dbe2d0 + 0x16) = 0x66;  /* 0x100dc8fe8 */
    *(uint8_t *)(0x101dbe2d0 + 0x17) = 0x72;  /* 0x100dc8ff8 */
    *(uint8_t *)(0x101dbe2d0 + 0x18) = 0x6f;  /* 0x100dc9010 */
    *(uint8_t *)(0x101dbe2d0 + 0x19) = 0x92;  /* 0x100dc9028 */
    *(uint8_t *)(0x101dbe2d0 + 0x1a) = 0x20;  /* 0x100dc9044 */
    *(uint8_t *)(0x101dbe2d0 + 0x1b) = 0x4e;  /* 0x100dc9050 */
    *(uint8_t *)(0x101dbe2d0 + 0x1c) = 0x61;  /* 0x100dc9060 */
    *(uint8_t *)(0x101dbe2d0 + 0x1d) = 0x76;  /* 0x100dc9074 */
    *(uint8_t *)(0x101dbe2d0 + 0x1e) = 0x49;  /* 0x100dc9084 */
    *(uint8_t *)(0x101dbe2d0 + 0x1f) = 0x7e;  /* 0x100dc909c */
    *(uint8_t *)(0x101dbe2d0 + 0x20) = 0x69;  /* 0x100dc90b8 */
    *(uint8_t *)(0x101dbe2d0 + 0x21) = 0x74;  /* 0x100dc90c4 */
    *(uint8_t *)(0x101dbe2d0 + 0x22) = 0x57;  /* 0x100dc90e0 */
    *(uint8_t *)(0x101dbe2d0 + 0x23) = 0x69;  /* 0x100dc90f0 */
    *(uint8_t *)(0x101dbe2d0 + 0x24) = 0x91;  /* 0x100dc9110 */
    *(uint8_t *)(0x101dbe2d0 + 0x25) = 0x6f;  /* 0x100dc9124 */
    *(uint8_t *)(0x101dbe2d0 + 0x26) = 0x6f;  /* 0x100dc9130 */
    *(uint8_t *)(0x101dbe2d0 + 0x27) = 0x77;  /* 0x100dc914c */
    *(uint8_t *)(0x101dbe2d0 + 0x28) = 0x28;  /* 0x100dc915c */
    *(uint8_t *)(0x101dbe2d0 + 0x29) = 0x29;  /* 0x100dc9178 */
    *(uint8_t *)(0x101dbe2d0 + 0x2a) = 0x3c;  /* 0x100dc918c */
    *(uint8_t *)(0x101dbe2d0 + 0x2b) = 0x20;  /* 0x100dc91a4 */
    *(uint8_t *)(0x101dbe2d0 + 0x2c) = 0x69;  /* 0x100dc91c0 */
    *(uint8_t *)(0x101dbe2d0 + 0x2d) = 0x91;  /* 0x100dc91d8 */
    *(uint8_t *)(0x101dbe2d0 + 0x2e) = 0x69;  /* 0x100dc91f0 */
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
    *(uint8_t *)(0x101dbe2d0 + 0x3a) = 0x9b;  /* 0x100dc92bc */
    *(uint8_t *)(0x101dbe2d0 + 0x3b) = 0x2c;  /* 0x100dc92c8 */
    *(uint8_t *)(0x101dbe2d0 + 0x3c) = 0xdf;  /* 0x100dc92e8 */
    *(uint8_t *)(0x101dbe2d0 + 0x3d) = 0x77;  /* 0x100dc92f8 */
    *(uint8_t *)(0x101dbe2d0 + 0x3e) = 0x8e;  /* 0x100dc9314 */
    *(uint8_t *)(0x101dbe2d0 + 0x3f) = 0x6e;  /* 0x100dc9338 */
    *(uint8_t *)(0x101dbe2d0 + 0x40) = 0x64;  /* 0x100dc9350 */
    *(uint8_t *)(0x101dbe2d0 + 0x41) = 0x6f;  /* 0x100dc9360 */
    *(uint8_t *)(0x101dbe2d0 + 0x42) = 0x67;  /* 0x100dc9378 */
    *(uint8_t *)(0x101dbe2d0 + 0x43) = 0x7f;  /* 0x100dc9390 */
    *(uint8_t *)(0x101dbe2d0 + 0x44) = 0x26;  /* 0x100dc93a8 */
    *(uint8_t *)(0x101dbe2d0 + 0x45) = 0xffffff25;  /* 0x100dc93b4 */
    *(uint8_t *)(0x101dbe2d0 + 0x46) = 0x73;  /* 0x100dc93c4 */
    *(uint8_t *)(0x101dbe2d0 + 0x47) = 0x22;  /* 0x100dc93d8 */
    *(uint8_t *)(0x101dbe2d0 + 0x48) = 0x2c;  /* 0x100dc93f0 */
    *(uint8_t *)(0x101dbe2d0 + 0x49) = 0x20;  /* 0x100dc9408 */
    *(uint8_t *)(0x101dbe2d0 + 0x4a) = 0x6c;  /* 0x100dc9418 */
    *(uint8_t *)(0x101dbe2d0 + 0x4b) = 0x61;  /* 0x100dc943c */
    *(uint8_t *)(0x101dbe2d0 + 0x4c) = 0x79;  /* 0x100dc9448 */
    *(uint8_t *)(0x101dbe2d0 + 0x4d) = 0x65;  /* 0x100dc9458 */
    *(uint8_t *)(0x101dbe2d0 + 0x4e) = 0x72;  /* 0x100dc946c */
    *(uint8_t *)(0x101dbe2d0 + 0x4f) = 0x3d;  /* 0x100dc9478 */
    *(uint8_t *)(0x101dbe2d0 + 0x50) = 0x25;  /* 0x100dc948c */
    *(uint8_t *)(0x101dbe2d0 + 0x51) = 0x64;  /* 0x100dc9498 */
    *(uint8_t *)(0x101dbe2d0 + 0x52) = 0x2b;  /* 0x100dc94ac */
    *(uint8_t *)(0x101dbe2d0 + 0x53) = 0x0;  /* 0x100dc94b8 */
    *(uint64_t *)(ax_dispatch(0x101df5168, ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0 ? 1 : 0))) = 0x1;  /* 0x100dc94c0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == a0)) goto L_100dc94f4;  /* 0x100dc94f0 */
    goto L_100dc8e00;  /* 0x100dc94f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x14)) == 0x10000)) {
        goto L_100dc95b4;  /* 0x100dc9518 */
    }
    /* 0x100dc9524: ccmp x10, x19, #4, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30)) + (((*(uint32_t *)(a0 + 0x14)) != 0x4000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc953c */
    return 0;  /* 0x100dc953c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + ((/* cinc */ 0) - ((*(uint32_t *)(a0 + 0x3f0)) != 0x0 ? 0 : a1) & 0x1)));  /* runtime-computed target */  /* 0x100dc956c */
    return 0;  /* 0x100dc956c */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(0x0)) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x7f4)) | 0xffffffef) == 0x1 ? 1 : 0)));  /* 0x100dc9590 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dc9598 */
    return 0;  /* 0x100dc9598 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df51b8, 0x0));  /* table 101df51b8, 64 entries */  /* 0x100dc95ac */
    return 0;  /* 0x100dc95ac */
L_100dc95b4:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x4c) = *(uint32_t *)(a0 + 0x3f0);  /* 0x100dc95b4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dc95e0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dc95e0 */
    }
    { /* branch to 0x100dd7044 outside this function */ }  /* 0x100dc95e4 */
L_100dc95e8:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a0 + 0x3f0))) + ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x7f4)) | 0xffffffef) == 0x1 ? 1 : 0)));  /* 0x100dc9608 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100dc9610 */
    return 0;  /* 0x100dc9610 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100d7ccb8(0x101dbe2d0, a1, 0x58, 0x47, 0x86, 0x29);  /* 0x100dc9630 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df51b8, 0x1));  /* table 101df51b8, 64 entries */  /* 0x100dc9648 */
    return 0;  /* 0x100dc9648 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100dc9654 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = 0;  /* 0x100dc9654 */
    t5 = sub_100df6970(0x0, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x3c), *(uint32_t *)(a0 + 0x428), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x86, 0x29);  /* 0x100dc9660 */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa) = 0x1;  /* 0x100dc9668 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x18) = 0;  /* 0x100dc966c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df51c8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x2049))));  /* table 101df51c8, 64 entries */  /* 0x100dc9690 */
    return 0;  /* 0x100dc9690 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0x9) = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa);  /* 0x100dc9698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df51d8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + 0xa)));  /* table 101df51d8, 64 entries */  /* 0x100dc96ac */
    return 0;  /* 0x100dc96ac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0)) goto L_100dc96d8;  /* 0x100dc96d4 */
    goto L_100dc9708;  /* 0x100dc96d4 */
    t6 = sub_101878f98(t5, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x3c), *(uint32_t *)(a0 + 0x428), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x86, 0x29);  /* 0x100dc96d8 */
    *(uint8_t *)((ax_dispatch(0x101df51e8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0 ? 1 : 0))) + 0x9) = 0x101df51e8;  /* 0x100dc96dc */
    t7 = *(uint64_t *)((ax_dispatch(0x101df51e8, ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2) + -0x48)) == 0x0 ? 1 : 0))) + -0x48);  /* 0x100dc96e0 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_100dc96d8;  /* 0x100dc9704 */
    return (uint64_t)t6;  /* 0x100dc9720 */
L_100dc8e00:;  /* target 0x100dc8e00 was not a block leader */
    /* control continues at the address above */
L_100dc8e04:;  /* target 0x100dc8e04 was not a block leader */
    /* control continues at the address above */
L_100dc94f4:;  /* target 0x100dc94f4 was not a block leader */
    /* control continues at the address above */
L_100dc96d8:;  /* target 0x100dc96d8 was not a block leader */
    /* control continues at the address above */
L_100dc9708:;  /* target 0x100dc9708 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100dc9724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc9724 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* decoy store removed: slot never read */
    /* ldr w20, [x19 + 0x13b4] (untracked base) */
    /* ldr w9, [x21 + 0x14] (untracked base) */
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
    if ((x0 == 0x1000000)) goto L_100dc9acc;  /* 0x100dc9828 */
L_100dc982c:;
    /* ldr w8, [x21 + 0x10] (untracked base) */
    /* [x19 + 0x13b4] = x0; (untracked base) */  /* 0x100dc9830 */
    t1 = sub_100dc5250(a0, a1, a2, a3, a4, a5);  /* 0x100dc983c */
    /* ldrh w8, [x21 + 0xda] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x1)) {
    L_100dc9860:;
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
    }
    /* 0x100dc98b4: fmov s0, w8 */
    /* 0x100dc98b8: fmov s1, w24 */
    /* 0x100dc98c4: fadd s8, s2, s1 */
    /* 0x100dc98cc: fadd s9, s1, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100dc98e0: fmov s0, #-1.00000000 */
    t2 = sub_100dc9ad0(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), a1, a2, a3, a4, a5);  /* 0x100dc98e4 */
    /* ldr w8, [x21 + 0x18] (untracked base) */
    /* ldrh w9, [x21 + 0x174] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(0x1020f8000 + 0x11c)))) {
    L_100dc9910:;
        /* decoy store removed: slot never read */
        if (((x0 & (*(uint32_t *)(0x1020f8000 + 0x11c))) == (*(uint32_t *)(0x1020f8000 + 0x11c)))) goto L_100dc99a8;  /* 0x100dc9928 */
    L_100dc992c:;
        /* ldr w1, [x21 + 0x90] (untracked base) */
        t3 = sub_100dc9c3c(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc993c */
        goto L_100dc9994;  /* 0x100dc9940 */
    }
    /* ldrb w9, [x21 + 0x17a] (untracked base) */
    t4 = ((ax_dispatch(0x101df5238, ((x0 & (*(uint32_t *)(0x1020f8000 + 0x11c))) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0))) != (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 0 : x0);  /* 0x100dc994c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5228, t4));  /* table 101df5228, 64 entries */  /* 0x100dc9960 */
    return 0;  /* 0x100dc9960 */
L_100dc9964:;
    t5 = ((ax_dispatch(0x101df5238, ((x0 & (*(uint32_t *)(0x1020f8000 + 0x11c))) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0))) == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0);  /* 0x100dc9968 */
    /* ldr w1, [x21 + 0x90] (untracked base) */
    t6 = sub_100dc9c3c(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc997c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5268, t5));  /* table 101df5268, 64 entries */  /* 0x100dc9990 */
    return 0;  /* 0x100dc9990 */
L_100dc9994:;
    /* ldrh w8, [x21 + 0x176] (untracked base) */
    *(uint16_t *)(0x1020f8000 + 0x176) = (*(uint16_t *)(0x1020f8000 + 0x176)) | x0;  /* 0x100dc99a0 */
    goto L_100dc9a0c;  /* 0x100dc99a4 */
L_100dc99a8:;
    /* ldr w1, [x21 + 0x90] (untracked base) */
    t7 = sub_100dc9c3c(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc99b8 */
    /* ldr w1, [x21 + 0x90] (untracked base) */
    t8 = sub_100d93cb8(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc99c8 */
    /* ldrh w8, [x21 + 0x174] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t5 + 0x10)) + ((x0 == (*(uint32_t *)(0x1020f8000 + 0x11c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc99e8 */
    return 0;  /* 0x100dc99e8 */
L_100dc99ec:;
    /* ldr x8, [x19 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t5)) + ((x21 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dc9a08 */
    return 0;  /* 0x100dc9a08 */
L_100dc9a0c:;
    /* ldr x8, [x19 + 0x1468] (untracked base) */
    /* ldr w8, [x19 + 0x1e48] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x21)) goto L_100dc9a94;  /* 0x100dc9a2c */
L_100dc9a30:;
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr w1, [x19 + 0x1fb4] (untracked base) */
    t9 = sub_100d93cb8(fp - (*(uint32_t *)(0x1020f8000 + 0x11c)), x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc9a6c */
    /* ldr x8, [x19 + 0x1468] (untracked base) */
    /* ldr w8, [x19 + 0x1e48] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x21)) goto L_100dc9a94;  /* 0x100dc9a90 */
    goto L_100dc9a30;  /* 0x100dc9a90 */
L_100dc9a94:;
    /* [x19 + 0x1e48] = x0 | (*(uint32_t *)(0x1020f8000 + 0x11c)); (untracked base) */  /* 0x100dc9a98 */
L_100dc9a9c:;
    /* [x21 + 0x1e4] = x0 | (*(uint32_t *)(0x1020f8000 + 0x11c)); (untracked base) */  /* 0x100dc9a9c */
L_100dc9aa0:;
    /* [x19 + 0x13b4] = x0; (untracked base) */  /* 0x100dc9aa0 */
    /* [x19 + 0x2798] = *(uint32_t *)(0x1020f8000 + 0x11c); (untracked base) */  /* 0x100dc9aa8 */
    return (uint64_t)t9;  /* 0x100dc9ac8 */
L_100dc9acc:;
    t10 = sub_1018794e0(t9, x0, *(uint32_t *)(0x1020f8000 + 0x11c), *(uint32_t *)(0x1020f8000 + 0x11c), a4, a5);  /* 0x100dc9acc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(0x1020f8000 + 0x11c) + 0x101df5000) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100dc9af4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dc9b1c */
    return 0;  /* 0x100dc9b1c */
L_100dc9b20:;
    /* 0x100dc9b24: fsub s1, s3, s0 */
    /* 0x100dc9b28: fcmp s1, #0.0 */
    /* 0x100dc9b2c: movi d2, #0000000000000000 */
    /* 0x100dc9b30: fccmp s0, s2, #8, hi */
    /* 0x100dc9b34: fcsel s2, s2, s1, lt */
    t12 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158)) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150));  /* 0x100dc9b48 */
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
    t13 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1d4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x130)) ? 1 : 0);  /* 0x100dc9bf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x1020f8000 + 0x11c) + 0x101df5000) + (t13)));  /* runtime-computed target */  /* 0x100dc9c0c */
    return 0;  /* 0x100dc9c0c */
L_100dc9c10:;
    /* 0x100dc9c14: fadd s2, s2, s3 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c18 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c1c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100dc9c24 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c28 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc9c);  /* 0x100dc9c30 */
L_100dc9c34:;
    return (uint64_t)t10;  /* 0x100dc9c38 */
}

uint64_t sub_100dc9c3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dc9c3c */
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
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t t88 = 0;  /* reconstructed temporary */
    uint64_t t89 = 0;  /* reconstructed temporary */
    uint64_t t90 = 0;  /* reconstructed temporary */
    uint64_t t91 = 0;  /* reconstructed temporary */
    uint64_t t92 = 0;  /* reconstructed temporary */
    uint64_t t93 = 0;  /* reconstructed temporary */
    uint64_t t94 = 0;  /* reconstructed temporary */
    uint64_t t95 = 0;  /* reconstructed temporary */
    uint64_t t96 = 0;  /* reconstructed temporary */
    uint64_t t97 = 0;  /* reconstructed temporary */
    uint64_t t98 = 0;  /* reconstructed temporary */
    uint64_t t99 = 0;  /* reconstructed temporary */
    uint64_t t100 = 0;  /* reconstructed temporary */
    uint64_t t101 = 0;  /* reconstructed temporary */
    uint64_t t102 = 0;  /* reconstructed temporary */
    uint64_t t103 = 0;  /* reconstructed temporary */
    uint64_t t104 = 0;  /* reconstructed temporary */
    uint64_t t105 = 0;  /* reconstructed temporary */
    uint64_t t106 = 0;  /* reconstructed temporary */
    uint64_t t107 = 0;  /* reconstructed temporary */
    uint64_t t108 = 0;  /* reconstructed temporary */
    uint64_t t109 = 0;  /* reconstructed temporary */
    uint64_t t110 = 0;  /* reconstructed temporary */
    uint64_t t111 = 0;  /* reconstructed temporary */
    uint64_t t112 = 0;  /* reconstructed temporary */
    uint64_t t113 = 0;  /* reconstructed temporary */
    uint64_t t114 = 0;  /* reconstructed temporary */
    uint64_t t115 = 0;  /* reconstructed temporary */
    uint64_t t116 = 0;  /* reconstructed temporary */
    uint64_t t117 = 0;  /* reconstructed temporary */
    uint64_t t118 = 0;  /* reconstructed temporary */
    uint64_t t119 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xab0];
    /* decoy store removed: slot never read */
    /* [x24 + 0x1e40] = a1; (untracked base) */  /* 0x100dc9c84 */
    /* [x24 + 0x0] = *(uint32_t *)(a0); (untracked base) */  /* 0x100dc9c90 */
    /* [x24 + 0x0] = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)); (untracked base) */  /* 0x100dc9ca4 */
    /* ldr w10, [x24 + 0x1e00] (untracked base) */
    /* ldr w11, [x24 + 0x1e0c] (untracked base) */
    /* [x24 + 0x1e44] = (0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0); (untracked base) */  /* 0x100dc9ce4 */
    /* [x24 + 0x1e48] = 0; (untracked base) */  /* 0x100dc9ce8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d08 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9d14 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d28 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9d2c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d44 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d50 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x590) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d5c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x580) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d68 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x570) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d74 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x560) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d80 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x550) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9d8c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x540) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9d94 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x530) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9da8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x520) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9dac */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x510) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dc0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x500) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dcc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dd8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9ddc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9dec */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9df8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9dfc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e10 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e1c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x480) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e28 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x470) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e34 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x460) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e40 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x450) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e4c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x440) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9e50 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x430) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e64 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x420) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e70 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x410) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9e7c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x400) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9e80 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9e88 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ea4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ea8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ebc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ec0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ed4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x390) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ed8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x380) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9edc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x370) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ef0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x360) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9efc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x350) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f00 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x340) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f14 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x330) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f18 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x320) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f28 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x310) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f34 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x300) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f40 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f4c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f58 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f5c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f6c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f78 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f7c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9f90 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x280) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9f94 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x270) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fac */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x260) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fb0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x250) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dc9fb4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x240) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fc8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x230) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fdc */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x220) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9fe0 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x210) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ff4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x200) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dc9ff8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1f0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca00c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1e0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca010 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1d0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca014 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca024 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1b0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca030 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1a0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca034 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x190) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca048 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x180) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca054 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x170) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca058 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x160) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca064 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x150) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca070 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca084 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x130) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca090 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x120) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca09c */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x110) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0a8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x100) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca0ac */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xf0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca0b8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xe0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0c8 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xd0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000;  /* 0x100dca0d4 */
    *(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xc0) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101dd9000;  /* 0x100dca0d8 */
    /* decoy store removed: slot never read */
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
    if ((a1 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))))) goto L_100dcad9c;  /* 0x100dca1d8 */
L_100dca1dc:;
    /* ldr w9, [x24 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5f0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca1f0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dca1f8 */
    return 0;  /* 0x100dca1f8 */
L_100dca1fc:;
    /* ldr w9, [x24 + 0x1508] (untracked base) */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5d0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca210 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dca218 */
    return 0;  /* 0x100dca218 */
L_100dca21c:;
    t3 = ((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5b0)) + (t3)));  /* runtime-computed target */  /* 0x100dca234 */
    return 0;  /* 0x100dca234 */
L_100dca238:;
    /* [x24 + 0x14d8] = a1; (untracked base) */  /* 0x100dca238 */
    /* ldr w9, [x24 + 0x1508] (untracked base) */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5d0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca250 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100dca258 */
    return 0;  /* 0x100dca258 */
L_100dca25c:;
    *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3f) = *(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2));  /* 0x100dca260 */
    t5 = ((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5b0)) + (t5)));  /* runtime-computed target */  /* 0x100dca27c */
    return 0;  /* 0x100dca27c */
L_100dca280:;
    /* ldr w9, [x21 + 0x170] (untracked base) */
    /* ldrh w11, [x21 + 0x176] (untracked base) */
    /* [x21 + 0x176] = x0 | ((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) << x0); (untracked base) */  /* 0x100dca294 */
    /* ldr w10, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x5a0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca2ac */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dca2b4 */
    return 0;  /* 0x100dca2b4 */
L_100dca2b8:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x590)) + (*(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb37)));  /* 0x100dca2c4 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100dca2cc */
    return 0;  /* 0x100dca2cc */
L_100dca2d0:;
    /* ldr x10, [x24 + 0x1fb8] (untracked base) */
    /* ldr x12, [x21 + 0x3d8] (untracked base) */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x580)) + (((*(uint64_t *)(x0 + 0x3d8)) == x0 ? 1 : 0)));  /* 0x100dca2ec */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dca2f4 */
    return 0;  /* 0x100dca2f4 */
L_100dca2f8:;
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    t9 = ((x0 + (x0 | (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))))) == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca30c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + (t9)));  /* runtime-computed target */  /* 0x100dca320 */
    return 0;  /* 0x100dca320 */
L_100dca324:;
    t10 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1e28);  /* 0x100dca328 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x130)) + ((t10 == 0xfff80000 ? 1 : 0)));  /* 0x100dca344 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dca34c */
    return 0;  /* 0x100dca34c */
L_100dca350:;
    t12 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1e44);  /* 0x100dca350 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x120)) + ((t12 == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0)));  /* 0x100dca364 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100dca36c */
    return 0;  /* 0x100dca36c */
L_100dca370:;
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x110)) + ((t10 < (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0)));  /* 0x100dca380 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100dca388 */
    return 0;  /* 0x100dca388 */
L_100dca38c:;
    t15 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1e48);  /* 0x100dca38c */
    t16 = (0xbb150000 & ~ t15) | (t15 & ~ 0xbb150000) ^ (0xbb150000 | (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))));  /* 0x100dca3a8 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1e48) = t16 | (t15 & (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))));  /* 0x100dca3b4 */
    t17 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1e24);  /* 0x100dca3b8 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1e8c) = t17;  /* 0x100dca3bc */
    goto L_100dca47c;  /* 0x100dca3c0 */
L_100dca3c4:;
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x570)) + ((x21 == t16 ? 1 : 0)));  /* 0x100dca3d4 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100dca3dc */
    return 0;  /* 0x100dca3dc */
L_100dca3e0:;
    /* ldr w11, [x21 + 0x18] (untracked base) */
    /* 0x100dca3f0: eon w10, w10, w13 */
    t19 = ((*(uint32_t *)(t16 + 0x18)) | ~ ((*(uint32_t *)(t16 + 0x18)) | ~ x0) == (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))) ? 1 : 0);  /* 0x100dca400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x560)) + (t19)));  /* runtime-computed target */  /* 0x100dca414 */
    return 0;  /* 0x100dca414 */
L_100dca418:;
    /* ldr q0, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldrb w8, [x21 + 0x178] (untracked base) */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x550)) + ((x0 == x0 ? 1 : 0)));  /* 0x100dca434 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100dca43c */
    return 0;  /* 0x100dca43c */
L_100dca440:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x530)) + (*(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38)));  /* 0x100dca44c */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100dca454 */
    return 0;  /* 0x100dca454 */
L_100dca458:;
    t22 = ((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) != x0 ? 0 : *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb77));  /* 0x100dca460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + (t22)));  /* runtime-computed target */  /* 0x100dca474 */
    return 0;  /* 0x100dca474 */
L_100dca478:;
    t23 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1e24);  /* 0x100dca478 */
L_100dca47c:;
    t24 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + (t22))) & x0) & x0;  /* 0x100dca480 */
    t25 = sub_100dee640(t23, t24, a1, a3, a4, a5);  /* 0x100dca488 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xe0)) + (t25)));  /* runtime-computed target */  /* 0x100dca49c */
    return 0;  /* 0x100dca49c */
L_100dca4a0:;
    t26 = *(uint32_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1fc8);  /* 0x100dca4a0 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xd0)) + ((t26 == x0 ? 1 : 0)));  /* 0x100dca4b4 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100dca4bc */
    return 0;  /* 0x100dca4bc */
L_100dca4c0:;
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1fc8) = a1;  /* 0x100dca4c0 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1fd4) = x0;  /* 0x100dca4c8 */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1fd0) = a1;  /* 0x100dca4cc */
    *(uint64_t *)((0xc880000 & ~ (x0 | a3)) | ((x0 | a3) & ~ 0xc880000) ^ (0xc880000 & ~ x0) | (x0 & ~ 0xc880000) | ~ ((x0 | a3) | ~ x0) + 0x1fcc) = a1;  /* 0x100dca4d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe8) = a1;  /* 0x100dca4d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fec) = 0x3dcc0000;  /* 0x100dca4e4 */
    /* 0x100dca4e8: movi v0.2d, #0000000000000000 */
    /* [x24 + 0x1e08] = x0; (untracked base) */  /* 0x100dca4ec */
    /* ldr s0, [x21 + 0x264] (untracked base) */
    /* 0x100dca4fc: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) + ((t26 < 0 ? 1 : 0)));  /* 0x100dca50c */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100dca514 */
    return 0;  /* 0x100dca514 */
L_100dca518:;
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
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3f3332bb) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb);  /* 0x100dca54c */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x530)) + (*(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38)));  /* 0x100dca55c */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100dca564 */
    return 0;  /* 0x100dca564 */
L_100dca568:;
    /* ldr w8, [x24 + 0x1fc4] (untracked base) */
    t30 = (x0 != (*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) ? 0 : (x0 == (*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) ? 1 : 0));  /* 0x100dca578 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x510)) + (t30)));  /* runtime-computed target */  /* 0x100dca58c */
    return 0;  /* 0x100dca58c */
L_100dca590:;
    t31 = ((/* ands */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 0 : *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb77));  /* 0x100dca598 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + (t31)));  /* runtime-computed target */  /* 0x100dca5ac */
    return 0;  /* 0x100dca5ac */
L_100dca5b0:;
    /* ldr w8, [x24 + 0x204c] (untracked base) */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x480)) + (((x0 + (x0 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca5d0 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100dca5d8 */
    return 0;  /* 0x100dca5d8 */
L_100dca5dc:;
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x450)) + (((x0 + (x0 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca5f4 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100dca5fc */
    return 0;  /* 0x100dca5fc */
L_100dca600:;
    /* ldr w10, [x28 + 0x2088] (untracked base) */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0)) + (x0 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb))));  /* 0x100dca624 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100dca62c */
    return 0;  /* 0x100dca62c */
L_100dca630:;
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3d0)) + ((x0 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca640 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100dca648 */
    return 0;  /* 0x100dca648 */
L_100dca64c:;
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3c0)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca65c */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100dca664 */
    return 0;  /* 0x100dca664 */
L_100dca668:;
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)));  /* 0x100dca670 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100dca678 */
    return 0;  /* 0x100dca678 */
L_100dca67c:;
    /* ldr w8, [x28 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x340)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca690 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100dca698 */
    return 0;  /* 0x100dca698 */
    /* [x28 + 0x208c] = *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb); (untracked base) */  /* 0x100dca6a0 */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t39 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca6b8 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100dca6c0 */
    return 0;  /* 0x100dca6c0 */
L_100dca6c4:;
    t40 = (x28 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb))) + (x28 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb));  /* 0x100dca6cc */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x500)) + ((t40 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca6e0 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100dca6e8 */
    return 0;  /* 0x100dca6e8 */
L_100dca6ec:;
    /* ldr w9, [x24 + 0x2018] (untracked base) */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4f0)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca704 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100dca70c */
    return 0;  /* 0x100dca70c */
L_100dca710:;
    t43 = sub_100dd95d8(x24 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), t24, a1, a3, a4, a5);  /* 0x100dca718 */
    t44 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 0 : *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb77));  /* 0x100dca728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + (t44)));  /* runtime-computed target */  /* 0x100dca73c */
    return 0;  /* 0x100dca73c */
L_100dca740:;
    /* ldr w9, [x21 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x470)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca754 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100dca75c */
    return 0;  /* 0x100dca75c */
L_100dca760:;
    t46 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + (t44))) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb));  /* 0x100dca760 */
    t47 = (t46 == (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x490)) + (t44))) ? 1 : 0);  /* 0x100dca768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x460)) + (t47)));  /* runtime-computed target */  /* 0x100dca77c */
    return 0;  /* 0x100dca77c */
L_100dca780:;
    /* ldr w8, [x28 + 0x1fc4] (untracked base) */
    /* ldr x9, [x28 + 0x1460] (untracked base) */
    /* decoy store removed: slot never read */
    t48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x430)) + ((x0 == (*(uint32_t *)(x0 + 0x170)) ? 1 : 0)));  /* 0x100dca7a0 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100dca7a8 */
    return 0;  /* 0x100dca7a8 */
L_100dca7ac:;
    /* ldr w8, [x28 + 0x1fc0] (untracked base) */
    /* ldr w9, [x28 + 0x1dfc] (untracked base) */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x420)) + ((x0 == x0 ? 1 : 0)));  /* 0x100dca7c4 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100dca7cc */
    return 0;  /* 0x100dca7cc */
L_100dca7d0:;
    /* decoy store removed: slot never read */
    t50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x410)) + (((x28 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca7e0 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100dca7e8 */
    return 0;  /* 0x100dca7e8 */
L_100dca7ec:;
    /* ldr w10, [x28 + 0x2088] (untracked base) */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0)) + (x0 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb))));  /* 0x100dca80c */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100dca814 */
    return 0;  /* 0x100dca814 */
L_100dca818:;
    /* decoy store removed: slot never read */
    t52 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3b0)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca828 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100dca830 */
    return 0;  /* 0x100dca830 */
L_100dca834:;
    /* ldr w10, [x28 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x320)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca848 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100dca850 */
    return 0;  /* 0x100dca850 */
    /* decoy store removed: slot never read */
    t54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2e0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)));  /* 0x100dca85c */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x100dca864 */
    return 0;  /* 0x100dca864 */
    t55 = sub_100dd95d8(x28 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), t24, a1, a3, a4, a5);  /* 0x100dca86c */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t56 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dca884 */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x100dca88c */
    return 0;  /* 0x100dca88c */
L_100dca890:;
    /* ldr x8, [x24 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    t57 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1b0)) + ((x0 == x21 ? 1 : 0)));  /* 0x100dca8a4 */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100dca8ac */
    return 0;  /* 0x100dca8ac */
L_100dca8b0:;
    t58 = sub_100dd8100(x21, t24, a1, a3, a4, a5);  /* 0x100dca8b4 */
L_100dca8b8:;
    /* ldr w8, [x21 + 0x170] (untracked base) */
    /* [x24 + 0x1fc4] = x0; (untracked base) */  /* 0x100dca8bc */
    /* ldr w0, [x24 + 0x1dfc] (untracked base) */
    t59 = sub_100dd7044(x0, t24, a1, a3, a4, a5);  /* 0x100dca8c4 */
    /* ldr w8, [x24 + 0x1dfc] (untracked base) */
    /* [x24 + 0x1fc0] = x0; (untracked base) */  /* 0x100dca8cc */
    *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xae1) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb);  /* 0x100dca8d4 */
    /* ldr w8, [x24 + 0x1e44] (untracked base) */
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x190)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca8ec */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100dca8f4 */
    return 0;  /* 0x100dca8f4 */
L_100dca8f8:;
    /* ldr x8, [x24 + 0x1e18] (untracked base) */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x180)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca90c */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x100dca914 */
    return 0;  /* 0x100dca914 */
L_100dca918:;
    /* [x24 + 0x2000] = x0; (untracked base) */  /* 0x100dca918 */
    /* ldr w8, [x21 + 0x170] (untracked base) */
    /* ldr d0, [x21 + 0x128] (untracked base) */
    /* 0x100dca934: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(((x21 + x0) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)))) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb);  /* 0x100dca938 */
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    /* decoy store removed: slot never read */
    t62 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + (((x0 + (x0 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca95c */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x100dca964 */
    return 0;  /* 0x100dca964 */
L_100dca968:;
    /* ldr w8, [x21 + 0x170] (untracked base) */
    /* ldr d0, [x21 + 0x128] (untracked base) */
    /* 0x100dca980: fsub v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(((x21 + x0) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)))) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb);  /* 0x100dca984 */
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    /* decoy store removed: slot never read */
    t63 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + (((x0 + (x0 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dca9a8 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100dca9b0 */
    return 0;  /* 0x100dca9b0 */
L_100dca9b4:;
    /* ldr w9, [x24 + 0x1fb4] (untracked base) */
    t64 = (t63 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0) & ~ (x0 == a1 ? 1 : 0) ^ (t63 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0);  /* 0x100dca9cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x270)) + (t64)));  /* runtime-computed target */  /* 0x100dca9e0 */
    return 0;  /* 0x100dca9e0 */
    /* ldr x8, [x24 + 0x1fb8] (untracked base) */
    t65 = sub_100e420a4(x24 + (x21 == x0 ? *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb) : *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaa00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x260)) + (t65)));  /* runtime-computed target */  /* 0x100dcaa14 */
    return 0;  /* 0x100dcaa14 */
    /* ldr w8, [x24 + 0x204c] (untracked base) */
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x240)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dcaa2c */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x100dcaa34 */
    return 0;  /* 0x100dcaa34 */
L_100dcaa38:;
    t67 = sub_100dd95d8(x24 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaa40 */
    *(uint8_t *)((x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb38) = 0;  /* 0x100dcaa44 */
    /* decoy store removed: slot never read */
    t68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4d0)) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) + 0x49)));  /* 0x100dcaa5c */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100dcaa64 */
    return 0;  /* 0x100dcaa64 */
L_100dcaa68:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) + 0x9)) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) + 0xa);  /* 0x100dcaa70 */
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4c0)) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) + 0xa)));  /* 0x100dcaa7c */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x100dcaa84 */
    return 0;  /* 0x100dcaa84 */
L_100dcaa88:;
    t70 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) + -0x48)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0);  /* 0x100dcaa94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + (t70)));  /* runtime-computed target */  /* 0x100dcaaa8 */
    return 0;  /* 0x100dcaaa8 */
L_100dcaaac:;
    *(uint8_t *)(((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + (t70))) + 0x9)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb);  /* 0x100dcaab4 */
    t71 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + (t70))) + -0x48);  /* 0x100dcaab8 */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x4a0)) + ((t71 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dcaacc */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100dcaad4 */
    return 0;  /* 0x100dcaad4 */
L_100dcaad8:;
    t73 = sub_10187afd8(t67, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaad8 */
    t74 = sub_100dd95d8(x24 + (x21 == x0 ? *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb) : *(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)), a1, a3, a4, a5);  /* 0x100dcaae0 */
    /* ldr w8, [x24 + 0x204c] (untracked base) */
    /* decoy store removed: slot never read */
    t75 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x240)) + ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dcaaf8 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x100dcab00 */
    return 0;  /* 0x100dcab00 */
    /* ldr s1, [x21 + 0x26c] (untracked base) */
    /* 0x100dcab0c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t76 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x230)) + ((x0 < 0 ? 1 : 0)));  /* 0x100dcab1c */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x100dcab24 */
    return 0;  /* 0x100dcab24 */
    /* ldr s3, [x21 + 0x264] (untracked base) */
    /* 0x100dcab30: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    t77 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x220)) + ((x0 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dcab40 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100dcab48 */
    return 0;  /* 0x100dcab48 */
    /* ldr s5, [x21 + 0x268] (untracked base) */
    /* 0x100dcab54: fcmp s4, s5 */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x210)) + ((x0 < 0 ? 1 : 0)));  /* 0x100dcab64 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x100dcab6c */
    return 0;  /* 0x100dcab6c */
    /* ldr s5, [x21 + 0x260] (untracked base) */
    /* 0x100dcab78: fcmp s4, s5 */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x200)) + ((x0 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dcab88 */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100dcab90 */
    return 0;  /* 0x100dcab90 */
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
    /* decoy store removed: slot never read */
    t80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1f0)) + ((x0 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x3f3332bb)) ? 1 : 0)));  /* 0x100dcabd8 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x100dcabe0 */
    return 0;  /* 0x100dcabe0 */
L_100dcabe4:;
    t81 = sub_100e420a4(x24 + 0x3f333333, ((uint64_t)ax_frame) + 0x0, a1, a3, a4, a5);  /* 0x100dcabf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1e0)) + (t81)));  /* runtime-computed target */  /* 0x100dcac04 */
    return 0;  /* 0x100dcac04 */
L_100dcac08:;
    t82 = sub_100dd95d8(x24 + 0x3f333333, ((uint64_t)ax_frame) + 0x0, a1, a3, a4, a5);  /* 0x100dcac0c */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t83 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcac24 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x100dcac2c */
    return 0;  /* 0x100dcac2c */
L_100dcac30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2c0)) + (t83)));  /* runtime-computed target */  /* 0x100dcac40 */
    return 0;  /* 0x100dcac40 */
    /* ldr w8, [x28 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2b0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcac58 */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x100dcac60 */
    return 0;  /* 0x100dcac60 */
    /* ldr w8, [x28 + 0x2140] (untracked base) */
    /* decoy store removed: slot never read */
    t85 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + ((x0 == 0x3f333333 ? 1 : 0)));  /* 0x100dcac78 */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100dcac80 */
    return 0;  /* 0x100dcac80 */
    /* ldr w8, [x28 + 0x2098] (untracked base) */
    /* decoy store removed: slot never read */
    t86 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x310)) + ((x0 == 0x3f333333 ? 1 : 0)));  /* 0x100dcac98 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x100dcaca0 */
    return 0;  /* 0x100dcaca0 */
    *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0x49) = 0;  /* 0x100dcaca4 */
    *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0x9) = *(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0xa);  /* 0x100dcacac */
    /* decoy store removed: slot never read */
    t87 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x300)) + (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + 0xa)));  /* 0x100dcacb8 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x100dcacc0 */
    return 0;  /* 0x100dcacc0 */
    /* ldr x8, [x28 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    t88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x2f0)) + ((x0 == 0x3f333333 ? 1 : 0)));  /* 0x100dcacd8 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100dcace0 */
    return 0;  /* 0x100dcace0 */
    t89 = sub_101879b20(t82, ((uint64_t)ax_frame) + 0x0, a1, a3, a4, a5);  /* 0x100dcace4 */
L_100dcace8:;
    /* ldr w8, [x28 + 0x2140] (untracked base) */
    /* decoy store removed: slot never read */
    t90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x390)) + ((x0 == 0x3f333333 ? 1 : 0)));  /* 0x100dcacfc */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100dcad04 */
    return 0;  /* 0x100dcad04 */
L_100dcad08:;
    /* ldr w8, [x28 + 0x208c] (untracked base) */
    /* decoy store removed: slot never read */
    t91 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x370)) + ((x0 > 0x3f333333 ? 1 : 0)));  /* 0x100dcad1c */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x100dcad24 */
    return 0;  /* 0x100dcad24 */
    t92 = sub_100dd87ec(0x3f333333, ((uint64_t)ax_frame) + 0x0, a1, a3, a4, a5);  /* 0x100dcad2c */
    /* ldr w8, [x28 + 0x2140] (untracked base) */
    /* decoy store removed: slot never read */
    t93 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x290)) + ((x0 == 0x3f333333 ? 1 : 0)));  /* 0x100dcad44 */
    ax_indirect_jump(t93);  /* runtime-computed target */  /* 0x100dcad4c */
    return 0;  /* 0x100dcad4c */
L_100dcad50:;
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcad64 */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x100dcad6c */
    return 0;  /* 0x100dcad6c */
L_100dcad70:;
    /* ldr w8, [x24 + 0x1e08] (untracked base) */
    /* decoy store removed: slot never read */
    t95 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x140)) + (((x0 + (x0 | 0x3f333333)) == 0x3f333333 ? 1 : 0)));  /* 0x100dcad90 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x100dcad98 */
    return 0;  /* 0x100dcad98 */
L_100dcad9c:;
    /* 0x100dcad9c: movi v0.2d, #0000000000000000 */
    /* [x24 + 0x1e08] = 0x3f333333; (untracked base) */  /* 0x100dcada0 */
    /* ldr s0, [x21 + 0x264] (untracked base) */
    /* 0x100dcadb0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t96 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xb0)) + (((x0 + (x0 | 0x3f333333)) < 0 ? 1 : 0)));  /* 0x100dcadc0 */
    ax_indirect_jump(t96);  /* runtime-computed target */  /* 0x100dcadc8 */
    return 0;  /* 0x100dcadc8 */
L_100dcadcc:;
    /* ldr s0, [x21 + 0x26c] (untracked base) */
    /* 0x100dcadd4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t97 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0xa0)) + (((x0 + (x0 | 0x3f333333)) > 0x3f333333 ? 1 : 0)));  /* 0x100dcade4 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x100dcadec */
    return 0;  /* 0x100dcadec */
L_100dcadf0:;
    /* ldr s0, [x21 + 0x260] (untracked base) */
    /* 0x100dcadf8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x90)) + (((x0 + (x0 | 0x3f333333)) < 0 ? 1 : 0)));  /* 0x100dcae08 */
    ax_indirect_jump(t98);  /* runtime-computed target */  /* 0x100dcae10 */
    return 0;  /* 0x100dcae10 */
L_100dcae14:;
    /* ldr s0, [x21 + 0x268] (untracked base) */
    /* 0x100dcae1c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t99 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x80)) + (((x0 + (x0 | 0x3f333333)) > 0x3f333333 ? 1 : 0)));  /* 0x100dcae2c */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x100dcae38 */
    return 0;  /* 0x100dcae38 */
L_100dcae3c:;
    /* decoy store removed: slot never read */
    t100 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x70)) + ((a1 == (*(uint32_t *)(a0)) ? 1 : 0)));  /* 0x100dcae4c */
    ax_indirect_jump(t100);  /* runtime-computed target */  /* 0x100dcae54 */
    return 0;  /* 0x100dcae54 */
L_100dcae58:;
    /* ldr w8, [x24 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t101 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x60)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcae70 */
    ax_indirect_jump(t101);  /* runtime-computed target */  /* 0x100dcae78 */
    return 0;  /* 0x100dcae78 */
L_100dcae7c:;
    /* ldr w8, [x24 + 0x1504] (untracked base) */
    /* decoy store removed: slot never read */
    t102 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x50)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcae94 */
    ax_indirect_jump(t102);  /* runtime-computed target */  /* 0x100dcae9c */
    return 0;  /* 0x100dcae9c */
L_100dcaea0:;
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t103 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x40)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcaeb8 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x100dcaec0 */
    return 0;  /* 0x100dcaec0 */
L_100dcaec4:;
    /* ldr w8, [x24 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x30)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcaedc */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x100dcaee4 */
    return 0;  /* 0x100dcaee4 */
L_100dcaee8:;
    /* decoy store removed: slot never read */
    t105 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x20)) + (*(uint8_t *)(x24 + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))))));  /* 0x100dcaefc */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x100dcaf04 */
    return 0;  /* 0x100dcaf04 */
L_100dcaf08:;
    /* decoy store removed: slot never read */
    t106 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x10)) + ((a1 == (*(uint32_t *)(a0)) ? 1 : 0)));  /* 0x100dcaf18 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x100dcaf20 */
    return 0;  /* 0x100dcaf20 */
L_100dcaf24:;
    /* ldr w8, [x24 + 0x1e04] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2))))) + ((x0 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dcaf40 */
    return 0;  /* 0x100dcaf40 */
L_100dcaf44:;
    /* ldr w8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + ((x0 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dcaf60 */
    return 0;  /* 0x100dcaf60 */
L_100dcaf64:;
    /* ldr w8, [x24 + 0x1508] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + ((x0 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dcaf80 */
    return 0;  /* 0x100dcaf80 */
L_100dcaf84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + (*(uint32_t *)(a0))));  /* runtime-computed target */  /* 0x100dcaf94 */
    return 0;  /* 0x100dcaf94 */
L_100dcaf98:;
    /* ldr w8, [x24 + 0x1e48] (untracked base) */
    /* [x24 + 0x1e48] = (0x656e0000 & ~ x0) | (x0 & ~ 0x656e0000) ^ (0x656e0000 | (*(uint32_t *)(a0))) | (x0 & (*(uint32_t *)(a0))); (untracked base) */  /* 0x100dcafc0 */
L_100dcafc4:;
    t107 = sub_100da18f8(a0, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcafd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)) + 0x101df5000) + (t107)));  /* runtime-computed target */  /* 0x100dcafe8 */
    return 0;  /* 0x100dcafe8 */
L_100dcafec:;
    /* ldr w8, [x24 + 0x1e48] (untracked base) */
    /* [x24 + 0x1e48] = x0 | (*(uint32_t *)(a0)); (untracked base) */  /* 0x100dcaff4 */
L_100dcaff8:;
    return (uint64_t)*(uint32_t *)(a0);  /* 0x100dcb018 */
L_100dcb01c:;
    t108 = sub_100dd108c(*(uint32_t *)(a0), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb01c */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3f33334b)) + ((x0 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dcb03c */
    return 0;  /* 0x100dcb03c */
L_100dcb040:;
    t109 = sub_10187b4dc(t108, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb040 */
L_100dcb044:;
    /* ldr w8, [x24 + 0x13a8] (untracked base) */
    /* [x24 + 0x150c] = x0; (untracked base) */  /* 0x100dcb048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3f33332b)) + (*(uint32_t *)(a0))));  /* runtime-computed target */  /* 0x100dcb05c */
    return 0;  /* 0x100dcb05c */
    t110 = sub_100dd95d8(x28 + (*(uint32_t *)(a0)), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb068 */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t111 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcb080 */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x100dcb088 */
    return 0;  /* 0x100dcb088 */
L_100dcb08c:;
    /* ldr w8, [x28 + 0x8] (untracked base) */
    /* 0x100dcb094: bfxil w9, w8, #0, #1 */
    /* ldr w10, [x28 + 0x2088] (untracked base) */
    /* decoy store removed: slot never read */
    t112 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x3e0)) + (x0 >> (*(uint32_t *)(a0))));  /* 0x100dcb0bc */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x100dcb0c4 */
    return 0;  /* 0x100dcb0c4 */
L_100dcb0c8:;
    t113 = sub_100dd95d8(x28 + (*(uint32_t *)(a0)), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb0d0 */
    /* ldr w8, [x28 + 0x208c] (untracked base) */
    /* decoy store removed: slot never read */
    t114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x370)) + ((x0 > (*(uint32_t *)(a0)) ? 1 : 0)));  /* 0x100dcb0e8 */
    ax_indirect_jump(t114);  /* runtime-computed target */  /* 0x100dcb0f0 */
    return 0;  /* 0x100dcb0f0 */
L_100dcb0f4:;
    /* [x28 + 0x208c] = /* subs */ 0; (untracked base) */  /* 0x100dcb0f8 */
    /* decoy store removed: slot never read */
    t115 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x360)) + ((x0 == (*(uint32_t *)(a0)) ? 1 : 0)));  /* 0x100dcb108 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x100dcb110 */
    return 0;  /* 0x100dcb110 */
    t116 = sub_100dd87ec(x28 + (*(uint32_t *)(a0)), a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb118 */
    /* ldr w8, [x24 + 0x1fb4] (untracked base) */
    /* decoy store removed: slot never read */
    t117 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((a2 == (*(uint32_t *)(a0)) ? a0 : a2)))) + 0x1c0)) + ((x0 == a1 ? 1 : 0)));  /* 0x100dcb130 */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x100dcb138 */
    return 0;  /* 0x100dcb138 */
L_100dcb13c:;
    t118 = sub_10187a814(t116, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb13c */
L_100dcb140:;
    t119 = sub_10187a024(t118, a0 + x0, *(uint32_t *)(a0), a3, a4, a5);  /* 0x100dcb140 */
}

uint64_t sub_100dcb144(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcb144 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_100d8078c(a0, 0x0, 0x0, a3, a4, a5);  /* 0x100dcb158 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100dcb180:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100dcb180 */
    }
    { /* branch to 0x100d83938 outside this function */ }  /* 0x100dcb184 */
}

uint64_t sub_100dcb188(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcb188 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    *(uint64_t *)(((uint64_t)ax_frame) + 0xdc) = 0;  /* 0x100dcb1a0 */
    t1 = sub_100dcb1dc(a0, ((uint64_t)ax_frame) + 0xe4, ((uint64_t)ax_frame) + 0xdc, a3, a4, a5);  /* 0x100dcb1ac */
    t2 = sub_100dcb4e0(a0, ((uint64_t)ax_frame) + 0xdc, ((uint64_t)ax_frame) + 0xdc, a3, a4, a5);  /* 0x100dcb1b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd4) = s0;  /* 0x100dcb1bc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xdc) = s1;  /* 0x100dcb1bc */
    t3 = sub_100dcba14(a0, ((uint64_t)ax_frame) + 0xd4, ((uint64_t)ax_frame) + 0xdc, a3, a4, a5);  /* 0x100dcb1c8 */
    return (uint64_t)t3;  /* 0x100dcb1d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe4) = 0x101df5798;  /* 0x100dcb210 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd4) = 0x101df57a8;  /* 0x100dcb214 */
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
    ax_indirect_jump(ax_dispatch(0x101df5788, *(uint8_t *)(t3 + 0xcf)));  /* table 101df5788, 64 entries */  /* 0x100dcb2bc */
    return 0;  /* 0x100dcb2bc */
L_100dcb2c0:;
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(t3 + 0xe4)) < 0x1)) {
        goto L_100dcb300;  /* 0x100dcb2dc */
    }
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(t3 + 0xe5)) < 0x1)) goto L_100dcb4c4;  /* 0x100dcb2fc */
L_100dcb300:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df57b8, *(uint8_t *)(t3 + 0xd4)));  /* table 101df57b8, 64 entries */  /* 0x100dcb314 */
    return 0;  /* 0x100dcb314 */
L_100dcb318:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t3 + 0xed)) == 0x0)) {
        goto L_100dcb358;  /* 0x100dcb334 */
    }
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(t3 + 0xec)) > 0x0)) goto L_100dcb4c4;  /* 0x100dcb354 */
L_100dcb358:;
    /* 0x100dcb35c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(t3 + 0xec)) != 0x0)) {
    L_100dcb378:;
        /* 0x100dcb380: fsub s0, s0, s1 */
        /* 0x100dcb384: fcvtzs x8, s0 */
        /* 0x100dcb388: scvtf s0, x8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xd4) = *(uint32_t *)(t3 + 0x128);  /* 0x100dcb38c */
        /* 0x100dcb394: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if (((*(int8_t *)(t3 + 0xec)) != 0x0)) goto L_100dcb474;  /* 0x100dcb3ac */
    L_100dcb3b0:;
        /* 0x100dcb3b8: fsub s0, s0, s1 */
        /* 0x100dcb3bc: fcvtzs x8, s0 */
        /* 0x100dcb3c0: scvtf s0, x8 */
        /* decoy store removed: slot never read */
        /* 0x100dcb3cc: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if (((*(int8_t *)(t3 + 0xec)) != 0x0)) goto L_100dcb498;  /* 0x100dcb3e4 */
    L_100dcb3e8:;
        /* 0x100dcb3f0: fcmp s0, s1 */
        /* 0x100dcb3f4: fcsel s0, s0, s1, ge */
        /* 0x100dcb3fc: fsub s0, s0, s1 */
        /* 0x100dcb400: fcvtzs x8, s0 */
        /* 0x100dcb404: scvtf s0, x8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xdc) = *(uint32_t *)(t3 + 0x128);  /* 0x100dcb408 */
        /* 0x100dcb410: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if (((*(int8_t *)(t3 + 0xec)) != 0x0)) goto L_100dcb4bc;  /* 0x100dcb428 */
    L_100dcb42c:;
        /* 0x100dcb434: fcmp s0, s1 */
        /* 0x100dcb438: fcsel s0, s0, s1, ge */
        /* 0x100dcb440: fsub s0, s0, s1 */
        /* 0x100dcb444: fcvtzs x8, s0 */
        /* 0x100dcb448: scvtf s0, x8 */
        goto L_100dcb4bc;  /* 0x100dcb44c */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd4) = *(uint32_t *)(t3 + 0x12c);  /* 0x100dcb450 */
    /* 0x100dcb458: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(t3 + 0xec)) != 0x0)) goto L_100dcb474;  /* 0x100dcb470 */
    goto L_100dcb3b0;  /* 0x100dcb470 */
L_100dcb474:;
    /* decoy store removed: slot never read */
    /* 0x100dcb47c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(t3 + 0xec)) != 0x0)) goto L_100dcb498;  /* 0x100dcb494 */
    goto L_100dcb3e8;  /* 0x100dcb494 */
L_100dcb498:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xdc) = *(uint32_t *)(t3 + 0x50);  /* 0x100dcb498 */
    /* 0x100dcb4a0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(t3 + 0xec)) != 0x0)) goto L_100dcb4bc;  /* 0x100dcb4b8 */
    goto L_100dcb42c;  /* 0x100dcb4b8 */
L_100dcb4bc:;
    /* decoy store removed: slot never read */
    goto L_100dcb4d4;  /* 0x100dcb4c0 */
L_100dcb4c4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd4) = *(uint64_t *)(t3 + 0x40);  /* 0x100dcb4c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xdc) = *(uint64_t *)(t3 + 0x48);  /* 0x100dcb4d0 */
L_100dcb4d4:;
    return (uint64_t)t3;  /* 0x100dcb4dc */
}

uint64_t sub_100dcb4e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcb4e0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* 0x100dcb524: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100dcb52c: fsub v1.2s, v0.2s, v1.2s */
    /* 0x100dcb534: fadd v2.2s, v0.2s, v0.2s */
    /* 0x100dcb53c: fadd v0.2s, v2.2s, v0.2s */
    /* 0x100dcb540: fadd v8.2s, v1.2s, v0.2s */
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
    if (((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)))) {
    L_100dcb678:;
        t1 = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100dcb678 */
        /* ldr d0, [x21 + 0xd48] (untracked base) */
        /* 0x100dcb680: fadd v0.2s, v0.2s, v0.2s */
        /* 0x100dcb688: fsub v0.2s, v1.2s, v0.2s */
        /* decoy store removed: slot never read */
        t2 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t1 + 0x28)) ? 1 : 0)));  /* 0x100dcb6a0 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100dcb6a8 */
        return 0;  /* 0x100dcb6a8 */
    L_100dcb6ac:;
        /* 0x100dcb6ac: fcmgt v1.2s, v0.2s, v8.2s */
        /* 0x100dcb6b0: bit v0.8b, v8.8b, v1.8b */
        goto L_100dcb9f4;  /* 0x100dcb6b4 */
    }
    /* 0x100dcb6b8: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100dcb6bc: fneg v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t1 + 0x28)) ? 1 : 0)));  /* 0x100dcb6d0 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100dcb6d8 */
    return 0;  /* 0x100dcb6d8 */
L_100dcb6dc:;
    t4 = (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(t1 + 0x28)) & (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(t1 + 0x28));  /* 0x100dcb6f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((t4 == (*(uint32_t *)(t1 + 0x28)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dcb710 */
    return 0;  /* 0x100dcb710 */
L_100dcb714:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)(t1 + 0x28)) ? 1 : 0)));  /* 0x100dcb724 */
    /* 0x100dcb728: fmov s2, #4.00000000 */
    /* 0x100dcb72c: fmov s3, #4.00000000 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100dcb734 */
    return 0;  /* 0x100dcb734 */
L_100dcb738:;
    goto L_100dcb7c8;  /* 0x100dcb73c */
L_100dcb740:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0)));  /* 0x100dcb754 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dcb75c */
    return 0;  /* 0x100dcb75c */
L_100dcb760:;
    t7 = ((*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcb774 */
    /* decoy store removed: slot never read */
    /* 0x100dcb784: fmov s2, #4.00000000 */
    /* 0x100dcb788: fmov s3, s1 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t7)));  /* runtime-computed target */  /* 0x100dcb790 */
    return 0;  /* 0x100dcb790 */
L_100dcb794:;
    /* 0x100dcb794: fmov s1, #4.00000000 */
    t8 = (*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t7))) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68));  /* 0x100dcb79c */
    t9 = (((*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t7))) + t8) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcb7a8 */
    /* decoy store removed: slot never read */
    /* 0x100dcb7b8: fmov s2, #4.00000000 */
    /* 0x100dcb7bc: fmov s3, #4.00000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t9)));  /* runtime-computed target */  /* 0x100dcb7c4 */
    return 0;  /* 0x100dcb7c4 */
L_100dcb7c8:;
    /* 0x100dcb7cc: fmov s3, s1 */
L_100dcb7d0:;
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
    /* decoy store removed: slot never read */
    t10 = (*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) | ~ (*(uint32_t *)(a0 + 0x18));  /* 0x100dcb828 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((t10 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) ? 1 : 0)));  /* 0x100dcb83c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100dcb844 */
    return 0;  /* 0x100dcb844 */
L_100dcb848:;
    t12 = ((*(uint32_t *)(a0 + 0x18)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) ? 1 : 0);  /* 0x100dcb850 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t12)));  /* runtime-computed target */  /* 0x100dcb864 */
    return 0;  /* 0x100dcb864 */
L_100dcb868:;
    /* decoy store removed: slot never read */
    goto L_100dcb884;  /* 0x100dcb874 */
L_100dcb878:;
    /* decoy store removed: slot never read */
L_100dcb884:;
    /* decoy store removed: slot never read */
    t13 = sub_100dcba14(a0, fp - (*(uint32_t *)(a0 + 0x3c)), a2, a3, a4, a5);  /* 0x100dcb890 */
    /* 0x100dcb898: fsub s0, s0, s4 */
    /* 0x100dcb89c: fsub s0, s0, s3 */
    /* 0x100dcb8a4: fcmp s0, s2 */
    /* 0x100dcb8b8: ccmp w9, w10, #0, mi */
    t14 = ((*(uint32_t *)(a0 + 0x18)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc5c)) ? 1 : 0);  /* 0x100dcb8bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t14)));  /* runtime-computed target */  /* 0x100dcb8d0 */
    return 0;  /* 0x100dcb8d0 */
L_100dcb8d4:;
    /* 0x100dcb8e8: fsub s0, s1, s0 */
    /* 0x100dcb8f0: fsub s0, s0, s1 */
    /* 0x100dcb8f8: fcmp s0, s1 */
    t15 = ((*(uint32_t *)(a0 + 0x14)) != (*(uint32_t *)(a1 + 0x4)) ? 0 : ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) < 0 ? 1 : 0));  /* 0x100dcb904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t15)));  /* runtime-computed target */  /* 0x100dcb91c */
    return 0;  /* 0x100dcb91c */
L_100dcb920:;
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) != (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1)) ? 1 : 0)));  /* 0x100dcb93c */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100dcb944 */
    return 0;  /* 0x100dcb944 */
L_100dcb948:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) != (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100dcb958 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100dcb960 */
    return 0;  /* 0x100dcb960 */
L_100dcb964:;
    /* ldr s1, [x21 + 0xcc4] (untracked base) */
    /* 0x100dcb968: fadd s1, s1, s2 */
    goto L_100dcb9f4;  /* 0x100dcb970 */
L_100dcb974:;
    /* 0x100dcb97c: fsub s0, s1, s0 */
    /* 0x100dcb984: fsub s0, s0, s1 */
    /* 0x100dcb98c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + ((t17 != (*(uint32_t *)(a1 + 0x4)) ? 0 : ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) < 0 ? 1 : 0))));  /* 0x100dcb9a4 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100dcb9b0 */
    return 0;  /* 0x100dcb9b0 */
L_100dcb9b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (x0)));  /* runtime-computed target */  /* 0x100dcb9cc */
    return 0;  /* 0x100dcb9cc */
L_100dcb9d0:;
    /* ldr s0, [x21 + 0xcc4] (untracked base) */
    /* 0x100dcb9d4: fadd s1, s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (*(uint32_t *)(a0 + 0x3c))));  /* runtime-computed target */  /* 0x100dcb9f0 */
    return 0;  /* 0x100dcb9f0 */
L_100dcb9f4:;
    return (uint64_t)t13;  /* 0x100dcba10 */
}

uint64_t sub_100dcba14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcba14 */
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
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcba5c */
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
    ax_indirect_jump(ax_dispatch(0x101df58e8, t1));  /* table 101df58e8, 64 entries */  /* 0x100dcbb2c */
    return 0;  /* 0x100dcbb2c */
L_100dcbb30:;
    /* 0x100dcbb40: fcmp s4, #0.0 */
    t2 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcbb44 */
    /* 0x100dcbb48: fcmp s5, #0.0 */
    t3 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 0 : t2);  /* 0x100dcbb4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t3)));  /* runtime-computed target */  /* 0x100dcbb60 */
    return 0;  /* 0x100dcbb60 */
L_100dcbb64:;
    /* 0x100dcbb68: fcmp s2, #0.0 */
    t4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100dcbb6c */
    /* 0x100dcbb70: fcmp s3, #0.0 */
    t5 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(a1)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)(a1)) ? 0 : t4);  /* 0x100dcbb74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t5)));  /* runtime-computed target */  /* 0x100dcbb88 */
    return 0;  /* 0x100dcbb88 */
L_100dcbb8c:;
    /* 0x100dcbb8c: fcmp s1, s3 */
    /* 0x100dcbb90: fcsel s3, s3, s1, gt */
    /* 0x100dcbb94: fcmp s1, s2 */
    /* 0x100dcbb98: fcsel s1, s2, s3, mi */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* 0x100dcbbb0 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dcbbb8 */
    return 0;  /* 0x100dcbbb8 */
L_100dcbbbc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8) */  /* 0x100dcbbd8 */
    /* 0x100dcbbe4: fcvtzs s0, s0 */
    /* 0x100dcbbe8: scvtf s0, s0 */
    /* 0x100dcbbec: fcvtzs s1, s1 */
    /* 0x100dcbbf0: scvtf s1, s1 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* 0x100dcbc14 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100dcbc1c */
    return 0;  /* 0x100dcbc1c */
L_100dcbc20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dcbc3c */
    return 0;  /* 0x100dcbc3c */
L_100dcbc40:;
    t8 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcbc50 */
    /* decoy store removed: slot never read */
    /* 0x100dcbc60: fmov s3, #4.00000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t8)));  /* runtime-computed target */  /* 0x100dcbc68 */
    return 0;  /* 0x100dcbc68 */
L_100dcbc6c:;
    t9 = ((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0);  /* 0x100dcbc80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (t9)));  /* runtime-computed target */  /* 0x100dcbc94 */
    return 0;  /* 0x100dcbc94 */
L_100dcbc98:;
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0)));  /* 0x100dcbca8 */
    /* 0x100dcbcac: fmov s3, #4.00000000 */
    /* 0x100dcbcb0: fmov s2, #4.00000000 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100dcbcb8 */
    return 0;  /* 0x100dcbcb8 */
L_100dcbcbc:;
    goto L_100dcbd84;  /* 0x100dcbcc0 */
L_100dcbcc4:;
    /* 0x100dcbcc4: fcmp s0, s5 */
    /* 0x100dcbcc8: fcsel s5, s5, s0, gt */
    /* 0x100dcbccc: fcmp s0, s4 */
    /* 0x100dcbcd0: fcsel s0, s4, s5, mi */
    /* 0x100dcbcd4: fcmp s2, #0.0 */
    /* 0x100dcbcdc: fcmp s3, #0.0 */
    t11 = ((*(uint32_t *)(a0 + 0x14)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 0 : ((*(uint32_t *)(a0 + 0x14)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc68)) ? 1 : 0));  /* 0x100dcbce0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t10 + 0x40)) + (t11)));  /* runtime-computed target */  /* 0x100dcbcf4 */
    return 0;  /* 0x100dcbcf4 */
L_100dcbcf8:;
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)(t10 + 0x10)) + (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ee8)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100dcbd10 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100dcbd18 */
    return 0;  /* 0x100dcbd18 */
L_100dcbd1c:;
    /* 0x100dcbd1c: fcvtzs s0, s0 */
    /* 0x100dcbd20: scvtf s0, s0 */
    /* 0x100dcbd24: fcvtzs s1, s1 */
    /* 0x100dcbd28: scvtf s1, s1 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) & (*(uint32_t *)(a0 + 0x3c)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100dcbd4c */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100dcbd54 */
    return 0;  /* 0x100dcbd54 */
L_100dcbd58:;
    /* 0x100dcbd58: fmov s2, #4.00000000 */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101df5000) + (((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a0 + 0x3c)) == (*(uint32_t *)(a0 + 0x3c)) ? 1 : 0)));  /* 0x100dcbd74 */
    /* 0x100dcbd78: fmov s3, #4.00000000 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100dcbd80 */
    return 0;  /* 0x100dcbd80 */
L_100dcbd84:;
L_100dcbd88:;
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
    return (uint64_t)fp - (*(uint32_t *)(a0 + 0x38));  /* 0x100dcbdd4 */
}

uint64_t sub_100dcbdd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcbdd8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081928)) == 0x0)) {
    L_100dcbe60:;
        *(uint64_t *)(0x102081928) = 0x1;  /* 0x100dcbe64 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x100dcbe74 */
        /* decoy store removed: slot never read */
        if ((a1 > 0x3)) {
        L_100dcbe94:;
            t1 = sub_100d8078c(0x101dbeb38, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcbea4 */
            t2 = (t1 >> 0x8) & ~ (*(uint32_t *)((0x101dbe730) + ((t1 & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr)))))) | ((*(uint32_t *)((0x101dbe730) + ((t1 & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr)))))) & ~ t1);  /* 0x100dcbed4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df5988, 0x0));  /* table 101df5988, 64 entries */  /* 0x100dcbef0 */
            return 0;  /* 0x100dcbef0 */
        L_100dcbef4:;
            t3 = (t2 >> 0x8) & ~ (*(uint32_t *)((0x101dbe730) + ((t2 & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1)))))) | ((*(uint32_t *)((0x101dbe730) + ((t2 & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1)))))) & ~ t2);  /* 0x100dcbf1c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df5988, 0x0));  /* table 101df5988, 64 entries */  /* 0x100dcbf3c */
            return 0;  /* 0x100dcbf3c */
        L_100dcbf40:;
            return (uint64_t)t3;  /* 0x100dcbf50 */
        }
        *(uint8_t *)(0x101dbeb38) = 0xffffff23;  /* 0x100dcbf6c */
        *(uint8_t *)(0x101dbeb38 + 0x1) = 0x52;  /* 0x100dcbf7c */
        *(uint8_t *)(0x101dbeb38 + 0x2) = 0x7f;  /* 0x100dcbf94 */
        *(uint8_t *)(0x101dbeb38 + 0x3) = 0x53;  /* 0x100dcbfa4 */
        *(uint8_t *)(0x101dbeb38 + 0x4) = 0x49;  /* 0x100dcbfb4 */
        *(uint8_t *)(0x101dbeb38 + 0x5) = 0x5a;  /* 0x100dcbfc4 */
        *(uint8_t *)(0x101dbeb38 + 0x6) = 0x43;  /* 0x100dcbfe0 */
        *(uint8_t *)(0x101dbeb38 + 0x7) = 0x33;  /* 0x100dcbff4 */
        *(uint64_t *)(0x101dbe730) = 0x0;  /* 0x100dcc024 */
        *(uint64_t *)(0x101dbe730 + 0x8) = 0x9c98d7f1;  /* 0x100dcc024 */
        *(uint64_t *)(0x101dbe730 + 0x8) = 0xffffffff1ec48f08;  /* 0x100dcc050 */
        *(uint64_t *)(0x101dbe730 + 0x10) = 0xcab16a10;  /* 0x100dcc050 */
        *(uint64_t *)(0x101dbe730 + 0x10) = 0xc79a971f;  /* 0x100dcc078 */
        *(uint64_t *)(0x101dbe730 + 0x18) = 0x9ddbb17f;  /* 0x100dcc078 */
        *(uint64_t *)(0x101dbe730 + 0x18) = 0xffffffffd95e1817;  /* 0x100dcc0a4 */
        *(uint64_t *)(0x101dbe730 + 0x20) = 0x3a60759c;  /* 0x100dcc0a4 */
        *(uint64_t *)(0x101dbe730 + 0x20) = 0xffffffff7526a730;  /* 0x100dcc0e4 */
        *(uint64_t *)(0x101dbe730 + 0x28) = 0x5eba0578;  /* 0x100dcc0e4 */
        *(uint64_t *)(0x101dbe730 + 0x28) = 0x6be22838;  /* 0x100dcc10c */
        *(uint64_t *)(0x101dbe730 + 0x30) = 0x6689b42f;  /* 0x100dcc10c */
        *(uint64_t *)(0x101dbe730 + 0x30) = 0x4d43cfd0;  /* 0x100dcc13c */
        *(uint64_t *)(0x101dbe730 + 0x38) = 0x14a3ad4a;  /* 0x100dcc13c */
        *(uint64_t *)(0x101dbe730 + 0x38) = 0xac78bf27;  /* 0x100dcc15c */
        *(uint64_t *)(0x101dbe730 + 0x40) = 0xa78f6599;  /* 0x100dcc15c */
        *(uint64_t *)(0x101dbe730 + 0x40) = 0x105ec76f;  /* 0x100dcc184 */
        *(uint64_t *)(0x101dbe730 + 0x48) = 0x47bf3e77;  /* 0x100dcc184 */
        *(uint64_t *)(0x101dbe730 + 0x48) = 0xf5edff9a;  /* 0x100dcc1ac */
        *(uint64_t *)(0x101dbe730 + 0x50) = 0x65be5b44;  /* 0x100dcc1ac */
        *(uint64_t *)(0x101dbe730 + 0x50) = 0xf7ce7670;  /* 0x100dcc1e0 */
        *(uint64_t *)(0x101dbe730 + 0x58) = 0xfffffffff9bf1b17;  /* 0x100dcc1e0 */
        *(uint64_t *)(0x101dbe730 + 0x58) = 0x36ff2087;  /* 0x100dcc208 */
        *(uint64_t *)(0x101dbe730 + 0x60) = 0x5cd3f7df;  /* 0x100dcc208 */
        *(uint64_t *)(0x101dbe730 + 0x60) = 0x9a879fa0;  /* 0x100dcc240 */
        *(uint64_t *)(0x101dbe730 + 0x68) = 0x44c1d289;  /* 0x100dcc240 */
        *(uint64_t *)(0x101dbe730 + 0x68) = 0x7bbfff7f;  /* 0x100dcc268 */
        *(uint64_t *)(0x101dbe730 + 0x70) = 0x1e8af225;  /* 0x100dcc268 */
        *(uint64_t *)(0x101dbe730 + 0x70) = 0x5d1d08bf;  /* 0x100dcc298 */
        *(uint64_t *)(0x101dbe730 + 0x78) = 0xc4fbd3ed;  /* 0x100dcc298 */
        *(uint64_t *)(0x101dbe730 + 0x78) = 0xbc267848;  /* 0x100dcc2c8 */
        *(uint64_t *)(0x101dbe730 + 0x80) = 0x44c1d289;  /* 0x100dcc2c8 */
        *(uint64_t *)(0x101dbe730 + 0x80) = 0x20bd8ede;  /* 0x100dcc2f8 */
        *(uint64_t *)(0x101dbe730 + 0x88) = 0x7446276d;  /* 0x100dcc2f8 */
        *(uint64_t *)(0x101dbe730 + 0x88) = 0xd9effeed;  /* 0x100dcc334 */
        *(uint64_t *)(0x101dbe730 + 0x90) = 0x16e4372a;  /* 0x100dcc334 */
        *(uint64_t *)(0x101dbe730 + 0x90) = 0xff7f5ff5;  /* 0x100dcc370 */
        *(uint64_t *)(0x101dbe730 + 0x98) = 0xe920c6b3;  /* 0x100dcc370 */
        *(uint64_t *)(0x101dbe730 + 0x98) = 0x61c6936;  /* 0x100dcc3a0 */
        *(uint64_t *)(0x101dbe730 + 0xa0) = 0x3bb246b7;  /* 0x100dcc3a0 */
        *(uint64_t *)(0x101dbe730 + 0xa0) = 0xaa64d611;  /* 0x100dcc3dc */
        *(uint64_t *)(0x101dbe730 + 0xa8) = 0xfffffffff6ddbdcd;  /* 0x100dcc3dc */
        *(uint64_t *)(0x101dbe730 + 0xa8) = 0xffffffffb4a05919;  /* 0x100dcc410 */
        *(uint64_t *)(0x101dbe730 + 0xb0) = 0xffffffff93848fb6;  /* 0x100dcc410 */
        *(uint64_t *)(0x101dbe730 + 0xb0) = 0x6dfe410e;  /* 0x100dcc430 */
        *(uint64_t *)(0x101dbe730 + 0xb8) = 0xffffffff01db1feb;  /* 0x100dcc430 */
        *(uint64_t *)(0x101dbe730 + 0xb8) = 0x8cc531f9;  /* 0x100dcc450 */
        *(uint64_t *)(0x101dbe730 + 0xc0) = 0xffffffffbb1c0fd9;  /* 0x100dcc450 */
        *(uint64_t *)(0x101dbe730 + 0xc0) = 0x30e349b1;  /* 0x100dcc480 */
        *(uint64_t *)(0x101dbe730 + 0xc8) = 0xc02b40e7;  /* 0x100dcc480 */
        *(uint64_t *)(0x101dbe730 + 0xc8) = 0xffffffff2e27c6b9;  /* 0x100dcc4b8 */
        *(uint64_t *)(0x101dbe730 + 0xd0) = 0xc02b00c5;  /* 0x100dcc4b8 */
        *(uint64_t *)(0x101dbe730 + 0xd0) = 0xffffffffd78e98a3;  /* 0x100dcc4f4 */
        *(uint64_t *)(0x101dbe730 + 0xd8) = 0x3ab09369;  /* 0x100dcc4f4 */
        *(uint64_t *)(0x101dbe730 + 0xd8) = 0x1642ae59;  /* 0x100dcc514 */
        *(uint64_t *)(0x101dbe730 + 0xe0) = 0x885d8cde;  /* 0x100dcc514 */
        *(uint64_t *)(0x101dbe730 + 0xe0) = 0xba3a117e;  /* 0x100dcc544 */
        *(uint64_t *)(0x101dbe730 + 0xe8) = 0xfefbbbfc;  /* 0x100dcc544 */
        *(uint64_t *)(0x101dbe730 + 0xe8) = 0x5b016189;  /* 0x100dcc574 */
        *(uint64_t *)(0x101dbe730 + 0xf0) = 0xfbdfdbee;  /* 0x100dcc574 */
        *(uint64_t *)(0x101dbe730 + 0xf0) = 0x7da08661;  /* 0x100dcc5a4 */
        *(uint64_t *)(0x101dbe730 + 0xf8) = 0xb09c3f32;  /* 0x100dcc5a4 */
        *(uint64_t *)(0x101dbe730 + 0xf8) = 0xdcbbf7d7;  /* 0x100dcc5d8 */
        *(uint64_t *)(0x101dbe730 + 0x100) = 0xffffffff116f5912;  /* 0x100dcc5d8 */
        *(uint64_t *)(0x101dbe730 + 0x100) = 0x7b7f1fbe;  /* 0x100dcc5f4 */
        *(uint64_t *)(0x101dbe730 + 0x104) = 0xb3109ebf;  /* 0x100dcc608 */
        *(uint64_t *)(0x101dbe730 + 0x108) = 0xa0406d4b;  /* 0x100dcc630 */
        *(uint64_t *)(0x101dbe730 + 0x10c) = 0x522bee48;  /* 0x100dcc658 */
        *(uint64_t *)(0x101dbe730 + 0x110) = 0x86e18aa3;  /* 0x100dcc66c */
        *(uint64_t *)(0x101dbe730 + 0x114) = 0x748a09a0;  /* 0x100dcc680 */
        *(uint64_t *)(0x101dbe730 + 0x118) = 0x67dafa54;  /* 0x100dcc694 */
        *(uint64_t *)(0x101dbe730 + 0x11c) = 0x95b17957;  /* 0x100dcc6a8 */
        *(uint64_t *)(0x101dbe730 + 0x120) = 0xcba24573;  /* 0x100dcc6c4 */
        *(uint64_t *)(0x101dbe730 + 0x124) = 0x39c9c670;  /* 0x100dcc6d8 */
        *(uint64_t *)(0x101dbe730 + 0x128) = 0x2a993584;  /* 0x100dcc6ec */
        *(uint64_t *)(0x101dbe730 + 0x12c) = 0xdff7ff87;  /* 0x100dcc708 */
        *(uint64_t *)(0x101dbe730 + 0x130) = 0xc38d26c;  /* 0x100dcc730 */
        *(uint64_t *)(0x101dbe730 + 0x134) = 0xfe53516f;  /* 0x100dcc744 */
        *(uint64_t *)(0x101dbe730 + 0x138) = 0xed03a29b;  /* 0x100dcc768 */
        *(uint64_t *)(0x101dbe730 + 0x13c) = 0x1f682198;  /* 0x100dcc77c */
        *(uint64_t *)(0x101dbe730 + 0x140) = 0x5125dad3;  /* 0x100dcc790 */
        *(uint64_t *)(0x101dbe730 + 0x144) = 0xa34e59d0;  /* 0x100dcc7a4 */
        *(uint64_t *)(0x101dbe730 + 0x148) = 0xb01eaa24;  /* 0x100dcc7b8 */
        *(uint64_t *)(0x101dbe730 + 0x14c) = 0x42752927;  /* 0x100dcc7d4 */
        *(uint64_t *)(0x101dbe730 + 0x150) = 0x96bf4dcc;  /* 0x100dcc7e8 */
        *(uint64_t *)(0x101dbe730 + 0x154) = 0x64d4cecf;  /* 0x100dcc7fc */
        *(uint64_t *)(0x101dbe730 + 0x158) = 0x77843d3b;  /* 0x100dcc810 */
        *(uint64_t *)(0x101dbe730 + 0x15c) = 0x85efbe38;  /* 0x100dcc824 */
        *(uint64_t *)(0x101dbe730 + 0x160) = 0xdbfc821c;  /* 0x100dcc838 */
        *(uint64_t *)(0x101dbe730 + 0x164) = 0x9f7acb30;  /* 0x100dcc85c */
        *(uint64_t *)(0x101dbe730 + 0x168) = 0x3ac7f2eb;  /* 0x100dcc878 */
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
        *(uint64_t *)(0x101dbe730 + 0x194) = 0x5437877e;  /* 0x100dcc978 */
        *(uint64_t *)(0x101dbe730 + 0x198) = 0x2d072132;  /* 0x100dcc998 */
        *(uint64_t *)(0x101dbe730 + 0x19c) = 0xff3ef7d9;  /* 0x100dcc9b4 */
        *(uint64_t *)(0x101dbe730 + 0x1a0) = 0xfb9febbd;  /* 0x100dcc9d0 */
        *(uint64_t *)(0x101dbe730 + 0x1a4) = 0x197448ae;  /* 0x100dcc9f4 */
        *(uint64_t *)(0x101dbe730 + 0x1a8) = 0x7a738df6;  /* 0x100dcca14 */
        *(uint64_t *)(0x101dbe730 + 0x1ac) = 0xf84f3859;  /* 0x100dcca28 */
        *(uint64_t *)(0x101dbe730 + 0x1b0) = 0xacdd5fb2;  /* 0x100dcca44 */
        *(uint64_t *)(0x101dbe730 + 0x1b4) = 0xdeeedfb1;  /* 0x100dcca58 */
        *(uint64_t *)(0x101dbe730 + 0x1b8) = 0xcdbe2c45;  /* 0x100dcca80 */
        *(uint64_t *)(0x101dbe730 + 0x1bc) = 0x3fd5af46;  /* 0x100dcca94 */
        *(uint64_t *)(0x101dbe730 + 0x1c0) = 0x7198540d;  /* 0x100dccaa8 */
        *(uint64_t *)(0x101dbe730 + 0x1c4) = 0x83f3d70e;  /* 0x100dccabc */
        *(uint64_t *)(0x101dbe730 + 0x1c8) = 0xb11d9ffb;  /* 0x100dccae0 */
        *(uint64_t *)(0x101dbe730 + 0x1cc) = 0x62c8a7f9;  /* 0x100dccaf4 */
        *(uint64_t *)(0x101dbe730 + 0x1d0) = 0x4c0ca779;  /* 0x100dccb14 */
        *(uint64_t *)(0x101dbe730 + 0x1d4) = 0xddfbd199;  /* 0x100dccb30 */
        *(uint64_t *)(0x101dbe730 + 0x1d8) = 0x5739b3e5;  /* 0x100dccb44 */
        *(uint64_t *)(0x101dbe730 + 0x1dc) = 0xa55230e6;  /* 0x100dccb6c */
        *(uint64_t *)(0x101dbe730 + 0x1e0) = 0xfb410cc2;  /* 0x100dccb90 */
        *(uint64_t *)(0x101dbe730 + 0x1e4) = 0xf2a9fcb;  /* 0x100dccbac */
        *(uint64_t *)(0x101dbe730 + 0x1e8) = 0x1a7a7c35;  /* 0x100dccbd4 */
        *(uint64_t *)(0x101dbe730 + 0x1ec) = 0xe811ff36;  /* 0x100dccbe8 */
        *(uint64_t *)(0x101dbe730 + 0x1f0) = 0x3cdb9bdd;  /* 0x100dccc10 */
        *(uint64_t *)(0x101dbe730 + 0x1f4) = 0xceb018de;  /* 0x100dccc38 */
        *(uint64_t *)(0x101dbe730 + 0x1f8) = 0xdde0eb2a;  /* 0x100dccc4c */
        *(uint64_t *)(0x101dbe730 + 0x1fc) = 0xbfff6ef9;  /* 0x100dccc68 */
        *(uint64_t *)(0x101dbe730 + 0x200) = 0x82f63b78;  /* 0x100dccc90 */
        *(uint64_t *)(0x101dbe730 + 0x204) = 0x709db87b;  /* 0x100dccca4 */
        *(uint64_t *)(0x101dbe730 + 0x208) = 0x67fd6b9f;  /* 0x100dcccc0 */
        *(uint64_t *)(0x101dbe730 + 0x20c) = 0x91a6c88c;  /* 0x100dcccd4 */
        *(uint64_t *)(0x101dbe730 + 0x210) = 0x456cac67;  /* 0x100dccce8 */
        *(uint64_t *)(0x101dbe730 + 0x214) = 0xb7072f64;  /* 0x100dccd10 */
        *(uint64_t *)(0x101dbe730 + 0x218) = 0xa457dc90;  /* 0x100dccd24 */
        *(uint64_t *)(0x101dbe730 + 0x21c) = 0x5e7f5f93;  /* 0x100dccd40 */
        *(uint64_t *)(0x101dbe730 + 0x220) = 0x82f63b7;  /* 0x100dccd54 */
        *(uint64_t *)(0x101dbe730 + 0x224) = 0xfa44e0b4;  /* 0x100dccd68 */
        *(uint64_t *)(0x101dbe730 + 0x228) = 0xe95c9342;  /* 0x100dccd84 */
        *(uint64_t *)(0x101dbe730 + 0x22c) = 0x1b7f9043;  /* 0x100dccd98 */
        *(uint64_t *)(0x101dbe730 + 0x230) = 0xcfb5f4a8;  /* 0x100dccdb4 */
        *(uint64_t *)(0x101dbe730 + 0x234) = 0x3dde77ab;  /* 0x100dccdd8 */
        *(uint64_t *)(0x101dbe730 + 0x238) = 0x2e8e845f;  /* 0x100dcce00 */
        *(uint64_t *)(0x101dbe730 + 0x23c) = 0xffffffff231af8a3;  /* 0x100dcce20 */
        *(uint64_t *)(0x101dbe730 + 0x240) = 0x92a8fc17;  /* 0x100dcce3c */
        *(uint64_t *)(0x101dbe730 + 0x244) = 0x60c37f14;  /* 0x100dcce50 */
        *(uint64_t *)(0x101dbe730 + 0x248) = 0x73938ce0;  /* 0x100dcce64 */
        *(uint64_t *)(0x101dbe730 + 0x24c) = 0x81f80fe3;  /* 0x100dcce78 */
        *(uint64_t *)(0x101dbe730 + 0x250) = 0x55326b08;  /* 0x100dcce8c */
        *(uint64_t *)(0x101dbe730 + 0x254) = 0x2097dbd0;  /* 0x100dcceb0 */
        *(uint64_t *)(0x101dbe730 + 0x258) = 0xb4091bff;  /* 0x100dccecc */
        *(uint64_t *)(0x101dbe730 + 0x25c) = 0x466298fc;  /* 0x100dccef0 */
        *(uint64_t *)(0x101dbe730 + 0x260) = 0x1871a4d8;  /* 0x100dccf0c */
        *(uint64_t *)(0x101dbe730 + 0x264) = 0xea1a27db;  /* 0x100dccf20 */
        *(uint64_t *)(0x101dbe730 + 0x268) = 0xf94ad42f;  /* 0x100dccf34 */
        *(uint64_t *)(0x101dbe730 + 0x26c) = 0xb21572c;  /* 0x100dccf48 */
        *(uint64_t *)(0x101dbe730 + 0x270) = 0xdfeb33c7;  /* 0x100dccf64 */
        *(uint64_t *)(0x101dbe730 + 0x274) = 0x2d80b0c4;  /* 0x100dccf88 */
        *(uint64_t *)(0x101dbe730 + 0x278) = 0x3ed04330;  /* 0x100dccf9c */
        *(uint64_t *)(0x101dbe730 + 0x27c) = 0x61912c65;  /* 0x100dccfc0 */
        *(uint64_t *)(0x101dbe730 + 0x280) = 0xa24bb5a6;  /* 0x100dccfd4 */
        *(uint64_t *)(0x101dbe730 + 0x284) = 0x502036a5;  /* 0x100dccfe8 */
        *(uint64_t *)(0x101dbe730 + 0x288) = 0x4370c551;  /* 0x100dccffc */
        *(uint64_t *)(0x101dbe730 + 0x28c) = 0xb33f66d6;  /* 0x100dcd018 */
        *(uint64_t *)(0x101dbe730 + 0x290) = 0x65d122b9;  /* 0x100dcd040 */
        *(uint64_t *)(0x101dbe730 + 0x294) = 0x97baa1ba;  /* 0x100dcd05c */
        *(uint64_t *)(0x101dbe730 + 0x298) = 0x84ea524e;  /* 0x100dcd070 */
        *(uint64_t *)(0x101dbe730 + 0x29c) = 0xffffffff897e2eb2;  /* 0x100dcd090 */
        *(uint64_t *)(0x101dbe730 + 0x2a0) = 0x2892ed69;  /* 0x100dcd0a4 */
        *(uint64_t *)(0x101dbe730 + 0x2a4) = 0xdff96ffa;  /* 0x100dcd0c0 */
        *(uint64_t *)(0x101dbe730 + 0x2a8) = 0xc9a99d9e;  /* 0x100dcd0d4 */
        *(uint64_t *)(0x101dbe730 + 0x2ac) = 0x3bc21e9d;  /* 0x100dcd0e8 */
        *(uint64_t *)(0x101dbe730 + 0x2b0) = 0xef7a7bff;  /* 0x100dcd104 */
        *(uint64_t *)(0x101dbe730 + 0x2b4) = 0x1d63f975;  /* 0x100dcd118 */
        *(uint64_t *)(0x101dbe730 + 0x2b8) = 0xe330a81;  /* 0x100dcd12c */
        *(uint64_t *)(0x101dbe730 + 0x2bc) = 0xfedbbf8b;  /* 0x100dcd148 */
        *(uint64_t *)(0x101dbe730 + 0x2c0) = 0xb21572c9;  /* 0x100dcd170 */
        *(uint64_t *)(0x101dbe730 + 0x2c4) = 0x407ef1ca;  /* 0x100dcd184 */
        *(uint64_t *)(0x101dbe730 + 0x2c8) = 0x532e023e;  /* 0x100dcd198 */
        *(uint64_t *)(0x101dbe730 + 0x2cc) = 0xa145813d;  /* 0x100dcd1ac */
        *(uint64_t *)(0x101dbe730 + 0x2d0) = 0x758fe5d6;  /* 0x100dcd1c8 */
        *(uint64_t *)(0x101dbe730 + 0x2d4) = 0x87e466d5;  /* 0x100dcd1dc */
        *(uint64_t *)(0x101dbe730 + 0x2d8) = 0x94b49521;  /* 0x100dcd1f0 */
        *(uint64_t *)(0x101dbe730 + 0x2dc) = 0x66df1622;  /* 0x100dcd204 */
        *(uint64_t *)(0x101dbe730 + 0x2e0) = 0x38cc2a06;  /* 0x100dcd218 */
        *(uint64_t *)(0x101dbe730 + 0x2e4) = 0xcaa7a905;  /* 0x100dcd22c */
        *(uint64_t *)(0x101dbe730 + 0x2e8) = 0xd9f75af1;  /* 0x100dcd240 */
        *(uint64_t *)(0x101dbe730 + 0x2ec) = 0x2b9cd9f2;  /* 0x100dcd268 */
        *(uint64_t *)(0x101dbe730 + 0x2f0) = 0xff56bd19;  /* 0x100dcd284 */
        *(uint64_t *)(0x101dbe730 + 0x2f4) = 0xd3d3e1a;  /* 0x100dcd298 */
        *(uint64_t *)(0x101dbe730 + 0x2f8) = 0x1e6dcdee;  /* 0x100dcd2b4 */
        *(uint64_t *)(0x101dbe730 + 0x2fc) = 0xfdb77eed;  /* 0x100dcd2d0 */
        *(uint64_t *)(0x101dbe730 + 0x300) = 0xc38d26c4;  /* 0x100dcd2ec */
        *(uint64_t *)(0x101dbe730 + 0x304) = 0x31e6a5c7;  /* 0x100dcd300 */
        *(uint64_t *)(0x101dbe730 + 0x308) = 0x22b65633;  /* 0x100dcd314 */
        *(uint64_t *)(0x101dbe730 + 0x30c) = 0xd0ddd530;  /* 0x100dcd328 */
        *(uint64_t *)(0x101dbe730 + 0x310) = 0x417b1db;  /* 0x100dcd344 */
        *(uint64_t *)(0x101dbe730 + 0x314) = 0xf67c32d8;  /* 0x100dcd358 */
        *(uint64_t *)(0x101dbe730 + 0x318) = 0xff7dc72c;  /* 0x100dcd374 */
        *(uint64_t *)(0x101dbe730 + 0x31c) = 0x1747422f;  /* 0x100dcd388 */
        *(uint64_t *)(0x101dbe730 + 0x320) = 0xffffffffb6ab81f4;  /* 0x100dcd3a8 */
        *(uint64_t *)(0x101dbe730 + 0x324) = 0xbb3ffd08;  /* 0x100dcd3c4 */
        *(uint64_t *)(0x101dbe730 + 0x328) = 0xa86f0efc;  /* 0x100dcd3e8 */
        *(uint64_t *)(0x101dbe730 + 0x32c) = 0x5a048dff;  /* 0x100dcd3fc */
        *(uint64_t *)(0x101dbe730 + 0x330) = 0x8ecee914;  /* 0x100dcd410 */
        *(uint64_t *)(0x101dbe730 + 0x334) = 0x7ca56a17;  /* 0x100dcd424 */
        *(uint64_t *)(0x101dbe730 + 0x338) = 0xeffdbbff;  /* 0x100dcd440 */
        *(uint64_t *)(0x101dbe730 + 0x33c) = 0x9d9e1ae0;  /* 0x100dcd454 */
        *(uint64_t *)(0x101dbe730 + 0x340) = 0xd3d3e1ab;  /* 0x100dcd47c */
        *(uint64_t *)(0x101dbe730 + 0x344) = 0xffffffff91bcd2be;  /* 0x100dcd4a4 */
        *(uint64_t *)(0x101dbe730 + 0x348) = 0x32e8915c;  /* 0x100dcd4b8 */
        *(uint64_t *)(0x101dbe730 + 0x34c) = 0xc083125f;  /* 0x100dcd4cc */
        *(uint64_t *)(0x101dbe730 + 0x350) = 0x144976b4;  /* 0x100dcd4e0 */
        *(uint64_t *)(0x101dbe730 + 0x354) = 0xe622f5b7;  /* 0x100dcd4f4 */
        *(uint64_t *)(0x101dbe730 + 0x358) = 0xf5720643;  /* 0x100dcd508 */
        *(uint64_t *)(0x101dbe730 + 0x35c) = 0x7198540;  /* 0x100dcd51c */
        *(uint64_t *)(0x101dbe730 + 0x360) = 0x5ffbfbfc;  /* 0x100dcd538 */
        *(uint64_t *)(0x101dbe730 + 0x364) = 0xab613a67;  /* 0x100dcd54c */
        *(uint64_t *)(0x101dbe730 + 0x368) = 0xb831c993;  /* 0x100dcd560 */
        *(uint64_t *)(0x101dbe730 + 0x36c) = 0xffffffff72e61311;  /* 0x100dcd588 */
        *(uint64_t *)(0x101dbe730 + 0x370) = 0x9e902e7b;  /* 0x100dcd59c */
        *(uint64_t *)(0x101dbe730 + 0x374) = 0xfdfbfd7d;  /* 0x100dcd5b8 */
        *(uint64_t *)(0x101dbe730 + 0x378) = 0x7fab5e8c;  /* 0x100dcd5cc */
        *(uint64_t *)(0x101dbe730 + 0x37c) = 0xb2a25822;  /* 0x100dcd5f0 */
        *(uint64_t *)(0x101dbe730 + 0x380) = 0xe330a81a;  /* 0x100dcd618 */
        *(uint64_t *)(0x101dbe730 + 0x384) = 0x115b2b19;  /* 0x100dcd640 */
        *(uint64_t *)(0x101dbe730 + 0x388) = 0x20bd8ed;  /* 0x100dcd654 */
        *(uint64_t *)(0x101dbe730 + 0x38c) = 0xf0605bee;  /* 0x100dcd668 */
        *(uint64_t *)(0x101dbe730 + 0x390) = 0xbdee3fad;  /* 0x100dcd684 */
        *(uint64_t *)(0x101dbe730 + 0x394) = 0xd6c1bc06;  /* 0x100dcd698 */
        *(uint64_t *)(0x101dbe730 + 0x398) = 0xc5914ff2;  /* 0x100dcd6b4 */
        *(uint64_t *)(0x101dbe730 + 0x39c) = 0x37faccf1;  /* 0x100dcd6c8 */
        *(uint64_t *)(0x101dbe730 + 0x3a0) = 0x69e9f0d5;  /* 0x100dcd6dc */
        *(uint64_t *)(0x101dbe730 + 0x3a4) = 0x9b8273d6;  /* 0x100dcd6f0 */
        *(uint64_t *)(0x101dbe730 + 0x3a8) = 0x88d28022;  /* 0x100dcd704 */
        *(uint64_t *)(0x101dbe730 + 0x3ac) = 0x7ab90321;  /* 0x100dcd720 */
        *(uint64_t *)(0x101dbe730 + 0x3b0) = 0xff7ffffe;  /* 0x100dcd73c */
        *(uint64_t *)(0x101dbe730 + 0x3b4) = 0xdc99effd;  /* 0x100dcd758 */
        *(uint64_t *)(0x101dbe730 + 0x3b8) = 0x4f48173d;  /* 0x100dcd774 */
        *(uint64_t *)(0x101dbe730 + 0x3bc) = 0xbd23943e;  /* 0x100dcd79c */
        *(uint64_t *)(0x101dbe730 + 0x3c0) = 0xf36e6f75;  /* 0x100dcd7b8 */
        *(uint64_t *)(0x101dbe730 + 0x3c4) = 0x105ec76;  /* 0x100dcd7e0 */
        *(uint64_t *)(0x101dbe730 + 0x3c8) = 0x12551f82;  /* 0x100dcd7fc */
        *(uint64_t *)(0x101dbe730 + 0x3cc) = 0xe03e9c81;  /* 0x100dcd810 */
        *(uint64_t *)(0x101dbe730 + 0x3d0) = 0x7df6ff6f;  /* 0x100dcd82c */
        *(uint64_t *)(0x101dbe730 + 0x3d4) = 0xc69f7b69;  /* 0x100dcd848 */
        *(uint64_t *)(0x101dbe730 + 0x3d8) = 0xd5cf889d;  /* 0x100dcd85c */
        *(uint64_t *)(0x101dbe730 + 0x3dc) = 0xffffffffd85bf461;  /* 0x100dcd87c */
        *(uint64_t *)(0x101dbe730 + 0x3e0) = 0x79b737ba;  /* 0x100dcd898 */
        *(uint64_t *)(0x101dbe730 + 0x3e4) = 0x8bdcb4b9;  /* 0x100dcd8a4 */
        *(uint64_t *)(0x101dbe730 + 0x3e8) = 0x988c474d;  /* 0x100dcd8c8 */
        *(uint64_t *)(0x101dbe730 + 0x3ec) = 0x560d92bd;  /* 0x100dcd8ec */
        *(uint64_t *)(0x101dbe730 + 0x3f0) = 0xfe6de6bf;  /* 0x100dcd910 */
        *(uint64_t *)(0x101dbe730 + 0x3f4) = 0x4c4623a6;  /* 0x100dcd924 */
        *(uint64_t *)(0x101dbe730 + 0x3f8) = 0x5f16d052;  /* 0x100dcd930 */
        *(uint64_t *)(0x101dbe730 + 0x3fc) = 0xad7d5351;  /* 0x100dcd944 */
        *(uint64_t *)(t3) = 0x1;  /* 0x100dcd94c */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x0;  /* 0x100dcd95c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df5978, 0x0));  /* table 101df5978, 64 entries */  /* 0x100dcd978 */
        return 0;  /* 0x100dcd978 */
        }
    t4 = sub_10187c2fc(t3, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcd97c */
}

uint64_t sub_100dcd980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcd980 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208192c)) == 0x0)) {
        goto L_100dcf3d4;  /* 0x100dcda08 */
        *(uint8_t *)(0x101dbf348) = 0x23;  /* 0x100dcda28 */
        *(uint8_t *)(0x101dbf348 + 0x1) = 0x52;  /* 0x100dcda34 */
        *(uint8_t *)(0x101dbf348 + 0x2) = 0x45;  /* 0x100dcda44 */
        *(uint8_t *)(0x101dbf348 + 0x3) = 0x73;  /* 0x100dcda5c */
        *(uint8_t *)(0x101dbf348 + 0x4) = 0x49;  /* 0x100dcda6c */
        *(uint8_t *)(0x101dbf348 + 0x5) = 0xa5;  /* 0x100dcda8c */
        *(uint8_t *)(0x101dbf348 + 0x6) = 0x45;  /* 0x100dcda98 */
        *(uint8_t *)(0x101dbf348 + 0x7) = 0x66;  /* 0x100dcdaac */
        *(uint64_t *)(0x101dbef40) = 0x0;  /* 0x100dcdad4 */
        *(uint64_t *)(0x101dbef40 + 0x8) = 0xe8c5a44f;  /* 0x100dcdad4 */
        *(uint64_t *)(0x101dbef40 + 0x8) = 0xffffffffa484fbaa;  /* 0x100dcdb08 */
        *(uint64_t *)(0x101dbef40 + 0x10) = 0xa40ccc1e;  /* 0x100dcdb08 */
        *(uint64_t *)(0x101dbef40 + 0x10) = 0xd7df979f;  /* 0x100dcdb44 */
        *(uint64_t *)(0x101dbef40 + 0x18) = 0x373308cb;  /* 0x100dcdb44 */
        *(uint64_t *)(0x101dbef40 + 0x18) = 0x26a1e7e8;  /* 0x100dcdb64 */
        *(uint64_t *)(0x101dbef40 + 0x20) = 0x1b3e3ed8;  /* 0x100dcdb64 */
        *(uint64_t *)(0x101dbef40 + 0x20) = 0x8ad958cf;  /* 0x100dcdb9c */
        *(uint64_t *)(0x101dbef40 + 0x28) = 0xd1aecfbf;  /* 0x100dcdb9c */
        *(uint64_t *)(0x101dbef40 + 0x28) = 0x6be22838;  /* 0x100dcdbbc */
        *(uint64_t *)(0x101dbef40 + 0x30) = 0xffffffff9c5a460e;  /* 0x100dcdbbc */
        *(uint64_t *)(0x101dbef40 + 0x30) = 0x4d43cfd0;  /* 0x100dcdbdc */
        *(uint64_t *)(0x101dbef40 + 0x38) = 0xffffffffb091013f;  /* 0x100dcdbdc */
        *(uint64_t *)(0x101dbef40 + 0x38) = 0x7cf204cd;  /* 0x100dcdc08 */
        *(uint64_t *)(0x101dbef40 + 0x40) = 0xffffffff004dfcee;  /* 0x100dcdc08 */
        *(uint64_t *)(0x101dbef40 + 0x40) = 0x105ec76f;  /* 0x100dcdc38 */
        *(uint64_t *)(0x101dbef40 + 0x48) = 0x768d10ac;  /* 0x100dcdc38 */
        *(uint64_t *)(0x101dbef40 + 0x48) = 0xf165b798;  /* 0x100dcdc58 */
        *(uint64_t *)(0x101dbef40 + 0x50) = 0xbcb71a22;  /* 0x100dcdc58 */
        *(uint64_t *)(0x101dbef40 + 0x50) = 0xdff459ff;  /* 0x100dcdc88 */
        *(uint64_t *)(0x101dbef40 + 0x58) = 0xd6d7fd7d;  /* 0x100dcdc88 */
        *(uint64_t *)(0x101dbef40 + 0x58) = 0xbfff2f87;  /* 0x100dcdcb8 */
        *(uint64_t *)(0x101dbef40 + 0x60) = 0xfef1effd;  /* 0x100dcdcb8 */
        *(uint64_t *)(0x101dbef40 + 0x60) = 0x9a879fa0;  /* 0x100dcdcf0 */
        *(uint64_t *)(0x101dbef40 + 0x68) = 0xeed9ed7d;  /* 0x100dcdcf0 */
        *(uint64_t *)(0x101dbef40 + 0x68) = 0x7bbcef57;  /* 0x100dcdd20 */
        *(uint64_t *)(0x101dbef40 + 0x70) = 0x7fae8b0e;  /* 0x100dcdd20 */
        *(uint64_t *)(0x101dbef40 + 0x70) = 0x5d1d08bf;  /* 0x100dcdd40 */
        *(uint64_t *)(0x101dbef40 + 0x78) = 0xaee1f3b2;  /* 0x100dcdd40 */
        *(uint64_t *)(0x101dbef40 + 0x78) = 0xbc267848;  /* 0x100dcdd6c */
        *(uint64_t *)(0x101dbef40 + 0x80) = 0xffffffffff0ac0a8;  /* 0x100dcdd6c */
        *(uint64_t *)(0x101dbef40 + 0x80) = 0xa5fd9efe;  /* 0x100dcdda8 */
        *(uint64_t *)(0x101dbef40 + 0x88) = 0x2ecb9e38;  /* 0x100dcdda8 */
        *(uint64_t *)(0x101dbef40 + 0x88) = 0xfbf6fe3b;  /* 0x100dcddd0 */
        *(uint64_t *)(0x101dbef40 + 0x90) = 0x2123238d;  /* 0x100dcddd0 */
        *(uint64_t *)(0x101dbef40 + 0x90) = 0xe72719c1;  /* 0x100dcde0c */
        *(uint64_t *)(0x101dbef40 + 0x98) = 0xffffffff30379da2;  /* 0x100dcde0c */
        *(uint64_t *)(0x101dbef40 + 0x98) = 0x9e9c6d77;  /* 0x100dcde34 */
        *(uint64_t *)(0x101dbef40 + 0xa0) = 0xffffffff1fce89b6;  /* 0x100dcde34 */
        *(uint64_t *)(0x101dbef40 + 0xa0) = 0xaa64d611;  /* 0x100dcde5c */
        *(uint64_t *)(0x101dbef40 + 0xa8) = 0xffffffff7effdfe7;  /* 0x100dcde5c */
        *(uint64_t *)(0x101dbef40 + 0xa8) = 0x4b5fa6e6;  /* 0x100dcde84 */
        *(uint64_t *)(0x101dbef40 + 0xb0) = 0xffffffff31d5abdd;  /* 0x100dcde84 */
        *(uint64_t *)(0x101dbef40 + 0xb0) = 0x6dfe410e;  /* 0x100dcdeac */
        *(uint64_t *)(0x101dbef40 + 0xb8) = 0xffffffff7d7f9ff7;  /* 0x100dcdeac */
        *(uint64_t *)(0x101dbef40 + 0xb8) = 0xf6082197;  /* 0x100dcdee0 */
        *(uint64_t *)(0x101dbef40 + 0xc0) = 0xffffffff9c8a4f53;  /* 0x100dcdee0 */
        *(uint64_t *)(0x101dbef40 + 0xc0) = 0xb0e3e9fb;  /* 0x100dcdf14 */
        *(uint64_t *)(0x101dbef40 + 0xc8) = 0xe1f5d0a4;  /* 0x100dcdf14 */
        *(uint64_t *)(0x101dbef40 + 0xc8) = 0xd1d83946;  /* 0x100dcdf44 */
        *(uint64_t *)(0x101dbef40 + 0xd0) = 0xedfffdff;  /* 0x100dcdf44 */
        *(uint64_t *)(0x101dbef40 + 0xd0) = 0xf779deae;  /* 0x100dcdf6c */
        *(uint64_t *)(0x101dbef40 + 0xd8) = 0xedfdddfe;  /* 0x100dcdf6c */
        *(uint64_t *)(0x101dbef40 + 0xd8) = 0x1642ae59;  /* 0x100dcdfb0 */
        *(uint64_t *)(0x101dbef40 + 0xe0) = 0x6f0074e;  /* 0x100dcdfb0 */
        *(uint64_t *)(0x101dbef40 + 0xe0) = 0xba3a117e;  /* 0x100dcdfd8 */
        *(uint64_t *)(0x101dbef40 + 0xe8) = 0x12ec7a73;  /* 0x100dcdfd8 */
        *(uint64_t *)(0x101dbef40 + 0xe8) = 0x5b016189;  /* 0x100dce000 */
        *(uint64_t *)(0x101dbef40 + 0xf0) = 0x4b9021ed;  /* 0x100dce000 */
        *(uint64_t *)(0x101dbef40 + 0xf0) = 0xffffffff825f799e;  /* 0x100dce03c */
        *(uint64_t *)(0x101dbef40 + 0xf8) = 0x6b258c96;  /* 0x100dce03c */
        *(uint64_t *)(0x101dbef40 + 0xf8) = 0xbdfff7b7;  /* 0x100dce064 */
        *(uint64_t *)(0x101dbef40 + 0x100) = 0xf4679304;  /* 0x100dce064 */
        *(uint64_t *)(0x101dbef40 + 0x100) = 0x417b1dbc;  /* 0x100dce078 */
        *(uint64_t *)(0x101dbef40 + 0x104) = 0xb3109ebf;  /* 0x100dce08c */
        *(uint64_t *)(0x101dbef40 + 0x108) = 0xe8c8fdcb;  /* 0x100dce0a8 */
        *(uint64_t *)(0x101dbef40 + 0x10c) = 0x522bee48;  /* 0x100dce0bc */
        *(uint64_t *)(0x101dbef40 + 0x110) = 0x86e18aa3;  /* 0x100dce0e0 */
        *(uint64_t *)(0x101dbef40 + 0x114) = 0xfeefcdac;  /* 0x100dce0fc */
        *(uint64_t *)(0x101dbef40 + 0x118) = 0x67dafa54;  /* 0x100dce120 */
        *(uint64_t *)(0x101dbef40 + 0x11c) = 0x95b17957;  /* 0x100dce134 */
        *(uint64_t *)(0x101dbef40 + 0x120) = 0xcba24573;  /* 0x100dce150 */
        *(uint64_t *)(0x101dbef40 + 0x124) = 0x39c9c670;  /* 0x100dce164 */
        *(uint64_t *)(0x101dbef40 + 0x128) = 0x2bbb3ddd;  /* 0x100dce180 */
        *(uint64_t *)(0x101dbef40 + 0x12c) = 0xd8f2b687;  /* 0x100dce1a4 */
        *(uint64_t *)(0x101dbef40 + 0x130) = 0xc38d26c;  /* 0x100dce1b8 */
        *(uint64_t *)(0x101dbef40 + 0x134) = 0xfe53516f;  /* 0x100dce1cc */
        *(uint64_t *)(0x101dbef40 + 0x138) = 0xed03a29b;  /* 0x100dce1e0 */
        *(uint64_t *)(0x101dbef40 + 0x13c) = 0xdfff29fd;  /* 0x100dce1fc */
        *(uint64_t *)(0x101dbef40 + 0x140) = 0x5125dad3;  /* 0x100dce224 */
        *(uint64_t *)(0x101dbef40 + 0x144) = 0xef6f7dd3;  /* 0x100dce240 */
        *(uint64_t *)(0x101dbef40 + 0x148) = 0xb01eaa24;  /* 0x100dce25c */
        *(uint64_t *)(0x101dbef40 + 0x14c) = 0x42752927;  /* 0x100dce278 */
        *(uint64_t *)(0x101dbef40 + 0x150) = 0x4726321c;  /* 0x100dce298 */
        *(uint64_t *)(0x101dbef40 + 0x154) = 0x64d4cecf;  /* 0x100dce2ac */
        *(uint64_t *)(0x101dbef40 + 0x158) = 0xffdeffbb;  /* 0x100dce2c8 */
        *(uint64_t *)(0x101dbef40 + 0x15c) = 0x85efbe38;  /* 0x100dce2dc */
        *(uint64_t *)(0x101dbef40 + 0x160) = 0xdbfc821c;  /* 0x100dce304 */
        *(uint64_t *)(0x101dbef40 + 0x164) = 0x2997011f;  /* 0x100dce320 */
        *(uint64_t *)(0x101dbef40 + 0x168) = 0x3feff6eb;  /* 0x100dce33c */
        *(uint64_t *)(0x101dbef40 + 0x16c) = 0xffffffff37538e17;  /* 0x100dce35c */
        *(uint64_t *)(0x101dbef40 + 0x170) = 0xffffffffe399eafc;  /* 0x100dce37c */
        *(uint64_t *)(0x101dbef40 + 0x174) = 0xd5e4ff42;  /* 0x100dce3a0 */
        *(uint64_t *)(0x101dbef40 + 0x178) = 0xfd5d65f4;  /* 0x100dce3b4 */
        *(uint64_t *)(0x101dbef40 + 0x17c) = 0xf36e6f7;  /* 0x100dce3c8 */
        *(uint64_t *)(0x101dbef40 + 0x180) = 0x61c69362;  /* 0x100dce3dc */
        *(uint64_t *)(0x101dbef40 + 0x184) = 0xb7ad14ff;  /* 0x100dce3f8 */
        *(uint64_t *)(0x101dbef40 + 0x188) = 0x80fde395;  /* 0x100dce40c */
        *(uint64_t *)(0x101dbef40 + 0x18c) = 0x73f6e3d6;  /* 0x100dce428 */
        *(uint64_t *)(0x101dbef40 + 0x190) = 0xa65c047d;  /* 0x100dce43c */
        *(uint64_t *)(0x101dbef40 + 0x194) = 0xff7f67f7;  /* 0x100dce460 */
        *(uint64_t *)(0x101dbef40 + 0x198) = 0x4767748a;  /* 0x100dce474 */
        *(uint64_t *)(0x101dbef40 + 0x19c) = 0xb50cf789;  /* 0x100dce488 */
        *(uint64_t *)(0x101dbef40 + 0x1a0) = 0xeb1fcbad;  /* 0x100dce4a4 */
        *(uint64_t *)(0x101dbef40 + 0x1a4) = 0x197448ae;  /* 0x100dce4c0 */
        *(uint64_t *)(0x101dbef40 + 0x1a8) = 0xa24bb5a;  /* 0x100dce4dc */
        *(uint64_t *)(0x101dbef40 + 0x1ac) = 0xf84f3859;  /* 0x100dce4f0 */
        *(uint64_t *)(0x101dbef40 + 0x1b0) = 0xf3058d9d;  /* 0x100dce514 */
        *(uint64_t *)(0x101dbef40 + 0x1b4) = 0xdeeedfb1;  /* 0x100dce528 */
        *(uint64_t *)(0x101dbef40 + 0x1b8) = 0xcdbe2c45;  /* 0x100dce550 */
        *(uint64_t *)(0x101dbef40 + 0x1bc) = 0x3fd5af46;  /* 0x100dce564 */
        *(uint64_t *)(0x101dbef40 + 0x1c0) = 0x7198540d;  /* 0x100dce578 */
        *(uint64_t *)(0x101dbef40 + 0x1c4) = 0xffffffff7c0c28f1;  /* 0x100dce598 */
        *(uint64_t *)(0x101dbef40 + 0x1c8) = 0x90a324fa;  /* 0x100dce5b4 */
        *(uint64_t *)(0x101dbef40 + 0x1cc) = 0xf956f033;  /* 0x100dce5d4 */
        *(uint64_t *)(0x101dbef40 + 0x1d0) = 0xb602c312;  /* 0x100dce5e8 */
        *(uint64_t *)(0x101dbef40 + 0x1d4) = 0x44694011;  /* 0x100dce60c */
        *(uint64_t *)(0x101dbef40 + 0x1d8) = 0x5739b3e5;  /* 0x100dce620 */
        *(uint64_t *)(0x101dbef40 + 0x1dc) = 0xffffffff5aadcf19;  /* 0x100dce640 */
        *(uint64_t *)(0x101dbef40 + 0x1e0) = 0xfb410cc2;  /* 0x100dce654 */
        *(uint64_t *)(0x101dbef40 + 0x1e4) = 0x92a8fc1;  /* 0x100dce668 */
        *(uint64_t *)(0x101dbef40 + 0x1e8) = 0x1a7a7c35;  /* 0x100dce67c */
        *(uint64_t *)(0x101dbef40 + 0x1ec) = 0xe811ff36;  /* 0x100dce690 */
        *(uint64_t *)(0x101dbef40 + 0x1f0) = 0x3cdb9bdd;  /* 0x100dce6a4 */
        *(uint64_t *)(0x101dbef40 + 0x1f4) = 0xceb018de;  /* 0x100dce6b8 */
        *(uint64_t *)(0x101dbef40 + 0x1f8) = 0xdde0eb2a;  /* 0x100dce6cc */
        *(uint64_t *)(0x101dbef40 + 0x1fc) = 0x2f8b6829;  /* 0x100dce6e0 */
        *(uint64_t *)(0x101dbef40 + 0x200) = 0x82ffbb7d;  /* 0x100dce6fc */
        *(uint64_t *)(0x101dbef40 + 0x204) = 0x709db87b;  /* 0x100dce718 */
        *(uint64_t *)(0x101dbef40 + 0x208) = 0x63cd4b8f;  /* 0x100dce72c */
        *(uint64_t *)(0x101dbef40 + 0x20c) = 0xffffffff1592e101;  /* 0x100dce754 */
        *(uint64_t *)(0x101dbef40 + 0x210) = 0x456cac67;  /* 0x100dce778 */
        *(uint64_t *)(0x101dbef40 + 0x214) = 0xb7072f64;  /* 0x100dce794 */
        *(uint64_t *)(0x101dbef40 + 0x218) = 0xa457dc90;  /* 0x100dce7a8 */
        *(uint64_t *)(0x101dbef40 + 0x21c) = 0x563c5f93;  /* 0x100dce7bc */
        *(uint64_t *)(0x101dbef40 + 0x220) = 0x82f63b7;  /* 0x100dce7d8 */
        *(uint64_t *)(0x101dbef40 + 0x224) = 0xfb6fe4f7;  /* 0x100dce7f4 */
        *(uint64_t *)(0x101dbef40 + 0x228) = 0xe9141340;  /* 0x100dce808 */
        *(uint64_t *)(0x101dbef40 + 0x22c) = 0x1b7f9043;  /* 0x100dce830 */
        *(uint64_t *)(0x101dbef40 + 0x230) = 0xcfb5f4a8;  /* 0x100dce844 */
        *(uint64_t *)(0x101dbef40 + 0x234) = 0x3dde77ab;  /* 0x100dce858 */
        *(uint64_t *)(0x101dbef40 + 0x238) = 0x2e8e845f;  /* 0x100dce86c */
        *(uint64_t *)(0x101dbef40 + 0x23c) = 0xdce5075c;  /* 0x100dce880 */
        *(uint64_t *)(0x101dbef40 + 0x240) = 0x92a8fc17;  /* 0x100dce89c */
        *(uint64_t *)(0x101dbef40 + 0x244) = 0x60c37f14;  /* 0x100dce8b0 */
        *(uint64_t *)(0x101dbef40 + 0x248) = 0x73938ce0;  /* 0x100dce8c4 */
        *(uint64_t *)(0x101dbef40 + 0x24c) = 0xffffffff7e07f01c;  /* 0x100dce8e4 */
        *(uint64_t *)(0x101dbef40 + 0x250) = 0x55326b08;  /* 0x100dce8f8 */
        *(uint64_t *)(0x101dbef40 + 0x254) = 0xa759e80b;  /* 0x100dce91c */
        *(uint64_t *)(0x101dbef40 + 0x258) = 0xf70f1fff;  /* 0x100dce938 */
        *(uint64_t *)(0x101dbef40 + 0x25c) = 0x466298fc;  /* 0x100dce94c */
        *(uint64_t *)(0x101dbef40 + 0x260) = 0x1871a4d8;  /* 0x100dce960 */
        *(uint64_t *)(0x101dbef40 + 0x264) = 0xeffb2fdb;  /* 0x100dce97c */
        *(uint64_t *)(0x101dbef40 + 0x268) = 0xf94ad42f;  /* 0x100dce990 */
        *(uint64_t *)(0x101dbef40 + 0x26c) = 0xfffffffff4dea8d3;  /* 0x100dce9b0 */
        *(uint64_t *)(0x101dbef40 + 0x270) = 0xdfeb33c7;  /* 0x100dce9cc */
        *(uint64_t *)(0x101dbef40 + 0x274) = 0x2d80b0c4;  /* 0x100dce9e0 */
        *(uint64_t *)(0x101dbef40 + 0x278) = 0x7fdfcb73;  /* 0x100dce9fc */
        *(uint64_t *)(0x101dbef40 + 0x27c) = 0xccbbc033;  /* 0x100dcea10 */
        *(uint64_t *)(0x101dbef40 + 0x280) = 0xebcff7e7;  /* 0x100dcea2c */
        *(uint64_t *)(0x101dbef40 + 0x284) = 0x502036a5;  /* 0x100dcea54 */
        *(uint64_t *)(0x101dbef40 + 0x288) = 0xdf71cfd9;  /* 0x100dcea70 */
        *(uint64_t *)(0x101dbef40 + 0x28c) = 0x39054c93;  /* 0x100dcea94 */
        *(uint64_t *)(0x101dbef40 + 0x290) = 0x67f9a2fb;  /* 0x100dceab0 */
        *(uint64_t *)(0x101dbef40 + 0x294) = 0x97baa1ba;  /* 0x100dceac4 */
        *(uint64_t *)(0x101dbef40 + 0x298) = 0x84ea524e;  /* 0x100dceae0 */
        *(uint64_t *)(0x101dbef40 + 0x29c) = 0x7681d14d;  /* 0x100dceafc */
        *(uint64_t *)(0x101dbef40 + 0x2a0) = 0x68a885f3;  /* 0x100dceb1c */
        *(uint64_t *)(0x101dbef40 + 0x2a4) = 0xfffb6f7f;  /* 0x100dceb38 */
        *(uint64_t *)(0x101dbef40 + 0x2a8) = 0xddebdfff;  /* 0x100dceb54 */
        *(uint64_t *)(0x101dbef40 + 0x2ac) = 0x3bc21e9d;  /* 0x100dceb68 */
        *(uint64_t *)(0x101dbef40 + 0x2b0) = 0xef087a76;  /* 0x100dceb90 */
        *(uint64_t *)(0x101dbef40 + 0x2b4) = 0x1d63f975;  /* 0x100dceba4 */
        *(uint64_t *)(0x101dbef40 + 0x2b8) = 0xe330a81;  /* 0x100dcebb8 */
        *(uint64_t *)(0x101dbef40 + 0x2bc) = 0xfc588982;  /* 0x100dcebcc */
        *(uint64_t *)(0x101dbef40 + 0x2c0) = 0xb21572c9;  /* 0x100dcebe8 */
        *(uint64_t *)(0x101dbef40 + 0x2c4) = 0x407ef1ca;  /* 0x100dcebfc */
        *(uint64_t *)(0x101dbef40 + 0x2c8) = 0x532e023e;  /* 0x100dcec10 */
        *(uint64_t *)(0x101dbef40 + 0x2cc) = 0xa145813d;  /* 0x100dcec24 */
        *(uint64_t *)(0x101dbef40 + 0x2d0) = 0x758fe5d6;  /* 0x100dcec48 */
        *(uint64_t *)(0x101dbef40 + 0x2d4) = 0x87e466d5;  /* 0x100dcec64 */
        *(uint64_t *)(0x101dbef40 + 0x2d8) = 0x94b49521;  /* 0x100dcec78 */
        *(uint64_t *)(0x101dbef40 + 0x2dc) = 0x66df1622;  /* 0x100dcec8c */
        *(uint64_t *)(0x101dbef40 + 0x2e0) = 0x38cc2a06;  /* 0x100dceca0 */
        *(uint64_t *)(0x101dbef40 + 0x2e4) = 0xcaa7a905;  /* 0x100dcecb4 */
        *(uint64_t *)(0x101dbef40 + 0x2e8) = 0xf9f7fff1;  /* 0x100dcecd0 */
        *(uint64_t *)(0x101dbef40 + 0x2ec) = 0xfbbdfbfe;  /* 0x100dcecec */
        *(uint64_t *)(0x101dbef40 + 0x2f0) = 0xffffffff00a942e6;  /* 0x100dced0c */
        *(uint64_t *)(0x101dbef40 + 0x2f4) = 0xd3d3e1a;  /* 0x100dced20 */
        *(uint64_t *)(0x101dbef40 + 0x2f8) = 0x1e6dcdee;  /* 0x100dced34 */
        *(uint64_t *)(0x101dbef40 + 0x2fc) = 0xec064eed;  /* 0x100dced48 */
        *(uint64_t *)(0x101dbef40 + 0x300) = 0xc38d26c4;  /* 0x100dced5c */
        *(uint64_t *)(0x101dbef40 + 0x304) = 0xffffffffce195a38;  /* 0x100dced7c */
        *(uint64_t *)(0x101dbef40 + 0x308) = 0x22b65633;  /* 0x100dceda4 */
        *(uint64_t *)(0x101dbef40 + 0x30c) = 0xd0ddd530;  /* 0x100dcedb8 */
        *(uint64_t *)(0x101dbef40 + 0x310) = 0xffffffff00472dbc;  /* 0x100dcede0 */
        *(uint64_t *)(0x101dbef40 + 0x314) = 0xf67c32d8;  /* 0x100dcedfc */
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
        *(uint64_t *)(0x101dbef40 + 0x340) = 0xd3d3e1ab;  /* 0x100dceef8 */
        *(uint64_t *)(0x101dbef40 + 0x344) = 0x6dfb66ff;  /* 0x100dcef14 */
        *(uint64_t *)(0x101dbef40 + 0x348) = 0x32e8915c;  /* 0x100dcef28 */
        *(uint64_t *)(0x101dbef40 + 0x34c) = 0xc083125f;  /* 0x100dcef3c */
        *(uint64_t *)(0x101dbef40 + 0x350) = 0x144976b4;  /* 0x100dcef50 */
        *(uint64_t *)(0x101dbef40 + 0x354) = 0xe622f5b7;  /* 0x100dcef78 */
        *(uint64_t *)(0x101dbef40 + 0x358) = 0xf5720643;  /* 0x100dcef8c */
        *(uint64_t *)(0x101dbef40 + 0x35c) = 0xfffffffff8e67abf;  /* 0x100dcefac */
        *(uint64_t *)(0x101dbef40 + 0x360) = 0x590ab964;  /* 0x100dcefc0 */
        *(uint64_t *)(0x101dbef40 + 0x364) = 0xffffffff549ec598;  /* 0x100dcefe0 */
        *(uint64_t *)(0x101dbef40 + 0x368) = 0xb831c993;  /* 0x100dcf008 */
        *(uint64_t *)(0x101dbef40 + 0x36c) = 0x4a5a4a90;  /* 0x100dcf030 */
        *(uint64_t *)(0x101dbef40 + 0x370) = 0x9e902e7b;  /* 0x100dcf044 */
        *(uint64_t *)(0x101dbef40 + 0x374) = 0x6cfbad78;  /* 0x100dcf058 */
        *(uint64_t *)(0x101dbef40 + 0x378) = 0x7fab5e8c;  /* 0x100dcf06c */
        *(uint64_t *)(0x101dbef40 + 0x37c) = 0x8dc0dd8f;  /* 0x100dcf090 */
        *(uint64_t *)(0x101dbef40 + 0x380) = 0xe330a81a;  /* 0x100dcf0ac */
        *(uint64_t *)(0x101dbef40 + 0x384) = 0x115b2b19;  /* 0x100dcf0d0 */
        *(uint64_t *)(0x101dbef40 + 0x388) = 0x20bd8ed;  /* 0x100dcf0f4 */
        *(uint64_t *)(0x101dbef40 + 0x38c) = 0xf0605bee;  /* 0x100dcf108 */
        *(uint64_t *)(0x101dbef40 + 0x390) = 0x24aa3f05;  /* 0x100dcf12c */
        *(uint64_t *)(0x101dbef40 + 0x394) = 0xd6c1bc06;  /* 0x100dcf148 */
        *(uint64_t *)(0x101dbef40 + 0x398) = 0xc5914ff2;  /* 0x100dcf15c */
        *(uint64_t *)(0x101dbef40 + 0x39c) = 0x37faccf1;  /* 0x100dcf180 */
        *(uint64_t *)(0x101dbef40 + 0x3a0) = 0x69e9f0d5;  /* 0x100dcf19c */
        *(uint64_t *)(0x101dbef40 + 0x3a4) = 0x9b8273d6;  /* 0x100dcf1b0 */
        *(uint64_t *)(0x101dbef40 + 0x3a8) = 0x88d28022;  /* 0x100dcf1c4 */
        *(uint64_t *)(0x101dbef40 + 0x3ac) = 0x7ab90321;  /* 0x100dcf1d8 */
        *(uint64_t *)(0x101dbef40 + 0x3b0) = 0xae7367ca;  /* 0x100dcf1ec */
        *(uint64_t *)(0x101dbef40 + 0x3b4) = 0x5e98fde9;  /* 0x100dcf208 */
        *(uint64_t *)(0x101dbef40 + 0x3b8) = 0x4f48173d;  /* 0x100dcf21c */
        *(uint64_t *)(0x101dbef40 + 0x3bc) = 0xfd67befe;  /* 0x100dcf238 */
        *(uint64_t *)(0x101dbef40 + 0x3c0) = 0xf36e6f75;  /* 0x100dcf24c */
        *(uint64_t *)(0x101dbef40 + 0x3c4) = 0x105ec76;  /* 0x100dcf274 */
        *(uint64_t *)(0x101dbef40 + 0x3c8) = 0x12551f82;  /* 0x100dcf288 */
        *(uint64_t *)(0x101dbef40 + 0x3cc) = 0xe03e9c81;  /* 0x100dcf29c */
        *(uint64_t *)(0x101dbef40 + 0x3d0) = 0xffffffffcb0b0795;  /* 0x100dcf2bc */
        *(uint64_t *)(0x101dbef40 + 0x3d4) = 0x5d9dac4d;  /* 0x100dcf2dc */
        *(uint64_t *)(0x101dbef40 + 0x3d8) = 0xd5cf889d;  /* 0x100dcf2f0 */
        *(uint64_t *)(0x101dbef40 + 0x3dc) = 0x27a40b9e;  /* 0x100dcf320 */
        *(uint64_t *)(0x101dbef40 + 0x3e0) = 0xffffffff8648c845;  /* 0x100dcf32c */
        *(uint64_t *)(0x101dbef40 + 0x3e4) = 0xbbfeb7fb;  /* 0x100dcf340 */
        *(uint64_t *)(0x101dbef40 + 0x3e8) = 0x988c474d;  /* 0x100dcf354 */
        *(uint64_t *)(0x101dbef40 + 0x3ec) = 0xffffffff95183bb1;  /* 0x100dcf374 */
        *(uint64_t *)(0x101dbef40 + 0x3f0) = 0xffffffff41d25f5a;  /* 0x100dcf39c */
        *(uint64_t *)(0x101dbef40 + 0x3f4) = 0x4c4623a6;  /* 0x100dcf3b0 */
        *(uint64_t *)(0x101dbef40 + 0x3f8) = 0x5f16d052;  /* 0x100dcf3c4 */
        *(uint64_t *)(0x101dbef40 + 0x3fc) = 0xad7d5351;  /* 0x100dcf3d0 */
        *(uint64_t *)(0x10208192c) = 0x1;  /* 0x100dcf3d8 */
        /* decoy store removed: slot never read */
        if ((a1 > 0x3)) {
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ((0xfcbcc8bf & ~ a1) | (a1 & ~ 0xfcbcc8bf) ^ 0xfcbcc8bb) | (a1 & 0x4);  /* 0x100dcf428 */
            t1 = sub_100d8078c(0x101dbf348, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcf440 */
            t2 = (*(uint32_t *)((0x101dbef40) + ((((-1 ^ t1) + t1) & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (xzr)))))) ^ ((-1 ^ t1) + t1);  /* 0x100dcf464 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df59b8, 0x0));  /* table 101df59b8, 64 entries */  /* 0x100dcf480 */
            return 0;  /* 0x100dcf480 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df59b8, 0x0));  /* table 101df59b8, 64 entries */  /* 0x100dcf4b4 */
            return 0;  /* 0x100dcf4b4 */
            return (uint64_t)(*(uint32_t *)((0x101dbef40) + ((t2 & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1)))))) ^ t2;  /* 0x100dcf4cc */
            t3 = sub_10187c7bc((*(uint32_t *)((0x101dbef40) + ((t2 & 0xff) ^ (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x1)))))) ^ t2, 0x0, *(uint32_t *)(a0 + 0x10), a3, a4, a5);  /* 0x100dcf4d0 */
        }
        /* control continues at the address above */
    L_100dcf3d4:;  /* target 0x100dcf3d4 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100dcf4d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcf4d4 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x3b0) = a2;  /* 0x100dcf4f0 */
    *(uint64_t *)(a0 + 0x3d8) = a0;  /* 0x100dcf4f4 */
    *(uint64_t *)(a0 + 0x3d0) = a0;  /* 0x100dcf4f8 */
    *(uint64_t *)(a0 + 0x3c8) = a0;  /* 0x100dcf4fc */
    *(uint64_t *)(a0 + 0x3c0) = a0;  /* 0x100dcf500 */
    /* 0x100dcf514: ccmp w9, w10, #0, ne */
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
    if ((a2 != 0x0)) goto L_100dcf638;  /* 0x100dcf590 */
L_100dcf594:;
    *(uint64_t *)(a0 + 0x3c0) = *(uint64_t *)(a2 + 0x3c0);  /* 0x100dcf598 */
    /* 0x100dcf5a4: ccmp x2, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((a1 ^ 0xfbffffff) == a1)) goto L_100dcf5c0;  /* 0x100dcf5bc */
    goto L_100dcf65c;  /* 0x100dcf5bc */
L_100dcf5c0:;
    /* 0x100dcf5d0: ccmn w8, #1, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df59e8, (a2 == 0x0 ? 1 : 0) ^ (a1 != 0x7000000 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1)));  /* table 101df59e8, 64 entries */  /* 0x100dcf604 */
    return 0;  /* 0x100dcf604 */
L_100dcf608:;
    *(uint64_t *)(a0 + 0x3d0) = *(uint64_t *)(a2 + 0x3d0);  /* 0x100dcf60c */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x18)) ^ 0xfffffeff) == (*(uint32_t *)(a0 + 0x18)))) goto L_100dcf718;  /* 0x100dcf634 */
    goto L_100dcf6d4;  /* 0x100dcf634 */
L_100dcf638:;
    /* 0x100dcf640: ccmp x2, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((a1 ^ 0xfbffffff) == a1)) goto L_100dcf5c0;  /* 0x100dcf658 */
L_100dcf65c:;
    *(uint64_t *)(a0 + 0x3c8) = *(uint64_t *)(a2 + 0x3c8);  /* 0x100dcf660 */
    /* 0x100dcf674: ccmn w8, #1, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df59e8, (a2 == 0x0 ? 1 : 0) ^ (a1 != 0x7000000 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1)));  /* table 101df59e8, 64 entries */  /* 0x100dcf6a8 */
    return 0;  /* 0x100dcf6a8 */
L_100dcf6ac:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x18)) ^ 0xfffffeff) == (*(uint32_t *)(a0 + 0x18)))) goto L_100dcf718;  /* 0x100dcf6d0 */
L_100dcf6d4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x3b0)) == 0x0)) goto L_100dcf724;  /* 0x100dcf6f0 */
L_100dcf6f4:;
    *(uint64_t *)(a0 + 0x3d8) = *(uint64_t *)(a0 + 0x3b0);  /* 0x100dcf6f4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x18)) == 0x100)) goto L_100dcf718;  /* 0x100dcf714 */
    goto L_100dcf6d4;  /* 0x100dcf714 */
L_100dcf718:;
    return (uint64_t)a0;  /* 0x100dcf720 */
L_100dcf724:;
    t1 = sub_10187cce0(a0, a1, a2, a3, a4, a5);  /* 0x100dcf724 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(t1 + 0xd2) = 0;  /* 0x100dcf748 */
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
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) == 0x400)) goto L_100dcfa14;  /* 0x100dcf82c */
L_100dcf830:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) | 0xfffffffe) == 0x1)) goto L_100dcfa14;  /* 0x100dcf854 */
L_100dcf858:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5a48, *(uint8_t *)(t1 + 0xd3)));  /* table 101df5a48, 64 entries */  /* 0x100dcf86c */
    return 0;  /* 0x100dcf86c */
L_100dcf870:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5a58, *(uint8_t *)(t1 + 0xd4)));  /* table 101df5a58, 64 entries */  /* 0x100dcf884 */
    return 0;  /* 0x100dcf884 */
L_100dcf888:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) | 0xfffffffd) == 0x1)) goto L_100dcf94c;  /* 0x100dcf8a8 */
L_100dcf8ac:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) == 0x0)) goto L_100dcf94c;  /* 0x100dcf8c8 */
L_100dcf8cc:;
    t2 = ((*(uint64_t *)(t1 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) ? 1 : 0);  /* 0x100dcf8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5a88, t2));  /* table 101df5a88, 64 entries */  /* 0x100dcf8ec */
    return 0;  /* 0x100dcf8ec */
L_100dcf8f0:;
    t3 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) + 0x3c0)) == t1 ? 1 : 0);  /* 0x100dcf8f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5a98, t3));  /* table 101df5a98, 64 entries */  /* 0x100dcf90c */
    return 0;  /* 0x100dcf90c */
L_100dcf910:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101df5aa8, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) == t1 ? 1 : 0));  /* 0x100dcf920 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100dcf928 */
    return 0;  /* 0x100dcf928 */
L_100dcf92c:;
    t5 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1468)) + 0x3c0)) + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100dcf934 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5ab8, t5));  /* table 101df5ab8, 64 entries */  /* 0x100dcf948 */
    return 0;  /* 0x100dcf948 */
L_100dcf94c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f04)) == 0x4)) goto L_100dcfa08;  /* 0x100dcf964 */
L_100dcf968:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0)) goto L_100dcfa08;  /* 0x100dcf984 */
L_100dcf988:;
    t6 = ((*(uint64_t *)(t1 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100dcf994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5ae8, t6));  /* table 101df5ae8, 64 entries */  /* 0x100dcf9a8 */
    return 0;  /* 0x100dcf9a8 */
L_100dcf9ac:;
    t7 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x3c0)) == t1 ? 1 : 0);  /* 0x100dcf9b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5af8, t7));  /* table 101df5af8, 64 entries */  /* 0x100dcf9c8 */
    return 0;  /* 0x100dcf9c8 */
L_100dcf9cc:;
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101df5b08, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == t1 ? 1 : 0));  /* 0x100dcf9dc */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dcf9e4 */
    return 0;  /* 0x100dcf9e4 */
L_100dcf9e8:;
    t9 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100dcf9f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5b18, t9));  /* table 101df5b18, 64 entries */  /* 0x100dcfa04 */
    return 0;  /* 0x100dcfa04 */
L_100dcfa08:;
    *(uint64_t *)(t1 + 0x2c8) = 0;  /* 0x100dcfa08 */
    *(uint8_t *)(t1 + 0xd2) = 0x1;  /* 0x100dcfa10 */
L_100dcfa14:;
    return (uint64_t)t1;  /* 0x100dcfa1c */
}

uint64_t sub_100dcfa20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcfa20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    /* ldr w8, [x21 + 0x1f40] (untracked base) */
    /* ldr w10, [x21 + 0x1f44] (untracked base) */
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
    L_100dcfac8:;
        goto L_100dcfb6c;  /* 0x100dcfacc */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dcfaf8:;
        goto L_100dcfb14;  /* 0x100dcfb0c */
    }
L_100dcfb14:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100dcfb20 */
    /* ldr x1, [x21 + 0x1f48] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100dcfb48:;
        /* ldrsw x8, [x21 + 0x1f40] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x3);  /* 0x100dcfb54 */
        /* ldr x0, [x21 + 0x1f48] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x3, a3, a4, a5);  /* 0x100dcfb5c */
    }
    /* [x21 + 0x1f44] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100dcfb64 */
    /* ldr w8, [x21 + 0x1f40] (untracked base) */
L_100dcfb6c:;
    t4 = (0xf4500e381a4a9c34 & ~ (*(uint32_t *)(x0 + 0x10))) | (((*(uint32_t *)(x0 + 0x10)) << 0x20) & ~ 0xf4500e381a4a9c34) ^ (0xf4500e381a4a9c34 & ~ a0) | (a0 & ~ 0xf4500e381a4a9c34);  /* 0x100dcfb9c */
    *(uint64_t *)(((t1) + (x0))) = t4;  /* 0x100dcfba0 */
    /* ldr w8, [x21 + 0x1f40] (untracked base) */
    /* [x21 + 0x1f40] = x0 + 0x1; (untracked base) */  /* 0x100dcfbac */
    /* [x21 + 0x1dfc] = a0; (untracked base) */  /* 0x100dcfbb0 */
    return (uint64_t)t3;  /* 0x100dcfbc8 */
}

uint64_t sub_100dcfbcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100dcfbcc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t v8_44 = 0;  /* reconstructed temporary */
    uint64_t v9_18 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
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
    if ((a2 == 0x0)) {
    L_100dcfcf0:;
        /* 0x100dcfcfc: bics wzr, w10, w11 */
        /* decoy store removed: slot never read */
        if ((a2 == 0x0)) goto L_100dcff44;  /* 0x100dcfd14 */
    L_100dcfd18:;
        /* decoy store removed: slot never read */
        if ((a2 != (a2 - 0x1))) goto L_100dcffa8;  /* 0x100dcfd34 */
    }
    *(uint64_t *)(a0 + 0xf0) = (*(uint32_t *)(a0 + 0xf0)) & 0xfffff1ff;  /* 0x100dcfd3c */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x14)) | 0xfeffffff) == 0x1)) {
    L_100dcfd68:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df5b98, *(uint8_t *)(a0 + 0xd3)));  /* table 101df5b98, 64 entries */  /* 0x100dcfd7c */
        return 0;  /* 0x100dcfd7c */
    L_100dcfd80:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) == 0x40)) goto L_100dcff54;  /* 0x100dcfd9c */
    L_100dcfda0:;
        /* 0x100dcfda4: fcmp s0, #0.0 */
        *(uint8_t *)(a0 + 0xe4) = ((*(uint32_t *)(a0 + 0x18)) <= 0x40 ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcfdb0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a1)))) {
            goto L_100dcff74;  /* 0x100dcfdd0 */
        }
        /* 0x100dcfddc: fcmp s2, #0.0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)))) {
            goto L_100dcfe98;  /* 0x100dcfdf4 */
        }
        /* 0x100dcfdf8: fmov s3, s1 */
        /* 0x100dcfdfc: fcvtzs s1, s2 */
        /* 0x100dcfe00: scvtf s1, s1 */
        *(uint64_t *)(a0 + 0x38) = *(uint32_t *)(a1);  /* 0x100dcfe04 */
        /* 0x100dcfe0c: fcmp s2, #0.0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)))) goto L_100dcfec0;  /* 0x100dcfe24 */
    L_100dcfe28:;
        *(uint8_t *)(a0 + 0xe6) = 0;  /* 0x100dcfe28 */
        /* 0x100dcfe2c: fcmp s3, s1 */
        /* 0x100dcfe34: fcmp s0, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df5be8, /* csinc */ 0));  /* table 101df5be8, 64 entries */  /* 0x100dcfe4c */
        return 0;  /* 0x100dcfe4c */
    }
    /* 0x100dcfe54: fcmp s0, #0.0 */
    *(uint8_t *)(a0 + 0xe4) = ((*(uint32_t *)(a0 + 0x18)) <= (*(uint32_t *)(a1)) ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcfe60 */
    /* 0x100dcfe68: fcmp s0, #0.0 */
    *(uint8_t *)(a0 + 0xe5) = ((*(uint32_t *)(a0 + 0x18)) <= (*(uint32_t *)(a1)) ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcfe74 */
    /* 0x100dcfe7c: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101df5be8, 0 /* unrenderable argument */);  /* 0x100dcfe8c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100dcfe94 */
    return 0;  /* 0x100dcfe94 */
L_100dcfe98:;
    *(uint8_t *)(a0 + 0xe6) = 0;  /* 0x100dcfe98 */
    /* 0x100dcfea0: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100dcfeb4: fmov s3, s1 */
    if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a1)))) goto L_100dcfec0;  /* 0x100dcfebc */
    goto L_100dcfe28;  /* 0x100dcfebc */
L_100dcfec0:;
    /* 0x100dcfec0: fcvtzs s2, s2 */
    /* 0x100dcfec4: scvtf s2, s2 */
    *(uint64_t *)(a0 + 0x3c) = *(uint32_t *)(a1 + 0x4);  /* 0x100dcfec8 */
    /* 0x100dcfecc: fcmp s3, s1 */
    /* 0x100dcfed4: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5be8, /* csinc */ 0));  /* table 101df5be8, 64 entries */  /* 0x100dcfeec */
    return 0;  /* 0x100dcfeec */
L_100dcfef0:;
    t2 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1 + 0x4)) == (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100dcff04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5bf8, t2));  /* table 101df5bf8, 64 entries */  /* 0x100dcff18 */
    return 0;  /* 0x100dcff18 */
L_100dcff1c:;
    /* 0x100dcff20: fcmp s0, #0.0 */
    t3 = ((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1 + 0x4)) > (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1 + 0x4)) ? 1 : 0);  /* 0x100dcff24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df5c08, t3));  /* table 101df5c08, 64 entries */  /* 0x100dcff38 */
    return 0;  /* 0x100dcff38 */
L_100dcff3c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dcff40 */
L_100dcff44:;
    return (uint64_t)a0;  /* 0x100dcff50 */
L_100dcff54:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x40)) + (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0)));  /* 0x100dcff68 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100dcff70 */
    return 0;  /* 0x100dcff70 */
L_100dcff74:;
    /* 0x100dcff78: fcmp s0, #0.0 */
    t5 = ((*(uint32_t *)(a0 + 0x18)) <= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0) << (*(uint32_t *)(a1));  /* 0x100dcff80 */
    *(uint8_t *)(a0 + 0xe5) = t5;  /* 0x100dcff84 */
    /* 0x100dcff8c: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10)) + (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0)));  /* 0x100dcff9c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100dcffa4 */
    return 0;  /* 0x100dcffa4 */
L_100dcffa8:;
    t7 = sub_10187d474(a0, a1, a2, a3, a4, a5);  /* 0x100dcffa8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x38) + 0x101df5000) + ((a2 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd000c */
    return 0;  /* 0x100dd000c */
L_100dd0010:;
    v9_18 = (a2 | ~ (*(uint32_t *)(t7 + 0xf0)) << (*(uint32_t *)(a0 + 0x38))) + (*(uint32_t *)(t7 + 0xf0)) << (*(uint32_t *)(a0 + 0x38));  /* 0x100dd0018 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x38) + 0x101df5000) + ((v9_18 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dd0034 */
    return 0;  /* 0x100dd0034 */
L_100dd0038:;
    v8_44 = (*(uint32_t *)(t7 + 0xf0)) + (*(uint32_t *)(t7 + 0xf0)) | (*(uint32_t *)(a0 + 0x38)) + (*(uint32_t *)(a0 + 0x38));  /* 0x100dd0044 */
    *(uint64_t *)(t7 + 0xf0) = v8_44;  /* 0x100dd0048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x38) + 0x101df5000) + (*(uint8_t *)(t7 + 0xd0))));  /* runtime-computed target */  /* 0x100dd0064 */
    return 0;  /* 0x100dd0064 */
L_100dd0068:;
    goto L_100dd0074;  /* 0x100dd0068 */
L_100dd006c:;
    *(uint8_t *)(t7 + 0xcf) = (*(uint8_t *)(t7 + 0xcf)) ^ (*(uint32_t *)(a0 + 0x38));  /* 0x100dd0070 */
L_100dd0074:;
    *(uint8_t *)(t7 + 0xd0) = ((*(uint8_t *)(t7 + 0xcf)) ^ (*(uint32_t *)(a0 + 0x38)) != a1 ? 1 : 0);  /* 0x100dd007c */
L_100dd0080:;
    return (uint64_t)t7;  /* 0x100dd0084 */
}