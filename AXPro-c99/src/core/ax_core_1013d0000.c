/* helpers around 0x1013d0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1013d2ae8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013d2ae8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_1013dfec0(a0, a1, a2, a3, a4, a5);  /* 0x1013d2b08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_1013d2ba8;  /* 0x1013d2b44 */
    t2 = sub_1013e5cc4(t1 + 0x4c, a1, a2, a3, a4, a5);  /* 0x1013d2b50 */
    /* decoy store removed: slot never read */
    if (((t2 | 0xffffefff) == 0x1)) goto L_1013d2ba8;  /* 0x1013d2b74 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013d2ba0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013d2ba0 */
    }
    { /* branch to 0x1013e5ec4 outside this function */ }  /* 0x1013d2ba4 */
L_1013d2ba8:;
    return (uint64_t)t1 + 0x4c;  /* 0x1013d2bb4 */
}

uint64_t sub_1013d7174(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013d7174 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = sub_1013bbf58(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x1013d71b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 < a1)) goto L_1013d7244;  /* 0x1013d71f0 */
    t2 = sub_1013bbf58(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x1013d71f8 */
    /* decoy store removed: slot never read */
    if ((t2 < a2)) {
        goto L_1013d7244;  /* 0x1013d7214 */
        *(uint8_t *)(a4) = 0x1;  /* 0x1013d7240 */
        return (uint64_t)t2;  /* 0x1013d7258 */
    }
    /* control continues at the address above */
L_1013d7244:;  /* target 0x1013d7244 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013d725c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013d725c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)__Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x1013d7280 */
    t2 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x1013d7290 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013d72b4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013d72b4 */
    }
    { /* branch to 0x1018da324 outside this function */ }  /* 0x1013d72b8 */
}

uint64_t sub_1013d72bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013d72bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x1013d72d8 */
    t2 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x1013d72e4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013d7304:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013d7304 */
    }
    { /* branch to 0x1018da334 outside this function */ }  /* 0x1013d7308 */
}

uint64_t sub_1013d75a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013d75a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1013d75f0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = q0;  /* 0x1013d75f4 */
    /* decoy store removed: slot never read */
    t1 = sub_1013e6174((a0 + (a0 | 0xffffffffffffffe0)) + 0x1, ((uint64_t)ax_frame) + 0x1c, 0x20, a3, a4, a5);  /* 0x1013d7608 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 & 0x1f) > 0x18)) {
        t2 = sub_1013e6e60((a0 + (a0 | 0xffffffffffffffe0)) + 0x1, ((uint64_t)ax_frame) + 0x1c, 0x20, a3, a4, a5);  /* 0x1013d7650 */
        t3 = sub_1013e5c94(a0, ((uint64_t)ax_frame) + 0x1c, 0x20, a3, a4, a5);  /* 0x1013d7658 */
        goto L_1013d766c;  /* 0x1013d7664 */
    }
L_1013d766c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013d7684:;
        return (uint64_t)0x0;  /* 0x1013d7694 */
    }
    ___stack_chk_fail(0x0, ((uint64_t)ax_frame) + 0x1c, 0x20);  /* 0x1013d7698 */
}

uint64_t sub_1013d77c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013d77c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == a1)) {
    L_1013d7820:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa5ba0, ((a0 | a1) == 0x0 ? 0 : (a0 != 0x0 ? 1 : 0) ^ (a1 != 0x0 ? 1 : 0) ^ 0x1)));  /* table 101fa5ba0, 64 entries */  /* 0x1013d785c */
        return 0;  /* 0x1013d785c */
    L_1013d7860:;
        t1 = sub_1013bbf58(a0, a1, a2, a3, a4, a5);  /* 0x1013d7860 */
        t2 = sub_1013bbf58(a1, a1, a2, a3, a4, a5);  /* 0x1013d786c */
    }
    return (uint64_t)(t1 == t2 ? 1 : 0);  /* 0x1013d7888 */
}

