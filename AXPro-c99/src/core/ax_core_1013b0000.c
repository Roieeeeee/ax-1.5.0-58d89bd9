/* helpers around 0x1013b0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1013b2154(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b2154 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x510];
    /* decoy store removed: slot never read */
    /* 0x1013b2190: stlrb wzr, [x8] */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9e8b8, a1));  /* table 101f9e8b8, 64 entries */  /* 0x1013b2200 */
    return 0;  /* 0x1013b2200 */
    /* 0x1013b2234: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9e8c8, 0x0));  /* table 101f9e8c8, 64 entries */  /* 0x1013b2284 */
    return 0;  /* 0x1013b2284 */
    /* 0x1013b2298: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x1013b22c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), ((uint64_t)ax_frame) + 0xc1fffffc, a2);  /* 0x1013b22d8 */
    _objc_release(t1);  /* 0x1013b22e0 */
    t3 = ((0xa1ac928e / 0xccba0459 + 0xeeb6a005) | 0xd7b19d49) * ((0xa1ac928e / 0xccba0459 + 0xeeb6a005) & 0xd7b19d49) + ((0xa1ac928e / 0xccba0459 + 0xeeb6a005) | ~ 0xd7b19d49) * ((0xa1ac928e / 0xccba0459 + 0xeeb6a005) & ~ 0xd7b19d49);  /* 0x1013b2314 */
    /* 0x1013b2344: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x1013b236c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), ((uint64_t)ax_frame) + 0xc1fffffc, a2);  /* 0x1013b2384 */
    _objc_release(t4);  /* 0x1013b238c */
    /* decoy store removed: slot never read */
    if (((t3 | 0xec620000) != 0x72350000)) goto L_1013b23a4;  /* 0x1013b23a0 */
    goto L_1013b22e4;  /* 0x1013b23a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9e8f8, 0x1));  /* table 101f9e8f8, 64 entries */  /* 0x1013b2450 */
    return 0;  /* 0x1013b2450 */
    return (uint64_t)0;  /* 0x1013b2470 */
L_1013b22e4:;  /* target 0x1013b22e4 was not a block leader */
    /* control continues at the address above */
L_1013b23a4:;  /* target 0x1013b23a4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013b2474(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b2474 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1f0];
    /* decoy store removed: slot never read */
    ax_msg(*(uint64_t *)(a0 + 0x20), "setEnabled:", 1, 0x1);  /* 0x1013b24c4 */
    t1 = sub_1010434e8(0x1018e9f6c, 0x81, 0x1, a3, a4, a5);  /* 0x1013b24e0 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013b24e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1010434e8(0x1018e9fed, 0x81, 0x1, a3, a4, a5);  /* 0x1013b2598 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013b25a0 */
    t5 = ax_msg(x20, "vUM9abQ3Px:error:fallbackCode:", 3, t2, 0x0, t4);  /* 0x1013b25c0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013b25c8 */
    t7 = ax_msg(0x400800000000023e, "systemRedColor", 1, t2);  /* 0x1013b25e0 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1013b25e8 */
    t9 = ax_msg(x20, "MJgmYPNzLc:color:", 2, t6, t8);  /* 0x1013b2604 */
    _objc_release(t8);  /* 0x1013b260c */
    _objc_release(t6);  /* 0x1013b2614 */
    _objc_release(t4);  /* 0x1013b261c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013b264c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013b264c */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x1013b2650 */
L_1013b2654:;
    _objc_release(t8);  /* 0x1013b265c */
    goto L_1013b2668;  /* 0x1013b2660 */
L_1013b2664:;
L_1013b2668:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9e908, 0x1));  /* table 101f9e908, 64 entries */  /* 0x1013b26cc */
    return 0;  /* 0x1013b26cc */
    _objc_release(t6);  /* 0x1013b26d4 */
    _objc_release(t6);  /* 0x1013b271c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9e918, 0x1));  /* table 101f9e918, 64 entries */  /* 0x1013b2730 */
    return 0;  /* 0x1013b2730 */
    goto L_1013b273c;  /* 0x1013b2734 */
L_1013b2738:;
L_1013b273c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (0x1)));  /* runtime-computed target */  /* 0x1013b27b8 */
    return 0;  /* 0x1013b27b8 */
    _objc_release(t4);  /* 0x1013b27c0 */
    _objc_release(t4);  /* 0x1013b2810 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + (0x0)));  /* runtime-computed target */  /* 0x1013b2824 */
    return 0;  /* 0x1013b2824 */
    goto L_1013b2830;  /* 0x1013b2828 */
L_1013b282c:;
L_1013b2830:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (0x1)));  /* runtime-computed target */  /* 0x1013b28a4 */
    return 0;  /* 0x1013b28a4 */
    _objc_release(t2);  /* 0x1013b28ac */
    /* 0x1013b28f0: umull x8, w8, w9 */
    _objc_release(t2);  /* 0x1013b2924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + (0x1)));  /* runtime-computed target */  /* 0x1013b2938 */
    return 0;  /* 0x1013b2938 */
    __Unwind_Resume(0, ax_selector("MJgmYPNzLc:color:"), t6);  /* 0x1013b2940 */
}

uint64_t sub_1013b4c60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b4c60 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x610];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1013b5964;  /* 0x1013b4f40 */
L_1013b4f44:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x2)) {
        goto L_1013b5964;  /* 0x1013b4f68 */
    }
    /* decoy store removed: slot never read */
    if ((((a1 - 0x71) | 0xf) == ((a1 - 0x71) ^ 0xfffffffffffffff0))) {
        goto L_1013b5964;  /* 0x1013b4f98 */
    }
    /* 0x1013b4fc8: bsl v0.16b, v2.16b, v1.16b */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _CCHmac(*(uint32_t *)(a0 + 0x21), fp - (*(uint32_t *)(a0 + 0x21)), *(uint32_t *)(a0 + 0x21));  /* 0x1013b5004 */
    _CCHmac(*(uint32_t *)(a0 + 0x21), fp - (*(uint32_t *)(a0 + 0x21)), *(uint32_t *)(a0 + 0x21));  /* 0x1013b502c */
    /* 0x1013b5044: movi v3.16b, #0xb3 */
    /* 0x1013b5048: bit v0.16b, v2.16b, v3.16b */
    /* 0x1013b5054: bit v2.16b, v5.16b, v3.16b */
    /* 0x1013b5068: movi v4.16b, #0xae */
    /* 0x1013b506c: bit v1.16b, v2.16b, v4.16b */
    /* 0x1013b5070: bif v3.16b, v0.16b, v4.16b */
    /* 0x1013b5080: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1013b5088: fmov x8, d0 */
    t1 = (a0 + (a1 & (*(uint32_t *)(a0 + 0x21))) + (a1 | (*(uint32_t *)(a0 + 0x21)))) | (a0 + (a1 & (*(uint32_t *)(a0 + 0x21))) + (a1 | (*(uint32_t *)(a0 + 0x21))));  /* 0x1013b508c */
L_1013b50d8:;
    t2 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x364) + 0x4092581f) | 0xbd390000) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x364) + 0x4092581f) | 0xbd390000) ^ 0x6509eafd);  /* 0x1013b50f8 */
    t3 = (t2 - (((*(uint32_t *)(((uint64_t)ax_frame) + 0x364) + 0x4092581f) | 0xbd390000) & ~ 0x6509eafd)) + ((t2 - (((*(uint32_t *)(((uint64_t)ax_frame) + 0x364) + 0x4092581f) | 0xbd390000) & ~ 0x6509eafd)) ^ 0x639cf343);  /* 0x1013b5108 */
    t4 = ((t3 - ((t2 - (((*(uint32_t *)(((uint64_t)ax_frame) + 0x364) + 0x4092581f) | 0xbd390000) & ~ 0x6509eafd)) & ~ 0x639cf343)) > 0xb2c50000 ? 1 : 0);  /* 0x1013b5114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ecf8, t4));  /* table 101f9ecf8, 64 entries */  /* 0x1013b5128 */
    return 0;  /* 0x1013b5128 */
L_1013b512c:;
    *(uint8_t *)(fp - (*(uint32_t *)(a0 + 0x21))) = 0;  /* 0x1013b512c */
L_1013b5130:;
    t5 = ((((0xc6249804 / 0xcecf34d5) & 0x13280000) ^ 0x23a20000) & 0x9399f26b) + ((((0xc6249804 / 0xcecf34d5) & 0x13280000) ^ 0x23a20000) | 0x9399f26b);  /* 0x1013b514c */
    /* decoy store removed: slot never read */
    if ((t5 < 0x8e4e0000)) goto L_1013b5130;  /* 0x1013b5170 */
L_1013b5174:;
    /* decoy store removed: slot never read */
    if ((t5 == 0x8e4e0000)) goto L_1013b519c;  /* 0x1013b5190 */
L_1013b5194:;
    goto L_1013b50d8;  /* 0x1013b5198 */
L_1013b519c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ed28, 0x1));  /* table 101f9ed28, 64 entries */  /* 0x1013b51f8 */
    return 0;  /* 0x1013b51f8 */
L_1013b51fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ed38, 0x0));  /* table 101f9ed38, 64 entries */  /* 0x1013b5250 */
    return 0;  /* 0x1013b5250 */
L_1013b5254:;
    *(uint8_t *)(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) = 0;  /* 0x1013b5254 */
    goto L_1013b51fc;  /* 0x1013b5258 */
L_1013b525c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ed48, 0x0));  /* table 101f9ed48, 64 entries */  /* 0x1013b5278 */
    return 0;  /* 0x1013b5278 */
L_1013b527c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ed58, 0x0));  /* table 101f9ed58, 64 entries */  /* 0x1013b5338 */
    return 0;  /* 0x1013b5338 */
L_1013b533c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ed68, 0x1));  /* table 101f9ed68, 64 entries */  /* 0x1013b53a0 */
    return 0;  /* 0x1013b53a0 */
L_1013b53a4:;
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101f9ed78, ((t1 | t1) | (t1 | t1) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x364)) ? 1 : 0));  /* 0x1013b53bc */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1013b53cc */
    return 0;  /* 0x1013b53cc */
L_1013b53d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ed88, 0x1));  /* table 101f9ed88, 64 entries */  /* 0x1013b5434 */
    return 0;  /* 0x1013b5434 */
L_1013b5438:;
    /* 0x1013b546c: umull x11, w11, w12 */
    t7 = (((0xc6f231a4 / 0x33b03d38) & 0x3dbb0000) + 0x3af90000) - (((0xc6f231a4 / 0x33b03d38) & 0x3dbb0000) & 0x3af90000) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364));  /* 0x1013b5470 */
    /* decoy store removed: slot never read */
    if ((t7 < 0xbc2c0000)) goto L_1013b54a8;  /* 0x1013b549c */
L_1013b54a0:;
    *(uint8_t *)(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) = 0;  /* 0x1013b54a0 */
    goto L_1013b5438;  /* 0x1013b54a4 */
L_1013b54a8:;
    /* decoy store removed: slot never read */
    if ((t7 == 0xbc2c0000)) goto L_1013b5c48;  /* 0x1013b54c8 */
    goto L_1013b53d0;  /* 0x1013b54c8 */
L_1013b54cc:;
    t8 = (uint64_t)_malloc(a1 - 0x71);  /* 0x1013b54f0 */
    /* decoy store removed: slot never read */
    if ((t8 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x364)))) {
    L_1013b5518:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101f9edf8, 0x0));  /* table 101f9edf8, 64 entries */  /* 0x1013b5594 */
        return 0;  /* 0x1013b5594 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9edc8, 0x0));  /* table 101f9edc8, 64 entries */  /* 0x1013b55ec */
    return 0;  /* 0x1013b55ec */
L_1013b55f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9edd8, 0x1));  /* table 101f9edd8, 64 entries */  /* 0x1013b5668 */
    return 0;  /* 0x1013b5668 */
L_1013b566c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ede8, 0x0));  /* table 101f9ede8, 64 entries */  /* 0x1013b568c */
    return 0;  /* 0x1013b568c */
L_1013b5690:;
    *(uint8_t *)(0x101f9edf8) = 0;  /* 0x1013b5690 */
    goto L_1013b55f0;  /* 0x1013b5694 */
L_1013b5698:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee4013b5bd4);  /* runtime-computed target */  /* 0x1013b56b4 */
    return 0;  /* 0x1013b56b4 */
L_1013b56b8:;
    t9 = (*(uint32_t *)(0x80083ee4013b5bd4 + 0x3c)) + (0x13b5878 | ~ (*(uint32_t *)(0x80083ee4013b5bd4 + 0x3c))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x364));  /* 0x1013b56c8 */
    /* decoy store removed: slot never read */
    if ((((t9 ^ 0xc5090000) + 0x238f0000) > 0x698d0000)) goto L_1013b57cc;  /* 0x1013b5704 */
    goto L_1013b577c;  /* 0x1013b5704 */
L_1013b5708:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ee98, 0x0));  /* table 101f9ee98, 64 entries */  /* 0x1013b5778 */
    return 0;  /* 0x1013b5778 */
L_1013b577c:;
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101f9eea8, ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x364) + 0x40b14851) ^ 0xc5090000) + 0x238f0000) > 0x698d0000 ? 1 : 0));  /* 0x1013b57c0 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x1013b57c8 */
    return 0;  /* 0x1013b57c8 */
L_1013b57cc:;
    /* decoy store removed: slot never read */
    if ((0xe4a10000 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x364)))) goto L_1013b5698;  /* 0x1013b57e8 */
L_1013b57ec:;
    /* decoy store removed: slot never read */
    if ((0xe4a10000 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x364)))) goto L_1013b5698;  /* 0x1013b5808 */
    goto L_1013b57ec;  /* 0x1013b5808 */
L_1013b580c:;
    /* 0x1013b584c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((0x40000000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) < 0x86cf0000)) goto L_1013b5ab8;  /* 0x1013b5874 */
    goto L_1013b5ab8;  /* 0x1013b5874 */
L_1013b5878:;
    /* 0x1013b58ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xfaf60000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) < 0xfccd0000)) goto L_1013b58dc;  /* 0x1013b58d4 */
L_1013b58d8:;
    *(uint8_t *)(0x94e10000) = 0;  /* 0x1013b58d8 */
L_1013b58dc:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x364)) + 0x4000000) != 0xb2d10000)) goto L_1013b5944;  /* 0x1013b5940 */
    goto L_1013b58dc;  /* 0x1013b5940 */
