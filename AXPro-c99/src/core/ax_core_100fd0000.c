/* helpers around 0x100fd0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100fde330(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fde330 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e77218, 0x0));  /* table 101e77218, 64 entries */  /* 0x100fde414 */
    return 0;  /* 0x100fde414 */
L_100fde418:;
    _objc_retain(a0);  /* 0x100fde428 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100fde42c */
L_100fde430:;
    /* 0x100fde464: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100fde498 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100fde49c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77228, 0x1));  /* table 101e77228, 64 entries */  /* 0x100fde4b0 */
    return 0;  /* 0x100fde4b0 */
L_100fde4b4:;
    t1 = sub_100ef796c(a0, a2, a2, a3, a4, a5);  /* 0x100fde4bc */
    /* decoy store removed: slot never read */
L_100fde544:;
    /* 0x100fde550: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77248, 0x0));  /* table 101e77248, 64 entries */  /* 0x100fde574 */
    return 0;  /* 0x100fde574 */
L_100fde578:;
    t2 = sub_100ef8748(a0, a1, t1, 0x0, 0x0, ((uint64_t)ax_frame) + 0x0);  /* 0x100fde590 */
    _objc_release(a0);  /* 0x100fde5a4 */
    return (uint64_t)(t2 != 0x0 ? 0 : 0);  /* 0x100fde5c0 */
    _objc_release(a0);  /* 0x100fde5cc */
    __Unwind_Resume((t2 != 0x0 ? 0 : 0), a1, t1);  /* 0x100fde5d4 */
}

uint64_t sub_100fde5d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fde5d8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    /* 0x100fde640: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77258, 0x1));  /* table 101e77258, 64 entries */  /* 0x100fde848 */
    return 0;  /* 0x100fde848 */
L_100fde84c:;
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), 0x1019333f8, a2);  /* 0x100fde858 */
    goto L_100fdedd8;  /* 0x100fde85c */
L_100fde860:;
    _objc_release(0x1019333f8);  /* 0x100fde864 */
    __Block_object_dispose(x20, 0x8, a2);  /* 0x100fde870 */
L_100fde874:;
    _objc_release(0x1019333f8);  /* 0x100fde8f0 */
    __Block_object_dispose(x20, 0x8, a2);  /* 0x100fde8fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x101930000 + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x100fde910 */
    return 0;  /* 0x100fde910 */
L_100fde914:;
    __Unwind_Resume(0xd762b6f5, 0x8, a2);  /* 0x100fde918 */
L_100fde91c:;
    /* 0x100fde91c: movi d0, #0000000000000000 */
    /* 0x100fde920: movi d1, #0000000000000000 */
    /* 0x100fde924: fmov d2, d12 */
    /* 0x100fde928: fmov d3, d13 */
    return (uint64_t)0;  /* 0x100fde954 */
L_100fde958:;
    /* 0x100fde994: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77368, 0x0));  /* table 101e77368, 64 entries */  /* 0x100fde9cc */
    return 0;  /* 0x100fde9cc */
L_100fde9d0:;
    /* ldr x10, [x20 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xd0)) + (((((ax_dispatch(0x101e77368, 0x0)) + 0x340044) * 0xc7265452) < 0xe9eac159 ? 1 : 0)));  /* 0x100fdea2c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100fdea34 */
    return 0;  /* 0x100fdea34 */
L_100fdea38:;
    _CGRectGetHeight(0, 0x8, a2);  /* 0x100fdea38 */
    /* 0x100fdea3c: fmov d9, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xc0)) + (0x1)));  /* runtime-computed target */  /* 0x100fdeab4 */
    return 0;  /* 0x100fdeab4 */
L_100fdeab8:;
    /* 0x100fdead4: umull x9, w9, w10 */
    t2 = ((0x7261a450 >> (*(uint32_t *)(x0 + 0x40))) | 0xa0c30000) & ~ ((0x7261a450 >> (*(uint32_t *)(x0 + 0x40))) ^ 0xa0c30000) * 0x8070000;  /* 0x100fdeaf0 */
    /* ldr x10, [x20 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xb0)) + ((t2 == 0x72350000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fdeb20 */
    return 0;  /* 0x100fdeb20 */