uint64_t sub_1013dec58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013dec58 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1013e0af4(a0, a1, a2, a3, a4, a5);  /* 0x1013dec9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6410, t1));  /* table 101fa6410, 64 entries */  /* 0x1013ded34 */
    return 0;  /* 0x1013ded34 */
L_1013ded38:;
    /* 0x1013ded40: ccmp x19, #0, #4, ne */
    /* 0x1013ded44: mrs x8, nzcv */
    /* 0x1013ded5c: msr nzcv, x8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6420, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101fa6420, 64 entries */  /* 0x1013ded80 */
    return 0;  /* 0x1013ded80 */
L_1013ded84:;
    t2 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013ded88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6430, t2));  /* table 101fa6430, 64 entries */  /* 0x1013deda0 */
    return 0;  /* 0x1013deda0 */
L_1013deda4:;
    t3 = sub_1013bdf3c(t2, a1, a2, a3, a4, a5);  /* 0x1013deda4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((((uint64_t)ax_frame) + 0x0) + (0x0))) == 0x348)) goto L_1013dee6c;  /* 0x1013dedf4 */
    goto L_1013deeb4;  /* 0x1013dedf4 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x348)) {
        goto L_1013dee40;  /* 0x1013dee10 */
    }
    _objc_begin_catch(t3, a1, a2);  /* 0x1013dee14 */
    _objc_end_catch(0, a1, a2);  /* 0x1013dee18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6480, 0x0));  /* table 101fa6480, 60 entries */  /* 0x1013dee3c */
    return 0;  /* 0x1013dee3c */
L_1013dee40:;
    __Unwind_Resume(0, a1, a2);  /* 0x1013dee40 */
L_1013dee44:;
    t4 = sub_1013e0af4(0x348, a1, a2, a3, a4, a5);  /* 0x1013dee4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6460, t4));  /* table 101fa6460, 64 entries */  /* 0x1013dee60 */
    return 0;  /* 0x1013dee60 */
L_1013dee64:;
    t5 = sub_101418f00(0x348, a1, a2, a3, a4, a5);  /* 0x1013dee68 */
L_1013dee6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6480, 0x1));  /* table 101fa6480, 60 entries */  /* 0x1013dee8c */
    return 0;  /* 0x1013dee8c */
L_1013dee90:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((((uint64_t)ax_frame) + 0x0) + (0x690))) == 0x348)) goto L_1013dee6c;  /* 0x1013deeb0 */
L_1013deeb4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((((uint64_t)ax_frame) + 0x0) + (0x690))) < 0x348)) goto L_1013dee6c;  /* 0x1013deecc */
    goto L_1013dee44;  /* 0x1013deecc */
L_1013deed0:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013deee8:;
        return (uint64_t)/* subs */ 0;  /* 0x1013def00 */
    }
    ___stack_chk_fail(0 /* unrenderable argument */, a1, a2);  /* 0x1013def04 */
}