L_1013b5944:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x364)) + 0x4000000) == 0xb2d10000)) goto L_1013b580c;  /* 0x1013b5960 */
    goto L_1013b5878;  /* 0x1013b5960 */
L_1013b5964:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013b597c:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1013b59a8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013b59a8 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013b59ac */
    }
    ___stack_chk_fail(*(uint32_t *)(((uint64_t)ax_frame) + 0x364), 0 /* unrenderable argument */, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x364)));  /* 0x1013b59b0 */
L_1013b59b4:;
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x364)))) goto L_1013b59d4;  /* 0x1013b59d0 */
    goto L_1013b5708;  /* 0x1013b59d0 */
L_1013b59d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee4013b5b40);  /* runtime-computed target */  /* 0x1013b59f0 */
    return 0;  /* 0x1013b59f0 */
L_1013b59f4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _CCCrypt(*(uint32_t *)(((uint64_t)ax_frame) + 0x364), *(uint32_t *)(((uint64_t)ax_frame) + 0x364), *(uint32_t *)(((uint64_t)ax_frame) + 0x364));  /* 0x1013b5a24 */
L_1013b5a28:;
    /* 0x1013b5a50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _CCCrypt(*(uint32_t *)(((uint64_t)ax_frame) + 0x364), *(uint32_t *)(((uint64_t)ax_frame) + 0x364), *(uint32_t *)(((uint64_t)ax_frame) + 0x364));  /* 0x1013b5aa0 */
    /* decoy store removed: slot never read */
    if (((0x62de8215 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) != 0x93b10000)) goto L_1013b5878;  /* 0x1013b5ab4 */
    goto L_1013b59f4;  /* 0x1013b5ab4 */
L_1013b5ab8:;
    /* 0x1013b5adc: eon w12, w10, w12 */
    t11 = (0x0 | ~ (ax_dispatch(0x101f9ee08, ((0x62de8215 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) != 0x93b10000 ? 1 : 0)))) * (0x0 & ~ (ax_dispatch(0x101f9ee08, ((0x62de8215 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) != 0x93b10000 ? 1 : 0))));  /* 0x1013b5af0 */
    t12 = (0x0 | (ax_dispatch(0x101f9ee08, ((0x62de8215 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) != 0x93b10000 ? 1 : 0)))) * (0x0 & (ax_dispatch(0x101f9ee08, ((0x62de8215 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x364))) != 0x93b10000 ? 1 : 0)))) + t11;  /* 0x1013b5afc */
    /* decoy store removed: slot never read */
    if ((t12 < 0xa2e60000)) goto L_1013b59b4;  /* 0x1013b5b20 */
    goto L_1013b5ab8;  /* 0x1013b5b20 */
L_1013b5b24:;
    _objc_alloc(0x4008000000000214, *(uint32_t *)(((uint64_t)ax_frame) + 0x364), *(uint32_t *)(((uint64_t)ax_frame) + 0x364));  /* 0x1013b5b28 */
    t13 = objc_msgSend(0, *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x364)) + 0x280));  /* 0x1013b5b3c */
L_1013b5b40:;
    _objc_alloc(0x4008000000000214, *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x364)) + 0x280), t8);  /* 0x1013b5b9c */
    t14 = objc_msgSend(0, *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x364)) + 0x280));  /* 0x1013b5bb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ee88, 0x1));  /* table 101f9ee88, 64 entries */  /* 0x1013b5bc8 */
    return 0;  /* 0x1013b5bc8 */
    _free(t8);  /* 0x1013b5bd0 */
    t15 = (0x13000000 | (/* subs */ 0)) * (0x13000000 & (/* subs */ 0)) + (0x13000000 | ~ (/* subs */ 0)) * (0x13000000 & ~ (/* subs */ 0));  /* 0x1013b5c0c */
    _free(t8);  /* 0x1013b5c30 */
    /* decoy store removed: slot never read */
    if (((t15 * 0x3e120000) > 0x9d390000)) goto L_1013b5c48;  /* 0x1013b5c44 */
    goto L_1013b5bcc;  /* 0x1013b5c44 */
L_1013b5c48:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xc8a9f8c4 / 0x8caa5a71) * 0xd3c50000 + 0x10c20000) | 0xd1d80000) == 0x3b910000)) goto L_1013b5cbc;  /* 0x1013b5ce8 */
    goto L_1013b5964;  /* 0x1013b5ce8 */
L_1013b5bcc:;  /* target 0x1013b5bcc was not a block leader */
    /* control continues at the address above */
L_1013b5cbc:;  /* target 0x1013b5cbc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013b5cec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b5cec */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ef18, 0x0));  /* table 101f9ef18, 64 entries */  /* 0x1013b6170 */
    return 0;  /* 0x1013b6170 */
L_1013b6174:;
    _objc_retain(a0);  /* 0x1013b6188 */
L_1013b618c:;
    /* 0x1013b61b8: umull x8, w8, w9 */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x1013b61e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ef28, 0x1));  /* table 101f9ef28, 64 entries */  /* 0x1013b6200 */
    return 0;  /* 0x1013b6200 */
L_1013b6204:;
    t2 = ax_msg(0x4008000000000214, "class", 1, a2);  /* 0x1013b620c */
    /* 0x1013b6258: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ef38, 0x1));  /* table 101f9ef38, 64 entries */  /* 0x1013b6280 */
    return 0;  /* 0x1013b6280 */
L_1013b6284:;
    goto L_1013b6308;  /* 0x1013b6284 */
L_1013b6288:;
    /* 0x1013b62a4: umull x9, w8, w9 */
    t3 = ((((0x324538b9 / 0xdfc723ed) - 0x0 + 0x0) >> 0x1e) & ~ 0xc8e6cf40) * (0xc8e6cf40 & ~ ((0x324538b9 / 0xdfc723ed) - 0x0 + 0x0));  /* 0x1013b62c8 */
    t4 = (0xc8e6cf40 | ((0x324538b9 / 0xdfc723ed) - 0x0 + 0x0)) * (0xc8e6cf40 & ((0x324538b9 / 0xdfc723ed) - 0x0 + 0x0)) + t3;  /* 0x1013b62d4 */
    /* decoy store removed: slot never read */
    if (((t4 + 0xcef78f79) < 0x62d9741b)) goto L_1013b6284;  /* 0x1013b6304 */
L_1013b6308:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f068, 0x0));  /* table 101f9f068, 64 entries */  /* 0x1013b639c */
    return 0;  /* 0x1013b639c */
L_1013b63a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f078, 0x1));  /* table 101f9f078, 64 entries */  /* 0x1013b6408 */
    return 0;  /* 0x1013b6408 */
L_1013b640c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f088, 0x1));  /* table 101f9f088, 64 entries */  /* 0x1013b646c */
    return 0;  /* 0x1013b646c */
L_1013b6470:;
    t5 = ((*(uint64_t *)(*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) + 0x10))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) ? 1 : 0);  /* 0x1013b6478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f098, t5));  /* table 101f9f098, 64 entries */  /* 0x1013b648c */
    return 0;  /* 0x1013b648c */
L_1013b6490:;
    t6 = ((0xb1974d6b / 0xa136d3de) | 0x8bd029a) * ((0xb1974d6b / 0xa136d3de) & 0x8bd029a) + ((0xb1974d6b / 0xa136d3de) & ~ 0x8bd029a) * (0x8bd029a & ~ (0xb1974d6b / 0xa136d3de));  /* 0x1013b64c0 */
    /* decoy store removed: slot never read */
L_1013b64f0:;
    /* decoy store removed: slot never read */
    if ((((w27 & ~ 0x537957296b2f66) | (0x537957296b2f66 & ~ w27) & 0x92000319) > 0xeb660a2b)) goto L_1013b64f0;  /* 0x1013b653c */
L_1013b6540:;
    _objc_enumerationMutation(a0, ax_selector("class"), t2);  /* 0x1013b6544 */
L_1013b6548:;
    /* decoy store removed: slot never read */
    if ((((((0x1b40bda / 0x2fee5676) * 0x80f9b6d5) | 0x5fe20070) * 0xe54fb91e) < 0x524c6538)) {
    L_1013b65a4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101f9f0d8, 0x1));  /* table 101f9f0d8, 64 entries */  /* 0x1013b6614 */
        return 0;  /* 0x1013b6614 */
    }
    goto L_1013b65a4;  /* 0x1013b6618 */
L_1013b661c:;
    t7 = ax_msg(x25, "length", 1, t2);  /* 0x1013b6624 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_1013b6724;  /* 0x1013b6640 */
L_1013b6644:;
    /* decoy store removed: slot never read */
L_1013b66ac:;
    t8 = (0x8d9bb0e5a5e2800 & w26) + (0x8d9bb0e5a5e2800 | w26) + (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) - 0x80) + 0x679d372d);  /* 0x1013b66f0 */
    /* decoy store removed: slot never read */
    if ((t8 < 0x38967850)) goto L_1013b66ac;  /* 0x1013b6714 */
L_1013b6718:;
    ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x58), "length", 1, x25);  /* 0x1013b6720 */
L_1013b6724:;
    t9 = (0x5a043e8d & ~ ((0x515373d9 / 0xba4cb44c) | 0xa70714b2)) | (((0x515373d9 / 0xba4cb44c) | 0xa70714b2) & ~ 0x5a043e8d) ^ 0xef114dd2;  /* 0x1013b676c */
    /* decoy store removed: slot never read */
    if (((((t9 + 0x11439b62) - 0xb8f010fc) - 0x11439b62) != 0xd9f2d1af)) goto L_1013b67b0;  /* 0x1013b67ac */
    /* 0x1013b67cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x96e69233 / 0x14092fd8) >> 0x3f) + 0xc8252d83) & 0xc0002085) > 0x9bc9a0dc)) goto L_1013b6810;  /* 0x1013b680c */
    goto L_1013b67b0;  /* 0x1013b680c */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)))) goto L_1013b6834;  /* 0x1013b6830 */
    goto L_1013b63a0;  /* 0x1013b6830 */
    /* decoy store removed: slot never read */
    t10 = (((((0x1adac51b / 0x240ff7f6) + (0xdd73189b | ~ (0x1adac51b / 0x240ff7f6)) + 0x1) | 0xeeab7ae8) * 0x18f6800b) > 0x421c0cd2 ? 1 : 0);  /* 0x1013b68cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f198, t10));  /* table 101f9f198, 64 entries */  /* 0x1013b68e0 */
    return 0;  /* 0x1013b68e0 */
    t11 = objc_msgSend(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x48));  /* 0x1013b68f4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = t11;  /* 0x1013b68f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f22d013b6928);  /* runtime-computed target */  /* 0x1013b6924 */
    return 0;  /* 0x1013b6924 */
    t12 = ((0x29ab6081 & ~ (0xd641b8d7 / 0xcd17431c)) | ((0xd641b8d7 / 0xcd17431c) & ~ 0x29ab6081) ^ 0x5608ef76) | ~ ((0xd641b8d7 / 0xcd17431c) | ~ 0x7fa38ff7);  /* 0x1013b6960 */
    /* decoy store removed: slot never read */
    if ((((t12 & 0x6a947160) + 0x492f857c) == 0xd784acc8)) goto L_1013b6928;  /* 0x1013b699c */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_1013b71d8;  /* 0x1013b69bc */
    goto L_1013b6288;  /* 0x1013b69bc */
L_1013b69c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f138, 0x0));  /* table 101f9f138, 64 entries */  /* 0x1013b6a34 */
    return 0;  /* 0x1013b6a34 */
L_1013b6a38:;
    t13 = ax_msg(a0, "componentsSeparatedByCharactersInSet:", 1, x26);  /* 0x1013b6a48 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1013b6a50 */
    _objc_release(x26);  /* 0x1013b6a60 */
    _objc_release(x25);  /* 0x1013b6a68 */
    /* 0x1013b6a6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t11 + 0x20) = q0;  /* 0x1013b6a70 */
    *(uint64_t *)(t11 + 0x28) = q0;  /* 0x1013b6a70 */
    *(uint64_t *)(t11) = q0;  /* 0x1013b6a74 */
    *(uint64_t *)(t11 + 0x8) = q0;  /* 0x1013b6a74 */
    _objc_retain(t14);  /* 0x1013b6a7c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x1013b6a88 */
    t15 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, t11, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) - 0x80, 0x10);  /* 0x1013b6a98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = t15;  /* 0x1013b6a9c */
    /* decoy store removed: slot never read */
    if ((((((0xa07a2c6d / 0xd2ac423b) & 0x2a0d020) | 0xbd1a2255) + 0xe23e10ca) < 0x35731528)) goto L_1013b7150;  /* 0x1013b6b1c */
    goto L_1013b7150;  /* 0x1013b6b1c */
    goto L_1013b69c4;  /* 0x1013b6b20 */
L_1013b6b24:;
    _objc_release(x26);  /* 0x1013b6b2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f118, 0x1));  /* table 101f9f118, 64 entries */  /* 0x1013b6b84 */
    return 0;  /* 0x1013b6b84 */
L_1013b6b88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f22d013b70e8);  /* runtime-computed target */  /* 0x1013b6bc0 */
    return 0;  /* 0x1013b6bc0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013b6bdc:;
        return (uint64_t)x25;  /* 0x1013b6bfc */
    }
    ___stack_chk_fail(x25, ax_selector("countByEnumeratingWithState:objects:count:"), t11);  /* 0x1013b6c00 */
L_1013b6c04:;
    t16 = ax_msg(t14, "isKindOfClass:", 1, t11);  /* 0x1013b6c10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ef58, t16));  /* table 101f9ef58, 64 entries */  /* 0x1013b6c24 */
    return 0;  /* 0x1013b6c24 */
L_1013b6c28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ef68, 0x1));  /* table 101f9ef68, 64 entries */  /* 0x1013b6cc8 */
    return 0;  /* 0x1013b6cc8 */
L_1013b6ccc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9ef88, 0x1));  /* table 101f9ef88, 64 entries */  /* 0x1013b6d3c */
    return 0;  /* 0x1013b6d3c */
L_1013b6d40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f22d013b6d5c);  /* runtime-computed target */  /* 0x1013b6d58 */
    return 0;  /* 0x1013b6d58 */
L_1013b6d5c:;
    t17 = ax_msg(0x4008000000000226, "array", 1, t11);  /* 0x1013b6d68 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x1013b6d70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9efa8, 0x0));  /* table 101f9efa8, 64 entries */  /* 0x1013b6e04 */
    return 0;  /* 0x1013b6e04 */
