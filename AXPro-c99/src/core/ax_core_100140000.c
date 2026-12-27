/* helpers around 0x100140000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_10014bfc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10014bfc0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc00];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc10, 0x0));  /* table 1019bcc10, 64 entries */  /* 0x10014c658 */
    return 0;  /* 0x10014c658 */
L_10014c65c:;
    _objc_retain(a1);  /* 0x10014c660 */
L_10014c664:;
    _objc_retain(a1);  /* 0x10014c6b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc20, 0x0));  /* table 1019bcc20, 64 entries */  /* 0x10014c6cc */
    return 0;  /* 0x10014c6cc */
L_10014c6d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc30, 0x0));  /* table 1019bcc30, 64 entries */  /* 0x10014c724 */
    return 0;  /* 0x10014c724 */
L_10014c728:;
    /* decoy store removed: slot never read */
    if ((0x6f57ca92 > 0)) goto L_10014ddec;  /* 0x10014c744 */
L_10014c748:;
    /* 0x10014c7b0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd10, 0x0));  /* table 1019bcd10, 64 entries */  /* 0x10014c7e0 */
    return 0;  /* 0x10014c7e0 */
L_10014c7e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd20, 0x0));  /* table 1019bcd20, 64 entries */  /* 0x10014c834 */
    return 0;  /* 0x10014c834 */
L_10014c838:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd20, 0x0));  /* table 1019bcd20, 64 entries */  /* 0x10014c888 */
    return 0;  /* 0x10014c888 */
L_10014c88c:;
    /* decoy store removed: slot never read */
L_10014c910:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd40, 0x0));  /* table 1019bcd40, 64 entries */  /* 0x10014c93c */
    return 0;  /* 0x10014c93c */
L_10014c940:;
    t1 = objc_msgSend(a1, 0x1bacb2c2);  /* 0x10014c948 */
    /* 0x10014c98c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd50, 0x0));  /* table 1019bcd50, 64 entries */  /* 0x10014c9cc */
    return 0;  /* 0x10014c9cc */
L_10014c9d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd60, 0x0));  /* table 1019bcd60, 64 entries */  /* 0x10014ca48 */
    return 0;  /* 0x10014ca48 */
L_10014ca4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd70, 0x0));  /* table 1019bcd70, 64 entries */  /* 0x10014cac4 */
    return 0;  /* 0x10014cac4 */
L_10014cac8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcdf0, 0x0));  /* table 1019bcdf0, 64 entries */  /* 0x10014cb38 */
    return 0;  /* 0x10014cb38 */
L_10014cb3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc80, 0x1));  /* table 1019bcc80, 64 entries */  /* 0x10014cbcc */
    return 0;  /* 0x10014cbcc */
L_10014cbd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc90, 0x0));  /* table 1019bcc90, 64 entries */  /* 0x10014cc44 */
    return 0;  /* 0x10014cc44 */
L_10014cc48:;
    /* 0x10014cc80: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_10014ccbc:;
    /* decoy store removed: slot never read */
    if ((((((0xe6940b9e / 0x92ab28f7) - 0x97c7e762) + 0xd6d7b68) & 0x69190ada) != 0x8e8cea4f)) goto L_10014ccf0;  /* 0x10014ccec */
    goto L_10014ccbc;  /* 0x10014ccec */
L_10014ccf0:;
    t2 = objc_msgSend(a1, 0x1bacb2c2);  /* 0x10014ccf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bccc0, 0x1));  /* table 1019bccc0, 64 entries */  /* 0x10014cd68 */
    return 0;  /* 0x10014cd68 */
L_10014cd6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bccd0, 0x0));  /* table 1019bccd0, 64 entries */  /* 0x10014cdbc */
    return 0;  /* 0x10014cdbc */
L_10014cdc0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bccd0, 0x0));  /* table 1019bccd0, 64 entries */  /* 0x10014ce10 */
    return 0;  /* 0x10014ce10 */
L_10014ce14:;
    /* 0x10014ce60: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_10014ceb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bccf0, 0x0));  /* table 1019bccf0, 64 entries */  /* 0x10014cefc */
    return 0;  /* 0x10014cefc */
    /* 0x10014cf6c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_10014cfa0:;
    /* 0x10014cfd0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce60, 0x1));  /* table 1019bce60, 64 entries */  /* 0x10014cff8 */
    return 0;  /* 0x10014cff8 */
L_10014cffc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bced0, 0x1));  /* table 1019bced0, 64 entries */  /* 0x10014d094 */
    return 0;  /* 0x10014d094 */
L_10014d098:;
    /* decoy store removed: slot never read */
    if (((w27 + 0xd744ff18584520d) - (0xd744ff18584520d & w27) > 0x14d332f9)) goto L_10014d0f4;  /* 0x10014d0f0 */
    goto L_10014d098;  /* 0x10014d0f0 */
L_10014d0f4:;
    t3 = (((((0xfe7e4253 / 0x28692157) & ~ 0xb0d0725e) - (0xb0d0725e & ~ (0xfe7e4253 / 0x28692157)) * 0xcfb5594a) | 0x91e5ae1) < 0x1c9b5a1 ? 1 : 0);  /* 0x10014d140 */
    /* decoy store removed: slot never read */
L_10014d150:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcf00, 0x0));  /* table 1019bcf00, 64 entries */  /* 0x10014d190 */
    return 0;  /* 0x10014d190 */
L_10014d194:;
    /* decoy store removed: slot never read */
    if ((0x1bacb302 > (*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) + (*(uint64_t *)(a0 + 0x30)))) goto L_10014ddec;  /* 0x10014d1b0 */
L_10014d1b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcf20, 0x0));  /* table 1019bcf20, 64 entries */  /* 0x10014d21c */
    return 0;  /* 0x10014d21c */
L_10014d220:;
    _objc_retainAutorelease(a1, 0x1bacb2c2, a2);  /* 0x10014d26c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcf30, 0x0));  /* table 1019bcf30, 64 entries */  /* 0x10014d280 */
    return 0;  /* 0x10014d280 */
    _objc_retainAutorelease(a1, 0x1bacb2c2, a2);  /* 0x10014d288 */
    goto L_10014d220;  /* 0x10014d28c */