uint64_t sub_1013def08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013def08 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102083f70)) == 0x0)) goto L_1013df020;  /* 0x1013df01c */
    goto L_1013dfcbc;  /* 0x1013df01c */
    *(uint8_t *)(0x101fa2a20) = 0xa2;  /* 0x1013df04c */
    *(uint8_t *)(0x101fa2a20 + 0x1) = 0x62;  /* 0x1013df060 */
    *(uint8_t *)(0x101fa2a20 + 0x2) = 0x53;  /* 0x1013df06c */
    *(uint8_t *)(0x101fa2a20 + 0x3) = 0x6f;  /* 0x1013df084 */
    *(uint8_t *)(0x101fa2a20 + 0x4) = 0x65;  /* 0x1013df094 */
    *(uint8_t *)(0x101fa2a20 + 0x5) = 0x77;  /* 0x1013df0ac */
    *(uint8_t *)(0x101fa2a20 + 0x6) = 0x57;  /* 0x1013df0c0 */
    *(uint8_t *)(0x101fa2a20 + 0x7) = 0x9c;  /* 0x1013df0e0 */
    *(uint8_t *)(0x101fa2a20 + 0x8) = 0xed;  /* 0x1013df0f8 */
    *(uint8_t *)(0x101fa2a20 + 0x9) = 0x65;  /* 0x1013df108 */
    *(uint8_t *)(0x101fa2a20 + 0xa) = 0x9a;  /* 0x1013df128 */
    *(uint8_t *)(0x101fa2a20 + 0xb) = 0x6e;  /* 0x1013df138 */
    *(uint8_t *)(0x101fa2a20 + 0xc) = 0x4c;  /* 0x1013df144 */
    *(uint8_t *)(0x101fa2a20 + 0xd) = 0x5555556f;  /* 0x1013df150 */
    *(uint8_t *)(0x101fa2a20 + 0xe) = 0x63;  /* 0x1013df164 */
    /* 0x1013df174: bfxil w12, w15, #0, #5 */
    *(uint8_t *)(0x101fa2a20 + 0xf) = 0x64;  /* 0x1013df180 */
    *(uint8_t *)(0x101fa2a20 + 0x10) = 0x53;  /* 0x1013df190 */
    *(uint8_t *)(0x101fa2a20 + 0x11) = 0x7c;  /* 0x1013df1a8 */
    *(uint8_t *)(0x101fa2a20 + 0x12) = 0x61;  /* 0x1013df1b8 */
    *(uint8_t *)(0x101fa2a20 + 0x13) = 0x74;  /* 0x1013df1d4 */
    *(uint8_t *)(0x101fa2a20 + 0x14) = 0x75;  /* 0x1013df1e8 */
    *(uint8_t *)(0x101fa2a20 + 0x15) = 0x73;  /* 0x1013df1f4 */
    *(uint8_t *)(0x101fa2a20 + 0x16) = 0x0;  /* 0x1013df204 */
    *(uint8_t *)(0x101fa29a0) = 0xd0;  /* 0x1013df234 */
    *(uint8_t *)(0x101fa29a0 + 0x1) = 0x53;  /* 0x1013df244 */
    *(uint8_t *)(0x101fa29a0 + 0x2) = 0x79;  /* 0x1013df260 */
    *(uint8_t *)(0x101fa29a0 + 0x3) = 0x73;  /* 0x1013df270 */
    *(uint8_t *)(0x101fa29a0 + 0x4) = 0xffffff74;  /* 0x1013df27c */
    *(uint8_t *)(0x101fa29a0 + 0x5) = 0x8a;  /* 0x1013df29c */
    *(uint8_t *)(0x101fa29a0 + 0x6) = 0x6d;  /* 0x1013df2ac */
    *(uint8_t *)(0x101fa29a0 + 0x7) = 0x2f;  /* 0x1013df2bc */
    *(uint8_t *)(0x101fa29a0 + 0x8) = 0x4c;  /* 0x1013df2cc */
    *(uint8_t *)(0x101fa29a0 + 0x9) = 0x69;  /* 0x1013df2ec */
    *(uint8_t *)(0x101fa29a0 + 0xa) = 0x62;  /* 0x1013df2f8 */
    *(uint8_t *)(0x101fa29a0 + 0xb) = 0x7a;  /* 0x1013df310 */
    *(uint8_t *)(0x101fa29a0 + 0xc) = 0xffffff61;  /* 0x1013df31c */
    *(uint8_t *)(0x101fa29a0 + 0xd) = 0x72;  /* 0x1013df338 */
    *(uint8_t *)(0x101fa29a0 + 0xe) = 0x79;  /* 0x1013df358 */
    *(uint8_t *)(0x101fa29a0 + 0xf) = 0x2f;  /* 0x1013df368 */
    *(uint8_t *)(0x101fa29a0 + 0x10) = 0x50;  /* 0x1013df378 */
    *(uint8_t *)(0x101fa29a0 + 0x11) = 0x72;  /* 0x1013df390 */
    *(uint8_t *)(0x101fa29a0 + 0x12) = 0x69;  /* 0x1013df3a0 */
    *(uint8_t *)(0x101fa29a0 + 0x13) = 0xffffff76;  /* 0x1013df3b8 */
    *(uint8_t *)(0x101fa29a0 + 0x14) = 0xffffff61;  /* 0x1013df3c4 */
    *(uint8_t *)(0x101fa29a0 + 0x15) = 0x74;  /* 0x1013df3e0 */
    *(uint8_t *)(0x101fa29a0 + 0x16) = 0x65;  /* 0x1013df3ec */
    *(uint8_t *)(0x101fa29a0 + 0x17) = 0x46;  /* 0x1013df410 */
    *(uint8_t *)(0x101fa29a0 + 0x18) = 0x72;  /* 0x1013df42c */
    *(uint8_t *)(0x101fa29a0 + 0x19) = 0x61;  /* 0x1013df448 */
    *(uint8_t *)(0x101fa29a0 + 0x1a) = 0x6d;  /* 0x1013df464 */
    *(uint8_t *)(0x101fa29a0 + 0x1b) = 0x65;  /* 0x1013df480 */
    *(uint8_t *)(0x101fa29a0 + 0x1c) = 0x77;  /* 0x1013df494 */
    *(uint8_t *)(0x101fa29a0 + 0x1d) = 0x6f;  /* 0x1013df4a4 */
    *(uint8_t *)(0x101fa29a0 + 0x1e) = 0xe;  /* 0x1013df4c0 */
    *(uint8_t *)(0x101fa29a0 + 0x1f) = 0x6b;  /* 0x1013df4d0 */
    *(uint8_t *)(0x101fa29a0 + 0x20) = 0x73;  /* 0x1013df4e0 */
    *(uint8_t *)(0x101fa29a0 + 0x21) = 0x2f;  /* 0x1013df4f0 */
    *(uint8_t *)(0x101fa29a0 + 0x22) = 0x53;  /* 0x1013df510 */
    *(uint8_t *)(0x101fa29a0 + 0x23) = 0x70;  /* 0x1013df51c */
    *(uint8_t *)(0x101fa29a0 + 0x24) = 0x72;  /* 0x1013df528 */
    *(uint8_t *)(0x101fa29a0 + 0x25) = 0x69;  /* 0x1013df544 */
    *(uint8_t *)(0x101fa29a0 + 0x26) = 0x6e;  /* 0x1013df560 */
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
    *(uint8_t *)(0x101fa29a0 + 0x35) = 0xd1;  /* 0x1013df650 */
    *(uint8_t *)(0x101fa29a0 + 0x36) = 0xffffff66;  /* 0x1013df65c */
    *(uint8_t *)(0x101fa29a0 + 0x37) = 0x72;  /* 0x1013df670 */
    *(uint8_t *)(0x101fa29a0 + 0x38) = 0x61;  /* 0x1013df680 */
    *(uint8_t *)(0x101fa29a0 + 0x39) = 0xffffff6d;  /* 0x1013df68c */
    *(uint8_t *)(0x101fa29a0 + 0x3a) = 0x65;  /* 0x1013df69c */
    *(uint8_t *)(0x101fa29a0 + 0x3b) = 0x77;  /* 0x1013df6a8 */
    *(uint8_t *)(0x101fa29a0 + 0x3c) = 0x90;  /* 0x1013df6c4 */
    *(uint8_t *)(0x101fa29a0 + 0x3d) = 0x73;  /* 0x1013df6d8 */
    *(uint8_t *)(0x101fa29a0 + 0x3e) = 0x6b;  /* 0x1013df6ec */
    *(uint8_t *)(0x101fa29a0 + 0x3f) = 0xffffffffffffffff;  /* 0x1013df700 */
    *(uint8_t *)(0x101fa29a0 + 0x40) = 0x53;  /* 0x1013df71c */
    *(uint8_t *)(0x101fa29a0 + 0x41) = 0x8f;  /* 0x1013df728 */
    *(uint8_t *)(0x101fa29a0 + 0x42) = 0x72;  /* 0x1013df734 */
    *(uint8_t *)(0x101fa29a0 + 0x43) = 0x7d;  /* 0x1013df748 */
    *(uint8_t *)(0x101fa29a0 + 0x44) = 0x6e;  /* 0x1013df754 */
    /* 0x1013df760: bfxil w9, w11, #0, #7 */
    *(uint8_t *)(0x101fa29a0 + 0x45) = 0x18;  /* 0x1013df764 */
    *(uint8_t *)(0x101fa29a0 + 0x46) = 0xffffff42;  /* 0x1013df770 */
    *(uint8_t *)(0x101fa29a0 + 0x47) = 0x2b;  /* 0x1013df790 */
    *(uint8_t *)(0x101fa29a0 + 0x48) = 0x61;  /* 0x1013df7a4 */
    *(uint8_t *)(0x101fa29a0 + 0x49) = 0x8d;  /* 0x1013df7bc */
    *(uint8_t *)(0x101fa29a0 + 0x4a) = 0x64;  /* 0x1013df7c8 */
    *(uint8_t *)(0x101fa29a0 + 0x4b) = 0x53;  /* 0x1013df7d4 */
    *(uint8_t *)(0x101fa29a0 + 0x4c) = 0x9a;  /* 0x1013df7ec */
    *(uint8_t *)(0x101fa29a0 + 0x4d) = 0x72;  /* 0x1013df7fc */
    *(uint8_t *)(0x101fa29a0 + 0x4e) = 0x76;  /* 0x1013df80c */
    *(uint8_t *)(0x101fa29a0 + 0x4f) = 0x69;  /* 0x1013df828 */
    *(uint8_t *)(0x101fa29a0 + 0x50) = 0x63;  /* 0x1013df834 */
    *(uint8_t *)(0x101fa29a0 + 0x51) = 0x65;  /* 0x1013df844 */
    *(uint8_t *)(0x101fa29a0 + 0x52) = 0xffffff73;  /* 0x1013df850 */
    *(uint8_t *)(0x101fa29a0 + 0x53) = 0xffffff00;  /* 0x1013df85c */
    *(uint8_t *)(0x101fa2910) = 0x64;  /* 0x1013df878 */
    *(uint8_t *)(0x101fa2910 + 0x1) = 0x61;  /* 0x1013df884 */
    *(uint8_t *)(0x101fa2910 + 0x2) = 0x72;  /* 0x1013df890 */
    *(uint8_t *)(0x101fa2910 + 0x3) = 0x6b;  /* 0x1013df8a0 */
    *(uint8_t *)(0x101fa2910 + 0x4) = 0x26;  /* 0x1013df8b8 */
    *(uint8_t *)(0x101fa2910 + 0x5) = 0x88;  /* 0x1013df8d8 */
    *(uint8_t *)(0x101fa2910 + 0x6) = 0x6f;  /* 0x1013df8e4 */
    *(uint8_t *)(0x101fa2910 + 0x7) = 0x72;  /* 0x1013df8f0 */
    *(uint8_t *)(0x101fa2910 + 0x8) = 0x9b;  /* 0x1013df90c */
    *(uint8_t *)(0x101fa2910 + 0x9) = 0x2e;  /* 0x1013df920 */
    *(uint8_t *)(0x101fa2910 + 0xa) = 0xffffff72;  /* 0x1013df92c */
    *(uint8_t *)(0x101fa2910 + 0xb) = 0x63;  /* 0x1013df938 */
    *(uint8_t *)(0x101fa2910 + 0xc) = 0x2d;  /* 0x1013df944 */
    *(uint8_t *)(0x101fa2910 + 0xd) = 0x69;  /* 0x1013df950 */
    *(uint8_t *)(0x101fa2910 + 0xe) = 0xffffff6f;  /* 0x1013df95c */
    *(uint8_t *)(0x101fa2910 + 0xf) = 0x73;  /* 0x1013df96c */
    *(uint8_t *)(0x101fa2910 + 0x10) = 0x31;  /* 0x1013df988 */
    *(uint8_t *)(0x101fa2910 + 0x11) = 0x36;  /* 0x1013df998 */
    *(uint8_t *)(0x101fa2910 + 0x12) = 0xffffff2e;  /* 0x1013df9a4 */
    *(uint8_t *)(0x101fa2910 + 0x13) = 0x66;  /* 0x1013df9b4 */
    *(uint8_t *)(0x101fa2910 + 0x14) = 0x69;  /* 0x1013df9c4 */
    *(uint8_t *)(0x101fa2910 + 0x15) = 0x72;  /* 0x1013df9d4 */
    *(uint8_t *)(0x101fa2910 + 0x16) = 0x73;  /* 0x1013df9ec */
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
    *(uint8_t *)(0x101fa2910 + 0x21) = 0x8888886e;  /* 0x1013dfaa4 */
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
    *(uint8_t *)(0x101fa28d0 + 0x4) = 0x63;  /* 0x1013dfb78 */
    *(uint8_t *)(0x101fa28d0 + 0x5) = 0x68;  /* 0x1013dfb88 */
    *(uint8_t *)(0x101fa28d0 + 0x6) = 0x64;  /* 0x1013dfb98 */
    *(uint8_t *)(0x101fa28d0 + 0x7) = 0x0;  /* 0x1013dfbac */
    *(uint8_t *)(0x101fa28bc) = 0x77;  /* 0x1013dfbd0 */
    *(uint8_t *)(0x101fa28bc + 0x1) = 0x72;  /* 0x1013dfbe4 */
    *(uint8_t *)(0x101fa28bc + 0x2) = 0x4a;  /* 0x1013dfc00 */
    *(uint8_t *)(0x101fa28bc + 0x3) = 0x69;  /* 0x1013dfc10 */
    *(uint8_t *)(0x101fa28bc + 0x4) = 0x6e;  /* 0x1013dfc20 */
    *(uint8_t *)(0x101fa28bc + 0x5) = 0x1;  /* 0x1013dfc3c */
    *(uint8_t *)(0x101fa28bc + 0x6) = 0x42;  /* 0x1013dfc58 */
    *(uint8_t *)(0x101fa28bc + 0x7) = 0x6f;  /* 0x1013dfc74 */
    *(uint8_t *)(0x101fa28bc + 0x8) = 0x61;  /* 0x1013dfc84 */
    *(uint8_t *)(0x101fa28bc + 0x9) = 0x44444472;  /* 0x1013dfc90 */
    /* 0x1013dfca0: bfxil w11, w9, #0, #5 */
    *(uint8_t *)(0x101fa28bc + 0xa) = 0x80;  /* 0x1013dfca8 */
    *(uint8_t *)(0x101fa28bc + 0xb) = 0x0;  /* 0x1013dfcb8 */
    *(uint64_t *)(0x102083f70) = 0x1;  /* 0x1013dfcc0 */
    t1 = (uint64_t)_strcmp(a0, 0x101fa28bc);  /* 0x1013dfce8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = (uint64_t)_strcmp(a0, 0x101fa28d0);  /* 0x1013dfd14 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x0)) goto L_1013dfd38;  /* 0x1013dfd34 */
        goto L_1013dfe78;  /* 0x1013dfd34 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x1013dfd38 */
        _bootstrap_look_up(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xef0)), 0x101fa2910, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x1013dfd54 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) == 0x0)) goto L_1013dfe3c;  /* 0x1013dfd7c */
        _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x1013dfd8c */
        goto L_1013dfe78;  /* 0x1013dfd90 */
    }
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1013dfdb0;  /* 0x1013dfdac */
    goto L_1013dfe78;  /* 0x1013dfdac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa64c0, *(uint8_t *)(0x102083000 + 0xee8)));  /* table 101fa64c0, 52 entries */  /* 0x1013dfdc8 */
    return 0;  /* 0x1013dfdc8 */
    t3 = (uint64_t)_dlopen(0x101fa29a0, 0x1);  /* 0x1013dfddc */
    *(uint64_t *)(0x102083000 + 0xed8) = t3;  /* 0x1013dfde4 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_1013dfe98;  /* 0x1013dfe00 */
    t4 = (uint64_t)_dlsym(t3, 0x101fa2a20);  /* 0x1013dfe0c */
    *(uint64_t *)(0x102083000 + 0xee0) = t4;  /* 0x1013dfe14 */
    *(uint8_t *)(0x102083000 + 0xee8) = 0x1;  /* 0x1013dfe18 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0)) goto L_1013dfe78;  /* 0x1013dfe38 */
    goto L_1013dfe64;  /* 0x1013dfe38 */
    goto L_1013dfe78;  /* 0x1013dfe3c */