L_1013b6e08:;
    t19 = ((0xecb0d292 & ~ ((0xd682f128 / 0xd7ffae3a) | ~ 0xa7ea4eb8)) + 0x87e08340) - (0x87e08340 & (0xecb0d292 & ~ ((0xd682f128 / 0xd7ffae3a) | ~ 0xa7ea4eb8)));  /* 0x1013b6e38 */
    /* decoy store removed: slot never read */
    if ((t19 > 0xcef0a2c)) goto L_1013b6e68;  /* 0x1013b6e64 */
    goto L_1013b6e08;  /* 0x1013b6e64 */
L_1013b6e68:;
    t20 = ax_msg(0x4008000000000220, "decimalDigitCharacterSet", 1, t11);  /* 0x1013b6e70 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x1013b6e78 */
    /* 0x1013b6eb8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9efc8, 0x0));  /* table 101f9efc8, 64 entries */  /* 0x1013b6ee0 */
    return 0;  /* 0x1013b6ee0 */
L_1013b6ee4:;
    /* 0x1013b6f18: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9efd8, 0x0));  /* table 101f9efd8, 64 entries */  /* 0x1013b6f4c */
    return 0;  /* 0x1013b6f4c */
L_1013b6f50:;
    t22 = ax_msg(t21, "invertedSet", 1, t11);  /* 0x1013b6f5c */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x1013b6f64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9efe8, 0x1));  /* table 101f9efe8, 64 entries */  /* 0x1013b7000 */
    return 0;  /* 0x1013b7000 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f118, 0x1));  /* table 101f9f118, 64 entries */  /* 0x1013b705c */
    return 0;  /* 0x1013b705c */
    _objc_release(t21);  /* 0x1013b7064 */
    _objc_release(t21);  /* 0x1013b70b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f128, 0x1));  /* table 101f9f128, 64 entries */  /* 0x1013b70cc */
    return 0;  /* 0x1013b70cc */
    goto L_1013b71f4;  /* 0x1013b70d4 */
L_1013b70d8:;
    goto L_1013b70e0;  /* 0x1013b70d8 */
L_1013b70dc:;
L_1013b70e0:;
    goto L_1013b7480;  /* 0x1013b70e4 */
L_1013b70e8:;
    t24 = (((ax_dispatch(0x101f9f128, 0x1)) & ~ 0x170f43917e01dc08) | (0x170f43917e01dc08 & ~ (ax_dispatch(0x101f9f128, 0x1))) == 0xf6ea2cc8 ? 1 : 0);  /* 0x1013b712c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(*(uint64_t *)(0 + 0x10));  /* 0x1013b7138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f048, t24));  /* table 101f9f048, 64 entries */  /* 0x1013b714c */
    return 0;  /* 0x1013b714c */
L_1013b7150:;
    t25 = (0x15030816 | (ax_dispatch(0x101f9f048, t24))) * (0x15030816 & (ax_dispatch(0x101f9f048, t24))) + (0x15030816 | ~ (ax_dispatch(0x101f9f048, t24))) * (0x15030816 & ~ (ax_dispatch(0x101f9f048, t24)));  /* 0x1013b717c */
    t26 = (((t25 + (ax_dispatch(0x101f9f128, 0x1))) - (t25 & (ax_dispatch(0x101f9f128, 0x1))) | ~ 0x101f9f048) == 0x2d66da9b ? 1 : 0);  /* 0x1013b71a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f018, t26));  /* table 101f9f018, 64 entries */  /* 0x1013b71b4 */
    return 0;  /* 0x1013b71b4 */
L_1013b71b8:;
    /* decoy store removed: slot never read */
    if ((t15 == 0x0)) goto L_1013b71d8;  /* 0x1013b71d4 */
    goto L_1013b6b88;  /* 0x1013b71d4 */
L_1013b71d8:;
    _objc_release(t14);  /* 0x1013b71dc */
    _objc_release(t14);  /* 0x1013b71e4 */
    goto L_1013b73a0;  /* 0x1013b71f0 */
L_1013b71f4:;
    /* decoy store removed: slot never read */
    if ((((((0x14d00fa8 / 0x18548017) - 0x5965cda0) - 0xba4cb124) + 0x8f7513ed) > 0x6b08eea4)) goto L_1013b7418;  /* 0x1013b7270 */
    goto L_1013b7410;  /* 0x1013b7270 */
    _objc_release(0x252522b0);  /* 0x1013b7278 */
    _objc_release(0x252522b0);  /* 0x1013b7280 */
    _objc_release(0x252522b0);  /* 0x1013b72c0 */
    _objc_release(0x252522b0);  /* 0x1013b72c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f148, 0x1));  /* table 101f9f148, 64 entries */  /* 0x1013b72dc */
    return 0;  /* 0x1013b72dc */
L_1013b72e0:;
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101f9ef48, ((((0x42db13f5e884241d | (ax_dispatch(0x101f9f148, 0x1))) * 0x30ea831f) | 0xe3a59e1b) > 0xfa1d708f ? 1 : 0));  /* 0x1013b733c */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x1013b7344 */
    return 0;  /* 0x1013b7344 */
L_1013b7348:;
    _objc_retain(*(uint64_t *)(0));  /* 0x1013b734c */
L_1013b7350:;
    _objc_retain(0x1);  /* 0x1013b7388 */
    /* decoy store removed: slot never read */
    if ((((0xae735b71 / 0x78542af7) * 0xb77f493e + 0xed55a2cf) == 0x96517ef3)) goto L_1013b7348;  /* 0x1013b739c */
L_1013b73a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f1f8, 0x1));  /* table 101f9f1f8, 64 entries */  /* 0x1013b740c */
    return 0;  /* 0x1013b740c */
    _objc_release(t18);  /* 0x1013b7414 */
    t28 = ((((0xae735b71 / 0x78542af7) * 0xb77f493e + 0xed55a2cf) == 0x96517ef3 ? 1 : 0) - 0x8b34d9fa) + ((((0xae735b71 / 0x78542af7) * 0xb77f493e + 0xed55a2cf) == 0x96517ef3 ? 1 : 0) + 0x1);  /* 0x1013b7450 */
    _objc_release(t18);  /* 0x1013b7468 */
    /* decoy store removed: slot never read */
    if ((t28 != 0x92efcc16)) goto L_1013b7480;  /* 0x1013b747c */
    goto L_1013b7410;  /* 0x1013b747c */
L_1013b7480:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x1013b7484 */
    t29 = (uint64_t)__Unwind_Resume(0, ax_selector("invertedSet"), t11);  /* 0x1013b748c */
    _objc_release(0x252522b0);  /* 0x1013b7494 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x1013b749c */
    _objc_release(0x252522b0);  /* 0x1013b74ec */
    _objc_autoreleaseReturnValue(0x1);  /* 0x1013b74f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f208, 0x0));  /* table 101f9f208, 64 entries */  /* 0x1013b7508 */
    return 0;  /* 0x1013b7508 */
L_1013b750c:;
    /* 0x1013b7528: umull x10, w10, w11 */
    t30 = ((0xffffffff635b4107 & (ax_dispatch(0x101f9f208, 0x0))) | ~ (0xffffffff635b4107 | ~ (ax_dispatch(0x101f9f208, 0x0))) > 0x91d838c1 ? 1 : 0);  /* 0x1013b7558 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9eff8, t30));  /* table 101f9eff8, 64 entries */  /* 0x1013b756c */
    return 0;  /* 0x1013b756c */
L_1013b67b0:;  /* target 0x1013b67b0 was not a block leader */
    /* control continues at the address above */
L_1013b6810:;  /* target 0x1013b6810 was not a block leader */
    /* control continues at the address above */
L_1013b6834:;  /* target 0x1013b6834 was not a block leader */
    /* control continues at the address above */
L_1013b6928:;  /* target 0x1013b6928 was not a block leader */
    /* control continues at the address above */
L_1013b7410:;  /* target 0x1013b7410 was not a block leader */
    /* control continues at the address above */
L_1013b7418:;  /* target 0x1013b7418 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013b7570(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b7570 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875ff013b76f4);  /* runtime-computed target */  /* 0x1013b76e8 */
    return 0;  /* 0x1013b76e8 */
    /* 0x1013b7730: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f228, 0x1));  /* table 101f9f228, 64 entries */  /* 0x1013b776c */
    return 0;  /* 0x1013b776c */
    /* 0x1013b77c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f238, 0x0));  /* table 101f9f238, 64 entries */  /* 0x1013b77f0 */
    return 0;  /* 0x1013b77f0 */
L_1013b77f4:;
    /* 0x1013b781c: umull x9, w9, w10 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x1013b7848 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f248, 0x0));  /* table 101f9f248, 64 entries */  /* 0x1013b785c */
    return 0;  /* 0x1013b785c */
    /* 0x1013b787c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f258, 0x1));  /* table 101f9f258, 64 entries */  /* 0x1013b78b0 */
    return 0;  /* 0x1013b78b0 */
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2);  /* 0x1013b78bc */
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2);  /* 0x1013b790c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f268, 0x0));  /* table 101f9f268, 64 entries */  /* 0x1013b7920 */
    return 0;  /* 0x1013b7920 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1013b7940;  /* 0x1013b793c */
    goto L_1013b7964;  /* 0x1013b793c */
    t1 = (uint64_t)___error(0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2);  /* 0x1013b7940 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == 0x0)) goto L_1013b7860;  /* 0x1013b7960 */
    t2 = (uint64_t)_getpid();  /* 0x1013b7964 */
    /* decoy store removed: slot never read */
    if ((t2 > 0x0)) goto L_1013b7984;  /* 0x1013b7980 */
    goto L_1013b7a64;  /* 0x1013b7980 */
    t3 = (((0x40bd24b0 / 0x909c7ea5) ^ 0xa01c0000) | 0x40c30000) * (((0x40bd24b0 / 0x909c7ea5) ^ 0xa01c0000) & 0x40c30000) + (((0x40bd24b0 / 0x909c7ea5) ^ 0xa01c0000) | ~ 0x40c30000) * (((0x40bd24b0 / 0x909c7ea5) ^ 0xa01c0000) & ~ 0x40c30000);  /* 0x1013b79c8 */
    /* 0x1013b79d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((t3 >> 0x0) > 0x2cf90000)) goto L_1013b7a00;  /* 0x1013b79fc */
    goto L_1013b7a0c;  /* 0x1013b79fc */
    _kill(t2, 0x0, a2);  /* 0x1013b7a08 */
    _kill(t2, 0x0, a2);  /* 0x1013b7a44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f2b8, 0x1));  /* table 101f9f2b8, 64 entries */  /* 0x1013b7a60 */
    return 0;  /* 0x1013b7a60 */
    t4 = (((((0xfc5af665 / 0xecffc135) | 0x42800000) & 0x4ba10000) & ~ 0x45fe0000) << 0x0) - ((((0xfc5af665 / 0xecffc135) | 0x42800000) & 0x4ba10000) ^ 0x45fe0000);  /* 0x1013b7aa4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875ff013b7770);  /* runtime-computed target */  /* 0x1013b7ad0 */
    return 0;  /* 0x1013b7ad0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0x800875ff013b7770);  /* 0x1013b7ad8 */
    goto L_1013b77f4;  /* 0x1013b7adc */
L_1013b7860:;  /* target 0x1013b7860 was not a block leader */
    /* control continues at the address above */
L_1013b7940:;  /* target 0x1013b7940 was not a block leader */
    /* control continues at the address above */
L_1013b7964:;  /* target 0x1013b7964 was not a block leader */
    /* control continues at the address above */
L_1013b7984:;  /* target 0x1013b7984 was not a block leader */
    /* control continues at the address above */
L_1013b7a00:;  /* target 0x1013b7a00 was not a block leader */
    /* control continues at the address above */
L_1013b7a0c:;  /* target 0x1013b7a0c was not a block leader */
    /* control continues at the address above */
L_1013b7a64:;  /* target 0x1013b7a64 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013b7ae0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b7ae0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f2e8, 0x1));  /* table 101f9f2e8, 64 entries */  /* 0x1013b7cdc */
    return 0;  /* 0x1013b7cdc */
L_1013b7ce0:;
L_1013b7ce4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f2f8, 0x1));  /* table 101f9f2f8, 64 entries */  /* 0x1013b7d50 */
    return 0;  /* 0x1013b7d50 */
L_1013b7d54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f308, 0x1));  /* table 101f9f308, 64 entries */  /* 0x1013b7d6c */
    return 0;  /* 0x1013b7d6c */
L_1013b7d70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008df75013b869c);  /* runtime-computed target */  /* 0x1013b7de8 */
    return 0;  /* 0x1013b7de8 */