L_10014d290:;
    t4 = objc_msgSend(a1, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x10014d298 */
    /* 0x10014d2cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcf40, 0x1));  /* table 1019bcf40, 64 entries */  /* 0x10014d314 */
    return 0;  /* 0x10014d314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80089dba0014d334);  /* runtime-computed target */  /* 0x10014d330 */
    return 0;  /* 0x10014d330 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcf60, 0x1));  /* table 1019bcf60, 64 entries */  /* 0x10014d3e8 */
    return 0;  /* 0x10014d3e8 */
L_10014d3ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcf70, 0x0));  /* table 1019bcf70, 64 entries */  /* 0x10014d458 */
    return 0;  /* 0x10014d458 */
    t5 = (t4 + (*(uint64_t *)(a0 + 0x20))) + ((0x1bacb2c2 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x8))) << 0x1) - (0x1bacb2c2 ^ (*(uint64_t *)(((uint64_t)ax_frame) + 0x8)));  /* 0x10014d45c */
    /* 0x10014d47c: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcf80, 0x0));  /* table 1019bcf80, 64 entries */  /* 0x10014d4c8 */
    return 0;  /* 0x10014d4c8 */
    /* 0x10014d4f4: umull x8, w8, w10 */
    /* 0x10014d51c: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((((((0xda225a5b / 0xcc99307b) + 0x3179ef43) >> 0x3b) * 0xe6c11c50) != 0xb621afa1)) goto L_10014d538;  /* 0x10014d534 */
    goto L_10014d4cc;  /* 0x10014d534 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcfa0, 0x0));  /* table 1019bcfa0, 64 entries */  /* 0x10014d554 */
    return 0;  /* 0x10014d554 */
    t6 = ((0xc0cc7f32 / 0x3ecc5c71 + 0x8d87633f) | a2) * ((0xc0cc7f32 / 0x3ecc5c71 + 0x8d87633f) & a2) + ((0xc0cc7f32 / 0x3ecc5c71 + 0x8d87633f) | ~ a2) * ((0xc0cc7f32 / 0x3ecc5c71 + 0x8d87633f) & ~ a2);  /* 0x10014d590 */
    /* decoy store removed: slot never read */
    if (((t6 + 0xb9ee82b5) < 0x23aea067)) goto L_10014d5c4;  /* 0x10014d5c0 */
    goto L_10014d5cc;  /* 0x10014d5c0 */
    t7 = ((0xde5d60b4 / 0x96f8fdc7) | t2) * ((0xde5d60b4 / 0x96f8fdc7) & t2) + ((0xde5d60b4 / 0x96f8fdc7) | ~ t2) * ((0xde5d60b4 / 0x96f8fdc7) & ~ t2);  /* 0x10014d5f8 */
    t8 = (t7 + 0x3dcca8a9) - (0x3dcca8a9 & t7) + ((t7 + 0x3dcca8a9) - (0x3dcca8a9 & t7) ^ w28) - ((t7 + 0x3dcca8a9) - (0x3dcca8a9 & t7) & ~ w28);  /* 0x10014d614 */
    /* decoy store removed: slot never read */
    if ((t8 != 0x4e3ab4a8)) goto L_10014d644;  /* 0x10014d640 */
    goto L_10014d5cc;  /* 0x10014d640 */
    t9 = (*(uint8_t *)((0x1bacb2c2) + (0x0))) - (*(uint8_t *)((0x1bacb2c2) + (0x0))) & ~ (*(uint8_t *)((t5) + (0x0))) ^ (*(uint8_t *)((0x1bacb2c2) + (0x0)));  /* 0x10014d64c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcfd0, 0x0));  /* table 1019bcfd0, 64 entries */  /* 0x10014d680 */
    return 0;  /* 0x10014d680 */
    t10 = (((0x928d9f5a / 0x42227de6) ^ 0xa3541304 + 0x3ed20481) & 0xb11bc111) + (((0x928d9f5a / 0x42227de6) ^ 0xa3541304 + 0x3ed20481) | 0xb11bc111);  /* 0x10014d6c0 */
    /* decoy store removed: slot never read */
    if ((t10 != 0xcbb7de8)) goto L_10014d6f0;  /* 0x10014d6ec */
    /* 0x10014d720: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcff0, 0x0));  /* table 1019bcff0, 64 entries */  /* 0x10014d748 */
    return 0;  /* 0x10014d748 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x1cd5dd37 / 0x75af3953) | 0xfedd4ffc) != 0xdfb750d8)) goto L_10014d798;  /* 0x10014d794 */
    goto L_10014d754;  /* 0x10014d794 */
    t11 = ((((*(uint8_t *)((t5) + (0x0))) + t9) | 0x0) & ~ (((*(uint8_t *)((t5) + (0x0))) + t9) & ~ 0x0) == 0xff ? 1 : 0);  /* 0x10014d7a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd020, t11));  /* table 1019bd020, 64 entries */  /* 0x10014d7b4 */
    return 0;  /* 0x10014d7b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce70, 0x1));  /* table 1019bce70, 64 entries */  /* 0x10014d820 */
    return 0;  /* 0x10014d820 */
L_10014d824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce80, 0x0));  /* table 1019bce80, 64 entries */  /* 0x10014d86c */
    return 0;  /* 0x10014d86c */
L_10014d870:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x1;  /* 0x10014d878 */
    /* 0x10014d898: umull x8, w8, w9 */
    /* 0x10014d8e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce90, 0x1));  /* table 1019bce90, 64 entries */  /* 0x10014d908 */
    return 0;  /* 0x10014d908 */
L_10014d90c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80089dba0014d920);  /* runtime-computed target */  /* 0x10014d91c */
    return 0;  /* 0x10014d91c */
L_10014d920:;
    /* decoy store removed: slot never read */
    if ((0x1019bce90 == a3)) goto L_10014ddec;  /* 0x10014d940 */
    goto L_10014d948;  /* 0x10014d940 */
    goto L_10014d3ec;  /* 0x10014d944 */
L_10014d948:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = *(uint64_t *)(a0 + 0x28);  /* 0x10014d96c */
    t12 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x1))) < (*(uint64_t *)(a0 + 0x28)) ? 1 : 0);  /* 0x10014d974 */
    t13 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x1))) < (*(uint64_t *)(a0 + 0x28)) ? 0 : ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x1))) > 0x41 ? 1 : 0));  /* 0x10014d97c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcec0, ((/* cinc */ 0) - t13) & 0x1));  /* table 1019bcec0, 64 entries */  /* 0x10014d9a4 */
    return 0;  /* 0x10014d9a4 */
    /* 0x10014d9d0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x10014da34: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd040, 0x1));  /* table 1019bd040, 64 entries */  /* 0x10014da68 */
    return 0;  /* 0x10014da68 */
L_10014da6c:;
    _objc_release(a1);  /* 0x10014da70 */
    __Unwind_Resume(t4, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), a2);  /* 0x10014da78 */
L_10014da7c:;
    /* 0x10014dabc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc40, 0x1));  /* table 1019bcc40, 64 entries */  /* 0x10014daf0 */
    return 0;  /* 0x10014daf0 */
L_10014daf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc50, (/* csinc */ 0) & ~ (a2 == 0x0 ? 0 : (a0 != 0x0 ? 1 : 0))));  /* table 1019bcc50, 64 entries */  /* 0x10014db10 */
    return 0;  /* 0x10014db10 */
L_10014db14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcc60, 0x0));  /* table 1019bcc60, 64 entries */  /* 0x10014db88 */
    return 0;  /* 0x10014db88 */
L_10014db8c:;
    /* 0x10014dbc4: umull x10, w10, w11 */
    t14 = (((0xc2375df & ~ (0xa7379e81 / 0xbde820c2)) | ((0xa7379e81 / 0xbde820c2) & ~ 0xc2375df) ^ 0x307a0c33) >> 0x3f) | 0xf966a306;  /* 0x10014dbd4 */
    /* decoy store removed: slot never read */
    if ((t14 != 0xa779b797)) goto L_10014cb3c;  /* 0x10014dbf8 */
    goto L_10014db8c;  /* 0x10014dbf8 */
L_10014dbfc:;
    /* decoy store removed: slot never read */
    if ((t4 > (0 - (ax_dispatch(0x1019bcc70, (t14 != 0xa779b797 ? 1 : 0)))))) goto L_10014ddec;  /* 0x10014dc1c */
L_10014dc20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcda0, 0x1));  /* table 1019bcda0, 64 entries */  /* 0x10014dc98 */
    return 0;  /* 0x10014dc98 */
L_10014dc9c:;
    /* 0x10014dcd4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcdb0, 0x1));  /* table 1019bcdb0, 64 entries */  /* 0x10014dcfc */
    return 0;  /* 0x10014dcfc */
L_10014dd00:;
    /* 0x10014dd30: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_10014dd78:;
    /* 0x10014dda4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcdd0, 0x0));  /* table 1019bcdd0, 64 entries */  /* 0x10014ddc4 */
    return 0;  /* 0x10014ddc4 */
L_10014ddc8:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_10014ddec;  /* 0x10014dde8 */
    goto L_10014cac8;  /* 0x10014dde8 */
L_10014ddec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd050, 0x0));  /* table 1019bd050, 64 entries */  /* 0x10014de70 */
    return 0;  /* 0x10014de70 */
    _objc_release(a1);  /* 0x10014de78 */
    _objc_release(a1);  /* 0x10014dec8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd060, 0x1));  /* table 1019bd060, 64 entries */  /* 0x10014dedc */
    return 0;  /* 0x10014dedc */
    return (uint64_t)0x1;  /* 0x10014df00 */
L_10014df04:;
    /* 0x10014df3c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce10, 0x1));  /* table 1019bce10, 64 entries */  /* 0x10014df7c */
    return 0;  /* 0x10014df7c */
L_10014df80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bcd80, 0x1));  /* table 1019bcd80, 64 entries */  /* 0x10014dfdc */
    return 0;  /* 0x10014dfdc */
L_10014dfe0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce00, 0x0));  /* table 1019bce00, 64 entries */  /* 0x10014e048 */
    return 0;  /* 0x10014e048 */