L_100fdeb24:;
    _CGRectGetWidth(0, 0x8, a2);  /* 0x100fdeb24 */
    /* 0x100fdeb28: fmov d10, d0 */
    /* 0x100fdeb5c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xa0)) + ((((0x756237a5 >> (*(uint32_t *)(x0 + 0x40))) * 0xd5df0000) < 0xf7ab0000 ? 1 : 0)));  /* 0x100fdeb88 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100fdeb90 */
    return 0;  /* 0x100fdeb90 */
    goto L_100fde958;  /* 0x100fdeb94 */
L_100fdeb98:;
    goto L_100fde958;  /* 0x100fdeb98 */
L_100fdeb9c:;
    ax_msg(0, "isMainThread", 1, a2);  /* 0x100fdebac */
    /* 0x100fdebe4: umull x10, w10, w11 */
    t4 = (((0x84e3b437 >> (*(uint32_t *)(x0 + 0x40))) * 0xdc7d0000) + 0x8cbd0000) - (((0x84e3b437 >> (*(uint32_t *)(x0 + 0x40))) * 0xdc7d0000) & 0x8cbd0000);  /* 0x100fdec08 */
    /* decoy store removed: slot never read */
L_100fdec38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x160)) + (0x0)));  /* runtime-computed target */  /* 0x100fdec98 */
    return 0;  /* 0x100fdec98 */
L_100fdec9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x150)) + (0)));  /* runtime-computed target */  /* 0x100fdecac */
    return 0;  /* 0x100fdecac */
L_100fdecb0:;
    /* 0x100fded10: umull x12, w12, w13 */
    t5 = ((0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) | ~ 0x8afc0000) * ((0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) & ~ 0x8afc0000);  /* 0x100fded2c */
    t6 = ((0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) | 0x8afc0000) * ((0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) & 0x8afc0000) + t5;  /* 0x100fded38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x140)) + ((t6 < 0xcab00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fded5c */
    return 0;  /* 0x100fded5c */
L_100fded60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x130)) + (0x0)));  /* runtime-computed target */  /* 0x100fdedcc */
    return 0;  /* 0x100fdedcc */
L_100fdedd0:;
    /* indirect call through *(uint64_t *)(t3 + 0x10) */  /* 0x100fdedd4 */
L_100fdedd8:;
    /* 0x100fdee1c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x100)) + ((((0x5c5e2eb1 >> (*(uint32_t *)(x0 + 0x40))) >> (*(uint32_t *)(x0 + 0x40)) | 0x2ae90000) != 0xe78d0000 ? 1 : 0)));  /* 0x100fdee48 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100fdee50 */
    return 0;  /* 0x100fdee50 */
L_100fdee54:;
    /* ldr x11, [x20 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0xf0)) + (0x1)));  /* runtime-computed target */  /* 0x100fdeeb0 */
    return 0;  /* 0x100fdeeb0 */
L_100fdeeb4:;
    _CGRectGetWidth(t3, ax_selector("isMainThread"), a2);  /* 0x100fdeeb4 */
    /* 0x100fdeeb8: fmov d8, d0 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0xe0)) + ((((0x2410699b << (*(uint32_t *)(x0 + 0x40))) - 0x75d8699b) < 0x9fbc0000 ? 1 : 0)));  /* 0x100fdef28 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100fdef30 */
    return 0;  /* 0x100fdef30 */
    goto L_100fde958;  /* 0x100fdef34 */
L_100fdef38:;
    goto L_100fde958;  /* 0x100fdef38 */
L_100fdef3c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100fdefa8: pacda x11, x8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retainBlock(sp - (*(uint32_t *)(x0 + 0x40)), ax_selector("isMainThread"), a2);  /* 0x100fdefcc */
L_100fdefd0:;
    /* 0x100fdefec: umull x9, w8, w9 */
    t9 = (0x44f0000 >> (*(uint32_t *)(0xe87c33af + 0xd60))) + (0x44f0000 >> (*(uint32_t *)(0xe87c33af + 0xd60)) - 0x158f8d25) + 0x4320000;  /* 0x100fdf004 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100fdf0ac: pacda x10, x8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = (uint64_t)_objc_retainBlock(sp - (*(uint32_t *)(0xe87c33af + 0xd60)), ax_selector("isMainThread"), a2);  /* 0x100fdf0d0 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xe87c33af + 0xd60))) + 0x180)) + (((0 & ~ t9) | (t9 & ~ 0) ^ (0 & ~ 0x0) | (0x0 & ~ 0) | ~ (t9 | ~ 0x0) < 0xf4540000 ? 1 : 0)));  /* 0x100fdf0ec */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100fdf0f4 */
    return 0;  /* 0x100fdf0f4 */
