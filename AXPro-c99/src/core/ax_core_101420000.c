/* helpers around 0x101420000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1014223ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014223ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc53b8, 0x0));  /* table 101fc53b8, 64 entries */  /* 0x101422494 */
    return 0;  /* 0x101422494 */
L_101422498:;
    /* 0x1014224a4: ucvtf d0, w8 */
    /* 0x1014224ac: fdiv d0, d0, d3 */
    /* 0x1014224b4: ucvtf d1, w8 */
    /* 0x1014224b8: fdiv d1, d1, d3 */
    /* 0x1014224c0: ucvtf d2, w8 */
    /* 0x1014224c4: fdiv d2, d2, d3 */
    /* 0x1014224c8: ucvtf d4, w24 */
    /* 0x1014224d4: fdiv d3, d4, d3 */
    ax_msg(0x400800000000023e, "colorWithRed:green:blue:alpha:", 4, a2, a3, a4, a5);  /* 0x1014224d8 */
L_1014224dc:;
    t1 = ((0x72871242 & ~ (0xdb6d260f / 0x476b09f8)) | ((0xdb6d260f / 0x476b09f8) & ~ 0x72871242) ^ 0x2174ab27) + (((0x72871242 & ~ (0xdb6d260f / 0x476b09f8)) | ((0xdb6d260f / 0x476b09f8) & ~ 0x72871242) ^ 0x2174ab27) ^ 0xce10b1a4);  /* 0x101422514 */
    t2 = t1 - (((0x72871242 & ~ (0xdb6d260f / 0x476b09f8)) | ((0xdb6d260f / 0x476b09f8) & ~ 0x72871242) ^ 0x2174ab27) & ~ 0xce10b1a4);  /* 0x101422518 */
    /* 0x10142253c: ucvtf d0, w8 */
    /* 0x101422544: fdiv d0, d0, d3 */
    /* 0x101422558: ucvtf d1, w8 */
    /* 0x10142255c: fdiv d1, d1, d3 */
    /* 0x101422570: ucvtf d2, w8 */
    /* 0x101422574: fdiv d2, d2, d3 */
    /* 0x101422578: ucvtf d4, w24 */
    /* 0x101422584: fdiv d3, d4, d3 */
    ax_msg(0x400800000000023e, "colorWithRed:green:blue:alpha:", 4, a2, a3, a4, a5);  /* 0x101422588 */
    /* decoy store removed: slot never read */
    if (((t2 & 0x4a0c0000) == 0x8c700000)) goto L_101422498;  /* 0x10142259c */
L_1014225a0:;
    return (uint64_t)0;  /* 0x1014225bc */
}

uint64_t sub_101428d20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101428d20 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* 0x101428d9c: eon w10, w10, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc5ef8, 0x1));  /* table 101fc5ef8, 64 entries */  /* 0x101428e50 */
    return 0;  /* 0x101428e50 */
L_101428e54:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) {
    L_101428e70:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fc5f28, 0x1));  /* table 101fc5f28, 64 entries */  /* 0x101428f10 */
        return 0;  /* 0x101428f10 */
    L_101428f14:;
        __ZdlPvm(x20, (((*(uint64_t *)(a0 + 0x10)) - 0xe911e6495e0e3f4f) - x20) + 0xe911e6495e0e3f4f, a2);  /* 0x101428f3c */
    L_101428f40:;
        /* 0x101428f5c: umull x9, w8, w9 */
        __ZdlPvm(x20, (((*(uint64_t *)(a0 + 0x10)) + 0x8d4432e1131a185b) - x20) - 0x8d4432e1131a185b, a2);  /* 0x101428fac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fc5f38, 0x1));  /* table 101fc5f38, 64 entries */  /* 0x101428fc0 */
        return 0;  /* 0x101428fc0 */
    }
    /* decoy store removed: slot never read */
L_101429044:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc5f58, 0x1));  /* table 101fc5f58, 64 entries */  /* 0x1014290bc */
    return 0;  /* 0x1014290bc */
L_1014290c0:;
    return (uint64_t)a0;  /* 0x1014290d8 */
L_1014290dc:;
    /* 0x101429114: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd9c1078d + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x101429140 */
    return 0;  /* 0x101429140 */
}