L_1013b7dec:;
    *(uint8_t *)(0x101e94630) = 0x69;  /* 0x1013b7df8 */
    *(uint8_t *)(0x101e94630 + 0x1) = 0x6e;  /* 0x1013b7e04 */
    *(uint8_t *)(0x101e94630 + 0x2) = 0x74;  /* 0x1013b7e14 */
    *(uint8_t *)(0x101e94630 + 0x3) = 0x7f;  /* 0x1013b7e28 */
    *(uint8_t *)(0x101e94630 + 0x4) = 0x67;  /* 0x1013b7e30 */
    *(uint8_t *)(0x101e94630 + 0x5) = 0x72;  /* 0x1013b7e40 */
    *(uint8_t *)(0x101e94630 + 0x6) = 0x69;  /* 0x1013b7e50 */
    *(uint8_t *)(0x101e94630 + 0x7) = 0x44444474;  /* 0x1013b7e5c */
    *(uint8_t *)(0x101e94630 + 0x8) = 0x79;  /* 0x1013b7e80 */
    *(uint8_t *)(0x101e94630 + 0x9) = 0x5f;  /* 0x1013b7e8c */
    *(uint8_t *)(0x101e94630 + 0xa) = 0x65;  /* 0x1013b7e9c */
    *(uint8_t *)(0x101e94630 + 0xb) = 0x7e;  /* 0x1013b7eb4 */
    *(uint8_t *)(0x101e94630 + 0xc) = 0x69;  /* 0x1013b7ed8 */
    *(uint8_t *)(0x101e94630 + 0xd) = 0x7c;  /* 0x1013b7eec */
    *(uint8_t *)(0x101e94630 + 0xe) = 0x65;  /* 0x1013b7f04 */
    *(uint8_t *)(0x101e94630 + 0xf) = 0x6e;  /* 0x1013b7f14 */
    *(uint8_t *)(0x101e94630 + 0x10) = 0x6b;  /* 0x1013b7f2c */
    *(uint8_t *)(0x101e94630 + 0x11) = 0x65;  /* 0x1013b7f38 */
    *(uint8_t *)(0x101e94630 + 0x12) = 0x70;  /* 0x1013b7f54 */
    *(uint8_t *)(0x101e8fe30) = 0x64;  /* 0x1013b7f64 */
    *(uint8_t *)(0x101e8fe30 + 0x1) = 0x67;  /* 0x1013b7f78 */
    *(uint8_t *)(0x101e8fe30 + 0x2) = 0x55555562;  /* 0x1013b7f84 */
    *(uint8_t *)(0x101e8fe30 + 0x3) = 0x75;  /* 0x1013b7f94 */
    *(uint8_t *)(0x101e8fe30 + 0x4) = 0x58;  /* 0x1013b7fac */
    *(uint8_t *)(0x101e8fe30 + 0x5) = 0x5f;  /* 0x1013b7fbc */
    *(uint8_t *)(0x101e8fe30 + 0x6) = 0x7d;  /* 0x1013b7fd0 */
    *(uint8_t *)(0x101e8fe30 + 0x7) = 0x6e;  /* 0x1013b7fec */
    *(uint8_t *)(0x101e8fe30 + 0x8) = 0xffffff74;  /* 0x1013b7ff8 */
    *(uint8_t *)(0x101e8fe30 + 0x9) = 0x69;  /* 0x1013b8004 */
    *(uint8_t *)(0x101e8fe30 + 0xa) = 0x74;  /* 0x1013b8020 */
    *(uint8_t *)(0x101e8fe30 + 0xb) = 0xffffff6c;  /* 0x1013b802c */
    *(uint8_t *)(0x101e8fe30 + 0xc) = 0x65;  /* 0x1013b8048 */
    *(uint8_t *)(0x101e8fe30 + 0xd) = 0x92;  /* 0x1013b8068 */
    *(uint8_t *)(0x101e8fe30 + 0xe) = 0x99999965;  /* 0x1013b8074 */
    /* 0x1013b8084: bfxil w21, w27, #0, #6 */
    *(uint8_t *)(0x101e8fe30 + 0xf) = 0x4c;  /* 0x1013b808c */
    *(uint8_t *)(0x101e8fe30 + 0x10) = 0xab;  /* 0x1013b80a8 */
    *(uint8_t *)(0x101e8fe30 + 0x11) = 0x0;  /* 0x1013b80c4 */
    *(uint8_t *)(0x101e8fe70) = 0xffffff64;  /* 0x1013b80d0 */
    *(uint8_t *)(0x101e8fe70 + 0x1) = 0x65;  /* 0x1013b80dc */
    *(uint8_t *)(0x101e8fe70 + 0x2) = 0x62;  /* 0x1013b80ec */
    *(uint8_t *)(0x101e8fe70 + 0x3) = 0x75;  /* 0x1013b80f8 */
    *(uint8_t *)(0x101e8fe70 + 0x4) = 0x67;  /* 0x1013b8100 */
    *(uint8_t *)(0x101e8fe70 + 0x5) = 0x98;  /* 0x1013b8120 */
    *(uint8_t *)(0x101e8fe70 + 0x6) = 0xea;  /* 0x1013b8138 */
    *(uint8_t *)(0x101e8fe70 + 0x7) = 0x72;  /* 0x1013b8148 */
    *(uint8_t *)(0x101e8fe70 + 0x8) = 0x5f;  /* 0x1013b8154 */
    *(uint8_t *)(0x101e8fe70 + 0x9) = 0x9e;  /* 0x1013b8160 */
    *(uint8_t *)(0x101e8fe70 + 0xa) = 0xffffff74;  /* 0x1013b816c */
    *(uint8_t *)(0x101e8fe70 + 0xb) = 0x74;  /* 0x1013b817c */
    *(uint8_t *)(0x101e8fe70 + 0xc) = 0x61;  /* 0x1013b8198 */
    *(uint8_t *)(0x101e8fe70 + 0xd) = 0x6f;  /* 0x1013b81ac */
    *(uint8_t *)(0x101e8fe70 + 0xe) = 0x68;  /* 0x1013b81b8 */
    *(uint8_t *)(0x101e8fe70 + 0xf) = 0x65;  /* 0x1013b81d0 */
    *(uint8_t *)(0x101e8fe70 + 0x10) = 0x9b;  /* 0x1013b81f0 */
    *(uint8_t *)(0x101e8fe70 + 0x11) = 0xc1;  /* 0x1013b820c */
    *(uint8_t *)(0x101e8feb0) = 0x69;  /* 0x1013b8214 */
    *(uint8_t *)(0x101e8feb0 + 0x1) = 0x6e;  /* 0x1013b8224 */
    *(uint8_t *)(0x101e8feb0 + 0x2) = 0x7c;  /* 0x1013b8238 */
    *(uint8_t *)(0x101e8feb0 + 0x3) = 0x65;  /* 0x1013b8248 */
    *(uint8_t *)(0x101e8feb0 + 0x4) = 0x67;  /* 0x1013b8258 */
    *(uint8_t *)(0x101e8feb0 + 0x5) = 0x91;  /* 0x1013b8278 */
    *(uint8_t *)(0x101e8feb0 + 0x6) = 0x69;  /* 0x1013b828c */
    *(uint8_t *)(0x101e8feb0 + 0x7) = 0x74;  /* 0x1013b82a4 */
    *(uint8_t *)(0x101e8feb0 + 0x8) = 0x79;  /* 0x1013b82bc */
    *(uint8_t *)(0x101e8feb0 + 0x9) = 0x5f;  /* 0x1013b82c8 */
    *(uint8_t *)(0x101e8feb0 + 0xa) = 0x65;  /* 0x1013b82d4 */
    *(uint8_t *)(0x101e8feb0 + 0xb) = 0x6e;  /* 0x1013b82e4 */
    /* 0x1013b82f4: bfxil w24, w26, #0, #3 */
    *(uint8_t *)(0x101e8feb0 + 0xc) = 0x88;  /* 0x1013b82fc */
    *(uint8_t *)(0x101e8feb0 + 0xd) = 0x8d;  /* 0x1013b831c */
    *(uint8_t *)(0x101e8feb0 + 0xe) = 0x69;  /* 0x1013b8338 */
    *(uint8_t *)(0x101e8feb0 + 0xf) = 0x65;  /* 0x1013b8348 */
    *(uint8_t *)(0x101e8feb0 + 0x10) = 0x73;  /* 0x1013b8358 */
    *(uint8_t *)(0x101e8feb0 + 0x11) = 0x88;  /* 0x1013b8370 */
    *(uint8_t *)(0x101e8fef0) = 0x69;  /* 0x1013b8380 */
    *(uint8_t *)(0x101e8fef0 + 0x1) = 0x6e;  /* 0x1013b8390 */
    *(uint8_t *)(0x101e8fef0 + 0x2) = 0x74;  /* 0x1013b83ac */
    *(uint8_t *)(0x101e8fef0 + 0x3) = 0x65;  /* 0x1013b83c8 */
    *(uint8_t *)(0x101e8fef0 + 0x4) = 0x67;  /* 0x1013b83d8 */
    *(uint8_t *)(0x101e8fef0 + 0x5) = 0xf1;  /* 0x1013b83f4 */
    *(uint8_t *)(0x101e8fef0 + 0x6) = 0x69;  /* 0x1013b8400 */
    *(uint8_t *)(0x101e8fef0 + 0x7) = 0x74;  /* 0x1013b8410 */
    *(uint8_t *)(0x101e8fef0 + 0x8) = 0x79;  /* 0x1013b842c */
    *(uint8_t *)(0x101e8fef0 + 0x9) = 0x5f;  /* 0x1013b843c */
    *(uint8_t *)(0x101e8fef0 + 0xa) = 0x73;  /* 0x1013b8448 */
    *(uint8_t *)(0x101e8fef0 + 0xb) = 0x69;  /* 0x1013b8454 */
    *(uint8_t *)(0x101e8fef0 + 0xc) = 0x98;  /* 0x1013b8474 */
    *(uint8_t *)(0x101e8fef0 + 0xd) = 0x7e;  /* 0x1013b848c */
    *(uint8_t *)(0x101e8fef0 + 0xe) = 0x61;  /* 0x1013b849c */
    *(uint8_t *)(0x101e8fef0 + 0xf) = 0xf4;  /* 0x1013b84b8 */
    *(uint8_t *)(0x101e8fef0 + 0x10) = 0x75;  /* 0x1013b84d4 */
    *(uint8_t *)(0x101e8fef0 + 0x11) = 0x7f;  /* 0x1013b84ec */
    *(uint8_t *)(0x101e8fef0 + 0x12) = 0xffffff65;  /* 0x1013b84f8 */
    *(uint8_t *)(0x101e8fef0 + 0x13) = 0x0;  /* 0x1013b8504 */
    *(uint8_t *)(0x101e8ff30) = 0x69;  /* 0x1013b8514 */
    *(uint8_t *)(0x101e8ff30 + 0x1) = 0x6e;  /* 0x1013b8520 */
    *(uint8_t *)(0x101e8ff30 + 0x2) = 0x74;  /* 0x1013b852c */
    *(uint8_t *)(0x101e8ff30 + 0x3) = 0x65;  /* 0x1013b8544 */
    *(uint8_t *)(0x101e8ff30 + 0x4) = 0x67;  /* 0x1013b8560 */
    *(uint8_t *)(0x101e8ff30 + 0x5) = 0x72;  /* 0x1013b8584 */
    *(uint8_t *)(0x101e8ff30 + 0x6) = 0x69;  /* 0x1013b85a8 */
    *(uint8_t *)(0x101e8ff30 + 0x7) = 0x6a;  /* 0x1013b85c0 */
    *(uint8_t *)(0x101e8ff30 + 0x8) = 0x79;  /* 0x1013b85d0 */
    *(uint8_t *)(0x101e8ff30 + 0x9) = 0x5f;  /* 0x1013b85ec */
    *(uint8_t *)(0x101e8ff30 + 0xa) = 0x65;  /* 0x1013b85fc */
    *(uint8_t *)(0x101e8ff30 + 0xb) = 0x76;  /* 0x1013b860c */
    *(uint8_t *)(0x101e8ff30 + 0xc) = 0x69;  /* 0x1013b8628 */
    *(uint8_t *)(0x101e8ff30 + 0xd) = 0x64;  /* 0x1013b8634 */
    *(uint8_t *)(0x101e8ff30 + 0xe) = 0x65;  /* 0x1013b8650 */
    *(uint8_t *)(0x101e8ff30 + 0xf) = 0xb3;  /* 0x1013b8668 */
    *(uint8_t *)(0x101e8ff30 + 0x10) = 0xffffff63;  /* 0x1013b8674 */
    *(uint8_t *)(0x101e8ff30 + 0x11) = 0x65;  /* 0x1013b868c */
    *(uint8_t *)(0x101e8ff30 + 0x12) = 0x0;  /* 0x1013b8698 */
