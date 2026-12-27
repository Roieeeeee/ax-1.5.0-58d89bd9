/* helpers around 0x1016a0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1016ac428(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ac428 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x1020715f8, 0x1));  /* table 1020715f8, 64 entries */  /* 0x1016ac5ac */
    return 0;  /* 0x1016ac5ac */
L_1016ac5b0:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "jzjknFR7q0", 1, a2);  /* 0x1016ac5c0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ac5c8 */
L_1016ac5cc:;
    t1 = (((0x73962664 / 0xa826e41d) & 0x80a2d50e) + 0xb1267d0b) - (0xb1267d0b & ((0x73962664 / 0xa826e41d) & 0x80a2d50e)) + 0x842e6229;  /* 0x1016ac5f8 */
    t2 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x1016ac620 */
    _objc_retainAutoreleasedReturnValue(t2);  /* 0x1016ac628 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x80e31d14)) goto L_1016ac5cc;  /* 0x1016ac63c */
L_1016ac640:;
    /* 0x1016ac64c: fmov d0, #1.00000000 */
    t3 = objc_msgSend(0, 0xb1267d0b);  /* 0x1016ac654 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071618, 0x0));  /* table 102071618, 64 entries */  /* 0x1016ac6d8 */
    return 0;  /* 0x1016ac6d8 */
    goto L_1016ac6f0;  /* 0x1016ac6e4 */
L_1016ac6e8:;
L_1016ac6f0:;
    _objc_release(a0);  /* 0x1016ac6f0 */
    /* 0x1016ac750: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1016ac784:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071668, 0x1));  /* table 102071668, 64 entries */  /* 0x1016ac7c4 */
    return 0;  /* 0x1016ac7c4 */
L_1016ac7c8:;
    __Unwind_Resume(0, 0xb1267d0b, a2);  /* 0x1016ac7cc */
L_1016ac7d0:;
    return (uint64_t)0;  /* 0x1016ac7ec */
L_1016ac7f0:;
    t4 = ax_msg(0, "setTransform:", 1, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x1016ac800 */
    _objc_release(0);  /* 0x1016ac808 */
    t5 = ax_msg(*(uint64_t *)(a0 + 0x20), "DdUneijSPS", 1, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x1016ac818 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1016ac820 */
    /* 0x1016ac828: fmov d0, #1.00000000 */
    t7 = objc_msgSend(t6, 0);  /* 0x1016ac830 */
    /* 0x1016ac884: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071638, 0x0));  /* table 102071638, 64 entries */  /* 0x1016ac8ac */
    return 0;  /* 0x1016ac8ac */
    goto L_1016ac6f0;  /* 0x1016ac8b8 */
L_1016ac8bc:;
    _objc_release(t6);  /* 0x1016ac8c0 */
L_1016ac8c4:;
    _objc_release(t6);  /* 0x1016ac914 */
    /* decoy store removed: slot never read */
    if (((t7 - (t7 & ~ (0xbf56535a ^ t7)) + 0xbf56535a) < 0xf5947582)) goto L_1016ac7d0;  /* 0x1016ac928 */
    goto L_1016ac8bc;  /* 0x1016ac928 */
L_1016ac92c:;
    _objc_release(((t7 - (t7 & ~ (0xbf56535a ^ t7)) + 0xbf56535a) < 0xf5947582 ? 1 : 0));  /* 0x1016ac930 */
    *(uint64_t *)(0xbd46031a) = *(uint32_t *)(0x101930000);  /* 0x1016ac938 */
    *(uint64_t *)(0xbd46031a + 0x8) = *(uint32_t *)(0x101930000);  /* 0x1016ac938 */
    *(uint64_t *)(0xbd46031a + 0x20) = *(uint32_t *)(0x101930000 + 0x20);  /* 0x1016ac940 */
    t8 = objc_msgSend(*(uint64_t *)(t6 + 0x20), 0x8612d348);  /* 0x1016ac94c */
    _objc_retainAutoreleasedReturnValue(t8);  /* 0x1016ac954 */
L_1016ac958:;
    _objc_release(((t7 - (t7 & ~ (0xbf56535a ^ t7)) + 0xbf56535a) < 0xf5947582 ? 1 : 0));  /* 0x1016ac95c */
    *(uint64_t *)(0xbd46031a) = *(uint32_t *)(0x101930000);  /* 0x1016ac964 */
    *(uint64_t *)(0xbd46031a + 0x8) = *(uint32_t *)(0x101930000);  /* 0x1016ac964 */
    *(uint64_t *)(0xbd46031a + 0x20) = *(uint32_t *)(0x101930000 + 0x20);  /* 0x1016ac96c */
    t9 = objc_msgSend(*(uint64_t *)(t6 + 0x20), 0x8612d348);  /* 0x1016ac978 */
    _objc_retainAutoreleasedReturnValue(t9);  /* 0x1016ac980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082811016ac7f0);  /* runtime-computed target */  /* 0x1016ac998 */
    return 0;  /* 0x1016ac998 */
}

uint64_t sub_1016ac99c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ac99c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071678, 0x0));  /* table 102071678, 64 entries */  /* 0x1016aca24 */
    return 0;  /* 0x1016aca24 */