L_10014e04c:;
    /* 0x10014e08c: umull x10, w10, w11 */
    /* 0x10014e0ac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce20, 0x1));  /* table 1019bce20, 64 entries */  /* 0x10014e0dc */
    return 0;  /* 0x10014e0dc */
L_10014e0e0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10014e15c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bce40, 0x0));  /* table 1019bce40, 64 entries */  /* 0x10014e1a0 */
    return 0;  /* 0x10014e1a0 */
L_10014d4cc:;  /* target 0x10014d4cc was not a block leader */
    /* control continues at the address above */
L_10014d538:;  /* target 0x10014d538 was not a block leader */
    /* control continues at the address above */
L_10014d5c4:;  /* target 0x10014d5c4 was not a block leader */
    /* control continues at the address above */
L_10014d5cc:;  /* target 0x10014d5cc was not a block leader */
    /* control continues at the address above */
L_10014d644:;  /* target 0x10014d644 was not a block leader */
    /* control continues at the address above */
L_10014d6f0:;  /* target 0x10014d6f0 was not a block leader */
    /* control continues at the address above */
L_10014d754:;  /* target 0x10014d754 was not a block leader */
    /* control continues at the address above */
L_10014d798:;  /* target 0x10014d798 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10014e1a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10014e1a4 */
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
    uint64_t v9_1c = 0;  /* reconstructed temporary */
    uint64_t v9_4d4 = 0;  /* reconstructed temporary */
    uint64_t v9_590 = 0;  /* reconstructed temporary */
    uint64_t v9_7ac = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x450];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd070, 0x1));  /* table 1019bd070, 64 entries */  /* 0x10014ee70 */
    return 0;  /* 0x10014ee70 */
    /* 0x10014eea8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd3a0, 0x1));  /* table 1019bd3a0, 64 entries */  /* 0x10014eedc */
    return 0;  /* 0x10014eedc */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1019bd3b0, ((0xce1b237f | w25) * (0xce1b237f & w25) + (0xce1b237f & ~ w25) * (w25 & ~ 0xce1b237f) < 0x33bbf68f ? 1 : 0));  /* 0x10014ef60 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10014ef68 */
    return 0;  /* 0x10014ef68 */
    _CC_SHA256_Update(*(uint64_t *)(((uint64_t)ax_frame) + 0x84), x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014ef78 */
    t2 = ((((0xf0ec11d0 / 0xea6039dc) | ~ 0xc68b830f) * 0xe3f5fb6a) & ~ 0xc65a67ee) - (0xc65a67ee & ~ (((0xf0ec11d0 / 0xea6039dc) | ~ 0xc68b830f) * 0xe3f5fb6a));  /* 0x10014efc0 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x97e1e60b)) goto L_10014efe8;  /* 0x10014efe4 */
    /* 0x10014f020: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    if ((0xc575e024 > ((0xa4a99210 | w21) & ~ (0xa4a99210 & ~ w21) - 0x0 + 0x0))) goto L_10014f054;  /* 0x10014f050 */
    goto L_10014efe8;  /* 0x10014f050 */
    /* 0x10014f07c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd3e0, 0x0));  /* table 1019bd3e0, 64 entries */  /* 0x10014f0b4 */
    return 0;  /* 0x10014f0b4 */
L_10014f0b8:;
    t3 = ((w24 & ~ 0xbb06111d) | (0xbb06111d & ~ w24) ^ (w24 & ~ w22) | (w22 & ~ w24) | ~ (0xbb06111d | ~ w22) - 0x44800e9d) - 0x4134428a;  /* 0x10014f108 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x1019bd3f0, (((t3 + 0x44800e9d) + (0xcfbe494a | ~ (t3 + 0x44800e9d)) + 0x1) > 0xd94310b7 ? 1 : 0));  /* 0x10014f13c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10014f144 */
    return 0;  /* 0x10014f144 */
    /* decoy store removed: slot never read */
    t5 = (((0xb30f22c2 / 0x33cb0584) | 0xbf3097e6) | w23) * (((0xb30f22c2 / 0x33cb0584) | 0xbf3097e6) & w23) + (((0xb30f22c2 / 0x33cb0584) | 0xbf3097e6) | ~ w23) * (((0xb30f22c2 / 0x33cb0584) | 0xbf3097e6) & ~ w23);  /* 0x10014f184 */
    /* 0x10014f190: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((t5 >> 0x3f) < 0x1e7e9bc3)) goto L_10014f1bc;  /* 0x10014f1b8 */
    goto L_10014f14c;  /* 0x10014f1b8 */
    /* decoy store removed: slot never read */
    if (((a0 - (a0 < 0x100 ? a0 : 0x100)) == 0x0)) goto L_100150fd4;  /* 0x10014f1d4 */
    goto L_10014ee74;  /* 0x10014f1d4 */
    goto L_10014f0b8;  /* 0x10014f1d8 */
L_10014f1dc:;
L_10014f1e0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e230014f248);  /* runtime-computed target */  /* 0x10014f244 */
    return 0;  /* 0x10014f244 */
    /* 0x10014f280: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x10014f2dc: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd510, 0x0));  /* table 1019bd510, 64 entries */  /* 0x10014f2fc */
    return 0;  /* 0x10014f2fc */