L_1013b869c:;
    *(uint8_t *)(0x101e94630) = 0x69;  /* 0x1013b86c4 */
    *(uint8_t *)(0x101e94630 + 0x1) = 0x6e;  /* 0x1013b86d4 */
    *(uint8_t *)(0x101e94630 + 0x2) = 0x8b;  /* 0x1013b86f4 */
    *(uint8_t *)(0x101e94630 + 0x3) = 0x65;  /* 0x1013b8708 */
    *(uint8_t *)(0x101e94630 + 0x4) = 0x67;  /* 0x1013b8724 */
    *(uint8_t *)(0x101e94630 + 0x5) = 0x72;  /* 0x1013b8738 */
    *(uint8_t *)(0x101e94630 + 0x6) = 0x7d;  /* 0x1013b874c */
    *(uint8_t *)(0x101e94630 + 0x7) = 0x30;  /* 0x1013b8768 */
    *(uint8_t *)(0x101e94630 + 0x8) = 0xffffff79;  /* 0x1013b8780 */
    *(uint8_t *)(0x101e94630 + 0x9) = 0x5f;  /* 0x1013b8794 */
    *(uint8_t *)(0x101e94630 + 0xa) = 0x65;  /* 0x1013b87a4 */
    *(uint8_t *)(0x101e94630 + 0xb) = 0x76;  /* 0x1013b87c0 */
    *(uint8_t *)(0x101e94630 + 0xc) = 0x96;  /* 0x1013b87e0 */
    *(uint8_t *)(0x101e94630 + 0xd) = 0x64;  /* 0x1013b87fc */
    *(uint8_t *)(0x101e94630 + 0xe) = 0x65;  /* 0x1013b8810 */
    *(uint8_t *)(0x101e94630 + 0xf) = 0x6e;  /* 0x1013b8830 */
    *(uint8_t *)(0x101e94630 + 0x10) = 0x63;  /* 0x1013b8844 */
    *(uint8_t *)(0x101e94630 + 0x11) = 0x65;  /* 0x1013b885c */
    *(uint8_t *)(0x101e94630 + 0x12) = 0x70;  /* 0x1013b8878 */
    *(uint8_t *)(0x101e8fe30) = 0x64;  /* 0x1013b888c */
    *(uint8_t *)(0x101e8fe30 + 0x1) = 0x67;  /* 0x1013b88a0 */
    *(uint8_t *)(0x101e8fe30 + 0x2) = 0x37;  /* 0x1013b88bc */
    *(uint8_t *)(0x101e8fe30 + 0x3) = 0x75;  /* 0x1013b88cc */
    *(uint8_t *)(0x101e8fe30 + 0x4) = 0x67;  /* 0x1013b88d8 */
    *(uint8_t *)(0x101e8fe30 + 0x5) = 0x5f;  /* 0x1013b88f4 */
    *(uint8_t *)(0x101e8fe30 + 0x6) = 0x65;  /* 0x1013b8900 */
    *(uint8_t *)(0x101e8fe30 + 0x7) = 0x6e;  /* 0x1013b8910 */
    *(uint8_t *)(0x101e8fe30 + 0x8) = 0x97;  /* 0x1013b892c */
    *(uint8_t *)(0x101e8fe30 + 0x9) = 0x69;  /* 0x1013b893c */
    *(uint8_t *)(0x101e8fe30 + 0xa) = 0x74;  /* 0x1013b895c */
    *(uint8_t *)(0x101e8fe30 + 0xb) = 0x6f;  /* 0x1013b8970 */
    *(uint8_t *)(0x101e8fe30 + 0xc) = 0x65;  /* 0x1013b8980 */
    *(uint8_t *)(0x101e8fe30 + 0xd) = 0x6d;  /* 0x1013b8994 */
    *(uint8_t *)(0x101e8fe30 + 0xe) = 0x99999965;  /* 0x1013b89a0 */
    *(uint8_t *)(0x101e8fe30 + 0xf) = 0x5d;  /* 0x1013b89bc */
    *(uint8_t *)(0x101e8fe30 + 0x10) = 0xffffff74;  /* 0x1013b89c8 */
    *(uint8_t *)(0x101e8fe30 + 0x11) = 0x0;  /* 0x1013b89d8 */
    *(uint8_t *)(0x101e8fe70) = 0xffffff64;  /* 0x1013b89e4 */
    *(uint8_t *)(0x101e8fe70 + 0x1) = 0x67;  /* 0x1013b89f8 */
    *(uint8_t *)(0x101e8fe70 + 0x2) = 0x62;  /* 0x1013b8a14 */
    *(uint8_t *)(0x101e8fe70 + 0x3) = 0x75;  /* 0x1013b8a2c */
    *(uint8_t *)(0x101e8fe70 + 0x4) = 0x67;  /* 0x1013b8a34 */
    *(uint8_t *)(0x101e8fe70 + 0x5) = 0x67;  /* 0x1013b8a44 */
    *(uint8_t *)(0x101e8fe70 + 0x6) = 0xffffff65;  /* 0x1013b8a50 */
    *(uint8_t *)(0x101e8fe70 + 0x7) = 0x7e;  /* 0x1013b8a64 */
    *(uint8_t *)(0x101e8fe70 + 0x8) = 0x5f;  /* 0x1013b8a70 */
    *(uint8_t *)(0x101e8fe70 + 0x9) = 0xffffffffffffffff;  /* 0x1013b8a84 */
    /* 0x1013b8a94: bfxil w30, w28, #0, #6 */
    *(uint8_t *)(0x101e8fe70 + 0xa) = 0x4f;  /* 0x1013b8a9c */
    *(uint8_t *)(0x101e8fe70 + 0xb) = 0x74;  /* 0x1013b8aac */
    *(uint8_t *)(0x101e8fe70 + 0xc) = 0x61;  /* 0x1013b8ac8 */
    *(uint8_t *)(0x101e8fe70 + 0xd) = 0x63;  /* 0x1013b8ad4 */
    *(uint8_t *)(0x101e8fe70 + 0xe) = 0x68;  /* 0x1013b8ae0 */
    *(uint8_t *)(0x101e8fe70 + 0xf) = 0xffffff65;  /* 0x1013b8b00 */
    *(uint8_t *)(0x101e8fe70 + 0x10) = 0x6c;  /* 0x1013b8b18 */
    *(uint8_t *)(0x101e8fe70 + 0x11) = 0xffffff00;  /* 0x1013b8b24 */
    *(uint8_t *)(0x101e8feb0) = 0x69;  /* 0x1013b8b40 */
    *(uint8_t *)(0x101e8feb0 + 0x1) = 0x6e;  /* 0x1013b8b50 */
    /* 0x1013b8b5c: bfxil w19, w9, #0, #2 */
    *(uint8_t *)(0x101e8feb0 + 0x2) = 0x88;  /* 0x1013b8b60 */
    *(uint8_t *)(0x101e8feb0 + 0x3) = 0x7f;  /* 0x1013b8b78 */
    *(uint8_t *)(0x101e8feb0 + 0x4) = 0x98;  /* 0x1013b8b98 */
    *(uint8_t *)(0x101e8feb0 + 0x5) = 0x8d;  /* 0x1013b8bb8 */
    *(uint8_t *)(0x101e8feb0 + 0x6) = 0x69;  /* 0x1013b8bc8 */
    *(uint8_t *)(0x101e8feb0 + 0x7) = 0x8b;  /* 0x1013b8be0 */
    *(uint8_t *)(0x101e8feb0 + 0x8) = 0x79;  /* 0x1013b8bec */
    *(uint8_t *)(0x101e8feb0 + 0x9) = 0x5f;  /* 0x1013b8bf8 */
    *(uint8_t *)(0x101e8feb0 + 0xa) = 0x65;  /* 0x1013b8c04 */
    *(uint8_t *)(0x101e8feb0 + 0xb) = 0x6e;  /* 0x1013b8c10 */
    *(uint8_t *)(0x101e8feb0 + 0xc) = 0x74;  /* 0x1013b8c1c */
    *(uint8_t *)(0x101e8feb0 + 0xd) = 0x72;  /* 0x1013b8c2c */
    /* 0x1013b8c38: bfxil w9, w19, #0, #1 */
    *(uint8_t *)(0x101e8feb0 + 0xe) = 0x68;  /* 0x1013b8c3c */
    *(uint8_t *)(0x101e8feb0 + 0xf) = 0x65;  /* 0x1013b8c58 */
    *(uint8_t *)(0x101e8feb0 + 0x10) = 0x7f;  /* 0x1013b8c70 */
    *(uint8_t *)(0x101e8feb0 + 0x11) = 0x8;  /* 0x1013b8c84 */
    *(uint8_t *)(0x101e8fef0) = 0x7b;  /* 0x1013b8c98 */
    *(uint8_t *)(0x101e8fef0 + 0x1) = 0x6e;  /* 0x1013b8ca4 */
    *(uint8_t *)(0x101e8fef0 + 0x2) = 0x74;  /* 0x1013b8cc0 */
    *(uint8_t *)(0x101e8fef0 + 0x3) = 0x65;  /* 0x1013b8cdc */
    *(uint8_t *)(0x101e8fef0 + 0x4) = 0x67;  /* 0x1013b8cf0 */
    *(uint8_t *)(0x101e8fef0 + 0x5) = 0xffffff72;  /* 0x1013b8cfc */
    *(uint8_t *)(0x101e8fef0 + 0x6) = 0x69;  /* 0x1013b8d08 */
    *(uint8_t *)(0x101e8fef0 + 0x7) = 0x74;  /* 0x1013b8d18 */
    *(uint8_t *)(0x101e8fef0 + 0x8) = 0x79;  /* 0x1013b8d28 */
    *(uint8_t *)(0x101e8fef0 + 0x9) = 0x5f;  /* 0x1013b8d38 */
    *(uint8_t *)(0x101e8fef0 + 0xa) = 0x73;  /* 0x1013b8d48 */
    *(uint8_t *)(0x101e8fef0 + 0xb) = 0x7f;  /* 0x1013b8d5c */
    *(uint8_t *)(0x101e8fef0 + 0xc) = 0x67;  /* 0x1013b8d74 */
    *(uint8_t *)(0x101e8fef0 + 0xd) = 0x91;  /* 0x1013b8d90 */
    *(uint8_t *)(0x101e8fef0 + 0xe) = 0x61;  /* 0x1013b8da8 */
    *(uint8_t *)(0x101e8fef0 + 0xf) = 0x74;  /* 0x1013b8db4 */
    *(uint8_t *)(0x101e8fef0 + 0x10) = 0x75;  /* 0x1013b8dd0 */
    *(uint8_t *)(0x101e8fef0 + 0x11) = 0x72;  /* 0x1013b8de0 */
    *(uint8_t *)(0x101e8fef0 + 0x12) = 0x67;  /* 0x1013b8df4 */
    *(uint8_t *)(0x101e8fef0 + 0x13) = 0x0;  /* 0x1013b8e00 */
    *(uint8_t *)(0x101e8ff30) = 0x69;  /* 0x1013b8e10 */
    *(uint8_t *)(0x101e8ff30 + 0x1) = 0x6e;  /* 0x1013b8e1c */
    *(uint8_t *)(0x101e8ff30 + 0x2) = 0x74;  /* 0x1013b8e40 */
    *(uint8_t *)(0x101e8ff30 + 0x3) = 0x65;  /* 0x1013b8e50 */
    *(uint8_t *)(0x101e8ff30 + 0x4) = 0x76;  /* 0x1013b8e68 */
    *(uint8_t *)(0x101e8ff30 + 0x5) = 0x72;  /* 0x1013b8e88 */
    *(uint8_t *)(0x101e8ff30 + 0x6) = 0x69;  /* 0x1013b8e98 */
    *(uint8_t *)(0x101e8ff30 + 0x7) = 0x74;  /* 0x1013b8ea4 */
    *(uint8_t *)(0x101e8ff30 + 0x8) = 0x79;  /* 0x1013b8ec0 */
    *(uint8_t *)(0x101e8ff30 + 0x9) = 0x5f;  /* 0x1013b8ed0 */
    *(uint8_t *)(0x101e8ff30 + 0xa) = 0x65;  /* 0x1013b8ef4 */
    *(uint8_t *)(0x101e8ff30 + 0xb) = 0x76;  /* 0x1013b8f04 */
    *(uint8_t *)(0x101e8ff30 + 0xc) = 0x69;  /* 0x1013b8f10 */
    *(uint8_t *)(0x101e8ff30 + 0xd) = 0x64;  /* 0x1013b8f1c */
    *(uint8_t *)(0x101e8ff30 + 0xe) = 0x65;  /* 0x1013b8f2c */
    *(uint8_t *)(0x101e8ff30 + 0xf) = 0xdddddd6e;  /* 0x1013b8f38 */
    *(uint8_t *)(0x101e8ff30 + 0x10) = 0xffffffffffffffe3;  /* 0x1013b8f4c */
    *(uint8_t *)(0x101e8ff30 + 0x11) = 0x65;  /* 0x1013b8f5c */
    *(uint8_t *)(0x101e8ff30 + 0x12) = 0xff;  /* 0x1013b8f78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f328, 0x1));  /* table 101f9f328, 64 entries */  /* 0x1013b8f8c */
    return 0;  /* 0x1013b8f8c */
L_1013b8f90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f338, 0x1));  /* table 101f9f338, 64 entries */  /* 0x1013b8ff4 */
    return 0;  /* 0x1013b8ff4 */
L_1013b8ff8:;
    /* 0x1013b901c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f3a8, 0x1));  /* table 101f9f3a8, 64 entries */  /* 0x1013b906c */
    return 0;  /* 0x1013b906c */
L_1013b9070:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f3b8, 0x0));  /* table 101f9f3b8, 64 entries */  /* 0x1013b90c8 */
    return 0;  /* 0x1013b90c8 */
L_1013b90cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f3c8, 0x0));  /* table 101f9f3c8, 64 entries */  /* 0x1013b90e8 */
    return 0;  /* 0x1013b90e8 */
L_1013b90ec:;
    t1 = ((0x676cebde / 0x47465ad6) | 0x5a) * ((0x676cebde / 0x47465ad6) & 0x5a) + ((0x676cebde / 0x47465ad6) | ~ 0x5a) * ((0x676cebde / 0x47465ad6) & ~ 0x5a);  /* 0x1013b9118 */
    /* 0x1013b9124: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t1 >> 0x3f) | ~ 0xe2) != 0xa4373d9d)) {
    L_1013b9160:;
        _strcmp(0x72e3a117, ax_dispatch(0x101933fe0, 0xca));  /* 0x1013b9168 */
    }
    _strcmp(0x72e3a117, ax_dispatch(0x101933fe0, 0xca));  /* 0x1013b9174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008df75013b918c);  /* runtime-computed target */  /* 0x1013b9188 */
    return 0;  /* 0x1013b9188 */
L_1013b918c:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1013b91a8;  /* 0x1013b91a4 */
    goto L_1013b8ff8;  /* 0x1013b91a4 */
L_1013b91a8:;
    /* 0x1013b91f0: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f408, 0x1));  /* table 101f9f408, 64 entries */  /* 0x1013b9220 */
    return 0;  /* 0x1013b9220 */
L_1013b9224:;
    /* 0x1013b9250: eon w10, w10, w9 */
    /* 0x1013b9264: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f418, 0x1));  /* table 101f9f418, 64 entries */  /* 0x1013b9294 */
    return 0;  /* 0x1013b9294 */
L_1013b9298:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f398, 0x1));  /* table 101f9f398, 64 entries */  /* 0x1013b92e4 */
    return 0;  /* 0x1013b92e4 */
L_1013b92e8:;
    /* 0x1013b9318: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f378, 0x1));  /* table 101f9f378, 64 entries */  /* 0x1013b934c */
    return 0;  /* 0x1013b934c */
L_1013b9350:;
    _strcmp(0x101933fe0, 0x101e94630);  /* 0x1013b935c */
L_1013b9360:;
    _strcmp(0x101933fe0, 0x101e94630);  /* 0x1013b93c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f388, 0x1));  /* table 101f9f388, 64 entries */  /* 0x1013b93d4 */
    return 0;  /* 0x1013b93d4 */
L_1013b93d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f368, 0x0));  /* table 101f9f368, 64 entries */  /* 0x1013b93f8 */
    return 0;  /* 0x1013b93f8 */
L_1013b93fc:;
    *(uint64_t *)(ax_dispatch(0x101f9f368, 0x0)) = 0x1;  /* 0x1013b9400 */
L_1013b9404:;
    /* 0x1013b9420: umull x10, w10, w11 */
    /* 0x1013b943c: umull x10, w10, w11 */
    *(uint64_t *)(ax_dispatch(0x101f9f368, 0x0)) = 0x1;  /* 0x1013b9458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f348, 0x1));  /* table 101f9f348, 64 entries */  /* 0x1013b946c */
    return 0;  /* 0x1013b946c */
L_1013b9470:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f358, 0x0));  /* table 101f9f358, 64 entries */  /* 0x1013b9490 */
    return 0;  /* 0x1013b9490 */
L_1013b9494:;
    return (uint64_t)0x0;  /* 0x1013b94b0 */
}

uint64_t sub_1013b94b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b94b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f428, 0x1));  /* table 101f9f428, 64 entries */  /* 0x1013b96c4 */
    return 0;  /* 0x1013b96c4 */
L_1013b96c8:;
    /* 0x1013b96e4: svc #0x80 */
    /* 0x1013b96ec: svc #0x80 */
    goto L_1013b9708;  /* 0x1013b96f4 */