L_100fdf0f8:;
    t12 = (0x16b8ffae31396743 | t11) * (0x16b8ffae31396743 & t11) + (0x16b8ffae31396743 | ~ t11) * (0x16b8ffae31396743 & ~ t11);  /* 0x100fdf124 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x90)) + (((t12 + 0x59fc0000) > 0x73030000 ? 1 : 0)));  /* 0x100fdf158 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100fdf160 */
    return 0;  /* 0x100fdf160 */
L_100fdf164:;
    _CGRectGetHeight(0x4008000000000223, ax_selector("isMainThread"), a2);  /* 0x100fdf164 */
    /* 0x100fdf168: fmov d11, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x80)) + (0x0)));  /* runtime-computed target */  /* 0x100fdf1d4 */
    return 0;  /* 0x100fdf1d4 */
L_100fdf1d8:;
    _objc_release(t3);  /* 0x100fdf1dc */
    __Block_object_dispose(sp - (*(uint32_t *)(0xe87c33af + 0xd60)), *(uint32_t *)((*(uint64_t *)((sp - (*(uint32_t *)(0xe87c33af + 0xd60))) + 0x8)) + 0x40), a2);  /* 0x100fdf1e8 */
L_100fdf1ec:;
    /* 0x100fdf24c: fcmp d8, d9 */
    /* 0x100fdf250: fcsel d12, d8, d9, mi */
    /* 0x100fdf254: fcmp d10, d11 */
    /* 0x100fdf258: fcsel d13, d11, d10, mi */
    _objc_release(t3);  /* 0x100fdf260 */
    __Block_object_dispose(sp - (*(uint32_t *)(0xe87c33af + 0xd60)), *(uint32_t *)((*(uint64_t *)((sp - (*(uint32_t *)(0xe87c33af + 0xd60))) + 0x8)) + 0x40), a2);  /* 0x100fdf26c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x70)) + (0x1)));  /* runtime-computed target */  /* 0x100fdf280 */
    return 0;  /* 0x100fdf280 */
}

uint64_t sub_100fdf284(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fdf284 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x100fdf2bc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = ((uint64_t)ax_frame) + 0x2c;  /* 0x100fdf2c8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = a3;  /* 0x100fdf2cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100ef796c(0, a2, a2, a3, a4, a5);  /* 0x100fdf2f4 */
    t2 = sub_100ef8748(a0, a1, t1, ((uint64_t)ax_frame) + 0x1c, 0x1, 0x0);  /* 0x100fdf314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77388, 0x0));  /* table 101e77388, 64 entries */  /* 0x100fdf38c */
    return 0;  /* 0x100fdf38c */
    _objc_release(a0);  /* 0x100fdf398 */
    t3 = (uint64_t)__Unwind_Resume(t2, a1, t1);  /* 0x100fdf3a0 */
    _objc_release(a0);  /* 0x100fdf3a8 */
    _objc_release(a0);  /* 0x100fdf3f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77398, 0x1));  /* table 101e77398, 64 entries */  /* 0x100fdf404 */
    return 0;  /* 0x100fdf404 */
    return (uint64_t)t2;  /* 0x100fdf420 */
}