L_10014f300:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd520, 0x1));  /* table 1019bd520, 64 entries */  /* 0x10014f36c */
    return 0;  /* 0x10014f36c */
    _objc_release(x24);  /* 0x10014f374 */
    _objc_release(x24);  /* 0x10014f3c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd530, 0x0));  /* table 1019bd530, 64 entries */  /* 0x10014f3d8 */
    return 0;  /* 0x10014f3d8 */
    __Unwind_Resume(0, x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014f3e0 */
    /* decoy store removed: slot never read */
    if ((((a0 - (a0 < 0x100 ? a0 : 0x100)) >> 0x20) != 0x0)) goto L_1001507c8;  /* 0x10014f404 */
    /* 0x10014f434: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd2d0, 0x1));  /* table 1019bd2d0, 64 entries */  /* 0x10014f468 */
    return 0;  /* 0x10014f468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd2e0, 0x0));  /* table 1019bd2e0, 64 entries */  /* 0x10014f4e4 */
    return 0;  /* 0x10014f4e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd2f0, 0x1));  /* table 1019bd2f0, 64 entries */  /* 0x10014f584 */
    return 0;  /* 0x10014f584 */
    t6 = ((0xffffffff32fb4a5b | w25) * (0xffffffff32fb4a5b & w25) + (0xffffffff32fb4a5b & ~ w25) * (w25 & 0xffffffffcd04b5a4) < 0xccce17df ? 1 : 0);  /* 0x10014f5d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd5f0, t6));  /* table 1019bd5f0, 64 entries */  /* 0x10014f5f4 */
    return 0;  /* 0x10014f5f4 */
    /* indirect call through *(uint64_t *)((0 + 0x1019315c0) + 0x8) */  /* 0x10014f600 */
    /* indirect call through *(uint64_t *)((0 + 0x1019315c0) + 0x8) */  /* 0x10014f60c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e230014f624);  /* runtime-computed target */  /* 0x10014f620 */
    return 0;  /* 0x10014f620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd610, 0));  /* table 1019bd610, 64 entries */  /* 0x10014f63c */
    return 0;  /* 0x10014f63c */
    /* 0x10014f68c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x10014f6e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xe7fb9bfb | w26) & ~ (0xe7fb9bfb & w26) ^ 0x2e14fcb6) >> 0x3e) < 0x52eac3c9)) goto L_10014f710;  /* 0x10014f70c */
    goto L_10014f6a8;  /* 0x10014f70c */
    /* decoy store removed: slot never read */
    if (((0 & 0x1) + (0 | 0x1) == 0x5)) goto L_10014f72c;  /* 0x10014f728 */
    goto L_10014f588;  /* 0x10014f728 */
    /* 0x10014f764: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd620, 0x1));  /* table 1019bd620, 64 entries */  /* 0x10014f7c4 */
    return 0;  /* 0x10014f7c4 */
    t7 = sub_1000b5c8c(0, x26, (a0 < 0x100 ? a0 : 0x100), a3, a4, a5);  /* 0x10014f7c8 */
    _objc_retainAutoreleasedReturnValue(t7);  /* 0x10014f7d0 */
    t8 = sub_1000b5c8c(0, x26, (a0 < 0x100 ? a0 : 0x100), a3, a4, a5);  /* 0x10014f808 */
    _objc_retainAutoreleasedReturnValue(t8);  /* 0x10014f810 */
    /* decoy store removed: slot never read */
    if ((((0x499d97a7 & ~ (0xb908227d / 0x1b11b402)) | ~ 0x4342785b) != 0x713dc8e9)) goto L_10014f85c;  /* 0x10014f858 */
    goto L_10014f7d4;  /* 0x10014f858 */
    /* decoy store removed: slot never read */
    /* 0x10014f8a4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd640, 0x1));  /* table 1019bd640, 64 entries */  /* 0x10014f8e4 */
    return 0;  /* 0x10014f8e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e230014f900);  /* runtime-computed target */  /* 0x10014f8fc */
    return 0;  /* 0x10014f8fc */
    /* 0x10014f950: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd660, 0x1));  /* table 1019bd660, 64 entries */  /* 0x10014f978 */
    return 0;  /* 0x10014f978 */
    /* 0x10014f998: umull x10, w10, w11 */
    /* 0x10014f9dc: ccmp x26, x24, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd670, 0x0));  /* table 1019bd670, 64 entries */  /* 0x10014f9f4 */
    return 0;  /* 0x10014f9f4 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - 0x1019315c0)) < 0x41)) goto L_1001507c8;  /* 0x10014fa0c */
    /* 0x10014fa64: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd690, 0x1));  /* table 1019bd690, 64 entries */  /* 0x10014fa90 */
    return 0;  /* 0x10014fa90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd6a0, 0x0));  /* table 1019bd6a0, 64 entries */  /* 0x10014fafc */
    return 0;  /* 0x10014fafc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xb1bde9fe / 0x714d5b4b) + 0xb2098bff) & 0x2aef17a) * 0x73eace9) < 0xbad9417b)) goto L_10014fba0;  /* 0x10014fb9c */
    goto L_10014fb6c;  /* 0x10014fb9c */
    t9 = (((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - 0x1019315c0)) + 0x40) > ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7c)) + 0x30)) + x24) ? 1 : 0);  /* 0x10014fbac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd6d0, t9));  /* table 1019bd6d0, 64 entries */  /* 0x10014fbd0 */
    return 0;  /* 0x10014fbd0 */
    /* 0x10014fbf4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd7d0, 0x1));  /* table 1019bd7d0, 64 entries */  /* 0x10014fc34 */
    return 0;  /* 0x10014fc34 */
    _objc_retainAutorelease(0, x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014fc38 */
    _objc_retainAutorelease(0, x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014fca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd7e0, 0x0));  /* table 1019bd7e0, 64 entries */  /* 0x10014fcb8 */
    return 0;  /* 0x10014fcb8 */
    t10 = objc_msgSend(0, 0x0);  /* 0x10014fcc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd7f0, 0x0));  /* table 1019bd7f0, 64 entries */  /* 0x10014fd50 */
    return 0;  /* 0x10014fd50 */
    /* 0x10014fd98: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd800, 0x1));  /* table 1019bd800, 64 entries */  /* 0x10014fdc4 */
    return 0;  /* 0x10014fdc4 */
    t11 = ((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - 0x1019315c0)) + x24) + (t10 + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7c)) + 0x20)));  /* 0x10014fdd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e230014fe20);  /* runtime-computed target */  /* 0x10014fe1c */
    return 0;  /* 0x10014fe1c */
L_10014fe20:;
    /* 0x10014fe70: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd820, 0x0));  /* table 1019bd820, 64 entries */  /* 0x10014fe88 */
    return 0;  /* 0x10014fe88 */
    /* 0x10014fecc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd840, 0x0));  /* table 1019bd840, 64 entries */  /* 0x10014ff48 */
    return 0;  /* 0x10014ff48 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - 0x1019315c0)) == 0x0)) goto L_1001507c8;  /* 0x10014ff7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd860, 0x0));  /* table 1019bd860, 64 entries */  /* 0x10014ffd8 */
    return 0;  /* 0x10014ffd8 */
    t12 = (*(uint8_t *)((t11 + 0x1) + (0x0))) ^ (*(uint8_t *)((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - 0x1019315c0)) + (0x0)));  /* 0x10014ffe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e2300150044);  /* runtime-computed target */  /* 0x100150008 */
    return 0;  /* 0x100150008 */
    v9_1c = (*(uint8_t *)((t11 + 0x1) + (0x0))) ^ (*(uint8_t *)((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - 0x1019315c0)) + (0x0)));  /* 0x10015001c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e2300150044);  /* runtime-computed target */  /* 0x100150040 */
    return 0;  /* 0x100150040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd880, 0x0));  /* table 1019bd880, 64 entries */  /* 0x100150064 */
    return 0;  /* 0x100150064 */
    /* 0x1001500b0: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    /* 0x100150108: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd8a0, 0x0));  /* table 1019bd8a0, 64 entries */  /* 0x100150148 */
    return 0;  /* 0x100150148 */
    /* decoy store removed: slot never read */
    if (((v9_1c & ~ 0x0) == 0xff)) {
        goto L_1001507c8;  /* 0x100150164 */
    }
    /* 0x1001501c8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd6f0, 0x0));  /* table 1019bd6f0, 64 entries */  /* 0x100150238 */
    return 0;  /* 0x100150238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd700, 0x0));  /* table 1019bd700, 64 entries */  /* 0x100150254 */
    return 0;  /* 0x100150254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd710, 0x0));  /* table 1019bd710, 64 entries */  /* 0x1001502e0 */
    return 0;  /* 0x1001502e0 */
    goto L_10014fe20;  /* 0x1001502e4 */
L_1001502e8:;
    /* 0x100150334: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd720, 0x0));  /* table 1019bd720, 64 entries */  /* 0x1001503ac */
    return 0;  /* 0x1001503ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd730, 0x1));  /* table 1019bd730, 64 entries */  /* 0x100150438 */
    return 0;  /* 0x100150438 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd740, 0x0));  /* table 1019bd740, 64 entries */  /* 0x100150498 */
    return 0;  /* 0x100150498 */
    v9_4d4 = ((0x7f61c69b / 0x2abbbc40) | 0x487b7948) * ((0x7f61c69b / 0x2abbbc40) & 0x487b7948) + ((0x7f61c69b / 0x2abbbc40) & ~ 0x487b7948) * (0x487b7948 & ~ (0x7f61c69b / 0x2abbbc40));  /* 0x1001504d4 */
    /* 0x1001504ec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((v9_4d4 | 0x7713365e) >> 0x3d) > 0x780d800f)) goto L_1001507c4;  /* 0x100150514 */
    goto L_10015051c;  /* 0x100150514 */
    goto L_1001502e8;  /* 0x100150518 */
L_10015051c:;
    /* 0x100150548: umull x11, w11, w12 */
    v9_590 = ((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - (*(uint64_t *)(((uint64_t)ax_frame) + 0x6c) + 0x3))) < x24 ? 0 : ((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - (*(uint64_t *)(((uint64_t)ax_frame) + 0x6c) + 0x3))) < 0x40 ? 1 : 0));  /* 0x100150590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd760, 0x0));  /* table 1019bd760, 64 entries */  /* 0x1001505a8 */
    return 0;  /* 0x1001505a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd770, (v9_590 | ((/* csinc */ 0) ^ 0x1)) ^ 0x1));  /* table 1019bd770, 64 entries */  /* 0x1001505c8 */
    return 0;  /* 0x1001505c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd780, 0x0));  /* table 1019bd780, 64 entries */  /* 0x100150670 */
    return 0;  /* 0x100150670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e2300150688);  /* runtime-computed target */  /* 0x100150684 */
    return 0;  /* 0x100150684 */
    /* 0x1001506d0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd7a0, 0x0));  /* table 1019bd7a0, 64 entries */  /* 0x100150700 */
    return 0;  /* 0x100150700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd7b0, 0x1));  /* table 1019bd7b0, 64 entries */  /* 0x100150750 */
    return 0;  /* 0x100150750 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd7b0, 0x1));  /* table 1019bd7b0, 64 entries */  /* 0x1001507a0 */
    return 0;  /* 0x1001507a0 */
    v9_7ac = (((ax_dispatch(0x101931718, ((/* umulh */ 0) >> 0x4) * 0x13 - (*(uint64_t *)(((uint64_t)ax_frame) + 0x6c) + 0x3))) + 0x40) > ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7c)) + 0x30)) + x24) ? 1 : 0);  /* 0x1001507ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd7c0, v9_7ac));  /* table 1019bd7c0, 64 entries */  /* 0x1001507c0 */
    return 0;  /* 0x1001507c0 */
    goto L_10015051c;  /* 0x1001507c4 */