L_1013b96f8:;
    /* 0x1013b9704: svc #0x80 */
L_1013b9708:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x1013b7570;  /* 0x1013b9714 */
L_1013b9718:;
    /* 0x1013b9734: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1013b9784: svc #0x80 */
    /* 0x1013b978c: svc #0x80 */
    goto L_1013b97a8;  /* 0x1013b9794 */
L_1013b9798:;
    /* 0x1013b97a4: svc #0x80 */
L_1013b97a8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x1013b7570;  /* 0x1013b97b4 */
    /* decoy store removed: slot never read */
    if ((((((0x57846733 / 0xdf4a8182) >> 0x3c) * 0x93739a45) ^ 0x365f9d8c) > 0x76c8df3f)) goto L_1013b9718;  /* 0x1013b97c8 */
L_1013b97cc:;
    /* indirect call through 0x1013b7570 */  /* 0x1013b97d4 */
    t1 = (uint64_t)_getpid();  /* 0x1013b97d8 */
    /* decoy store removed: slot never read */
    if ((t1 > 0x0)) {
        goto L_1013b98cc;  /* 0x1013b97f4 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f458, 0x0));  /* table 101f9f458, 64 entries */  /* 0x1013b9864 */
    return 0;  /* 0x1013b9864 */
L_1013b9868:;
    _kill(t1, 0x9, 0x1);  /* 0x1013b98b4 */
    /* decoy store removed: slot never read */
    if (((((0x5548f0e3 / 0x751bec6d) ^ 0xc2cba450) * 0x9950741 + 0x54ab8067) > 0xf4da9472)) goto L_1013b9c5c;  /* 0x1013b98c8 */
L_1013b98cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f478, 0x0));  /* table 101f9f478, 64 entries */  /* 0x1013b9984 */
    return 0;  /* 0x1013b9984 */
L_1013b9988:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x1013b998c */
L_1013b9990:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x1013b9994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf8013b99b4);  /* runtime-computed target */  /* 0x1013b99a8 */
    return 0;  /* 0x1013b99a8 */
L_1013b99ac:;
    ___error(0, 0x9, 0x1);  /* 0x1013b99ac */
    goto L_1013b9b00;  /* 0x1013b99b0 */
L_1013b99b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f498, 0x0));  /* table 101f9f498, 64 entries */  /* 0x1013b9a18 */
    return 0;  /* 0x1013b9a18 */
L_1013b9a1c:;
    t2 = ((((0xedc08ef5 / 0xb1161780) + 0x7029610d) + 0x8d503e0d) - (0x8d503e0d & ((0xedc08ef5 / 0xb1161780) + 0x7029610d)) < 0x8d4c0000 ? 1 : 0);  /* 0x1013b9a58 */
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x1013b9a64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f4a8, t2));  /* table 101f9f4a8, 64 entries */  /* 0x1013b9a78 */
    return 0;  /* 0x1013b9a78 */
L_1013b9a7c:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_1013b9b84;  /* 0x1013b9a94 */
    }
    /* 0x1013b9ac4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f4c8, 0x0));  /* table 101f9f4c8, 64 entries */  /* 0x1013b9aec */
    return 0;  /* 0x1013b9aec */
L_1013b9af0:;
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x1013b9af8 */
    goto L_1013b9a1c;  /* 0x1013b9afc */
L_1013b9b00:;
    /* 0x1013b9b24: eon w9, w8, w25 */
    t3 = (uint64_t)___error(0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x1013b9b4c */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101f9f4d8, ((((0x185d1c6c | ~ ((0xa8b0cb72 / 0x3a74eda4) | ~ 0x41690000)) & ~ 0x41690000) + 0xa27e0000) > 0xa5e60000 ? 1 : 0));  /* 0x1013b9b5c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1013b9b64 */
    return 0;  /* 0x1013b9b64 */
L_1013b9b68:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3)) == 0x0)) goto L_1013b99b4;  /* 0x1013b9b80 */
L_1013b9b84:;
    /* decoy store removed: slot never read */
L_1013b9be4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f508, 0x1));  /* table 101f9f508, 64 entries */  /* 0x1013b9c58 */
    return 0;  /* 0x1013b9c58 */
L_1013b9c5c:;
    _kill(t1, 0x0, 0x1);  /* 0x1013b9c64 */
    goto L_1013b9868;  /* 0x1013b9c68 */
}

uint64_t sub_1013b9c6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013b9c6c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x680];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f518, 0x1));  /* table 101f9f518, 64 entries */  /* 0x1013ba18c */
    return 0;  /* 0x1013ba18c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f738, 0x0));  /* table 101f9f738, 56 entries */  /* 0x1013ba228 */
    return 0;  /* 0x1013ba228 */
    t1 = objc_msgSend(x26, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x1013ba238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f748, 0x1));  /* table 101f9f748, 54 entries */  /* 0x1013ba2bc */
    return 0;  /* 0x1013ba2bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f758, 0x0));  /* table 101f9f758, 52 entries */  /* 0x1013ba330 */
    return 0;  /* 0x1013ba330 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x7fffffffffffffff)) goto L_1013ba354;  /* 0x1013ba350 */
    goto L_1013bab54;  /* 0x1013ba350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f798, 0x0));  /* table 101f9f798, 44 entries */  /* 0x1013ba3c8 */
    return 0;  /* 0x1013ba3c8 */
L_1013ba3cc:;
    /* 0x1013ba3f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f7a8, 0x0));  /* table 101f9f7a8, 42 entries */  /* 0x1013ba454 */
    return 0;  /* 0x1013ba454 */
    /* decoy store removed: slot never read */
    if (((x25 + 0x1) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x8)))) goto L_1013ba51c;  /* 0x1013ba478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f688, 0x0));  /* table 101f9f688, 64 entries */  /* 0x1013ba4a8 */
    return 0;  /* 0x1013ba4a8 */
L_1013ba4ac:;
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f698, 0x0));  /* table 101f9f698, 64 entries */  /* 0x1013ba514 */
    return 0;  /* 0x1013ba514 */
    goto L_1013ba3cc;  /* 0x1013ba518 */
L_1013ba51c:;
    t2 = (0x53c19c2a & ~ (((0xe98c9dda / 0x7ad92c2d) * 0x2d648de7) & 0x5c39cb2c)) | ((((0xe98c9dda / 0x7ad92c2d) * 0x2d648de7) & 0x5c39cb2c) & ~ 0x53c19c2a);  /* 0x1013ba568 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f7d8, 0x1));  /* table 101f9f7d8, 36 entries */  /* 0x1013ba5e4 */
    return 0;  /* 0x1013ba5e4 */
    t3 = objc_msgSend(x25 + 0x1, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x1013ba600 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = t3;  /* 0x1013ba604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f7e8, 0x1));  /* table 101f9f7e8, 34 entries */  /* 0x1013ba6b8 */
    return 0;  /* 0x1013ba6b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f7f8, 0x0));  /* table 101f9f7f8, 32 entries */  /* 0x1013ba70c */
    return 0;  /* 0x1013ba70c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f7f8, 0x0));  /* table 101f9f7f8, 32 entries */  /* 0x1013ba760 */
    return 0;  /* 0x1013ba760 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_1013bb018;  /* 0x1013ba784 */
L_1013ba788:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = ax_selector("rangeOfCharacterFromSet:");  /* 0x1013ba798 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x20);  /* 0x1013ba798 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f688, 0x0));  /* table 101f9f688, 64 entries */  /* 0x1013ba7c8 */
    return 0;  /* 0x1013ba7c8 */
L_1013ba7cc:;
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f698, 0x0));  /* table 101f9f698, 64 entries */  /* 0x1013ba834 */
    return 0;  /* 0x1013ba834 */
L_1013ba838:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x20)))) goto L_1013ba940;  /* 0x1013ba854 */
L_1013ba858:;
    /* decoy store removed: slot never read */
L_1013ba8d0:;
    /* 0x1013ba900: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((w28 - 0x0) - w24) + w28) < 0xd91fc6b1)) goto L_1013ba938;  /* 0x1013ba934 */
    goto L_1013ba8d0;  /* 0x1013ba934 */
L_1013ba938:;
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x10), *(uint64_t *)(((uint64_t)ax_frame) + 0x0), x21);  /* 0x1013ba93c */
L_1013ba940:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f6d8, 0x1));  /* table 101f9f6d8, 64 entries */  /* 0x1013ba9a8 */
    return 0;  /* 0x1013ba9a8 */
L_1013ba9ac:;
    /* ldr x8, [x21 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80089529013ba9c8);  /* runtime-computed target */  /* 0x1013ba9c4 */
    return 0;  /* 0x1013ba9c4 */
L_1013ba9c8:;
    t4 = objc_msgSend(x26, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x1013ba9d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f6f8, 0x1));  /* table 101f9f6f8, 64 entries */  /* 0x1013baa7c */
    return 0;  /* 0x1013baa7c */
L_1013baa80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f708, 0x1));  /* table 101f9f708, 62 entries */  /* 0x1013baad8 */
    return 0;  /* 0x1013baad8 */
L_1013baadc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f708, 0x1));  /* table 101f9f708, 62 entries */  /* 0x1013bab34 */
    return 0;  /* 0x1013bab34 */
L_1013bab38:;
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_1013bab54;  /* 0x1013bab50 */
    goto L_1013ba190;  /* 0x1013bab50 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x10));  /* 0x1013bab58 */
    goto L_1013bb100;  /* 0x1013bab60 */
L_1013bab64:;
    goto L_1013bab6c;  /* 0x1013bab64 */
L_1013bab68:;
L_1013bab6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f838, 0x0));  /* table 101f9f838, 24 entries */  /* 0x1013babf0 */
    return 0;  /* 0x1013babf0 */
L_1013babf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f598, 0x1));  /* table 101f9f598, 64 entries */  /* 0x1013bac5c */
    return 0;  /* 0x1013bac5c */
    _objc_release(x26);  /* 0x1013bac68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f778, 0x1));  /* table 101f9f778, 48 entries */  /* 0x1013bacc4 */
    return 0;  /* 0x1013bacc4 */
L_1013bacc8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f668, 0x0));  /* table 101f9f668, 64 entries */  /* 0x1013bad44 */
    return 0;  /* 0x1013bad44 */
L_1013bad48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f678, 0x0));  /* table 101f9f678, 64 entries */  /* 0x1013bada8 */
    return 0;  /* 0x1013bada8 */
L_1013badac:;
    __Unwind_Resume(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), x21);  /* 0x1013badb0 */
L_1013badb4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013badcc:;
        return (uint64_t)0x0;  /* 0x1013badec */
    }
    ___stack_chk_fail(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), x21);  /* 0x1013badf0 */
L_1013badf4:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x28));  /* 0x1013badf8 */
    goto L_1013bb3e8;  /* 0x1013badfc */
L_1013bae00:;
    ax_msg(a0, "isKindOfClass:", 1, x21);  /* 0x1013bae0c */
    /* decoy store removed: slot never read */
L_1013bae90:;
    /* 0x1013baea8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f568, 0x1));  /* table 101f9f568, 64 entries */  /* 0x1013baeec */
    return 0;  /* 0x1013baeec */
L_1013baef0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f578, 0));  /* table 101f9f578, 64 entries */  /* 0x1013baf04 */
    return 0;  /* 0x1013baf04 */
L_1013baf08:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = ax_selector("length");  /* 0x1013baf14 */
    t5 = ax_msg(a0, "length", 1, x21);  /* 0x1013baf18 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_1013baf3c;  /* 0x1013baf38 */
    goto L_1013babf4;  /* 0x1013baf38 */
L_1013baf3c:;
    /* 0x1013baf6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f858, 0x0));  /* table 101f9f858, 20 entries */  /* 0x1013baf94 */
    return 0;  /* 0x1013baf94 */
L_1013baf98:;
    t6 = ((ax_dispatch(0x101f9f858, 0x0) + 0xf02eda6f88f84b18) - ((ax_dispatch(0x101f9f858, 0x0)) & 0xf02eda6f88f84b18) != 0x35463aa1 ? 1 : 0);  /* 0x1013bafe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f648, t6));  /* table 101f9f648, 64 entries */  /* 0x1013baff4 */
    return 0;  /* 0x1013baff4 */
L_1013baff8:;
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_1013bb018;  /* 0x1013bb014 */
    goto L_1013bacc8;  /* 0x1013bb014 */
L_1013bb018:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f818, 0x0));  /* table 101f9f818, 28 entries */  /* 0x1013bb078 */
    return 0;  /* 0x1013bb078 */
    _objc_release(0x0);  /* 0x1013bb080 */
    _objc_retain(a0);  /* 0x1013bb088 */
    _objc_release(0x0);  /* 0x1013bb0dc */
    _objc_retain(a0);  /* 0x1013bb0e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f828, 0x1));  /* table 101f9f828, 26 entries */  /* 0x1013bb0f8 */
    return 0;  /* 0x1013bb0f8 */
L_1013bb100:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x28));  /* 0x1013bb104 */
    /* 0x1013bb138: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f858, 0x0));  /* table 101f9f858, 20 entries */  /* 0x1013bb160 */
    return 0;  /* 0x1013bb160 */
L_1013bb164:;
    _objc_release(a0);  /* 0x1013bb168 */
    _objc_autoreleaseReturnValue(a0);  /* 0x1013bb170 */
L_1013bb174:;
    _objc_release(a0);  /* 0x1013bb1b8 */
    _objc_autoreleaseReturnValue(a0);  /* 0x1013bb1c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f868, 0x1));  /* table 101f9f868, 18 entries */  /* 0x1013bb1d4 */
    return 0;  /* 0x1013bb1d4 */
L_1013bb1d8:;
    /* 0x1013bb20c: umull x10, w10, w11 */
    t7 = (((ax_dispatch(0x101f9f868, 0x1) - 0x33bd4b26) + (ax_dispatch(0x101f9f868, 0x1) + 0x1f22c1b8) | 0x47dff2e5) + 0x1d3a6e8f) >> 0x3c;  /* 0x1013bb210 */
    /* decoy store removed: slot never read */
    if ((t7 == 0xdde9db0f)) goto L_1013bb1d8;  /* 0x1013bb23c */