uint64_t sub_101429144(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101429144 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* 0x1014291a8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc5f68, 0x0));  /* table 101fc5f68, 64 entries */  /* 0x101429280 */
    return 0;  /* 0x101429280 */
L_101429284:;
    /* 0x1014292a0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc5f78, 0x0));  /* table 101fc5f78, 64 entries */  /* 0x1014292dc */
    return 0;  /* 0x1014292dc */
L_1014292e0:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) {
    L_1014292fc:;
        t1 = (((0x66037014 / 0x243afeaa) & 0xc28dc5f9) | 0x8a605831) * (((0x66037014 / 0x243afeaa) & 0xc28dc5f9) & 0x8a605831) + (((0x66037014 / 0x243afeaa) & 0xc28dc5f9) & ~ 0x8a605831) * (0x8a605831 & ~ ((0x66037014 / 0x243afeaa) & 0xc28dc5f9));  /* 0x101429350 */
        /* decoy store removed: slot never read */
        if (((t1 + 0x692580ea) < 0x9d39fc9b)) goto L_1014294b8;  /* 0x101429380 */
        goto L_10142949c;  /* 0x101429380 */
    L_101429384:;
        return (uint64_t)a0;  /* 0x10142939c */
    }
    /* decoy store removed: slot never read */
L_101429438:;
    /* 0x101429460: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (0x1)));  /* runtime-computed target */  /* 0x101429498 */
    return 0;  /* 0x101429498 */
L_10142949c:;
    __ZdlPvm(x20, (((*(uint64_t *)(a0 + 0x10)) + 0xa9e7068efa150291) - x20) - 0xa9e7068efa150291, a2);  /* 0x1014294b4 */
L_1014294b8:;
    /* 0x1014294e0: umull x8, w8, w9 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) - x20, a2);  /* 0x101429514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x1)));  /* runtime-computed target */  /* 0x101429528 */
    return 0;  /* 0x101429528 */
}

uint64_t sub_10142952c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10142952c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* 0x1014295ac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc5fd8, 0x0));  /* table 101fc5fd8, 64 entries */  /* 0x101429658 */
    return 0;  /* 0x101429658 */
L_10142965c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc6008, 0x0));  /* table 101fc6008, 64 entries */  /* 0x1014296b8 */
    return 0;  /* 0x1014296b8 */
L_1014296bc:;
    return (uint64_t)a0;  /* 0x1014296d0 */
L_1014296d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101fc6008, 0x0))) + ((x20 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014296ec */
    return 0;  /* 0x1014296ec */
L_1014296f0:;
    /* 0x101429714: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101fc6008, 0x0))) + ((x20 == 0x0 ? 1 : 0)))) + 0x10)) + ((((((0x4526a5f3f256b736 | (x20 == 0x0 ? 1 : 0)) >> 0x4) >> 0x36) | 0x128cc648) > 0x9113166a ? 1 : 0)));  /* 0x101429744 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10142974c */
    return 0;  /* 0x10142974c */
L_101429750:;
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) - x20, a2);  /* 0x101429760 */
L_101429764:;
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) - x20, a2);  /* 0x101429790 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x0)));  /* runtime-computed target */  /* 0x1014297a4 */
    return 0;  /* 0x1014297a4 */
L_1014297a8:;
    /* 0x101429808: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_101429834:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x1)));  /* runtime-computed target */  /* 0x101429878 */
    return 0;  /* 0x101429878 */
}

uint64_t sub_10142aed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10142aed0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* 0x10142af20: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc6298, 0x0));  /* table 101fc6298, 64 entries */  /* 0x10142b054 */
    return 0;  /* 0x10142b054 */
L_10142b058:;
L_10142b05c:;
    /* 0x10142b090: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc62a8, 0x1));  /* table 101fc62a8, 64 entries */  /* 0x10142b0bc */
    return 0;  /* 0x10142b0bc */