L_1016aca28:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "Km4x8Vq2Ns:", 1, a2);  /* 0x1016aca30 */
L_1016aca34:;
    t1 = ((0xd4a31ad / 0x4e22e9ff) | 0x78cf6064) * ((0xd4a31ad / 0x4e22e9ff) & 0x78cf6064) + ((0xd4a31ad / 0x4e22e9ff) | ~ 0x78cf6064) * ((0xd4a31ad / 0x4e22e9ff) & ~ 0x78cf6064);  /* 0x1016aca60 */
    t2 = ((t1 + 0xe0b2d581) + ((t1 + 0xe0b2d581) ^ 0x86579ae4) - ((t1 + 0xe0b2d581) & ~ 0x86579ae4) > 0xabf15b3e ? 1 : 0);  /* 0x1016aca8c */
    ax_msg(*(uint64_t *)(a0 + 0x20), "Km4x8Vq2Ns:", 1, a2);  /* 0x1016aca98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071688, t2));  /* table 102071688, 64 entries */  /* 0x1016acaac */
    return 0;  /* 0x1016acaac */
L_1016acab0:;
    return (uint64_t)0;  /* 0x1016acac4 */
}

uint64_t sub_1016acac8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016acac8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x580];
    /* decoy store removed: slot never read */
    t1 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016acb10 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016acb18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016acbac: movi d0, #0000000000000000 */
    t3 = objc_msgSend(t2, x20);  /* 0x1016acbb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071698, 0x0));  /* table 102071698, 64 entries */  /* 0x1016acc24 */
    return 0;  /* 0x1016acc24 */
    _objc_release(t2);  /* 0x1016acc2c */
    /* 0x1016acc38: fmov d1, d0 */
    t4 = (uint64_t)_CGAffineTransformMakeScale(0, x20, a2);  /* 0x1016acc3c */
    t5 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016acc48 */
    _objc_retainAutoreleasedReturnValue(t5);  /* 0x1016acc50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_release(t2);  /* 0x1016accb8 */
    /* 0x1016accc4: fmov d1, d0 */
    t6 = (uint64_t)_CGAffineTransformMakeScale(0, x21, a2);  /* 0x1016accc8 */
    t7 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016accd4 */
    _objc_retainAutoreleasedReturnValue(t7);  /* 0x1016accdc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020716a8, 0x1));  /* table 1020716a8, 64 entries */  /* 0x1016acd08 */
    return 0;  /* 0x1016acd08 */
    ax_msg(0, "setTransform:", 1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xe147ad84)));  /* 0x1016acd1c */
    /* 0x1016acd70: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xfdf80000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0xe147ad84))) < 0xe2350000)) goto L_1016acdbc;  /* 0x1016acd9c */
    _objc_release(0);  /* 0x1016acda4 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "DdUneijSPS", 1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xe147ad84)));  /* 0x1016acdb0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016acdb8 */
    /* 0x1016acdec: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1016ace08 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "DdUneijSPS", 1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xe147ad84)));  /* 0x1016ace14 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ace1c */
    /* decoy store removed: slot never read */
    if (((0xa0742bfbdd480000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0xe147ad84))) < 0x79e90000)) goto L_1016ace34;  /* 0x1016ace30 */
    goto L_1016acdbc;  /* 0x1016ace30 */
    /* 0x1016ace38: movi d0, #0000000000000000 */
    t8 = objc_msgSend(0, x20);  /* 0x1016ace40 */
    _objc_release(0);  /* 0x1016ace48 */
    return (uint64_t)0;  /* 0x1016ace68 */
    goto L_1016ace8c;  /* 0x1016ace74 */
L_1016ace78:;
    goto L_1016ace8c;  /* 0x1016ace80 */
L_1016ace84:;
L_1016ace8c:;
    _objc_release(0x46580000);  /* 0x1016ace8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe147ae5c)) + (0x0)));  /* runtime-computed target */  /* 0x1016acf54 */
    return 0;  /* 0x1016acf54 */
    t9 = (uint64_t)__Unwind_Resume(0, x20, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xe147ad84)));  /* 0x1016acf5c */
    { /* branch to 0x1018dae44 outside this function */ }  /* 0x1016acf70 */
L_1016acdbc:;  /* target 0x1016acdbc was not a block leader */
    /* control continues at the address above */
L_1016ace34:;  /* target 0x1016ace34 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1016acf74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016acf74 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020716f8, 0x1));  /* table 1020716f8, 64 entries */  /* 0x1016ad06c */
    return 0;  /* 0x1016ad06c */