L_1013bb240:;
    t8 = sub_1010434e8(0x1018e959a, 0x81, x21, x22, 0x10, a5);  /* 0x1013bb254 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1013bb25c */
    t10 = (((0xc8004020 / 0x431e8c50) & ~ 0x4fad99e) - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) | ~ 0xd8fe221e) * (((0xc8004020 / 0x431e8c50) & ~ 0x4fad99e) - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) & ~ 0xd8fe221e);  /* 0x1013bb2b8 */
    t11 = (((0xc8004020 / 0x431e8c50) & ~ 0x4fad99e) - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) | 0xd8fe221e) * (((0xc8004020 / 0x431e8c50) & ~ 0x4fad99e) - (0x4fad99e & ~ (0xc8004020 / 0x431e8c50)) & 0xd8fe221e) + t10;  /* 0x1013bb2c4 */
    /* decoy store removed: slot never read */
    if (((t11 | 0x7cc690c3) != 0x679c41bf)) goto L_1013bb9a4;  /* 0x1013bb2f4 */
    goto L_1013bb9a4;  /* 0x1013bb2f4 */
    goto L_1013bb3e4;  /* 0x1013bb2f8 */
L_1013bb2fc:;
    goto L_1013bab6c;  /* 0x1013bb300 */
L_1013bb304:;
    t12 = ax_msg(t9, "class", 1, x21);  /* 0x1013bb30c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f538, 0x0));  /* table 101f9f538, 64 entries */  /* 0x1013bb380 */
    return 0;  /* 0x1013bb380 */
L_1013bb384:;
    /* 0x1013bb3b8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f548, 0x0));  /* table 101f9f548, 64 entries */  /* 0x1013bb3e0 */
    return 0;  /* 0x1013bb3e0 */
L_1013bb3e4:;
L_1013bb3e8:;
    /* 0x1013bb42c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x1d0291b5 / 0x88811592) ^ 0xc0000000) | 0x297e87ff) >> 0x3c) == 0x658ecdd2)) {
        goto L_1013bb460;  /* 0x1013bb454 */
    }
    _objc_release(a0);  /* 0x1013bb45c */
L_1013bb460:;
    _objc_release(a0);  /* 0x1013bb4b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f888, 0x0));  /* table 101f9f888, 14 entries */  /* 0x1013bb4c8 */
    return 0;  /* 0x1013bb4c8 */
L_1013bb4cc:;
    t13 = ax_msg(a0, "componentsSeparatedByString:", 1, x26);  /* 0x1013bb4dc */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1013bb4e4 */
    _objc_release(x26);  /* 0x1013bb4f0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x1013bb500 */
    t15 = ax_msg(t14, "countByEnumeratingWithState:objects:count:", 3, t12, 0xe07b18d9, 0x10);  /* 0x1013bb510 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = t15;  /* 0x1013bb514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f638, 0x0));  /* table 101f9f638, 64 entries */  /* 0x1013bb5a8 */
    return 0;  /* 0x1013bb5a8 */
    _objc_release(x26);  /* 0x1013bb5b4 */
    goto L_1013badf4;  /* 0x1013bb5b8 */
L_1013bb5bc:;
    _objc_release(t14);  /* 0x1013bb5c0 */
    _objc_release(t14);  /* 0x1013bb61c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f788, 0x0));  /* table 101f9f788, 46 entries */  /* 0x1013bb630 */
    return 0;  /* 0x1013bb630 */
    goto L_1013bb3e8;  /* 0x1013bb634 */
L_1013bb638:;
    t16 = ax_msg(x26, "invertedSet", 1, t12);  /* 0x1013bb644 */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x1013bb64c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = t17;  /* 0x1013bb650 */
    t18 = (0x5f857249 & ~ ((0xabd23720 / 0x6a47c846) | ~ 0xfae2a6b8) & (0xfae2a6b8 | ~ (0xabd23720 / 0x6a47c846))) + (0x5f857249 | ~ ((0xabd23720 / 0x6a47c846) | ~ 0xfae2a6b8) & (0xfae2a6b8 | ~ (0xabd23720 / 0x6a47c846)));  /* 0x1013bb694 */
    /* decoy store removed: slot never read */
    if (((t18 + 0xdfd5c735) < 0xd3d9a20f)) goto L_1013bb8ec;  /* 0x1013bb6c4 */
    goto L_1013bb8d0;  /* 0x1013bb6c4 */
L_1013bb6c8:;
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101f9f5e8, ((0x6fa1aee21c8191ca + (ax_dispatch(0x101f9f5f8, ((t18 + 0xdfd5c735) < 0xd3d9a20f ? 1 : 0)))) < 0xfb204c6e ? 1 : 0));  /* 0x1013bb720 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x1013bb728 */
    return 0;  /* 0x1013bb728 */
L_1013bb72c:;
    t20 = ax_msg(0x24fc512a, "characterSetWithCharactersInString:", 1, t14);  /* 0x1013bb73c */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x1013bb744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f5d8, 0x1));  /* table 101f9f5d8, 64 entries */  /* 0x1013bb7d0 */
    return 0;  /* 0x1013bb7d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f778, 0x1));  /* table 101f9f778, 48 entries */  /* 0x1013bb830 */
    return 0;  /* 0x1013bb830 */
L_1013bb834:;
    _objc_retain(a0);  /* 0x1013bb848 */
L_1013bb84c:;
    t22 = (uint64_t)_objc_retain(a0);  /* 0x1013bb8a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f528, 0x1));  /* table 101f9f528, 64 entries */  /* 0x1013bb8c4 */
    return 0;  /* 0x1013bb8c4 */
    goto L_1013badf4;  /* 0x1013bb8cc */
L_1013bb8d0:;
    _objc_release(t21);  /* 0x1013bb8d4 */
    _objc_release(t14);  /* 0x1013bb8dc */
    /* 0x1013bb8e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x4008000000000214 + 0x20) = q0;  /* 0x1013bb8e4 */
    *(uint64_t *)(0x4008000000000214 + 0x28) = q0;  /* 0x1013bb8e4 */
    *(uint64_t *)(0x4008000000000214) = q0;  /* 0x1013bb8e8 */
    *(uint64_t *)(0x4008000000000214 + 0x8) = q0;  /* 0x1013bb8e8 */
L_1013bb8ec:;
    _objc_release(t21);  /* 0x1013bb948 */
    _objc_release(t14);  /* 0x1013bb950 */
    /* 0x1013bb954: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x4008000000000214 + 0x20) = q0;  /* 0x1013bb958 */
    *(uint64_t *)(0x4008000000000214 + 0x28) = q0;  /* 0x1013bb958 */
    *(uint64_t *)(0x4008000000000214) = q0;  /* 0x1013bb95c */
    *(uint64_t *)(0x4008000000000214 + 0x8) = q0;  /* 0x1013bb95c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f608, 0x0));  /* table 101f9f608, 64 entries */  /* 0x1013bb970 */
    return 0;  /* 0x1013bb970 */
L_1013bb974:;
    t23 = sub_1010434e8(0xbbab, 0x81, t14, 0xe07b18d9, 0x10, a5);  /* 0x1013bb980 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x1013bb988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80089529013bba04);  /* runtime-computed target */  /* 0x1013bb9a0 */
    return 0;  /* 0x1013bb9a0 */
L_1013bb9a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f5c8, 0x0));  /* table 101f9f5c8, 64 entries */  /* 0x1013bba00 */
    return 0;  /* 0x1013bba00 */
L_1013bba04:;
    /* 0x1013bba20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f628, 0x0));  /* table 101f9f628, 64 entries */  /* 0x1013bba60 */
    return 0;  /* 0x1013bba60 */
L_1013bba64:;
    _objc_release(0x0);  /* 0x1013bba68 */
    _objc_release(0x0);  /* 0x1013bbab8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f848, 0x0));  /* table 101f9f848, 22 entries */  /* 0x1013bbacc */
    return 0;  /* 0x1013bbacc */
L_1013ba190:;  /* target 0x1013ba190 was not a block leader */
    /* control continues at the address above */
L_1013ba354:;  /* target 0x1013ba354 was not a block leader */
    /* control continues at the address above */
L_1013bab54:;  /* target 0x1013bab54 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013bbad0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bbad0 */
{
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f898, 0x0));  /* table 101f9f898, 12 entries */  /* 0x1013bbbb8 */
    return 0;  /* 0x1013bbbb8 */
L_1013bbbbc:;
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x1013bbbbc */
L_1013bbbc0:;
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x1013bbc1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9f8a8, 0x0));  /* table 101f9f8a8, 10 entries */  /* 0x1013bbc38 */
    return 0;  /* 0x1013bbc38 */
L_1013bbc3c:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x1013bbc44 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101f9f8b8 */  /* 0x1013bbce4 */
        case 0: goto L_1013bbcf8;
        case 1: goto L_1013bbce8;
        case 2: goto L_1013bbcf8;
        case 3: goto L_1013bbd64;
        case 4: goto L_1013bbe34;
        case 5: goto L_1013bbe98;
        case 6: goto L_1013bbe18;
        case 7: goto L_1013bbe34;
    }
L_1013bbce8:;
    _objc_release(a0);  /* 0x1013bbcec */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x1013bbcf4 */
L_1013bbcf8:;
    _objc_release(a0);  /* 0x1013bbd44 */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x1013bbd4c */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101f9f8c8 */  /* 0x1013bbd60 */
        case 0: goto L_1013bbcf8;
        case 1: goto L_1013bbd64;
        case 2: goto L_1013bbe34;
        case 3: goto L_1013bbe98;
        case 4: goto L_1013bbe18;
        case 5: goto L_1013bbe34;
    }
L_1013bbd64:;
    return (uint64_t)0x0;  /* 0x1013bbd7c */
    _objc_release(a0);  /* 0x1013bbd88 */
    __Unwind_Resume(0x0, a1, a2);  /* 0x1013bbd90 */
L_1013bbe18:;  /* target 0x1013bbe18 was not a block leader */
    /* control continues at the address above */
L_1013bbe34:;  /* target 0x1013bbe34 was not a block leader */
    /* control continues at the address above */
L_1013bbe98:;  /* target 0x1013bbe98 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013bbd94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bbd94 */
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
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e59c013bbe98);  /* runtime-computed target */  /* 0x1013bbe14 */
    return 0;  /* 0x1013bbe14 */
    return (uint64_t)a0;  /* 0x1013bbe30 */
    t1 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x1013bbe34 */
    t2 = sub_1010434e8(0x1018e93f7, 0x91, a2, a3, a4, a5);  /* 0x1013bbe48 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1013bbe50 */
    *(uint64_t *)(0x102083000 + 0xd40) = t3;  /* 0x1013bbe54 */
    t4 = sub_1010434e8(0x1018e9488, 0x81, a2, a3, a4, a5);  /* 0x1013bbe64 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1013bbe6c */
    *(uint64_t *)(0x102083000 + 0xd48) = t5;  /* 0x1013bbe70 */
    t6 = sub_1010434e8(0x1018e9509, 0x91, a2, a3, a4, a5);  /* 0x1013bbe80 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x1013bbe88 */
    *(uint64_t *)(0x102083000 + 0xd50) = t7;  /* 0x1013bbe8c */
    _objc_autoreleasePoolPop(t1, 0x91, a2);  /* 0x1013bbe94 */
    t8 = (uint64_t)_objc_autoreleasePoolPush(0, 0x91, a2);  /* 0x1013bbee0 */
    t9 = sub_1010434e8(0x1018e93f7, 0x91, a2, a3, a4, a5);  /* 0x1013bbef4 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1013bbefc */
    *(uint64_t *)(0x102083000 + 0xd40) = t10;  /* 0x1013bbf00 */
    t11 = sub_1010434e8(0x1018e9488, 0x81, a2, a3, a4, a5);  /* 0x1013bbf10 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1013bbf18 */
    *(uint64_t *)(0x102083000 + 0xd48) = t12;  /* 0x1013bbf1c */
    t13 = sub_1010434e8(0x1018e9509, 0x91, a2, a3, a4, a5);  /* 0x1013bbf2c */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1013bbf34 */
    *(uint64_t *)(0x102083000 + 0xd50) = t14;  /* 0x1013bbf38 */
    _objc_autoreleasePoolPop(t8, 0x91, a2);  /* 0x1013bbf40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (0x0)));  /* runtime-computed target */  /* 0x1013bbf54 */
    return 0;  /* 0x1013bbf54 */
    return (uint64_t)(0 + (0 | 0x7fffffffff)) + 0x1;  /* 0x1013bbf68 */
L_1013bbf6c:;
    t15 = (0x1f28649f557b2463 & ~ (((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff)) | ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) & ~ 0x1f28649f557b2463);  /* 0x1013bbf94 */
    return (uint64_t)(t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91);  /* 0x1013bbfa8 */
L_1013bbfac:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t16 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91))) < 0x70 ? 1 : 0);  /* 0x1013bc08c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fb20, t16));  /* table 101f9fb20, 64 entries */  /* 0x1013bc0a0 */
    return 0;  /* 0x1013bc0a0 */
    t17 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91))) < 0x73 ? 1 : 0);  /* 0x1013bc0a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fb30, t17));  /* table 101f9fb30, 62 entries */  /* 0x1013bc0bc */
    return 0;  /* 0x1013bc0bc */
    t18 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91))) == 0x73 ? 1 : 0);  /* 0x1013bc0c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fb40, t18));  /* table 101f9fb40, 60 entries */  /* 0x1013bc0dc */
    return 0;  /* 0x1013bc0dc */
    t19 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91) + 0x1)) == 0x70 ? 1 : 0);  /* 0x1013bc0e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fbd0, t19));  /* table 101f9fbd0, 42 entries */  /* 0x1013bc0fc */
    return 0;  /* 0x1013bc0fc */
L_1013bc100:;
    goto L_1013bc24c;  /* 0x1013bc10c */
L_1013bc110:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x8008fe76013bc39c */  /* 0x1013bc128 */
    }
    /* decoy store removed: slot never read */
    switch ((t18 == 0x6c ? 1 : 0)) {  /* table 0x8008fe76013bc37c */  /* 0x1013bc148 */
    }
    t20 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91) + 0x1)) == 0x72 ? 1 : 0);  /* 0x1013bc154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fbb0, t20));  /* table 101f9fbb0, 46 entries */  /* 0x1013bc168 */
    return 0;  /* 0x1013bc168 */
    t21 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91) + 0x2)) == 0x0 ? 1 : 0);  /* 0x1013bc174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fbc0, t21));  /* table 101f9fbc0, 44 entries */  /* 0x1013bc18c */
    return 0;  /* 0x1013bc18c */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101f9fbc0, t21)) + 0x40)) + (((t18 == 0x6c ? 1 : 0) == 0x70 ? 1 : 0)));  /* 0x1013bc1a4 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x1013bc1ac */
    return 0;  /* 0x1013bc1ac */
    t23 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91) + 0x1)) == 0x63 ? 1 : 0);  /* 0x1013bc1b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101f9fbc0, t21))) + (t23)));  /* runtime-computed target */  /* 0x1013bc1cc */
    return 0;  /* 0x1013bc1cc */
    t24 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91) + 0x2)) == 0x0 ? 1 : 0);  /* 0x1013bc1d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fba0, t24));  /* table 101f9fba0, 48 entries */  /* 0x1013bc1f0 */
    return 0;  /* 0x1013bc1f0 */