L_1001507c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e23001507f4);  /* runtime-computed target */  /* 0x1001507e0 */
    return 0;  /* 0x1001507e0 */
    goto L_10014f300;  /* 0x1001507e8 */
L_1001507ec:;
    _objc_release(0x0);  /* 0x1001507f0 */
L_1001507f4:;
    /* 0x100150828: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100150844 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd8d0, 0x1));  /* table 1019bd8d0, 64 entries */  /* 0x100150858 */
    return 0;  /* 0x100150858 */
    uint64_t t_860 = sub_100193438(0x51aa9b20, 0x7e24d8ea, 0x617b9663, 0x4d69b81d, 0x1c75d6f5, 0x1856160b);  /* 0x100150860 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd1b0, t_860));  /* table 1019bd1b0, 64 entries */  /* 0x100150878 */
    return 0;  /* 0x100150878 */
    uint64_t t_880 = sub_1000964dc(*(uint64_t *)(((uint64_t)ax_frame) + 0x7c), 0x7e24d8ea, 0x617b9663, 0x4d69b81d, 0x1c75d6f5, 0x1856160b);  /* 0x100150880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd1c0, t_880));  /* table 1019bd1c0, 64 entries */  /* 0x100150898 */
    return 0;  /* 0x100150898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd1d0, 0x1));  /* table 1019bd1d0, 64 entries */  /* 0x100150910 */
    return 0;  /* 0x100150910 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd4b0, 0x0));  /* table 1019bd4b0, 64 entries */  /* 0x100150930 */
    return 0;  /* 0x100150930 */
    uint64_t t_938 = sub_10009ccbc(*(uint64_t *)(((uint64_t)ax_frame) + 0x7c), 0x7e24d8ea, 0x617b9663, 0x4d69b81d, 0x1c75d6f5, 0x1856160b);  /* 0x100150938 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd550, 0x0));  /* table 1019bd550, 64 entries */  /* 0x1001509e8 */
    return 0;  /* 0x1001509e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd560, t_938));  /* table 1019bd560, 64 entries */  /* 0x100150a00 */
    return 0;  /* 0x100150a00 */
    /* 0x100150a44: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd570, 0x0));  /* table 1019bd570, 64 entries */  /* 0x100150a70 */
    return 0;  /* 0x100150a70 */
    /* 0x100150ac8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd460, 0x0));  /* table 1019bd460, 64 entries */  /* 0x100150b3c */
    return 0;  /* 0x100150b3c */
    goto L_10014f1e0;  /* 0x100150b40 */
L_100150b44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd5b0, t_938));  /* table 1019bd5b0, 64 entries */  /* 0x100150b84 */
    return 0;  /* 0x100150b84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd1e0, 0x0));  /* table 1019bd1e0, 64 entries */  /* 0x100150bf0 */
    return 0;  /* 0x100150bf0 */
    /* 0x100150c38: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd1f0, 0x1));  /* table 1019bd1f0, 64 entries */  /* 0x100150c6c */
    return 0;  /* 0x100150c6c */
    _CC_SHA256(t_938 + (*(uint64_t *)(t_938 + 0x18)), 0x51aa9b20, 0x617b9663);  /* 0x100150c78 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd340, 0x0));  /* table 1019bd340, 64 entries */  /* 0x100150d10 */
    return 0;  /* 0x100150d10 */
    _CC_SHA256_Init(*(uint64_t *)(((uint64_t)ax_frame) + 0x84), 0x51aa9b20, 0x617b9663);  /* 0x100150d18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd360, 0x1));  /* table 1019bd360, 64 entries */  /* 0x100150dc4 */
    return 0;  /* 0x100150dc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd370, 0x1));  /* table 1019bd370, 64 entries */  /* 0x100150e2c */
    return 0;  /* 0x100150e2c */
    /* decoy store removed: slot never read */
    /* 0x100150ed4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd440, 0x0));  /* table 1019bd440, 64 entries */  /* 0x100150ef4 */
    return 0;  /* 0x100150ef4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd130, 0x0));  /* table 1019bd130, 64 entries */  /* 0x100150f8c */
    return 0;  /* 0x100150f8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd390, 0x0));  /* table 1019bd390, 64 entries */  /* 0x100150fd0 */
    return 0;  /* 0x100150fd0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd480, 0x1));  /* table 1019bd480, 64 entries */  /* 0x100151024 */
    return 0;  /* 0x100151024 */
    _CC_SHA256_Final(0x97acd296, *(uint64_t *)(((uint64_t)ax_frame) + 0x84), 0x617b9663);  /* 0x100151034 */
    /* 0x100151050: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x100151058: fmov x8, d0 */
    t13 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x74));  /* 0x100151060 */
    /* 0x1001510ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xde58bf6f >> (*(uint32_t *)(0x97acd296))) != 0x47280000)) goto L_1001510e0;  /* 0x1001510d4 */
    _objc_release(0xf988c662);  /* 0x1001510dc */
    /* 0x1001510fc: umull x8, w8, w9 */
    _objc_release(0xf988c662);  /* 0x100151124 */
    /* decoy store removed: slot never read */
    if ((((0x46c334f / 0xd0f9a09b) >> (*(uint32_t *)(0x97acd296)) ^ 0xe74e0000) < 0xc7890000)) goto L_1001510e0;  /* 0x100151138 */
    goto L_100150914;  /* 0x100151138 */
    /* 0x10015117c: umull x11, w11, w12 */
    t14 = ((((*(uint32_t *)(0x97acd296) + 0xa0022527) >> (*(uint32_t *)(0x97acd296)) ^ 0x805f0000) + 0xe8cc0000) > 0x4ce10000 ? 1 : 0);  /* 0x1001511b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd4d0, 0x1));  /* table 1019bd4d0, 64 entries */  /* 0x100151234 */
    return 0;  /* 0x100151234 */
    goto L_10014f1e0;  /* 0x100151238 */