L_1013dfe40:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0)) goto L_1013dfe78;  /* 0x1013dfe60 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013dfe64 */
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x1013dfe68 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xee0) */  /* 0x1013dfe74 */
L_1013dfe78:;
    return (uint64_t)((uint64_t)ax_frame) + 0x0;  /* 0x1013dfe94 */
    *(uint8_t *)(0x102083000 + 0xee8) = 0x1;  /* 0x1013dfe98 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xee0)) == 0x0)) goto L_1013dfe78;  /* 0x1013dfebc */
    goto L_1013dfe64;  /* 0x1013dfebc */
L_1013df020:;  /* target 0x1013df020 was not a block leader */
    /* control continues at the address above */
L_1013dfcbc:;  /* target 0x1013dfcbc was not a block leader */
    /* control continues at the address above */
L_1013dfd38:;  /* target 0x1013dfd38 was not a block leader */
    /* control continues at the address above */
L_1013dfdb0:;  /* target 0x1013dfdb0 was not a block leader */
    /* control continues at the address above */
L_1013dfe3c:;  /* target 0x1013dfe3c was not a block leader */
    /* control continues at the address above */
L_1013dfe64:;  /* target 0x1013dfe64 was not a block leader */
    /* control continues at the address above */
L_1013dfe98:;  /* target 0x1013dfe98 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013dfec0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013dfec0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013dfee4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6510, t1));  /* table 101fa6510, 42 entries */  /* 0x1013dff0c */
    return 0;  /* 0x1013dff0c */