L_1013bc1f4:;
    goto L_1013bc250;  /* 0x1013bc1f8 */
L_1013bc1fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101f9fba0, t24)) + 0x10)) + ((t22 == 0x66 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013bc218 */
    return 0;  /* 0x1013bc218 */
    t25 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91) + 0x1)) == 0x70 ? 1 : 0);  /* 0x1013bc228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fbe0, t25));  /* table 101f9fbe0, 40 entries */  /* 0x1013bc23c */
    return 0;  /* 0x1013bc23c */
L_1013bc240:;
L_1013bc24c:;
    t26 = ((*(uint8_t *)((t15 ^ 0x1f28649f557b24f2) | ~ ((((0 + (0 | 0x7fffffffff)) + 0x1) & 0xffffffffffff) | ~ 0x91) + 0x2)) == 0x0 ? 0x4517000000000000 : 0);  /* 0x1013bc24c */
L_1013bc250:;
    return (uint64_t)t26;  /* 0x1013bc25c */
}

uint64_t sub_1013bc260(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bc260 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083dac)) == 0x0)) goto L_1013bc2d0;  /* 0x1013bc2cc */
    goto L_1013bc37c;  /* 0x1013bc2cc */
    *(uint8_t *)(0x101f9f907) = 0x67;  /* 0x1013bc2e8 */
    /* 0x1013bc2f8: bfxil w10, w12, #0, #3 */
    *(uint8_t *)(0x101f9f907 + 0x1) = 0x63;  /* 0x1013bc304 */
    *(uint8_t *)(0x101f9f907 + 0x2) = 0xab;  /* 0x1013bc31c */
    *(uint8_t *)(0x101f9f907 + 0x3) = 0x70;  /* 0x1013bc32c */
    *(uint8_t *)(0x101f9f907 + 0x4) = 0x69;  /* 0x1013bc348 */
    *(uint8_t *)(0x101f9f907 + 0x5) = 0x64;  /* 0x1013bc358 */
    *(uint8_t *)(0x101f9f907 + 0x6) = 0xff;  /* 0x1013bc378 */
    *(uint64_t *)(0x102083dac) = 0x1;  /* 0x1013bc380 */
    t1 = sub_1013ff120(a0, a1, a2, a3, a4, a5);  /* 0x1013bc384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fc00, t1));  /* table 101f9fc00, 36 entries */  /* 0x1013bc398 */
    return 0;  /* 0x1013bc398 */
    goto L_1013bc408;  /* 0x1013bc3a0 */
L_1013bc3a4:;
    t2 = (uint64_t)_dlsym(-2, 0x101f9f907);  /* 0x1013bc3b0 */
    /* 0x1013bc400: ccmp x11, x9, #0, eq */
    t3 = (((t2 == 0x0 ? 0x1013bc260 : t2) ^ 0xffffff8000000000) & (t2 == 0x0 ? 0x1013bc260 : t2) != ((t2 == 0x0 ? 0x1013bc260 : t2) ^ 0xffffff8000000000) & (t2 == 0x0 ? 0x1013bc260 : t2) ? 1 : 0);  /* 0x1013bc404 */
L_1013bc408:;
    return (uint64_t)t3;  /* 0x1013bc410 */
L_1013bc2d0:;  /* target 0x1013bc2d0 was not a block leader */
    /* control continues at the address above */
L_1013bc37c:;  /* target 0x1013bc37c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013bc414(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bc414 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102083db0)) == 0x0)) {
        goto L_1013bc660;  /* 0x1013bc4b0 */
        *(uint8_t *)(0x101f9f950) = 0x88888824;  /* 0x1013bc4cc */
        *(uint8_t *)(0x101f9f950 + 0x1) = 0x73;  /* 0x1013bc4d8 */
        *(uint8_t *)(0x101f9f950 + 0x2) = 0x57;  /* 0x1013bc4f0 */
        *(uint8_t *)(0x101f9f950 + 0x3) = 0x77;  /* 0x1013bc50c */
        *(uint8_t *)(0x101f9f950 + 0x4) = 0x79;  /* 0x1013bc51c */
        *(uint8_t *)(0x101f9f950 + 0x5) = 0x53;  /* 0x1013bc538 */
        *(uint8_t *)(0x101f9f950 + 0x6) = 0x57;  /* 0x1013bc548 */
        *(uint8_t *)(0x101f9f950 + 0x7) = 0x53;  /* 0x1013bc56c */
        *(uint8_t *)(0x101f9f950 + 0x8) = 0x6e;  /* 0x1013bc584 */
        *(uint8_t *)(0x101f9f950 + 0x9) = 0x79;  /* 0x1013bc594 */
        *(uint8_t *)(0x101f9f950 + 0xa) = 0x53;  /* 0x1013bc5a4 */
        *(uint8_t *)(0x101f9f950 + 0xb) = 0x69;  /* 0x1013bc5b0 */
        *(uint8_t *)(0x101f9f950 + 0xc) = 0x47;  /* 0x1013bc5cc */
        *(uint8_t *)(0x101f9f950 + 0xd) = 0x63;  /* 0x1013bc5dc */
        *(uint8_t *)(0x101f9f950 + 0xe) = 0x96;  /* 0x1013bc5fc */
        *(uint8_t *)(0x101f9f950 + 0xf) = 0x4d;  /* 0x1013bc60c */
        *(uint8_t *)(0x101f9f950 + 0x10) = 0x0;  /* 0x1013bc618 */
        *(uint64_t *)(0x101f9f91c) = 0xfffbda3e;  /* 0x1013bc648 */
        *(uint64_t *)(0x101f9f91c + 0x8) = 0x900190c0;  /* 0x1013bc648 */
        *(uint64_t *)(0x101f9f91c + 0x8) = 0xd65f03c0;  /* 0x1013bc65c */
        *(uint64_t *)(0x102083db0) = 0x1;  /* 0x1013bc664 */
        t1 = (uint64_t)_dlsym(-2, 0x101f9f950);  /* 0x1013bc674 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) goto L_1013bc744;  /* 0x1013bc698 */
        /* 0x1013bc6bc: ccmp x10, x13, #0, eq */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((t1 & 0x7fffffffff) + 0)) == 0x350653cf7362f1d5)) goto L_1013bc740;  /* 0x1013bc6d4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101f9fc40, 0x0));  /* table 101f9fc40, 28 entries */  /* 0x1013bc6fc */
        return 0;  /* 0x1013bc6fc */
        /* 0x1013bc724: ccmp x10, x13, #0, eq */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((t1 & 0x7fffffffff) + 0x4)) == 0x350653cf7362f1d5)) goto L_1013bc740;  /* 0x1013bc73c */
        goto L_1013bc6d8;  /* 0x1013bc73c */
        return (uint64_t)(t1 & 0x7fffffffff) + 0x4;  /* 0x1013bc750 */
    }
    /* control continues at the address above */
L_1013bc660:;  /* target 0x1013bc660 was not a block leader */
    /* control continues at the address above */
L_1013bc6d8:;  /* target 0x1013bc6d8 was not a block leader */
    /* control continues at the address above */
L_1013bc740:;  /* target 0x1013bc740 was not a block leader */
    /* control continues at the address above */
L_1013bc744:;  /* target 0x1013bc744 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013bc754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bc754 */
{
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
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_1013bc7d8:;
        _thread_terminate(a0, a1, a2);  /* 0x1013bc7d8 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_1013bc830;  /* 0x1013bc7f4 */
        goto L_1013bc814;  /* 0x1013bc7f4 */
    }
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1013bc830;  /* 0x1013bc810 */
L_1013bc814:;
    _mach_port_destruct(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), a1, 0x0, 0x0);  /* 0x1013bc82c */
L_1013bc830:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_1013bc84c:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1013bc868:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013bc868 */
        }
        { /* branch to 0x1018da9d4 outside this function */ }  /* 0x1013bc86c */
    }
    return (uint64_t)a2;  /* 0x1013bc87c */
}

uint64_t sub_1013bc880(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bc880 */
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
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    t1 = sub_1013ff120(a0, a1, a2, a3, a4, a5);  /* 0x1013bc8c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f9fc80, t1));  /* table 101f9fc80, 20 entries */  /* 0x1013bc9b4 */
    return 0;  /* 0x1013bc9b4 */
L_1013bc9b8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x7b0)) == 0x0)) {
        goto L_1013bca04;  /* 0x1013bc9d8 */
    }
    t2 = sub_1013bc414(t1, a1, a2, a3, a4, a5);  /* 0x1013bc9dc */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_1013bcbe4;  /* 0x1013bc9fc */
L_1013bca00:;
    *(uint64_t *)(0x1020f8000 + 0x7b0) = t2;  /* 0x1013bca00 */
L_1013bca04:;
    t3 = sub_101418fcc(a0, a1, a2, a3, a4, a5);  /* 0x1013bca08 */
    t4 = sub_101418fb8(a0, a1, a2, a3, a4, a5);  /* 0x1013bca14 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x39c) = 0;  /* 0x1013bca1c */
    t5 = (uint64_t)_thread_create(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), ((uint64_t)ax_frame) + 0x39c, a2);  /* 0x1013bca30 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) {
    L_1013bca50:;
        goto L_1013bcbe4;  /* 0x1013bca54 */
    }
    t6 = (uint64_t)_calloc(0x1, 0x4000);  /* 0x1013bca64 */
    /* 0x1013bca70: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28c) = 0;  /* 0x1013bcae0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_10100caf4(t6, 0x4000, a2, a3, a4, a5);  /* 0x1013bcaf0 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) {
    L_1013bcb18:;
        t8 = (uint64_t)_thread_set_exception_ports(*(uint32_t *)(((uint64_t)ax_frame) + 0x39c), 0x2, t7, 0x80000002, 0x6);  /* 0x1013bcb2c */
        /* decoy store removed: slot never read */
        if ((t8 == 0x0)) {
        L_1013bcb4c:;
            goto L_1013bcbd4;  /* 0x1013bcb50 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x39c)) == 0x0)) {
        L_1013bcb70:;
            _thread_terminate(*(uint32_t *)(((uint64_t)ax_frame) + 0x39c), 0x2, t7);  /* 0x1013bcb70 */
        }
        _free(t6);  /* 0x1013bcb78 */
        goto L_1013bcbe0;  /* 0x1013bcb7c */
        }
    t9 = sub_101419098(0, 0x2, t7, 0x80000002, 0x6, a5);  /* 0x1013bcb80 */
    t10 = sub_101418ea0(t9, *(uint32_t *)(((uint64_t)ax_frame) + 0x39c), t7, 0x80000002, 0x6, a5);  /* 0x1013bcb88 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_1013bcbd4;  /* 0x1013bcbac */
L_1013bcbb0:;
    t11 = sub_1013e11e8(*(uint32_t *)(((uint64_t)ax_frame) + 0x39c), t10, ((uint64_t)ax_frame) + 0x28c, 0x80000002, 0x6, a5);  /* 0x1013bcbb8 */
    /* decoy store removed: slot never read */
    switch (t11) {  /* table 0x101f9fd00 */  /* 0x1013bcbcc */
        case 0: goto L_1013bcbd0;
        case 1: goto L_1013bcc08;
        case 2: goto L_1013bcc3c;
        case 3: goto L_1013bcc40;
    }
L_1013bcbd0:;
    goto L_1013bcb4c;  /* 0x1013bcbd0 */
L_1013bcbd4:;
    t12 = sub_1013bc754(t11, t7, t6, 0x80000002, 0x6, a5);  /* 0x1013bcbdc */
L_1013bcbe0:;
L_1013bcbe4:;
    return (uint64_t)0x0;  /* 0x1013bcc04 */
L_1013bcc08:;
    t13 = sub_1013e1320(t10, 0x0, t4, 0x80000002, 0x6, a5);  /* 0x1013bcc14 */
    t14 = (uint64_t)_thread_resume(*(uint32_t *)(((uint64_t)ax_frame) + 0x39c), 0x0, t4);  /* 0x1013bcc1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3f4)) + ((t14 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013bcc38 */
    return 0;  /* 0x1013bcc38 */
L_1013bcc3c:;
    goto L_1013bcb4c;  /* 0x1013bcc3c */
L_1013bcc40:;
    /* 0x1013bcc40: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = sub_10100cb50(t7, ((uint64_t)ax_frame) + 0x4dc, 0x64, 0x0, 0x6, a5);  /* 0x1013bcc80 */
    t16 = sub_1013bc754(*(uint32_t *)(((uint64_t)ax_frame) + 0x39c), t7, t6, 0x0, 0x6, a5);  /* 0x1013bcca0 */
    goto L_1013bcbe4;  /* 0x1013bcca4 */
}

uint64_t sub_1013bdf3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bdf3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = ax_msg(0x4008000000000238, "processInfo", 1, a2);  /* 0x1013bdf6c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013bdf74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        ax_msg(t2, "operatingSystemVersion", 1, a2);  /* 0x1013bdfc4 */
        goto L_1013bdfd4;  /* 0x1013bdfc8 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1013bdfd4:;
    _objc_release(t2);  /* 0x1013bdfd8 */
    return (uint64_t)0x0;  /* 0x1013bdff4 */
}

uint64_t sub_1013bdff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013bdff8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_1013c8a70(a0, a1, a2, a3, a4, a5);  /* 0x1013be018 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = sub_1013e68d4((*(uint32_t *)(0x1020f88d8)) + t1, a1, a2, a3, a4, a5);  /* 0x1013be05c */
        t3 = sub_1013e7380(t2, a1, a2, a3, a4, a5);  /* 0x1013be064 */
        goto L_1013be078;  /* 0x1013be070 */
    }
L_1013be078:;
    return (uint64_t)0x0;  /* 0x1013be084 */
}