L_10142b0c0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5220)) == 0x0)) {
        goto L_10142b818;  /* 0x10142b0d8 */
    }
    /* 0x10142b108: umull x10, w10, w11 */
    t1 = ((((0xaf69af9f / 0x575cc31d) >> 0x3f) | 0xfffffffe) & ~ (((0xaf69af9f / 0x575cc31d) >> 0x3f) & ~ 0xaeab97fe) - 0xafd17977) + 0x13c126c07;  /* 0x10142b140 */
    /* decoy store removed: slot never read */
    if ((t1 < 0x4d6fc40d)) {
    L_10142b178:;
        *(uint8_t *)(0x101fb1df0) = 0xe4;  /* 0x10142b18c */
        *(uint8_t *)(0x101fb1df0 + 0x1) = 0x73;  /* 0x10142b19c */
        *(uint8_t *)(0x101fb1df0 + 0x2) = 0x9a;  /* 0x10142b1bc */
        *(uint8_t *)(0x101fb1df0 + 0x3) = 0x7f;  /* 0x10142b1d4 */
        *(uint8_t *)(0x101fb1df0 + 0x4) = 0x41;  /* 0x10142b1e0 */
        *(uint8_t *)(0x101fb1df0 + 0x5) = 0x6c;  /* 0x10142b1f0 */
        *(uint8_t *)(0x101fb1df0 + 0x6) = 0xffffff6c;  /* 0x10142b1fc */
        *(uint8_t *)(0x101fb1df0 + 0x7) = 0x57;  /* 0x10142b20c */
        *(uint8_t *)(0x101fb1df0 + 0x8) = 0xdddddd69;  /* 0x10142b218 */
        *(uint8_t *)(0x101fb1df0 + 0x9) = 0x6e;  /* 0x10142b224 */
        *(uint8_t *)(0x101fb1df0 + 0xa) = 0x64;  /* 0x10142b234 */
        *(uint8_t *)(0x101fb1df0 + 0xb) = 0xffffff6f;  /* 0x10142b240 */
        *(uint8_t *)(0x101fb1df0 + 0xc) = 0x77;  /* 0x10142b258 */
        *(uint8_t *)(0x101fb1df0 + 0xd) = 0x77;  /* 0x10142b270 */
        *(uint8_t *)(0x101fb1df0 + 0xe) = 0x4b;  /* 0x10142b294 */
        *(uint8_t *)(0x101fb1df0 + 0xf) = 0x65;  /* 0x10142b2ac */
        *(uint8_t *)(0x101fb1df0 + 0x10) = 0x65;  /* 0x10142b2c8 */
        *(uint8_t *)(0x101fb1df0 + 0x11) = 0x70;  /* 0x10142b2d8 */
        *(uint8_t *)(0x101fb1df0 + 0x12) = 0x6f;  /* 0x10142b2f0 */
        *(uint8_t *)(0x101fb1df0 + 0x13) = 0x6f;  /* 0x10142b300 */
        *(uint8_t *)(0x101fb1df0 + 0x14) = 0x7e;  /* 0x10142b318 */
        *(uint8_t *)(0x101fb1df0 + 0x15) = 0x74;  /* 0x10142b328 */
        *(uint8_t *)(0x101fb1df0 + 0x16) = 0x65;  /* 0x10142b338 */
        *(uint8_t *)(0x101fb1df0 + 0x17) = 0x78;  /* 0x10142b354 */
        *(uint8_t *)(0x101fb1df0 + 0x18) = 0x7d;  /* 0x10142b36c */
        *(uint8_t *)(0x101fb1df0 + 0x19) = 0xb6;  /* 0x10142b380 */
        *(uint8_t *)(0x101fb1df0 + 0x1a) = 0xffffffffffffffef;  /* 0x10142b394 */
        *(uint8_t *)(0x101fb1df0 + 0x1b) = 0x4f;  /* 0x10142b3a8 */
        *(uint8_t *)(0x101fb1df0 + 0x1c) = 0x9e;  /* 0x10142b3c4 */
        *(uint8_t *)(0x101fb1df0 + 0x1d) = 0x63;  /* 0x10142b3d4 */
        /* 0x10142b3e4: bfxil w13, w14, #0, #4 */
        *(uint8_t *)(0x101fb1df0 + 0x1e) = 0x60;  /* 0x10142b3ec */
        *(uint8_t *)(0x101fb1df0 + 0x1f) = 0x67;  /* 0x10142b408 */
        *(uint8_t *)(0x101fb1df0 + 0x20) = 0x8d;  /* 0x10142b428 */
        *(uint8_t *)(0x101fb1df0 + 0x21) = 0x6f;  /* 0x10142b434 */
        *(uint8_t *)(0x101fb1df0 + 0x22) = 0x8a;  /* 0x10142b454 */
        *(uint8_t *)(0x101fb1df0 + 0x23) = 0x91;  /* 0x10142b474 */
        *(uint8_t *)(0x101fb1df0 + 0x24) = 0x64;  /* 0x10142b484 */
        *(uint8_t *)(0x101fb1df0 + 0x25) = 0xffffffffffffffff;  /* 0x10142b498 */
        *(uint8_t *)(0x101fb1df0 + 0x26) = 0x0;  /* 0x10142b4a8 */
    }
    *(uint8_t *)(0x101fb1df0) = 0xffffffffffffffff;  /* 0x10142b4cc */
    *(uint8_t *)(0x101fb1df0 + 0x1) = 0x73;  /* 0x10142b4dc */
    *(uint8_t *)(0x101fb1df0 + 0x2) = 0x9a;  /* 0x10142b4fc */
    *(uint8_t *)(0x101fb1df0 + 0x3) = 0x7f;  /* 0x10142b514 */
    *(uint8_t *)(0x101fb1df0 + 0x4) = 0x49;  /* 0x10142b528 */
    *(uint8_t *)(0x101fb1df0 + 0x5) = 0x6c;  /* 0x10142b540 */
    *(uint8_t *)(0x101fb1df0 + 0x6) = 0xffffff6c;  /* 0x10142b554 */
    *(uint8_t *)(0x101fb1df0 + 0x7) = 0x7f;  /* 0x10142b56c */
    *(uint8_t *)(0x101fb1df0 + 0x8) = 0xb4;  /* 0x10142b584 */
    /* 0x10142b590: umull x12, w12, w13 */
    *(uint8_t *)(0x101fb1df0 + 0x9) = 0x6e;  /* 0x10142b59c */
    *(uint8_t *)(0x101fb1df0 + 0xa) = 0x7d;  /* 0x10142b5b4 */
    *(uint8_t *)(0x101fb1df0 + 0xb) = 0xffffff6f;  /* 0x10142b5c4 */
    *(uint8_t *)(0x101fb1df0 + 0xc) = 0x77;  /* 0x10142b5dc */
    *(uint8_t *)(0x101fb1df0 + 0xd) = 0x73;  /* 0x10142b5f8 */
    *(uint8_t *)(0x101fb1df0 + 0xe) = 0x4b;  /* 0x10142b614 */
    *(uint8_t *)(0x101fb1df0 + 0xf) = 0x65;  /* 0x10142b620 */
    *(uint8_t *)(0x101fb1df0 + 0x10) = 0x65;  /* 0x10142b63c */
    *(uint8_t *)(0x101fb1df0 + 0x11) = 0x70;  /* 0x10142b658 */
    *(uint8_t *)(0x101fb1df0 + 0x12) = 0x43;  /* 0x10142b674 */
    *(uint8_t *)(0x101fb1df0 + 0x13) = 0x6f;  /* 0x10142b690 */
    *(uint8_t *)(0x101fb1df0 + 0x14) = 0x6e;  /* 0x10142b6a0 */
    *(uint8_t *)(0x101fb1df0 + 0x15) = 0xffffff74;  /* 0x10142b6c0 */
    *(uint8_t *)(0x101fb1df0 + 0x16) = 0x65;  /* 0x10142b6d4 */
    *(uint8_t *)(0x101fb1df0 + 0x17) = 0x7e;  /* 0x10142b6ec */
    *(uint8_t *)(0x101fb1df0 + 0x18) = 0x74;  /* 0x10142b6fc */
    *(uint8_t *)(0x101fb1df0 + 0x19) = 0x49;  /* 0x10142b70c */
    *(uint8_t *)(0x101fb1df0 + 0x1a) = 0xffffff6e;  /* 0x10142b718 */
    *(uint8_t *)(0x101fb1df0 + 0x1b) = 0xbbbbbb42;  /* 0x10142b738 */
    *(uint8_t *)(0x101fb1df0 + 0x1c) = 0x61;  /* 0x10142b748 */
    *(uint8_t *)(0x101fb1df0 + 0x1d) = 0x73;  /* 0x10142b760 */
    *(uint8_t *)(0x101fb1df0 + 0x1e) = 0x7b;  /* 0x10142b774 */
    *(uint8_t *)(0x101fb1df0 + 0x1f) = 0x77;  /* 0x10142b78c */
    *(uint8_t *)(0x101fb1df0 + 0x20) = 0x72;  /* 0x10142b798 */
    *(uint8_t *)(0x101fb1df0 + 0x21) = 0x6f;  /* 0x10142b7a8 */
    *(uint8_t *)(0x101fb1df0 + 0x22) = 0x75;  /* 0x10142b7b8 */
    *(uint8_t *)(0x101fb1df0 + 0x23) = 0x6e;  /* 0x10142b7c8 */
    *(uint8_t *)(0x101fb1df0 + 0x24) = 0x64;  /* 0x10142b7d8 */
    *(uint8_t *)(0x101fb1df0 + 0x25) = 0xc7;  /* 0x10142b7f0 */
    *(uint8_t *)(0x101fb1df0 + 0x26) = 0x0;  /* 0x10142b800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc62d8, 0x0));  /* table 101fc62d8, 64 entries */  /* 0x10142b814 */
    return 0;  /* 0x10142b814 */