uint64_t sub_100fdf424(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fdf424 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* 0x100fdf450: fmov d8, d3 */
    /* 0x100fdf454: fmov d9, d2 */
    /* 0x100fdf458: fmov d10, d1 */
    /* 0x100fdf45c: fmov d11, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208243c)) == 0x0)) {
        goto L_100fdf60c;  /* 0x100fdf52c */
        *(uint8_t *)(0x101e277ae) = 0x73;  /* 0x100fdf558 */
        *(uint8_t *)(0x101e277ae + 0x1) = 0x75;  /* 0x100fdf56c */
        *(uint8_t *)(0x101e277ae + 0x2) = 0x7d;  /* 0x100fdf584 */
        *(uint8_t *)(0x101e277ae + 0x3) = 0x46;  /* 0x100fdf594 */
        *(uint8_t *)(0x101e277ae + 0x4) = 0x8d;  /* 0x100fdf5b4 */
        *(uint8_t *)(0x101e277ae + 0x5) = 0xbbbbbb61;  /* 0x100fdf5c0 */
        *(uint8_t *)(0x101e277ae + 0x6) = 0x6d;  /* 0x100fdf5d0 */
        *(uint8_t *)(0x101e277ae + 0x7) = 0x65;  /* 0x100fdf5e0 */
        *(uint8_t *)(0x101e277ae + 0x8) = 0x3e;  /* 0x100fdf5f8 */
        *(uint8_t *)(0x101e277ae + 0x9) = 0x0;  /* 0x100fdf608 */
        t1 = ((0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | ((0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed) & ~ 0xc59d92dd) * (0xc59d92dd & ~ (0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | ((0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed));  /* 0x100fdf654 */
        t2 = ((0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | ((0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed) | 0xc59d92dd) * ((0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | ((0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed) & 0xc59d92dd) + t1;  /* 0x100fdf660 */
        /* decoy store removed: slot never read */
        if (((t2 & 0xa6063c01) < 0xf4ba65db)) {
            *(uint64_t *)(0x10208243c) = 0x1;  /* 0x100fdf698 */
            _objc_retain(a0);  /* 0x100fdf6c0 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = ((uint64_t)ax_frame) + 0x0;  /* 0x100fdf6c8 */
            /* decoy store removed: slot never read */
            *(uint64_t *)(0x10208243c) = 0x1;  /* 0x100fdf728 */
            _objc_retain(a0);  /* 0x100fdf750 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = ((uint64_t)ax_frame) + 0x0;  /* 0x100fdf758 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e773c8, 0x1));  /* table 101e773c8, 64 entries */  /* 0x100fdf76c */
            return 0;  /* 0x100fdf76c */
            t3 = sub_100ef796c(a0, 0x101e277ae, a2, a3, a4, a5);  /* 0x100fdf77c */
            /* decoy store removed: slot never read */
            /* 0x100fdf85c: umull x15, w15, w11 */
            /* decoy store removed: slot never read */
            t4 = ax_dispatch(0x101e773e8, ((((((0xc00d6436 / 0xa85fc3e2) >> 0x3b) - 0xc8c535) + 0xbc087bf6) * 0x60c1b702) == 0x778e40d1 ? 1 : 0));  /* 0x100fdf880 */
            ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100fdf888 */
            return 0;  /* 0x100fdf888 */
            t5 = sub_100ef8748(a0, a1, t3, ((uint64_t)ax_frame) + 0x10, 0x1, 0x0);  /* 0x100fdf8a4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e773f8, 0x0));  /* table 101e773f8, 64 entries */  /* 0x100fdf924 */
            return 0;  /* 0x100fdf924 */
            _objc_release(a0);  /* 0x100fdf92c */
            _objc_release(a0);  /* 0x100fdf980 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e77408, 0x0));  /* table 101e77408, 64 entries */  /* 0x100fdf994 */
            return 0;  /* 0x100fdf994 */
            return (uint64_t)t5;  /* 0x100fdf9c0 */
            _objc_release(a0);  /* 0x100fdf9cc */
            __Unwind_Resume(t5, a1, t3);  /* 0x100fdf9d4 */
        }
        /* control continues at the address above */
    L_100fdf60c:;  /* target 0x100fdf60c was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100fdf9d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fdf9d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t v10_2b0 = 0;  /* reconstructed temporary */
    uint64_t v10_3dc = 0;  /* reconstructed temporary */
    uint64_t v11_3d0 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* 0x100fdfa04: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100fdfa3c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x101e77488;  /* 0x100fdfad8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77418, 0x1));  /* table 101e77418, 64 entries */  /* 0x100fdfb58 */
    return 0;  /* 0x100fdfb58 */
    _objc_release(a0);  /* 0x100fdfb64 */
    __Unwind_Resume(((uint64_t)ax_frame) + 0xa0, a1, a2);  /* 0x100fdfb6c */
L_100fdfb70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + (0x1)));  /* runtime-computed target */  /* 0x100fdfbf8 */
    return 0;  /* 0x100fdfbf8 */
L_100fdfbfc:;
    *(uint64_t *)(0x102082440) = 0x1;  /* 0x100fdfc00 */
    _objc_retain(a0);  /* 0x100fdfc20 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = d8;  /* 0x100fdfc24 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ((uint64_t)ax_frame) + 0x0;  /* 0x100fdfc2c */
    /* decoy store removed: slot never read */
L_100fdfc30:;
    *(uint64_t *)(0x102082440) = 0x1;  /* 0x100fdfc6c */
    _objc_retain(a0);  /* 0x100fdfc8c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = d8;  /* 0x100fdfc90 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ((uint64_t)ax_frame) + 0x0;  /* 0x100fdfc9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77478, 0x0));  /* table 101e77478, 64 entries */  /* 0x100fdfcb0 */
    return 0;  /* 0x100fdfcb0 */
L_100fdfcb4:;
    t1 = sub_100ef796c(a0, 0x101e277c8, a2, a3, a4, a5);  /* 0x100fdfcc0 */
    t2 = ((((0x38402ea7 / 0x26254ba4) ^ 0x6d54aeb9) & ~ (((0x38402ea7 / 0x26254ba4) ^ 0x6d54aeb9) ^ 0x5560f4dd) | 0x36d9d724) < 0x63f5372 ? 1 : 0);  /* 0x100fdfd18 */
    /* decoy store removed: slot never read */
L_100fdfd40:;
    /* 0x100fdfd4c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77498, 0x1));  /* table 101e77498, 64 entries */  /* 0x100fdfd7c */
    return 0;  /* 0x100fdfd7c */
L_100fdfd80:;
    t3 = sub_100ef8748(a0, a1, t1, ((uint64_t)ax_frame) + 0x0, 0x1, 0x0);  /* 0x100fdfd98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e774a8, 0x1));  /* table 101e774a8, 64 entries */  /* 0x100fdfe24 */
    return 0;  /* 0x100fdfe24 */
L_100fdfe28:;
    *(uint8_t *)(0x20800) = (*(uint8_t *)(0x5a612742000)) ^ 0xd9;  /* 0x100fdfe34 */
    *(uint8_t *)(0x20800 + 0x1) = (*(uint8_t *)(0x5a612742000 + 0x1)) - ((*(uint8_t *)(0x5a612742000 + 0x1)) & 0x62) - 0x1e;  /* 0x100fdfe4c */
    *(uint8_t *)(0x20800 + 0x2) = (0x2e | ~ (*(uint8_t *)(0x5a612742000 + 0x2))) & ((*(uint8_t *)(0x5a612742000 + 0x2)) | 0xd1);  /* 0x100fdfe68 */
    *(uint8_t *)(0x20800 + 0x3) = (0x45 & ~ (*(uint8_t *)(0x5a612742000 + 0x3))) | ((*(uint8_t *)(0x5a612742000 + 0x3)) & 0xba);  /* 0x100fdfe84 */
    *(uint8_t *)(0x20800 + 0x4) = ((*(uint8_t *)(0x5a612742000 + 0x4)) & 0xffffffc3) | (0x3c & ~ (*(uint8_t *)(0x5a612742000 + 0x4)));  /* 0x100fdfea0 */
    *(uint8_t *)(0x20800 + 0x5) = ((*(uint8_t *)(0x5a612742000 + 0x5)) & 0xffffffdf) | ((*(uint8_t *)(0x5a612742000 + 0x5)) & 0x20) ^ 0x7e;  /* 0x100fdfebc */
    *(uint8_t *)(0x20800 + 0x6) = (*(uint8_t *)(0x5a612742000 + 0x6)) ^ 0x64;  /* 0x100fdfecc */
    *(uint8_t *)(0x20800 + 0x7) = (*(uint8_t *)(0x5a612742000 + 0x7)) ^ 0x2a;  /* 0x100fdfedc */
    *(uint8_t *)(0x20800 + 0x8) = (*(uint8_t *)(0x5a612742000 + 0x8)) ^ 0x9c;  /* 0x100fdfeec */
    *(uint8_t *)(0x20800 + 0x9) = (0x86 | ~ (*(uint8_t *)(0x5a612742000 + 0x9))) & ((*(uint8_t *)(0x5a612742000 + 0x9)) | 0x79);  /* 0x100fdff08 */
    *(uint8_t *)(0x20800 + 0xa) = (*(uint8_t *)(0x5a612742000 + 0xa)) - ((*(uint8_t *)(0x5a612742000 + 0xa)) & 0x4b) + 0x4b;  /* 0x100fdff20 */
    *(uint8_t *)(0x20800 + 0xb) = *(uint8_t *)(0x5a612742000 + 0xb);  /* 0x100fdff2c */
    *(uint8_t *)(0x20800 + 0xc) = (*(uint8_t *)(0x5a612742000 + 0xc)) ^ 0xa1;  /* 0x100fdff48 */
    *(uint8_t *)(0x20800 + 0xd) = (*(uint8_t *)(0x5a612742000 + 0xd)) - ((*(uint8_t *)(0x5a612742000 + 0xd)) & 0x4d) + 0x4d;  /* 0x100fdff5c */
    *(uint8_t *)(0x20800 + 0xe) = ((*(uint8_t *)(0x5a612742000 + 0xe)) & 0xffffffe7) | ((*(uint8_t *)(0x5a612742000 + 0xe)) & 0x18);  /* 0x100fdff74 */
    *(uint8_t *)(0x20800 + 0xf) = (*(uint8_t *)(0x5a612742000 + 0xf)) - ((*(uint8_t *)(0x5a612742000 + 0xf)) & 0xffffffe7) + 0x67;  /* 0x100fdff80 */
L_100fdff84:;
    /* 0x100fdffa0: umull x12, w12, w13 */
    *(uint8_t *)(0x20800) = (*(uint8_t *)(0x5a612742000)) ^ 0xd9;  /* 0x100fdffc4 */
    *(uint8_t *)(0x20800 + 0x1) = (*(uint8_t *)(0x5a612742000 + 0x1)) ^ 0xe2;  /* 0x100fdffdc */
    t4 = (((ax_dispatch(0x101e774a8, 0x1)) + 0x0) | 0x101e774a8) * (((ax_dispatch(0x101e774a8, 0x1)) + 0x0) & 0x101e774a8) + (((ax_dispatch(0x101e774a8, 0x1)) + 0x0) & ~ 0x101e774a8) * (0x101e774a8 & ~ ((ax_dispatch(0x101e774a8, 0x1)) + 0x0));  /* 0x100fdffe4 */
    *(uint8_t *)(0x20800 + 0x2) = (*(uint8_t *)(0x5a612742000 + 0x2)) - ((*(uint8_t *)(0x5a612742000 + 0x2)) & 0x51) - 0x2f;  /* 0x100fe0008 */
    *(uint8_t *)(0x20800 + 0x3) = (0x45 & ~ (*(uint8_t *)(0x5a612742000 + 0x3))) | ((*(uint8_t *)(0x5a612742000 + 0x3)) & 0xba);  /* 0x100fe0024 */
    *(uint8_t *)(0x20800 + 0x4) = (*(uint8_t *)(0x5a612742000 + 0x4)) ^ 0xffffffc3;  /* 0x100fe0030 */
    *(uint8_t *)(0x20800 + 0x5) = (*(uint8_t *)(0x5a612742000 + 0x5)) ^ 0xa1;  /* 0x100fe0040 */
    *(uint8_t *)(0x20800 + 0x6) = (0x21 & ~ (*(uint8_t *)(0x5a612742000 + 0x6))) | ((*(uint8_t *)(0x5a612742000 + 0x6)) & 0xde) ^ 0x45;  /* 0x100fe0060 */
    *(uint8_t *)(0x20800 + 0x7) = (0x7e & ~ (*(uint8_t *)(0x5a612742000 + 0x7))) | ((*(uint8_t *)(0x5a612742000 + 0x7)) & 0xffffff81) ^ 0x54;  /* 0x100fe0080 */
    *(uint8_t *)(0x20800 + 0x8) = (0x9c & ~ (*(uint8_t *)(0x5a612742000 + 0x8))) | ((*(uint8_t *)(0x5a612742000 + 0x8)) & 0x63);  /* 0x100fe009c */
    *(uint8_t *)(0x20800 + 0x9) = (*(uint8_t *)(0x5a612742000 + 0x9)) ^ 0x79;  /* 0x100fe00ac */
    *(uint8_t *)(0x20800 + 0xa) = (0x4b & ~ (*(uint8_t *)(0x5a612742000 + 0xa))) | ((*(uint8_t *)(0x5a612742000 + 0xa)) & 0xb4);  /* 0x100fe00c8 */
    *(uint8_t *)(0x20800 + 0xb) = *(uint8_t *)(0x5a612742000 + 0xb);  /* 0x100fe00d4 */
    *(uint8_t *)(0x20800 + 0xc) = (*(uint8_t *)(0x5a612742000 + 0xc)) ^ 0xa1;  /* 0x100fe00e0 */
    *(uint8_t *)(0x20800 + 0xd) = (*(uint8_t *)(0x5a612742000 + 0xd)) - ((*(uint8_t *)(0x5a612742000 + 0xd)) & 0x4d) + 0x4d;  /* 0x100fe00f8 */
    *(uint8_t *)(0x20800 + 0xe) = ((*(uint8_t *)(0x5a612742000 + 0xe)) & 0xfffffff3) | ((*(uint8_t *)(0x5a612742000 + 0xe)) & 0xc) ^ 0x14;  /* 0x100fe0118 */
    *(uint8_t *)(0x20800 + 0xf) = (0x7c & ~ (*(uint8_t *)(0x5a612742000 + 0xf))) | ((*(uint8_t *)(0x5a612742000 + 0xf)) & 0xffffff83) ^ 0x1b;  /* 0x100fe0138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t3 + 0x40)) + ((t4 == 0x89b78462 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fe014c */
    return 0;  /* 0x100fe014c */
L_100fe0150:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t3 + 0x50)) + (0x0)));  /* runtime-computed target */  /* 0x100fe01c0 */
    return 0;  /* 0x100fe01c0 */
L_100fe01c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t3 + 0x60)) + (0x0)));  /* runtime-computed target */  /* 0x100fe01dc */
    return 0;  /* 0x100fe01dc */