L_10015123c:;
    /* 0x10015126c: umull x12, w11, w12 */
    t15 = (0x16620000 >> (*(uint32_t *)(0x97acd296))) + (0x16620000 >> (*(uint32_t *)(0x97acd296)) - 0x19638b04) >> (*(uint32_t *)(0x97acd296));  /* 0x10015127c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x97acd296) + 0x8309ffff) & 0x4ecf0000) > 0x79e40000)) goto L_1001512c4;  /* 0x1001512f8 */
    goto L_10014f3e4;  /* 0x1001512f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd270, 0x0));  /* table 1019bd270, 64 entries */  /* 0x100151350 */
    return 0;  /* 0x100151350 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x1019bd220, ((((0xa0010000 << (*(uint32_t *)(0x97acd296))) - 0xa14f0000) - 0x139a0000) == 0x106e0000 ? 1 : 0));  /* 0x1001513c0 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1001513c8 */
    return 0;  /* 0x1001513c8 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001513e8 */
    t17 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) & (*(uint32_t *)(0x97acd296));  /* 0x100151400 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = t17;  /* 0x100151404 */
    t18 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296));  /* 0x100151418 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = t18;  /* 0x10015141c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015142c */
    t19 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x100151440 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = t19;  /* 0x100151448 */
    t20 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5));  /* 0x100151460 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t20;  /* 0x100151468 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151474 */
    t21 = (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) | (*(uint32_t *)(0x97acd296));  /* 0x10015148c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = t21;  /* 0x100151490 */
    t22 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296));  /* 0x1001514a8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = t22;  /* 0x1001514ac */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001514bc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001514cc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001514dc */
    t23 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) & (*(uint32_t *)(0x97acd296));  /* 0x1001514e8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = t23 - (*(uint32_t *)(0x97acd296));  /* 0x1001514f0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151500 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015151c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151540 */
    /* 0x100151544: bfxil w11, w14, #0, #3 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015154c */
    t24 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151550 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = t24;  /* 0x100151564 */
    t25 = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) - (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x100151568 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = t25 + (*(uint32_t *)(0x97acd296));  /* 0x100151578 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151584 */
    t26 = (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint32_t *)(0x97acd296));  /* 0x10015159c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = t26;  /* 0x1001515a0 */
    t27 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296));  /* 0x1001515b4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = t27;  /* 0x1001515bc */
    t28 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x1001515cc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = t28 + (*(uint32_t *)(0x97acd296));  /* 0x1001515d4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001515e4 */
    t29 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x1001515f0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = t29 + (*(uint32_t *)(0x97acd296));  /* 0x1001515f8 */
    t30 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint32_t *)(0x97acd296));  /* 0x10015160c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = t30 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151618 */
    t31 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296));  /* 0x100151630 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = t31 ^ (*(uint32_t *)(0x97acd296));  /* 0x10015163c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015164c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015165c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015166c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015168c */
    t32 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296));  /* 0x100151690 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = t32 ^ (*(uint32_t *)(0x97acd296));  /* 0x1001516a4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001516bc */
    t33 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) | (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x1001516c8 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = t33;  /* 0x1001516d4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001516e4 */
    t34 = (*(uint32_t *)(0x97acd296)) ^ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) + (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2));  /* 0x1001516f4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = t34;  /* 0x100151700 */
    t35 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296));  /* 0x10015170c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = t35;  /* 0x100151714 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151730 */
    t36 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x10015173c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t36;  /* 0x100151740 */
    t37 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x100151758 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = t37;  /* 0x10015175c */
    t38 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint32_t *)(0x97acd296));  /* 0x100151770 */
    /* 0x1001517b4: umull x14, w13, w14 */
    t39 = ((0x5b210000 | (0x35500000 >> (*(uint32_t *)(0x97acd296))) + (0x35500000 >> (*(uint32_t *)(0x97acd296)) - 0x937174e4)) == 0x94f40000 ? 1 : 0);  /* 0x1001517dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd0c0, t39));  /* table 1019bd0c0, 64 entries */  /* 0x100151820 */
    return 0;  /* 0x100151820 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = t38;  /* 0x100151824 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151834 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151844 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151854 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151864 */
    t40 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x10015187c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t40;  /* 0x100151880 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151890 */
    t41 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) | (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x1001518a4 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = t41;  /* 0x1001518a8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001518b8 */
    t42 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296));  /* 0x1001518d0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = t42;  /* 0x1001518d4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001518e0 */
    t43 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint32_t *)(0x97acd296)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint32_t *)(0x97acd296));  /* 0x1001518f4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = t43;  /* 0x1001518fc */
    t44 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x100151914 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t44 ^ (*(uint32_t *)(0x97acd296));  /* 0x10015191c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015192c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015193c */
    t45 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8));  /* 0x100151954 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = t45;  /* 0x10015195c */
    t46 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) & (*(uint32_t *)(0x97acd296));  /* 0x100151970 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = t46;  /* 0x100151974 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151980 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151990 */
    t47 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) & (*(uint32_t *)(0x97acd296));  /* 0x1001519a4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = t47;  /* 0x1001519a8 */
    t48 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296));  /* 0x1001519c0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = t48 ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519cc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519d8 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519e4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519f4 */
    t49 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2));  /* 0x100151a0c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = t49;  /* 0x100151a14 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a20 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a2c */
    t50 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x100151a3c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t50 + (*(uint32_t *)(0x97acd296));  /* 0x100151a44 */
    t51 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x100151a54 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = t51 - (*(uint32_t *)(0x97acd296));  /* 0x100151a5c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a6c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a90 */
    t52 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) & (*(uint32_t *)(0x97acd296));  /* 0x100151a9c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ab0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = t52 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ab4 */
    t53 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) & (*(uint32_t *)(0x97acd296));  /* 0x100151ab8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = t53 - (*(uint32_t *)(0x97acd296));  /* 0x100151ac0 */
    t54 = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) - (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x100151ae0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = t54 - (*(uint32_t *)(0x97acd296));  /* 0x100151af4 */
    t55 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b00 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = t55;  /* 0x100151b04 */
    t56 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b1c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = t56;  /* 0x100151b20 */
    t57 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b38 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = t57;  /* 0x100151b3c */
    t58 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b54 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t58 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151b5c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151b70 */
    t59 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) | (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b80 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = t59;  /* 0x100151b84 */
    t60 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1));  /* 0x100151b9c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = t60;  /* 0x100151ba4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151bb4 */
    t61 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296));  /* 0x100151bc8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = t61;  /* 0x100151bd0 */
    /* 0x100151bdc: umull x3, w3, w5 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151be8 */
    t62 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x100151bf4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t62 - (*(uint32_t *)(0x97acd296));  /* 0x100151bfc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c14 */
    t63 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7));  /* 0x100151c1c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = t63;  /* 0x100151c24 */
    t64 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296)) | (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8));  /* 0x100151c3c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = t64;  /* 0x100151c44 */
    t65 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) & (*(uint32_t *)(0x97acd296));  /* 0x100151c54 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = t65 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c60 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c78 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c90 */
    t66 = 0x99250000 & ~ ((0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) & 0xb9e80000) + ((0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) | 0xb9e80000);  /* 0x100151c94 */
    t67 = ((0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) & 0xb9e80000) + ((0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) | 0xb9e80000) & ~ 0x99250000;  /* 0x100151c98 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ca8 */
    t68 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296));  /* 0x100151cb8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = t68 + (*(uint32_t *)(0x97acd296));  /* 0x100151cc0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ccc */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ce8 */
    t69 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) & (*(uint32_t *)(0x97acd296));  /* 0x100151cf0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = t69 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151cfc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d18 */
    t70 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296));  /* 0x100151d20 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = t70;  /* 0x100151d38 */
    t71 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296)) | (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5));  /* 0x100151d44 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d54 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = t38;  /* 0x100151d64 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = t71;  /* 0x100151d6c */
    t72 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x100151d70 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = t72 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d7c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d98 */
    t73 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296));  /* 0x100151d9c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = t73 + (*(uint32_t *)(0x97acd296));  /* 0x100151db0 */
    t74 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) & (*(uint32_t *)(0x97acd296));  /* 0x100151dbc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = t74 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151dc8 */
    t75 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) & (*(uint32_t *)(0x97acd296));  /* 0x100151de0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = t75;  /* 0x100151de4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151dfc */
    t76 = ((0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) & 0xb9e80000) + ((0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) | 0xb9e80000) | ~ 0x44760000;  /* 0x100151e04 */
    /* decoy store removed: slot never read */
    if (((((t66 | t67) ^ 0xdd530000) | ~ t76) == 0xc6620000)) goto L_100151ac4;  /* 0x100151e2c */
    goto L_100151f2c;  /* 0x100151e2c */
    /* decoy store removed: slot never read */
    if ((t16 > (*(uint64_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x10)))) goto L_100151354;  /* 0x100151e50 */
L_100151e54:;
    /* decoy store removed: slot never read */
L_100151ea8:;
    /* 0x100151ec8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((0xc5800000 >> (*(uint32_t *)(0x97acd296))) == 0xf5fb0000)) goto L_100151ea8;  /* 0x100151ee8 */