L_10142b818:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c9ee0142b8dc);  /* runtime-computed target */  /* 0x10142b840 */
    return 0;  /* 0x10142b840 */
L_10142b844:;
    t2 = ((0x6e549ca8 / 0x78ff5afa) | 0xd0c91bcb) * ((0x6e549ca8 / 0x78ff5afa) & 0xd0c91bcb) + ((0x6e549ca8 / 0x78ff5afa) & ~ 0xd0c91bcb) * (0xd0c91bcb & ~ (0x6e549ca8 / 0x78ff5afa));  /* 0x10142b874 */
    /* 0x10142b884: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t2 >> 0x1) >> 0x3b) != 0x6f8089e7)) goto L_10142b988;  /* 0x10142b8ac */
    goto L_10142b978;  /* 0x10142b8ac */
L_10142b8b0:;
    *(uint64_t *)(0x1020f5220) = 0x1;  /* 0x10142b8b0 */
    t3 = (uint64_t)_NSSelectorFromString(0x101fb1e20, a1, a2);  /* 0x10142b8bc */
    ax_msg(0x400800000000025b, "class", 1, a2);  /* 0x10142b8cc */
    ax_msg(0, "respondsToSelector:", 1, t3);  /* 0x10142b8d8 */
L_10142b8dc:;
    /* 0x10142b908: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f5220) = 0x1;  /* 0x10142b920 */
    t4 = (uint64_t)_NSSelectorFromString(0x101fb1e20, ax_selector("respondsToSelector:"), t3);  /* 0x10142b92c */
    t5 = ax_msg(0x400800000000025b, "class", 1, t3);  /* 0x10142b93c */
    ax_msg(t5, "respondsToSelector:", 1, t4);  /* 0x10142b94c */
    /* decoy store removed: slot never read */
    if (((((0xc45f71de / 0xa6ce1f6e) * 0x966ff09c + 0x4c3ca590) >> 0x3f) < 0x3570b4e)) goto L_10142b964;  /* 0x10142b960 */
    goto L_10142b8b0;  /* 0x10142b960 */
L_10142b964:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc6308, 0));  /* table 101fc6308, 64 entries */  /* 0x10142b974 */
    return 0;  /* 0x10142b974 */
L_10142b978:;
    t6 = objc_msgSend(t5, t4);  /* 0x10142b984 */
L_10142b988:;
    /* 0x10142b9b8: umull x9, w8, w9 */
    /* 0x10142b9d0: bfxil w9, w8, #0x1f, #1 */
    t7 = objc_msgSend(t5, t4);  /* 0x10142b9f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc6328, 0x0));  /* table 101fc6328, 64 entries */  /* 0x10142ba04 */
    return 0;  /* 0x10142ba04 */
L_10142ba08:;
    /* decoy store removed: slot never read */
L_10142ba40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc6348, 0x0));  /* table 101fc6348, 64 entries */  /* 0x10142ba78 */
    return 0;  /* 0x10142ba78 */
L_10142ba7c:;
    return (uint64_t)t7;  /* 0x10142ba98 */
}