L_100fe01e0:;
    return (uint64_t)t3;  /* 0x100fe0204 */
L_100fe0208:;
    _objc_release(a0);  /* 0x100fe020c */
L_100fe0210:;
    /* 0x100fe0254: eon w8, w8, w23 */
    _objc_release(a0);  /* 0x100fe0278 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e774b8, 0x0));  /* table 101e774b8, 64 entries */  /* 0x100fe028c */
    return 0;  /* 0x100fe028c */
L_100fe0290:;
L_100fe0294:;
    v10_2b0 = (0xba419536 / 0x1e76df8f) & ~ (ax_dispatch(0x101e774b8, 0x0)) - (ax_dispatch(0x101e774b8, 0x0)) & ~ (0xba419536 / 0x1e76df8f);  /* 0x100fe02b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x70)) + ((((0x246bb57 & ~ v10_2b0) | ~ 0x8280a9c0) > 0x9b5d7ebf ? 1 : 0))));  /* runtime-computed target */  /* 0x100fe02e8 */
    return 0;  /* 0x100fe02e8 */
    /* decoy store removed: slot never read */
    /* 0x100fe0344: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e774c8, 0x0));  /* table 101e774c8, 64 entries */  /* 0x100fe0388 */
    return 0;  /* 0x100fe0388 */
L_100fe038c:;
    *(uint64_t *)(0 + 0x30) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe0390 */
    *(uint64_t *)(0 + 0x38) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe0390 */
L_100fe0394:;
    /* 0x100fe03b0: umull x10, w10, w11 */
    v11_3d0 = (((0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab) | ~ 0x895d3c8f) * (((0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab) & ~ 0x895d3c8f);  /* 0x100fe03d0 */
    v10_3dc = (0x895d3c8f | ~ ((0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab)) * (0x895d3c8f & ~ ((0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab)) + v11_3d0;  /* 0x100fe03dc */
    *(uint64_t *)(0 + 0x30) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe03f4 */
    *(uint64_t *)(0 + 0x38) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe03f4 */
    /* decoy store removed: slot never read */
    if ((v10_3dc < 0x64220000)) goto L_100fe038c;  /* 0x100fe0408 */
L_100fe040c:;
    return (uint64_t)0;  /* 0x100fe0410 */
L_100fe0414:;
    return (uint64_t)0;  /* 0x100fe0414 */
}