L_100151eec:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100151f04:;
        return (uint64_t)(*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296));  /* 0x100151f24 */
    }
    ___stack_chk_fail((*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296) + 0x101940000, ax_dispatch(0x1019bd0d0, ((((t66 | t67) ^ 0xdd530000) | ~ t76) == 0xc6620000 ? 1 : 0)));  /* 0x100151f28 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = *(uint32_t *)(0x97acd296);  /* 0x100151f30 */
    t77 = (fp - (*(uint32_t *)(0x97acd296))) - (*(uint32_t *)(0x97acd296)) - (*(uint32_t *)(0x97acd296)) - (*(uint32_t *)(0x97acd296));  /* 0x100151f44 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = t77;  /* 0x100151f48 */
    /* decoy store removed: slot never read */
    /* 0x100151f68: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd0e0, 0x0));  /* table 1019bd0e0, 64 entries */  /* 0x100151fd0 */
    return 0;  /* 0x100151fd0 */
    t78 = ((((0x3c4372fd / 0x495df1cf) & 0x10880000) + 0xf2b50000) & ~ 0x22740000) << (*(uint32_t *)(0x97acd296)) - ((((0x3c4372fd / 0x495df1cf) & 0x10880000) + 0xf2b50000) ^ 0x22740000);  /* 0x100152018 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e230014f300);  /* runtime-computed target */  /* 0x100152044 */
    return 0;  /* 0x100152044 */
    t79 = sub_1000b5c8c(0, *(uint32_t *)(0x97acd296) + 0x101940000, ax_dispatch(0x1019bd0d0, ((((t66 | t67) ^ 0xdd530000) | ~ t76) == 0xc6620000 ? 1 : 0)), 0xdd530000, (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152048 */
    _objc_retainAutoreleasedReturnValue(t79);  /* 0x100152050 */
    t80 = sub_1000b5c8c(0, *(uint32_t *)(0x97acd296) + 0x101940000, ax_dispatch(0x1019bd0d0, ((((t66 | t67) ^ 0xdd530000) | ~ t76) == 0xc6620000 ? 1 : 0)), 0xdd530000, (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x10015208c */
    _objc_retainAutoreleasedReturnValue(t80);  /* 0x100152094 */
    /* decoy store removed: slot never read */
    if (((0 | ~ 0x211010094 + 0x211010094) != 0xe3590000)) goto L_1001520ac;  /* 0x1001520a8 */
    goto L_100152048;  /* 0x1001520a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd240, 0x0));  /* table 1019bd240, 64 entries */  /* 0x100152140 */
    return 0;  /* 0x100152140 */
    /* 0x10015219c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd320, 0x1));  /* table 1019bd320, 64 entries */  /* 0x100152208 */
    return 0;  /* 0x100152208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd190, 0x0));  /* table 1019bd190, 64 entries */  /* 0x10015228c */
    return 0;  /* 0x10015228c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e230015085c);  /* runtime-computed target */  /* 0x1001522a0 */
    return 0;  /* 0x1001522a0 */
    t81 = (((0xba018b38 / 0xa0842e84) & 0x1f7a0000) | 0x7a090000) & ~ (((0xba018b38 / 0xa0842e84) & 0x1f7a0000) ^ 0x7a090000) ^ 0x6cb30000;  /* 0x1001522e0 */
    /* decoy store removed: slot never read */
    /* 0x10015232c: umull x16, w16, w12 */
    /* decoy store removed: slot never read */
    if (((((0x22882 >> (*(uint32_t *)(0x97acd296))) ^ 0x35880000) | 0x88720000) != 0xaceb0000)) goto L_100152358;  /* 0x100152354 */
    goto L_100152320;  /* 0x100152354 */
    /* decoy store removed: slot never read */
    if ((0x1019bd190 == (*(uint32_t *)(0x97acd296)))) goto L_1001513cc;  /* 0x100152370 */
    goto L_100151f2c;  /* 0x100152370 */
    /* decoy store removed: slot never read */
    ax_msg(ax_dispatch(0x1019bd0a0, ((((0x22882 >> (*(uint32_t *)(0x97acd296))) ^ 0x35880000) | 0x88720000) != 0xaceb0000 ? 1 : 0)), "bytes", 1, ax_dispatch(0x1019bd0d0, ((((t66 | t67) ^ 0xdd530000) | ~ t76) == 0xc6620000 ? 1 : 0)));  /* 0x100152380 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd260, 0x0));  /* table 1019bd260, 64 entries */  /* 0x1001523f8 */
    return 0;  /* 0x1001523f8 */
    t82 = sub_101713278(0, ax_selector("bytes"), *(uint64_t *)(((uint64_t)ax_frame) + 0x74), 0xdd530000, (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x1001523fc */
    t83 = sub_101713278(t82, ax_selector("bytes"), *(uint64_t *)(((uint64_t)ax_frame) + 0x74), 0xdd530000, (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd140, 0x1));  /* table 1019bd140, 64 entries */  /* 0x10015245c */
    return 0;  /* 0x10015245c */
    t84 = ((0x34e0e3dc | ~ (ax_dispatch(0x1019bd140, 0x1))) + (ax_dispatch(0x1019bd260, 0x0)) - 0xebf00000) - (ax_dispatch(0x1019bd260, 0x0));  /* 0x100152494 */
    /* decoy store removed: slot never read */
    if ((t84 != 0xf25b0000)) goto L_1001524bc;  /* 0x1001524b8 */
    goto L_100152460;  /* 0x1001524b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088e2300152610);  /* runtime-computed target */  /* 0x1001524e0 */
    return 0;  /* 0x1001524e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd150, 0x0));  /* table 1019bd150, 64 entries */  /* 0x10015257c */
    return 0;  /* 0x10015257c */
    t85 = ((ax_dispatch(0x1019bd150, 0x0)) & ~ 0x924c79f3) | (0x924c79f3 & ~ (ax_dispatch(0x1019bd150, 0x0))) ^ ((ax_dispatch(0x1019bd150, 0x0)) & ~ 0x1878ea81) | (0x1878ea81 & ~ (ax_dispatch(0x1019bd150, 0x0)));  /* 0x1001525ac */
    t86 = ((t85 | ~ 0xfffffffff7cf7dff) | 0x9a3f0000) * ((t85 | ~ 0xfffffffff7cf7dff) & 0x9a3f0000) + ((t85 | ~ 0xfffffffff7cf7dff) | ~ 0x9a3f0000) * ((t85 | ~ 0xfffffffff7cf7dff) & ~ 0x9a3f0000);  /* 0x1001525d0 */
    /* 0x1001525e0: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    t87 = ax_dispatch(0x1019bd080, (((t86 >> (*(uint32_t *)(0x97acd296))) >> (*(uint32_t *)(0x97acd296)) - 0xeee0000) != 0xd0b80000 ? 1 : 0));  /* 0x100152604 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x10015260c */
    return 0;  /* 0x10015260c */
    /* 0x100152640: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0x1e9bc090 >> (*(uint32_t *)(0x97acd296))) > 0x99050000)) goto L_100152610;  /* 0x100152668 */
    goto L_10015220c;  /* 0x100152668 */
    /* 0x1001526a0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0xa76f04588dbd2995 >> (*(uint32_t *)(0x97acd296))) + 0xfc80000) > 0x79b90000)) goto L_10015266c;  /* 0x1001526d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x1ba60387 / 0x42b1572a) | 0x12e10000) ^ 0x38590000) + 0x5ff50000) < 0x83e90000)) goto L_100152764;  /* 0x100152794 */
    /* decoy store removed: slot never read */
    if ((0xdce90000 == (*(uint32_t *)(0x97acd296)))) goto L_1001524e4;  /* 0x1001527b0 */
    goto L_100150ef8;  /* 0x1001527b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd200, 0x0));  /* table 1019bd200, 64 entries */  /* 0x100152834 */
    return 0;  /* 0x100152834 */
    _objc_retainAutorelease(0x1878ea81 & ~ (ax_dispatch(0x1019bd150, 0x0)), ax_selector("bytes"), *(uint64_t *)(((uint64_t)ax_frame) + 0x74));  /* 0x100152838 */
    /* 0x10015287c: umull x8, w8, w9 */
    _objc_retainAutorelease(0, ax_selector("bytes"), *(uint64_t *)(((uint64_t)ax_frame) + 0x74));  /* 0x1001528a0 */
    /* decoy store removed: slot never read */
    t88 = ax_dispatch(0x1019bd250, ((((0x44522a0f78fc0000 >> (*(uint32_t *)(0x97acd296))) - 0x1) + 0x1fab0001) > 0x958d0000 ? 1 : 0));  /* 0x1001528ac */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x1001528b4 */
    return 0;  /* 0x1001528b4 */
    /* 0x1001528b8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xe0) = *(uint32_t *)(0x97acd296);  /* 0x1001528bc */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xe8) = *(uint32_t *)(0x97acd296);  /* 0x1001528bc */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xc0) = *(uint32_t *)(0x97acd296);  /* 0x1001528c0 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xc8) = *(uint32_t *)(0x97acd296);  /* 0x1001528c0 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xa0) = *(uint32_t *)(0x97acd296);  /* 0x1001528c4 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xa8) = *(uint32_t *)(0x97acd296);  /* 0x1001528c4 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x80) = *(uint32_t *)(0x97acd296);  /* 0x1001528c8 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x88) = *(uint32_t *)(0x97acd296);  /* 0x1001528c8 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x60) = *(uint32_t *)(0x97acd296);  /* 0x1001528cc */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x68) = *(uint32_t *)(0x97acd296);  /* 0x1001528cc */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x40) = *(uint32_t *)(0x97acd296);  /* 0x1001528d0 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x48) = *(uint32_t *)(0x97acd296);  /* 0x1001528d0 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x20) = *(uint32_t *)(0x97acd296);  /* 0x1001528d4 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x28) = *(uint32_t *)(0x97acd296);  /* 0x1001528d4 */
    *(uint64_t *)(t77 - (*(uint32_t *)(0x97acd296))) = *(uint32_t *)(0x97acd296);  /* 0x1001528d8 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x8) = *(uint32_t *)(0x97acd296);  /* 0x1001528d8 */
    /* 0x1001528f8: umull x10, w10, w11 */
    t89 = (t88 & ~ (0xf7caaff7 >> (*(uint32_t *)(0x97acd296)))) | ((0xf7caaff7 >> (*(uint32_t *)(0x97acd296))) & ~ t88) ^ (t88 & ~ 0x958d0000) | (0x958d0000 & ~ t88);  /* 0x100152918 */
    /* 0x100152938: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t77 - (*(uint32_t *)(0x97acd296))) = *(uint32_t *)(0x97acd296);  /* 0x10015293c */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x8) = *(uint32_t *)(0x97acd296);  /* 0x10015293c */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x20) = *(uint32_t *)(0x97acd296);  /* 0x100152940 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x28) = *(uint32_t *)(0x97acd296);  /* 0x100152940 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x40) = *(uint32_t *)(0x97acd296);  /* 0x100152944 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x48) = *(uint32_t *)(0x97acd296);  /* 0x100152944 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x60) = *(uint32_t *)(0x97acd296);  /* 0x100152948 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x68) = *(uint32_t *)(0x97acd296);  /* 0x100152948 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x80) = *(uint32_t *)(0x97acd296);  /* 0x10015294c */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0x88) = *(uint32_t *)(0x97acd296);  /* 0x10015294c */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xa0) = *(uint32_t *)(0x97acd296);  /* 0x100152950 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xa8) = *(uint32_t *)(0x97acd296);  /* 0x100152950 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xc0) = *(uint32_t *)(0x97acd296);  /* 0x100152954 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xc8) = *(uint32_t *)(0x97acd296);  /* 0x100152954 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xe0) = *(uint32_t *)(0x97acd296);  /* 0x100152958 */
    *(uint64_t *)((t77 - (*(uint32_t *)(0x97acd296))) + 0xe8) = *(uint32_t *)(0x97acd296);  /* 0x100152958 */
    /* decoy store removed: slot never read */
    if (((t89 + 0xe72f0000) > 0xa41e0000)) goto L_1001528b8;  /* 0x10015296c */
    goto L_100150f90;  /* 0x10015296c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd5a0, 0x0));  /* table 1019bd5a0, 64 entries */  /* 0x100152a58 */
    return 0;  /* 0x100152a58 */
    t90 = sub_1000b01c0(0x6f090000, ax_selector("bytes"), *(uint64_t *)(((uint64_t)ax_frame) + 0x74), 0xdd530000, (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152a60 */
    t91 = sub_1000b01c0(0x6f090000, ax_selector("bytes"), *(uint64_t *)(((uint64_t)ax_frame) + 0x74), 0xdd530000, (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152aa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd580, 0x1));  /* table 1019bd580, 64 entries */  /* 0x100152ab8 */
    return 0;  /* 0x100152ab8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019bd300, 0x0));  /* table 1019bd300, 64 entries */  /* 0x100152b2c */
    return 0;  /* 0x100152b2c */
L_10014ee74:;  /* target 0x10014ee74 was not a block leader */
    /* control continues at the address above */
L_10014efe8:;  /* target 0x10014efe8 was not a block leader */
    /* control continues at the address above */
L_10014f054:;  /* target 0x10014f054 was not a block leader */
    /* control continues at the address above */
L_10014f14c:;  /* target 0x10014f14c was not a block leader */
    /* control continues at the address above */
L_10014f1bc:;  /* target 0x10014f1bc was not a block leader */
    /* control continues at the address above */
L_10014f3e4:;  /* target 0x10014f3e4 was not a block leader */
    /* control continues at the address above */
L_10014f588:;  /* target 0x10014f588 was not a block leader */
    /* control continues at the address above */
L_10014f6a8:;  /* target 0x10014f6a8 was not a block leader */
    /* control continues at the address above */
L_10014f710:;  /* target 0x10014f710 was not a block leader */
    /* control continues at the address above */
L_10014f72c:;  /* target 0x10014f72c was not a block leader */
    /* control continues at the address above */
L_10014f7d4:;  /* target 0x10014f7d4 was not a block leader */
    /* control continues at the address above */
L_10014f85c:;  /* target 0x10014f85c was not a block leader */
    /* control continues at the address above */
L_10014fb6c:;  /* target 0x10014fb6c was not a block leader */
    /* control continues at the address above */
L_10014fba0:;  /* target 0x10014fba0 was not a block leader */
    /* control continues at the address above */
L_1001507c4:;  /* target 0x1001507c4 was not a block leader */
    /* control continues at the address above */
L_100150914:;  /* target 0x100150914 was not a block leader */
    /* control continues at the address above */
L_100150ef8:;  /* target 0x100150ef8 was not a block leader */
    /* control continues at the address above */
L_100150f90:;  /* target 0x100150f90 was not a block leader */
    /* control continues at the address above */
L_100150fd4:;  /* target 0x100150fd4 was not a block leader */
    /* control continues at the address above */
L_1001510e0:;  /* target 0x1001510e0 was not a block leader */
    /* control continues at the address above */
L_1001512c4:;  /* target 0x1001512c4 was not a block leader */
    /* control continues at the address above */
L_100151354:;  /* target 0x100151354 was not a block leader */
    /* control continues at the address above */
L_1001513cc:;  /* target 0x1001513cc was not a block leader */
    /* control continues at the address above */
L_100151ac4:;  /* target 0x100151ac4 was not a block leader */
    /* control continues at the address above */
L_100151f2c:;  /* target 0x100151f2c was not a block leader */
    /* control continues at the address above */
L_100152048:;  /* target 0x100152048 was not a block leader */
    /* control continues at the address above */
L_1001520ac:;  /* target 0x1001520ac was not a block leader */
    /* control continues at the address above */
L_10015220c:;  /* target 0x10015220c was not a block leader */
    /* control continues at the address above */
L_100152320:;  /* target 0x100152320 was not a block leader */
    /* control continues at the address above */
L_100152358:;  /* target 0x100152358 was not a block leader */
    /* control continues at the address above */
L_100152460:;  /* target 0x100152460 was not a block leader */
    /* control continues at the address above */
L_1001524bc:;  /* target 0x1001524bc was not a block leader */
    /* control continues at the address above */
L_1001524e4:;  /* target 0x1001524e4 was not a block leader */
    /* control continues at the address above */
L_100152610:;  /* target 0x100152610 was not a block leader */
    /* control continues at the address above */
L_10015266c:;  /* target 0x10015266c was not a block leader */
    /* control continues at the address above */
L_100152764:;  /* target 0x100152764 was not a block leader */
    /* control continues at the address above */
L_1001528b8:;  /* target 0x1001528b8 was not a block leader */
    /* control continues at the address above */
}