L_1013dff10:;
    goto L_1013dff30;  /* 0x1013dff14 */
L_1013dff18:;
    t2 = sub_1013e5c94(a0 + 0x140, a1, a2, a3, a4, a5);  /* 0x1013dff1c */
    t3 = sub_1013e7380(t2, a1, a2, a3, a4, a5);  /* 0x1013dff24 */
L_1013dff30:;
    return (uint64_t)(t3 != 0x0 ? t2 : 0);  /* 0x1013dff3c */
}

uint64_t sub_1013dff40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013dff40 */
{
    uint64_t r_130 = 0;  /* reconstructed temporary */
    uint64_t r_210 = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retain(a3);  /* 0x1013dff98 */
    /* decoy store removed: slot never read */
    t1 = sub_10100cb50(a0, a1, 0x64, 0x0, a4, a5);  /* 0x1013dffbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6520, t1));  /* table 101fa6520, 40 entries */  /* 0x1013e0078 */
    return 0;  /* 0x1013e0078 */
    /* decoy store removed: slot never read */
    uint64_t t_88 = sub_1013def08(a2, 0x0, 0x64, 0x0, a4, a5);  /* 0x1013e0088 */
    _objc_retain(a3);  /* 0x1013e0090 */
    /* 0x1013e0094: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe4) = q0;  /* 0x1013e00a4 */
    id r_b8 = objc_msgSend(0, x23);  /* 0x1013e00b8 */
    /* decoy store removed: slot never read */
    if ((r_b8 == 0x0)) goto L_1013e0264;  /* 0x1013e00d4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(q0)) == 0x0)) goto L_1013e0124;  /* 0x1013e0114 */
    uint64_t t_11c = (uint64_t)_objc_enumerationMutation(a3, x23, ((uint64_t)ax_frame) + 0xe4);  /* 0x1013e011c */
    r_130 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xec)) + (0x0)), x25);  /* 0x1013e0130 */
    uint64_t t_138 = sub_1013dfec0(r_130, x25, ((uint64_t)ax_frame) + 0xe4, ((uint64_t)ax_frame) + 0x13c, 0x10, a5);  /* 0x1013e0138 */
    /* decoy store removed: slot never read */
    if ((t_138 == 0x0)) goto L_1013e0180;  /* 0x1013e0154 */
    uint64_t t_160 = sub_1013e5c94(t_138 + 0x30, x25, ((uint64_t)ax_frame) + 0xe4, ((uint64_t)ax_frame) + 0x13c, 0x10, a5);  /* 0x1013e0160 */
    uint64_t t_168 = sub_1013d77c4(t_160, r_130, ((uint64_t)ax_frame) + 0xe4, ((uint64_t)ax_frame) + 0x13c, 0x10, a5);  /* 0x1013e0168 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6570, t_168));  /* table 101fa6570, 30 entries */  /* 0x1013e017c */
    return 0;  /* 0x1013e017c */
    /* decoy store removed: slot never read */
    if (((r_b8 - 0x1) == 0x0)) goto L_1013e01fc;  /* 0x1013e019c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(q0)) == 0x0)) goto L_1013e0124;  /* 0x1013e01c4 */
    goto L_1013e0118;  /* 0x1013e01c4 */
    uint64_t t_1d8 = sub_1013e0c10(0x1, t_138, ((uint64_t)ax_frame) + 0xe4, ((uint64_t)ax_frame) + 0x13c, 0x10, a5);  /* 0x1013e01d8 */
    /* decoy store removed: slot never read */
    if (((r_b8 - 0x1) == 0x1)) goto L_1013e01fc;  /* 0x1013e01f8 */
    goto L_1013e01a0;  /* 0x1013e01f8 */
    r_210 = objc_msgSend(a3, x23);  /* 0x1013e0210 */
    /* decoy store removed: slot never read */
    if ((r_210 == 0x0)) goto L_1013e0264;  /* 0x1013e022c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(q0)) == 0x0)) goto L_1013e0124;  /* 0x1013e0260 */
    goto L_1013e0118;  /* 0x1013e0260 */
    _objc_release(a3);  /* 0x1013e0268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa65a0, 0x0));  /* table 101fa65a0, 24 entries */  /* 0x1013e028c */
    return 0;  /* 0x1013e028c */
    uint64_t t_2a0 = sub_10100cb50(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x4), 0x64, 0x0, 0x10, a5);  /* 0x1013e02a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6530, t_2a0));  /* table 101fa6530, 38 entries */  /* 0x1013e02b4 */
    return 0;  /* 0x1013e02b4 */
    goto L_1013e02c8;  /* 0x1013e02c0 */
L_1013e02c4:;
L_1013e02c8:;
    _objc_release(a3);  /* 0x1013e02cc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013e02e8:;
        return (uint64_t)0x1;  /* 0x1013e0308 */
    }
    ___stack_chk_fail(0x1, *(uint64_t *)(((uint64_t)ax_frame) + 0x4), 0x64);  /* 0x1013e030c */
L_1013e0118:;  /* target 0x1013e0118 was not a block leader */
    /* control continues at the address above */
L_1013e0124:;  /* target 0x1013e0124 was not a block leader */
    /* control continues at the address above */
L_1013e0180:;  /* target 0x1013e0180 was not a block leader */
    /* control continues at the address above */
L_1013e01a0:;  /* target 0x1013e01a0 was not a block leader */
    /* control continues at the address above */
L_1013e01fc:;  /* target 0x1013e01fc was not a block leader */
    /* control continues at the address above */
L_1013e0264:;  /* target 0x1013e0264 was not a block leader */
    /* control continues at the address above */
}