L_1016ad070:;
    /* 0x1016ad090: fmov d1, d0 */
    t1 = (uint64_t)_CGAffineTransformMakeScale(a0, a1, a2);  /* 0x1016ad094 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "c1shpLtEoF", 1, a2);  /* 0x1016ad0a4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad0ac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1016ad0b4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x20);  /* 0x1016ad0bc */
L_1016ad0c0:;
    /* 0x1016ad14c: fmov d1, d0 */
    t2 = (uint64_t)_CGAffineTransformMakeScale(0, ax_selector("c1shpLtEoF"), a2);  /* 0x1016ad150 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "c1shpLtEoF", 1, a2);  /* 0x1016ad160 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad168 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x1016ad170 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1016ad178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071708, 0x0));  /* table 102071708, 64 entries */  /* 0x1016ad194 */
    return 0;  /* 0x1016ad194 */
L_1016ad198:;
    ax_msg(0, "setTransform:", 1, sp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x20)));  /* 0x1016ad1a8 */
    /* 0x1016ad1e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x102071718, ((((0xb9ff4e8d / 0xdd54704) + 0x442c0000) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) + 0xa3a60000) > 0x1d950000 ? 1 : 0));  /* 0x1016ad210 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1016ad218 */
    return 0;  /* 0x1016ad218 */
    _objc_release(0);  /* 0x1016ad224 */
    __Unwind_Resume(0, ax_selector("setTransform:"), sp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x20)));  /* 0x1016ad22c */
L_1016ad230:;
    _objc_release(0);  /* 0x1016ad234 */
L_1016ad238:;
    _objc_release(0);  /* 0x1016ad27c */
    /* decoy store removed: slot never read */
    if (((0 + 0x90090000) < 0xcdb30000)) goto L_1016ad294;  /* 0x1016ad290 */
    goto L_1016ad230;  /* 0x1016ad290 */
L_1016ad294:;
    return (uint64_t)0;  /* 0x1016ad2b0 */
}

uint64_t sub_1016ad2b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ad2b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    /* decoy store removed: slot never read */
    /* 0x1016ad2ec: pacda x11, x10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016ad350: movi d1, #0000000000000000 */
    ax_msg(0x4008000000000244, "animateWithDuration:delay:options:animations:completion:", 5, 0xeb851eb8, ((uint64_t)ax_frame) + 0xeb851eac, 0xeb851eb8, a5, a6);  /* 0x1016ad364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071738, 0x1));  /* table 102071738, 64 entries */  /* 0x1016ad3ec */
    return 0;  /* 0x1016ad3ec */
    /* 0x1016ad408: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1c4071000, (((((0x17f71459 / 0xaea710ca) + 0xf0151eb8) >> 0xeb851eb8) & 0xeb851eb8) == 0xb9131eb8 ? 1 : 0));  /* 0x1016ad42c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1016ad434 */
    return 0;  /* 0x1016ad434 */
    /* 0x1016ad450: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x1c4071000, (((((0x17f71459 / 0xaea710ca) + 0xf0151eb8) >> 0xeb851eb8) & 0xeb851eb8) == 0xb9131eb8 ? 1 : 0));  /* 0x1016ad474 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1016ad47c */
    return 0;  /* 0x1016ad47c */
    return (uint64_t)0;  /* 0x1016ad488 */
    __Unwind_Resume(0, ax_selector("animateWithDuration:delay:options:animations:completion:"), 0xeb851eb8);  /* 0x1016ad48c */
}

uint64_t sub_1016ad490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ad490 */
{
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x102071758, 0x0));  /* table 102071758, 64 entries */  /* 0x1016ad5b0 */
    return 0;  /* 0x1016ad5b0 */
L_1016ad5b4:;
    return (uint64_t)a0;  /* 0x1016ad5cc */
L_1016ad5d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(*(uint64_t *)(a0 + 0x20), "c1shpLtEoF", 1, a2);  /* 0x1016ad5f4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad5fc */
L_1016ad600:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(*(uint64_t *)(a0 + 0x20), "c1shpLtEoF", 1, a2);  /* 0x1016ad67c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad684 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071768, 0x1));  /* table 102071768, 64 entries */  /* 0x1016ad698 */
    return 0;  /* 0x1016ad698 */
L_1016ad69c:;
    ax_msg(0, "setTransform:", 1, sp - (*(uint32_t *)(0x101930000 + 0x20)));  /* 0x1016ad6ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071778, 0x0));  /* table 102071778, 64 entries */  /* 0x1016ad728 */
    return 0;  /* 0x1016ad728 */
L_1016ad72c:;
    _objc_release(0);  /* 0x1016ad730 */
L_1016ad734:;
    _objc_release(0);  /* 0x1016ad778 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102071788, 0x1));  /* table 102071788, 64 entries */  /* 0x1016ad78c */
    return 0;  /* 0x1016ad78c */
    _objc_release(0);  /* 0x1016ad798 */
    __Unwind_Resume(0, ax_selector("setTransform:"), sp - (*(uint32_t *)(0x101930000 + 0x20)));  /* 0x1016ad7a0 */
}