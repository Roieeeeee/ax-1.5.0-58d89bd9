/* helpers around 0x100860000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100860320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100860320 */
{
    uint64_t r_700 = 0;  /* reconstructed temporary */
    uint64_t v8_790 = 0;  /* reconstructed temporary */
    uint64_t v23_608 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x11c) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x100860378 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x13c) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x10086039c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c238, 0x0));  /* table 101c2c238, 64 entries */  /* 0x100860518 */
    return 0;  /* 0x100860518 */
    _objc_autoreleaseReturnValue(0xe30cba9f);  /* 0x100860520 */
    /* 0x10086054c: umull x8, w8, w9 */
    _objc_autoreleaseReturnValue(0xe30cba9f);  /* 0x100860570 */
    /* decoy store removed: slot never read */
    if (((0x0 | ~ w20) < 0xda4eb396)) {
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1008605a0:;
            return (uint64_t)0xe30cba9f;  /* 0x1008605c0 */
        }
        uint64_t t_5c4 = (uint64_t)___stack_chk_fail(0xe30cba9f, a1, a2);  /* 0x1008605c4 */
        _objc_release(x20);  /* 0x1008605cc */
        v23_608 = ((0x4ebdbb09 & ~ ((0xa0d86ecf / 0xf7e7e8ed) + 0x2e1af77b)) | (((0xa0d86ecf / 0xf7e7e8ed) + 0x2e1af77b) & ~ 0x4ebdbb09) != 0x9e571f21 ? 1 : 0);  /* 0x100860608 */
        _objc_release(x20);  /* 0x100860610 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x10)) + (v23_608)));  /* runtime-computed target */  /* 0x100860624 */
        return 0;  /* 0x100860624 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (0x0)));  /* runtime-computed target */  /* 0x1008606ac */
        return 0;  /* 0x1008606ac */
        _objc_release(0x256f9805);  /* 0x1008606b8 */
        __Unwind_Resume(0, a1, a2);  /* 0x1008606c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x40)) + 0x8));  /* runtime-computed target */  /* 0x1008606e8 */
        return 0;  /* 0x1008606e8 */
        r_700 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x13c, ((uint64_t)ax_frame) + 0x11c, 0x4);  /* 0x100860700 */
        uint64_t t_708 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_700);  /* 0x100860708 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x20)));  /* runtime-computed target */  /* 0x100860728 */
        return 0;  /* 0x100860728 */
        *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xc8) = *(uint64_t *)(0x10207b000 + 0x100);  /* 0x100860730 */
        *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xb0) = *(uint64_t *)(0x101931000);  /* 0x100860738 */
        ax_msg(0x4008000000000213, "numberWithBool:", 1, 0x0);  /* 0x100860748 */
        _objc_retainAutoreleasedReturnValue(0);  /* 0x100860750 */
        v8_790 = (v23_608 + ((0x8b9a2f5c | t_708) * (0x8b9a2f5c & t_708) + (0x8b9a2f5c | ~ t_708) * (0x8b9a2f5c & ~ t_708) + 0x30c5e36b)) - (((0x8b9a2f5c | t_708) * (0x8b9a2f5c & t_708) + (0x8b9a2f5c | ~ t_708) * (0x8b9a2f5c & ~ t_708) + 0x30c5e36b) & v23_608);  /* 0x100860790 */
        *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xc8) = *(uint64_t *)(0x10207b000 + 0x100);  /* 0x1008607a8 */
        *(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0xb0) = *(uint64_t *)(0x101931000);  /* 0x1008607b0 */
        ax_msg(0x4008000000000213, "numberWithBool:", 1, 0x0);  /* 0x1008607c0 */
        _objc_retainAutoreleasedReturnValue(0);  /* 0x1008607c8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x70)) + ((v8_790 > 0x6cb96157 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008607dc */
        return 0;  /* 0x1008607dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ w20) < 0xda4eb396 ? 1 : 0) + 0x50)) + (0x1)));  /* runtime-computed target */  /* 0x100860824 */
        return 0;  /* 0x100860824 */
    }
    /* control continues at the address above */
}

uint64_t sub_100860828(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100860828 */
{
    uint64_t r_b40 = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100860890: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c2b8, 0x1));  /* table 101c2c2b8, 64 entries */  /* 0x100860ad4 */
    return 0;  /* 0x100860ad4 */
L_100860ad8:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100860af0:;
        return (uint64_t)x21;  /* 0x100860b10 */
    }
    ___stack_chk_fail(x21, a1, a2);  /* 0x100860b14 */
L_100860b18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008321000860e0c);  /* runtime-computed target */  /* 0x100860b2c */
    return 0;  /* 0x100860b2c */
L_100860b30:;
    r_b40 = ax_msg(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x638), "dataWithBytes:length:", 2, x21, 0x20);  /* 0x100860b40 */
    uint64_t t_b48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b40);  /* 0x100860b48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c378, 0x0));  /* table 101c2c378, 64 entries */  /* 0x100860bb0 */
    return 0;  /* 0x100860bb0 */
L_100860bb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c388, 0x0));  /* table 101c2c388, 64 entries */  /* 0x100860c00 */
    return 0;  /* 0x100860c00 */
L_100860c04:;
    _objc_release(a0);  /* 0x100860c08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c398, 0x1));  /* table 101c2c398, 64 entries */  /* 0x100860c84 */
    return 0;  /* 0x100860c84 */
L_100860c88:;
    _objc_autoreleaseReturnValue(t_b48);  /* 0x100860c8c */
L_100860c90:;
    _objc_autoreleaseReturnValue(t_b48);  /* 0x100860ce0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c3a8, 0x1));  /* table 101c2c3a8, 64 entries */  /* 0x100860cf4 */
    return 0;  /* 0x100860cf4 */
L_100860cf8:;
    _objc_release(0x567c3d7);  /* 0x100860cfc */
L_100860d00:;
    _objc_release(0x567c3d7);  /* 0x100860d44 */
    /* decoy store removed: slot never read */
    if ((((((0xeb382cd3 / 0xd3624570) - 0x269d5c1) ^ 0x301400a0) & 0xbe3c8da2) != 0x9d7190ad)) goto L_100860d5c;  /* 0x100860d58 */
    goto L_100860cf8;  /* 0x100860d58 */
L_100860d5c:;
    /* decoy store removed: slot never read */
L_100860dd8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008321000860dec);  /* runtime-computed target */  /* 0x100860de8 */
    return 0;  /* 0x100860de8 */
L_100860dec:;
    __Unwind_Resume(t_b48, ax_selector("dataWithBytes:length:"), x21);  /* 0x100860df0 */
L_100860df4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008321000860e0c);  /* runtime-computed target */  /* 0x100860e08 */
    return 0;  /* 0x100860e08 */
L_100860e0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c358, 0x1));  /* table 101c2c358, 64 entries */  /* 0x100860e7c */
    return 0;  /* 0x100860e7c */
L_100860e80:;
    /* 0x100860eac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c368, 0x1));  /* table 101c2c368, 64 entries */  /* 0x100860edc */
    return 0;  /* 0x100860edc */
L_100860ee0:;
    /* 0x100860f2c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100860f6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c328, 0x1));  /* table 101c2c328, 64 entries */  /* 0x100860fc8 */
    return 0;  /* 0x100860fc8 */
L_100860fcc:;
    _CC_SHA256(0x269d5c1, ax_selector("dataWithBytes:length:"), t_b48);  /* 0x100860fd4 */
    /* 0x100861020: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c338, 0x0));  /* table 101c2c338, 64 entries */  /* 0x100861058 */
    return 0;  /* 0x100861058 */
L_10086105c:;
    /* 0x100861090: umull x10, w10, w11 */
    t1 = ((((ax_dispatch(0x101c2c338, 0x0)) | ~ 0x0 + 0x0) + 0x1) + 0x10193e000) - ((((ax_dispatch(0x101c2c338, 0x0)) | ~ 0x0 + 0x0) + 0x1) & 0x10193e000);  /* 0x1008610ac */
    /* decoy store removed: slot never read */
    if (((t1 + 0xf47) == 0x4b6)) goto L_10086105c;  /* 0x1008610cc */
    goto L_100860ee0;  /* 0x1008610cc */
L_1008610d0:;
    _objc_retain(0x567c3d7);  /* 0x1008610e0 */
    /* 0x1008610e4: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1008610ec:;
    t2 = (0x56418f15078ee80 & ~ (((((0xeb382cd3 / 0xd3624570) - 0x269d5c1) ^ 0x301400a0) & 0xbe3c8da2) != 0x9d7190ad ? 1 : 0)) << 0x1;  /* 0x100861150 */
    t3 = t2 - (0x56418f15078ee80 ^ (((((0xeb382cd3 / 0xd3624570) - 0x269d5c1) ^ 0x301400a0) & 0xbe3c8da2) != 0x9d7190ad ? 1 : 0));  /* 0x100861154 */
    _objc_retain(0x567c3d7);  /* 0x100861178 */
    /* 0x10086117c: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t3 > 0x83342e79)) goto L_100861198;  /* 0x100861194 */
    goto L_1008610d0;  /* 0x100861194 */
L_100861198:;
    /* 0x1008611d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0xe2d2fdf5 / 0x639a90ec) ^ 0xa04a7420) | 0x5bb58a1e) >> 0x3f) != 0xae0589d)) {
    L_100861200:;
        _objc_retainAutorelease(0x567c3d7, ax_selector("dataWithBytes:length:"), t_b48);  /* 0x100861204 */
    }
    /* 0x100861224: umull x8, w8, w9 */
    /* 0x100861240: umull x8, w8, w9 */
    _objc_retainAutorelease(0x567c3d7, ax_selector("dataWithBytes:length:"), t_b48);  /* 0x10086125c */
    /* decoy store removed: slot never read */
    if ((((((0x9a90d2fc / 0x8be5551b) >> 0x37) + 0x6bbef75) >> 0x3f) == 0xfedebc2b)) goto L_100861200;  /* 0x100861270 */
L_100861274:;
    t4 = ax_msg(0x567c3d7, "bytes", 1, t_b48);  /* 0x100861280 */
    t5 = ax_msg(0x567c3d7, "length", 1, t_b48);  /* 0x100861294 */
    t6 = ((0xb4f6f422 / 0xcd6c34d7) | 0xed34cd7a) * ((0xb4f6f422 / 0xcd6c34d7) & 0xed34cd7a) + ((0xb4f6f422 / 0xcd6c34d7) | ~ 0xed34cd7a) * ((0xb4f6f422 / 0xcd6c34d7) & ~ 0xed34cd7a);  /* 0x1008612e0 */
    /* 0x100861300: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    if ((0x81eb03f2 > ((t6 + 0xa74b3ebc) - (t6 & 0xa74b3ebc) - 0x0 + 0x0))) goto L_10086105c;  /* 0x100861330 */
    goto L_10086105c;  /* 0x100861330 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c3b8, 0x0));  /* table 101c2c3b8, 64 entries */  /* 0x1008613a4 */
    return 0;  /* 0x1008613a4 */
}

uint64_t sub_1008613a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008613a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x400];
    /* decoy store removed: slot never read */
    /* 0x100861410: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c3f8, 0x1));  /* table 101c2c3f8, 64 entries */  /* 0x100861620 */
    return 0;  /* 0x100861620 */
L_100861624:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c408, 0x0));  /* table 101c2c408, 64 entries */  /* 0x100861678 */
    return 0;  /* 0x100861678 */
L_10086167c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c418, 0x0));  /* table 101c2c418, 64 entries */  /* 0x100861694 */
    return 0;  /* 0x100861694 */
L_100861698:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c428, 0x0));  /* table 101c2c428, 64 entries */  /* 0x10086170c */
    return 0;  /* 0x10086170c */
L_100861710:;
    t1 = sub_101718ca4(a0, a1, a2, a3, a4, a5);  /* 0x100861754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c438, 0x0));  /* table 101c2c438, 64 entries */  /* 0x100861768 */
    return 0;  /* 0x100861768 */
L_10086176c:;
    /* 0x1008617a4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1008617e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c458, 0x1));  /* table 101c2c458, 64 entries */  /* 0x100861838 */
    return 0;  /* 0x100861838 */
L_10086183c:;
    /* decoy store removed: slot never read */
L_1008618b4:;
    t2 = 0x9b248dd1 & ~ (0xd63363ab / 0x64b2e81d) + ((0xd63363ab / 0x64b2e81d) ^ 0x4303531) - ((0xd63363ab / 0x64b2e81d) & ~ 0x4303531);  /* 0x1008618d0 */
    t3 = 0x9b248dd1 | ~ (0xd63363ab / 0x64b2e81d) + ((0xd63363ab / 0x64b2e81d) ^ 0x4303531) - ((0xd63363ab / 0x64b2e81d) & ~ 0x4303531);  /* 0x1008618d4 */
    /* decoy store removed: slot never read */
    if (((t3 & ~ t2) == 0x5ee37fde)) goto L_1008618b4;  /* 0x1008618f4 */
L_1008618f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c488, 0x1));  /* table 101c2c488, 64 entries */  /* 0x100861968 */
    return 0;  /* 0x100861968 */
L_10086196c:;
    t4 = sub_101718ca4(t1, a1, a2, a3, a4, a5);  /* 0x10086196c */
    goto L_100861710;  /* 0x100861970 */
L_100861974:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c4e8, 0x0));  /* table 101c2c4e8, 64 entries */  /* 0x100861a10 */
    return 0;  /* 0x100861a10 */
L_100861a14:;
    _objc_release(0xc2cc10d8);  /* 0x100861a18 */
L_100861a1c:;
    _objc_release(0xc2cc10d8);  /* 0x100861a70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c4f8, 0x1));  /* table 101c2c4f8, 64 entries */  /* 0x100861a84 */
    return 0;  /* 0x100861a84 */
L_100861a88:;
    /* 0x100861ad8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100861b18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c518, 0x0));  /* table 101c2c518, 64 entries */  /* 0x100861b58 */
    return 0;  /* 0x100861b58 */
L_100861b5c:;
    return (uint64_t)0;  /* 0x100861b74 */
L_100861b78:;
    _objc_sync_exit(0xc2cc10d8, a1, a2);  /* 0x100861b7c */
L_100861b80:;
    /* 0x100861bb0: umull x8, w8, w9 */
    _objc_sync_exit(0xc2cc10d8, a1, a2);  /* 0x100861bdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c4d8, 0x1));  /* table 101c2c4d8, 64 entries */  /* 0x100861bf0 */
    return 0;  /* 0x100861bf0 */
L_100861bf4:;
    _objc_retain(0xc2cc10d8);  /* 0x100861c00 */
    _objc_sync_enter(0, a1, a2);  /* 0x100861c04 */
    t5 = sub_10085b0fc(0, a1, a2, a3, a4, a5);  /* 0x100861c08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c4c8, 0x1));  /* table 101c2c4c8, 64 entries */  /* 0x100861c80 */
    return 0;  /* 0x100861c80 */
    t6 = (uint64_t)_objc_sync_exit(0xc2cc10d8, a1, a2);  /* 0x100861c8c */
    _objc_release(0xc2cc10d8);  /* 0x100861c94 */
    __Unwind_Resume(t5, a1, a2);  /* 0x100861c9c */
L_100861ca0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t5 + 0xd0)) + (0x0)));  /* runtime-computed target */  /* 0x100861d34 */
    return 0;  /* 0x100861d34 */
L_100861d38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t5 + 0xc0)) + (0x1)));  /* runtime-computed target */  /* 0x100861d64 */
    return 0;  /* 0x100861d64 */
L_100861d68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t5 + 0xf0)) + (0x0)));  /* runtime-computed target */  /* 0x100861dd8 */
    return 0;  /* 0x100861dd8 */
}

uint64_t sub_100861ddc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100861ddc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ff2200861fa4);  /* runtime-computed target */  /* 0x100861f90 */
    return 0;  /* 0x100861f90 */
    t1 = sub_10062cba4(a0, a1, a2, a3, a4, a5);  /* 0x100861f98 */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x100861fa0 */
    t2 = sub_10062cba4(a0, a1, a2, a3, a4, a5);  /* 0x10086200c */
    _objc_retainAutoreleasedReturnValue(t2);  /* 0x100862014 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c538, 0x1));  /* table 101c2c538, 64 entries */  /* 0x100862028 */
    return 0;  /* 0x100862028 */
    t3 = (((0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b) & ~ 0x1c222b30) | ~ (((0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b) | ~ 0x1c222b30) & 0x93d991e9;  /* 0x100862074 */
    t4 = (((0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b) & ~ 0x1c222b30) | ~ (((0x8b6cdfc0 / 0x9b97d6af) + 0xd4451d6b) | ~ 0x1c222b30) + 0x93d991e9;  /* 0x100862078 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c558, 0x0));  /* table 101c2c558, 64 entries */  /* 0x1008620ec */
    return 0;  /* 0x1008620ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c568, 0x1));  /* table 101c2c568, 64 entries */  /* 0x100862150 */
    return 0;  /* 0x100862150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ff220086216c);  /* runtime-computed target */  /* 0x100862168 */
    return 0;  /* 0x100862168 */
    ax_msg(0, "length", 1, a2);  /* 0x100862178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c588, 0x1));  /* table 101c2c588, 64 entries */  /* 0x100862204 */
    return 0;  /* 0x100862204 */
    /* 0x10086221c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c598, 0x0));  /* table 101c2c598, 64 entries */  /* 0x100862254 */
    return 0;  /* 0x100862254 */
    /* 0x10086226c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c598, 0x0));  /* table 101c2c598, 64 entries */  /* 0x1008622a4 */
    return 0;  /* 0x1008622a4 */
    t5 = ((0xb2048342 / 0x48c505a3) | 0x28577934) * ((0xb2048342 / 0x48c505a3) & 0x28577934) + ((0xb2048342 / 0x48c505a3) | ~ 0x28577934) * ((0xb2048342 / 0x48c505a3) & ~ 0x28577934);  /* 0x1008622ec */
    t6 = ((t5 | 0x3c41131f) + ((t5 | 0x3c41131f) ^ 0x9695fa89) - ((t5 | 0x3c41131f) & ~ 0x9695fa89) < 0xcd35f686 ? 1 : 0);  /* 0x100862320 */
    /* decoy store removed: slot never read */
    /* 0x100862378: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c5b8, 0x0));  /* table 101c2c5b8, 64 entries */  /* 0x100862398 */
    return 0;  /* 0x100862398 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100862444;  /* 0x1008623b8 */
    /* decoy store removed: slot never read */
    if (((0xf002a15e | ~ ((0x496b2284 / 0x4e17610c - 0x9cd2cdde) - 0x4d3ef867)) < 0x75fd5b4c)) goto L_10086253c;  /* 0x100862430 */
    goto L_10086253c;  /* 0x100862430 */
L_100862434:;
    t7 = ax_msg(0, "length", 1, 0);  /* 0x10086243c */
    _objc_release(0);  /* 0x100862448 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100862474:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100862474 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x100862478 */
L_10086247c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ff2200862518);  /* runtime-computed target */  /* 0x100862514 */
    return 0;  /* 0x100862514 */
    _objc_alloc(t7, ax_selector("length"), 0);  /* 0x100862518 */
    goto L_100862434;  /* 0x100862524 */
L_100862528:;
    _objc_release(0);  /* 0x100862530 */
    __Unwind_Resume(0, ax_selector("initWithBase64EncodedString:options:"), 0);  /* 0x100862538 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c5e8, 0x1));  /* table 101c2c5e8, 64 entries */  /* 0x1008625a4 */
    return 0;  /* 0x1008625a4 */
L_100862444:;  /* target 0x100862444 was not a block leader */
    /* control continues at the address above */
L_10086253c:;  /* target 0x10086253c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1008625a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008625a8 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x970];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100862620: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x82c383cd / 0x6d5582b) + 0xddb34e7f) >> 0x3f) < 0xed5bc81c)) goto L_100867330;  /* 0x1008635f4 */
    goto L_100867328;  /* 0x1008635f4 */
L_1008635f8:;
    t1 = (((((*(uint32_t *)(0x1f13e + 0x19c)) - (*(uint32_t *)(0x1f135 + 0x1a0)) | 0x6cf60fc2) ^ 0x88031224) & 0xca4bd264) == 0xf20187b1 ? 1 : 0);  /* 0x10086362c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c768, t1));  /* table 101c2c768, 64 entries */  /* 0x100863644 */
    return 0;  /* 0x100863644 */
L_100863648:;
    /* 0x10086368c: umull x12, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c778, 0x1));  /* table 101c2c778, 64 entries */  /* 0x1008636c4 */
    return 0;  /* 0x1008636c4 */
L_1008636c8:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101c2c788, (((((0x5e773826 / 0xc3cb6558) & 0x8331685a) * 0xc64f2ff1 + 0x9ff1823a) + 0xe41ef36f) != 0xce0e765f ? 1 : 0));  /* 0x100863710 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100863718 */
    return 0;  /* 0x100863718 */
L_10086371c:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101c2c788, (((((0x5e773826 / 0xc3cb6558) & 0x8331685a) * 0xc64f2ff1 + 0x9ff1823a) + 0xe41ef36f) != 0xce0e765f ? 1 : 0));  /* 0x100863764 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10086376c */
    return 0;  /* 0x10086376c */
L_100863770:;
    /* 0x1008637bc: umull x9, w9, w10 */
    t4 = (((((0xf22f78be / 0x4b6a43ac) + 0x3eea735e) - ((0xf22f78be / 0x4b6a43ac) & 0x3eea735e) | 0x1a458de8) >> 0x3e) == 0x222e5504 ? 1 : 0);  /* 0x1008637d0 */
    /* decoy store removed: slot never read */
L_1008637f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c7a8, 0x0));  /* table 101c2c7a8, 64 entries */  /* 0x100863820 */
    return 0;  /* 0x100863820 */
L_100863824:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1f13b + 0x258)) == 0x1)) {
    L_100863840:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2c7c8, 0x0));  /* table 101c2c7c8, 64 entries */  /* 0x1008638a8 */
        return 0;  /* 0x1008638a8 */
    L_1008638ac:;
        t5 = sub_101718fc0(0x1f11d, a1, a2, a3, a4, a5);  /* 0x10086390c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2c7d8, 0x0));  /* table 101c2c7d8, 64 entries */  /* 0x100863920 */
        return 0;  /* 0x100863920 */
    L_100863924:;
        /* decoy store removed: slot never read */
    L_1008639b0:;
        t6 = (((((((0x2440ad8f / 0xdce9fd73) + 0xb5cea53f) - 0x945a2d3) - 0xb5cea53f) & 0x3c1de820) | 0xc6850baf) > 0x630162e8 ? 1 : 0);  /* 0x1008639d4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2c7f8, t6));  /* table 101c2c7f8, 64 entries */  /* 0x1008639e8 */
        return 0;  /* 0x1008639e8 */
    }
    /* 0x100863a38: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100863a74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c818, 0x0));  /* table 101c2c818, 64 entries */  /* 0x100863aa8 */
    return 0;  /* 0x100863aa8 */
L_100863aac:;
    /* 0x100863ae0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c828, 0x0));  /* table 101c2c828, 64 entries */  /* 0x100863b14 */
    return 0;  /* 0x100863b14 */
    /* decoy store removed: slot never read */
    if (((((0xb2f1b33d / 0x940942f9) ^ 0x1f167c61) * 0x83a01125 + 0xa795046c) > 0xc544b846)) goto L_100863b18;  /* 0x100863b74 */
    _objc_retain(0xe9a82088);  /* 0x100863b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c848, 0x1));  /* table 101c2c848, 64 entries */  /* 0x100863c1c */
    return 0;  /* 0x100863c1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c858, 0x0));  /* table 101c2c858, 64 entries */  /* 0x100863c6c */
    return 0;  /* 0x100863c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c858, 0x0));  /* table 101c2c858, 64 entries */  /* 0x100863cbc */
    return 0;  /* 0x100863cbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c868, 0x0));  /* table 101c2c868, 64 entries */  /* 0x100863cd8 */
    return 0;  /* 0x100863cd8 */
    _objc_retain(0xe9a82088);  /* 0x100863ce0 */
    /* decoy store removed: slot never read */
    t7 = (0xd57e82a6 & ~ ((((0x6c66455a / 0x89a4b166) - 0x38300ca) - 0x223d9a5e) + 0x27900dcc)) | (((((0x6c66455a / 0x89a4b166) - 0x38300ca) - 0x223d9a5e) + 0x27900dcc) & ~ 0xd57e82a6);  /* 0x100863da4 */
    /* decoy store removed: slot never read */
    if ((t7 < 0xd0db0ba7)) goto L_100863d84;  /* 0x100863dc0 */
    goto L_100863f54;  /* 0x100863dc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c888, 0x0));  /* table 101c2c888, 64 entries */  /* 0x100863e88 */
    return 0;  /* 0x100863e88 */
    t8 = sub_1001b04a0(0x1018de534, 0x81, a2, a3, a4, a5);  /* 0x100863e94 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x100863e9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c8c8, 0x0));  /* table 101c2c8c8, 64 entries */  /* 0x100863f50 */
    return 0;  /* 0x100863f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e00863f7c);  /* runtime-computed target */  /* 0x100863f70 */
    return 0;  /* 0x100863f70 */
    _objc_release(0xe9a82088);  /* 0x100863f78 */
    /* 0x100863fac: umull x8, w8, w9 */
    _objc_release(0xe9a82088);  /* 0x100863fd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c8e8, 0x1));  /* table 101c2c8e8, 64 entries */  /* 0x100863fe8 */
    return 0;  /* 0x100863fe8 */
    t10 = sub_10085767c(0x1, 0x81, a2, a3, a4, a5);  /* 0x100863ff4 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x100863ffc */
    /* decoy store removed: slot never read */
    /* 0x10086403c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c908, 0x1));  /* table 101c2c908, 64 entries */  /* 0x100864064 */
    return 0;  /* 0x100864064 */
    t12 = (((0xcec9960f / 0x3cd7340f) * 0x2cde7773) & 0xd3620b81) | ~ (((0xcec9960f / 0x3cd7340f) * 0x2cde7773) | ~ 0xd3620b81) - 0x2d74fc28;  /* 0x1008640b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c928, 0x1));  /* table 101c2c928, 64 entries */  /* 0x100864144 */
    return 0;  /* 0x100864144 */
    /* decoy store removed: slot never read */
    t13 = objc_msgSend(t9, x28);  /* 0x100864154 */
    /* 0x10086419c: eon w10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c938, 0x1));  /* table 101c2c938, 64 entries */  /* 0x100864214 */
    return 0;  /* 0x100864214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c948, 0x0));  /* table 101c2c948, 64 entries */  /* 0x100864264 */
    return 0;  /* 0x100864264 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c948, 0x0));  /* table 101c2c948, 64 entries */  /* 0x1008642b4 */
    return 0;  /* 0x1008642b4 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x0)) goto L_1008675ac;  /* 0x1008642d4 */
    /* 0x100864304: eon w9, w9, w11 */
    /* 0x10086431c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100864374: umull x13, w13, w11 */
    t14 = ((((0x6dcdfab9 / 0x5a1ee8d3) >> 0x3d) & ~ 0x72a1f155) | ~ (((0x6dcdfab9 / 0x5a1ee8d3) >> 0x3d) | 0x72a1f155) != 0xb7fbf22a ? 1 : 0);  /* 0x100864390 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c978, t14));  /* table 101c2c978, 64 entries */  /* 0x1008643a4 */
    return 0;  /* 0x1008643a4 */
    t15 = objc_msgSend(t11, x28);  /* 0x1008643b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c988, 0x0));  /* table 101c2c988, 64 entries */  /* 0x100864428 */
    return 0;  /* 0x100864428 */
    /* 0x100864440: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c998, 0x1));  /* table 101c2c998, 64 entries */  /* 0x100864468 */
    return 0;  /* 0x100864468 */
    /* 0x100864480: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c998, 0x1));  /* table 101c2c998, 64 entries */  /* 0x1008644a8 */
    return 0;  /* 0x1008644a8 */
    /* decoy store removed: slot never read */
    /* 0x100864564: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c9b8, 0x0));  /* table 101c2c9b8, 64 entries */  /* 0x100864584 */
    return 0;  /* 0x100864584 */
    /* decoy store removed: slot never read */
    if ((t15 == 0x20)) goto L_1008645a8;  /* 0x1008645a4 */
    goto L_1008675ac;  /* 0x1008645a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c9f8, 0x0));  /* table 101c2c9f8, 64 entries */  /* 0x1008645fc */
    return 0;  /* 0x1008645fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ca08, 0x1));  /* table 101c2ca08, 64 entries */  /* 0x10086464c */
    return 0;  /* 0x10086464c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ca28, 0x1));  /* table 101c2ca28, 64 entries */  /* 0x1008646f4 */
    return 0;  /* 0x1008646f4 */
    t16 = ax_msg(t11, "mutableCopy", 1, t11);  /* 0x1008646f8 */
    /* decoy store removed: slot never read */
    /* 0x100864728: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ca38, 0x1));  /* table 101c2ca38, 64 entries */  /* 0x100864768 */
    return 0;  /* 0x100864768 */
    /* 0x1008647a8: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ca48, 0x1));  /* table 101c2ca48, 64 entries */  /* 0x1008647fc */
    return 0;  /* 0x1008647fc */
    /* decoy store removed: slot never read */
    /* 0x1008648a0: eon w14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ca68, 0x1));  /* table 101c2ca68, 64 entries */  /* 0x1008648d0 */
    return 0;  /* 0x1008648d0 */
    t17 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x18), x28);  /* 0x1008648e0 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x1008648e8 */
    /* 0x100864938: eon w9, w9, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ca88, 0x0));  /* table 101c2ca88, 64 entries */  /* 0x1008649b4 */
    return 0;  /* 0x1008649b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ca98, 0x0));  /* table 101c2ca98, 64 entries */  /* 0x100864a28 */
    return 0;  /* 0x100864a28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2caa8, 0x0));  /* table 101c2caa8, 64 entries */  /* 0x100864a78 */
    return 0;  /* 0x100864a78 */
    /* decoy store removed: slot never read */
    ax_msg(t16, "appendData:", 1, t18);  /* 0x100864a90 */
    /* 0x100864ad4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cab8, 0x1));  /* table 101c2cab8, 64 entries */  /* 0x100864afc */
    return 0;  /* 0x100864afc */
    _objc_release(t18);  /* 0x100864b04 */
    _objc_release(t18);  /* 0x100864b70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cac8, 0x1));  /* table 101c2cac8, 64 entries */  /* 0x100864b84 */
    return 0;  /* 0x100864b84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cad8, 0x1));  /* table 101c2cad8, 64 entries */  /* 0x100864c04 */
    return 0;  /* 0x100864c04 */
    /* 0x100864c40: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cae8, 0x0));  /* table 101c2cae8, 64 entries */  /* 0x100864c70 */
    return 0;  /* 0x100864c70 */
    ax_msg(0x4008000000000215, "mainBundle", 1, t18);  /* 0x100864c7c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100864c84 */
    /* 0x100864cb4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x100864d34: umull x14, w14, w12 */
    t19 = (((0xa121e5d5 | ~ ((0x4625cd4b / 0xeb2e37ce) & 0x1bafeaa8) | ((0x4625cd4b / 0xeb2e37ce) & ~ 0x1bafeaa8)) >> 0x3e) < 0xe894649e ? 1 : 0);  /* 0x100864d40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cb08, t19));  /* table 101c2cb08, 64 entries */  /* 0x100864d54 */
    return 0;  /* 0x100864d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cb18, 0x0));  /* table 101c2cb18, 64 entries */  /* 0x100864d9c */
    return 0;  /* 0x100864d9c */
    /* 0x100864dd8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cb28, 0x1));  /* table 101c2cb28, 64 entries */  /* 0x100864e00 */
    return 0;  /* 0x100864e00 */
    t20 = ((((0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac) + 0x71de8b98) | ~ 0x9ffba3fb) * ((((0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac) + 0x71de8b98) & ~ 0x9ffba3fb);  /* 0x100864e50 */
    t21 = ((((0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac) + 0x71de8b98) | 0x9ffba3fb) * ((((0xa5c6811a / 0x5c3d0b0f) | 0x9db876ac) + 0x71de8b98) & 0x9ffba3fb) + t20;  /* 0x100864e5c */
    /* decoy store removed: slot never read */
    /* 0x100864eb8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cb48, 0x1));  /* table 101c2cb48, 64 entries */  /* 0x100864ed8 */
    return 0;  /* 0x100864ed8 */
    t22 = ax_msg(0, "bundleIdentifier", 1, t18);  /* 0x100864ee0 */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x100864ee8 */
    /* decoy store removed: slot never read */
    /* 0x100864f90: umull x15, w15, w12 */
    /* 0x100864fb4: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cb68, 0x0));  /* table 101c2cb68, 64 entries */  /* 0x100864fd4 */
    return 0;  /* 0x100864fd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cb88, 0x0));  /* table 101c2cb88, 64 entries */  /* 0x100865044 */
    return 0;  /* 0x100865044 */
    t24 = objc_msgSend(t23, x28);  /* 0x100865054 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x10086505c */
    /* decoy store removed: slot never read */
    /* 0x100865104: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cba8, 0x0));  /* table 101c2cba8, 64 entries */  /* 0x10086513c */
    return 0;  /* 0x10086513c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cbb8, 0x1));  /* table 101c2cbb8, 64 entries */  /* 0x1008651b0 */
    return 0;  /* 0x1008651b0 */
    /* 0x1008651e0: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cbc8, 0x1));  /* table 101c2cbc8, 64 entries */  /* 0x100865210 */
    return 0;  /* 0x100865210 */
    /* decoy store removed: slot never read */
    /* 0x100865298: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cbe8, 0x0));  /* table 101c2cbe8, 64 entries */  /* 0x1008652b8 */
    return 0;  /* 0x1008652b8 */
    /* decoy store removed: slot never read */
    if ((t25 == 0x0)) goto L_1008652dc;  /* 0x1008652d8 */
    goto L_1008655d8;  /* 0x1008652d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cc08, 0x0));  /* table 101c2cc08, 64 entries */  /* 0x10086532c */
    return 0;  /* 0x10086532c */
    /* 0x100865358: umull x9, w9, w10 */
    /* ldr x0, [x21 + 0x638] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cc18, 0x1));  /* table 101c2cc18, 64 entries */  /* 0x10086539c */
    return 0;  /* 0x10086539c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e00865410);  /* runtime-computed target */  /* 0x10086540c */
    return 0;  /* 0x10086540c */
    t26 = ax_msg(x0, "data", 1, 0x4);  /* 0x100865410 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x100865418 */
    /* decoy store removed: slot never read */
    /* 0x1008654d0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cc58, 0x1));  /* table 101c2cc58, 64 entries */  /* 0x1008654f0 */
    return 0;  /* 0x1008654f0 */
    t28 = (((0x9fa81c50 / 0x19e6d455) * 0x67dca010) | 0x6c801492) * (((0x9fa81c50 / 0x19e6d455) * 0x67dca010) & 0x6c801492) + (((0x9fa81c50 / 0x19e6d455) * 0x67dca010) | ~ 0x6c801492) * (((0x9fa81c50 / 0x19e6d455) * 0x67dca010) & ~ 0x6c801492);  /* 0x100865544 */
    /* 0x100865550: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cc78, 0x1));  /* table 101c2cc78, 64 entries */  /* 0x1008655d4 */
    return 0;  /* 0x1008655d4 */
    /* 0x100865604: umull x10, w10, w11 */
    t29 = (((((0x9697ba50 / 0x6af2df89) >> 0x3c) + 0xdcf4747) - ((0x9697ba50 / 0x6af2df89) >> 0x3c) + 0x41a75522) < 0xb40b4894 ? 1 : 0);  /* 0x100865634 */
    /* decoy store removed: slot never read */
    /* 0x100865660: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cc98, 0x0));  /* table 101c2cc98, 64 entries */  /* 0x1008656a4 */
    return 0;  /* 0x1008656a4 */
    ax_msg(t16, "appendData:", 1, t27);  /* 0x1008656b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ccb8, 0x0));  /* table 101c2ccb8, 64 entries */  /* 0x10086574c */
    return 0;  /* 0x10086574c */
    /* decoy store removed: slot never read */
    if ((t25 == 0x0)) goto L_10086576c;  /* 0x100865768 */
    goto L_100867884;  /* 0x100865768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ccd8, 0x0));  /* table 101c2ccd8, 64 entries */  /* 0x1008657fc */
    return 0;  /* 0x1008657fc */
L_100865800:;
    t30 = sub_101718fc0(0, ax_selector("appendData:"), t27, a3, a4, a5);  /* 0x100865800 */
    goto L_1008638ac;  /* 0x100865804 */
L_100865808:;
    /* decoy store removed: slot never read */
    /* 0x1008658b0: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cf58, 0x0));  /* table 101c2cf58, 64 entries */  /* 0x1008658dc */
    return 0;  /* 0x1008658dc */
    /* decoy store removed: slot never read */
    if ((t25 == 0x0)) goto L_100865900;  /* 0x1008658fc */
    goto L_10086747c;  /* 0x1008658fc */
    t31 = ((((0xff36d84f / 0xeb1b8419) + 0x4231d2a7) - 0xe0544d11) - 0x4231d2a7) + (0xfa9719cd | ~ ((((0xff36d84f / 0xeb1b8419) + 0x4231d2a7) - 0xe0544d11) - 0x4231d2a7));  /* 0x10086593c */
    /* decoy store removed: slot never read */
    if ((t31 == 0x9bc1951c)) goto L_100867458;  /* 0x100865960 */
    goto L_100867460;  /* 0x100865960 */
    /* decoy store removed: slot never read */
    /* 0x1008659dc: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((((0xcf22edc3 / 0x339e0fb5) * 0x68421578 + 0x7d48c7a0) >> 0x3f) > 0xb5678db5)) goto L_1008659cc;  /* 0x1008659fc */
    goto L_100865de8;  /* 0x100865a00 */
L_100865a04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e008667a0);  /* runtime-computed target */  /* 0x100865a2c */
    return 0;  /* 0x100865a2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e00865a6c);  /* runtime-computed target */  /* 0x100865a60 */
    return 0;  /* 0x100865a60 */
    _objc_release(0);  /* 0x100865a68 */
    t32 = (((0x4ac53352 / 0x55f2d73e) + 0x697b4aa4) - ((0x4ac53352 / 0x55f2d73e) & 0x697b4aa4) & 0xf47bab87) + (((0x4ac53352 / 0x55f2d73e) + 0x697b4aa4) - ((0x4ac53352 / 0x55f2d73e) & 0x697b4aa4) | 0xf47bab87);  /* 0x100865a94 */
    _objc_release(0);  /* 0x100865abc */
    /* decoy store removed: slot never read */
    if ((((t32 & ~ 0xda1febfc) << 0x1) - (t32 ^ 0xda1febfc) > 0x2efdb1b7)) goto L_100865ad4;  /* 0x100865ad0 */
    goto L_100865a6c;  /* 0x100865ad0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cf18, 0x0));  /* table 101c2cf18, 64 entries */  /* 0x100865b6c */
    return 0;  /* 0x100865b6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ced8, 0x1));  /* table 101c2ced8, 64 entries */  /* 0x100865c80 */
    return 0;  /* 0x100865c80 */
    goto L_1008667f4;  /* 0x100865c84 */
L_100865c88:;
    goto L_10086731c;  /* 0x100865c8c */
L_100865c90:;
    goto L_100866158;  /* 0x100865c94 */
L_100865c98:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c9e8, 0x0));  /* table 101c2c9e8, 64 entries */  /* 0x100865d5c */
    return 0;  /* 0x100865d5c */
    goto L_100865e4c;  /* 0x100865d60 */
L_100865d64:;
    goto L_1008667f4;  /* 0x100865d68 */
L_100865d6c:;
    _objc_release(0);  /* 0x100865d70 */
L_100865d74:;
    t33 = ((((0x1aad0709 / 0xa6c78846) & 0xb63d326f) * 0xbf9c06db) | ~ 0xf47bab87) * ((((0x1aad0709 / 0xa6c78846) & 0xb63d326f) * 0xbf9c06db) & ~ 0xf47bab87);  /* 0x100865dac */
    t34 = ((((0x1aad0709 / 0xa6c78846) & 0xb63d326f) * 0xbf9c06db) | 0xf47bab87) * ((((0x1aad0709 / 0xa6c78846) & 0xb63d326f) * 0xbf9c06db) & 0xf47bab87) + t33;  /* 0x100865db8 */
    _objc_release(0);  /* 0x100865dd0 */
    /* decoy store removed: slot never read */
    if ((t34 > 0x2f6ea62e)) goto L_100865d74;  /* 0x100865de4 */
    goto L_100867248;  /* 0x100865de4 */
L_100865de8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cf98, 0x0));  /* table 101c2cf98, 64 entries */  /* 0x100865e48 */
    return 0;  /* 0x100865e48 */
L_100865e4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d078, 0x1));  /* table 101c2d078, 64 entries */  /* 0x100865ed0 */
    return 0;  /* 0x100865ed0 */
L_100865ed4:;
    _objc_release((t34 > 0x2f6ea62e ? 1 : 0));  /* 0x100865ed8 */
L_100865edc:;
    _objc_release((t34 > 0x2f6ea62e ? 1 : 0));  /* 0x100865f24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d088, 0x1));  /* table 101c2d088, 64 entries */  /* 0x100865f38 */
    return 0;  /* 0x100865f38 */
L_100865f3c:;
    /* 0x100865f6c: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c758, 0x1));  /* table 101c2c758, 64 entries */  /* 0x100865fac */
    return 0;  /* 0x100865fac */
L_100865fb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c768, 0x0));  /* table 101c2c768, 64 entries */  /* 0x100865ffc */
    return 0;  /* 0x100865ffc */
L_100866000:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d098, 0x0));  /* table 101c2d098, 64 entries */  /* 0x100866084 */
    return 0;  /* 0x100866084 */
L_100866088:;
    _objc_release(a0);  /* 0x10086608c */
    _objc_autoreleaseReturnValue((((t32 & ~ 0xda1febfc) << 0x1) - (t32 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0));  /* 0x100866094 */
L_100866098:;
    _objc_release(a0);  /* 0x1008660f8 */
    _objc_autoreleaseReturnValue((((t32 & ~ 0xda1febfc) << 0x1) - (t32 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0));  /* 0x100866100 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d0a8, 0x1));  /* table 101c2d0a8, 64 entries */  /* 0x100866114 */
    return 0;  /* 0x100866114 */
L_100866118:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100866130:;
        return (uint64_t)(((t32 & ~ 0xda1febfc) << 0x1) - (t32 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0);  /* 0x100866150 */
    }
    ___stack_chk_fail((((t32 & ~ 0xda1febfc) << 0x1) - (t32 ^ 0xda1febfc) > 0x2efdb1b7 ? 1 : 0), 0x23148420, 0x48814a08);  /* 0x100866154 */
L_100866158:;
    _objc_release(a0);  /* 0x10086615c */
    __Unwind_Resume(0x94a4d7d6, 0x23148420, 0x48814a08);  /* 0x100866164 */
L_100866168:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c6c8, 0x1));  /* table 101c2c6c8, 64 entries */  /* 0x1008661f0 */
    return 0;  /* 0x1008661f0 */
L_1008661f4:;
    /* 0x100866234: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c6d8, 0x1));  /* table 101c2c6d8, 64 entries */  /* 0x100866268 */
    return 0;  /* 0x100866268 */
L_10086626c:;
    t35 = objc_msgSend(a0, t27);  /* 0x10086627c */
    /* 0x1008662bc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c6e8, 0x1));  /* table 101c2c6e8, 64 entries */  /* 0x1008662e4 */
    return 0;  /* 0x1008662e4 */
L_1008662e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c6f8, 0x1));  /* table 101c2c6f8, 64 entries */  /* 0x100866350 */
    return 0;  /* 0x100866350 */
L_100866354:;
    /* decoy store removed: slot never read */
L_1008663fc:;
    t36 = ((0x92a902f1 & ~ (0xb2eb2645 / 0xdabd52c9)) | ((0xb2eb2645 / 0xdabd52c9) & ~ 0x92a902f1) ^ 0x7d7b2798) | ~ ((0xb2eb2645 / 0xdabd52c9) | ~ 0xefd22569);  /* 0x10086642c */
    t37 = (((t36 | 0xfd58d00a) * (t36 & 0xfd58d00a) + (t36 | ~ 0xfd58d00a) * (t36 & ~ 0xfd58d00a) & 0xc488ff00) < 0xcc0418ce ? 1 : 0);  /* 0x100866454 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c718, t37));  /* table 101c2c718, 64 entries */  /* 0x100866468 */
    return 0;  /* 0x100866468 */
L_10086646c:;
    /* decoy store removed: slot never read */
    if ((t35 < 0x10)) goto L_100866000;  /* 0x100866488 */
    goto L_100865f3c;  /* 0x100866488 */
    t38 = objc_msgSend(t35, 0x10290290);  /* 0x100866490 */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x100866498 */
    /* 0x1008664ec: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cdb8, 0x0));  /* table 101c2cdb8, 64 entries */  /* 0x10086651c */
    return 0;  /* 0x10086651c */
    /* decoy store removed: slot never read */
    /* 0x1008665b0: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d008, 0x0));  /* table 101c2d008, 64 entries */  /* 0x1008665d4 */
    return 0;  /* 0x1008665d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cd78, 0x1));  /* table 101c2cd78, 64 entries */  /* 0x100866640 */
    return 0;  /* 0x100866640 */
    t40 = ((0x7a11ce6d / 0xd600b035) | 0x6b1844a7) * ((0x7a11ce6d / 0xd600b035) & 0x6b1844a7) + ((0x7a11ce6d / 0xd600b035) | ~ 0x6b1844a7) * ((0x7a11ce6d / 0xd600b035) & ~ 0x6b1844a7);  /* 0x100866670 */
    /* decoy store removed: slot never read */
    if (((t40 | ~ 0x95ba33f7) != 0x60e69db1)) goto L_1008666a0;  /* 0x10086669c */
    goto L_100866644;  /* 0x10086669c */
    /* 0x100866708: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cda8, 0x1));  /* table 101c2cda8, 64 entries */  /* 0x10086676c */
    return 0;  /* 0x10086676c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e008667a0);  /* runtime-computed target */  /* 0x100866794 */
    return 0;  /* 0x100866794 */
    _objc_release(0x3437b1de);  /* 0x10086679c */
    _objc_release(0x3437b1de);  /* 0x1008667dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cfc8, 0x0));  /* table 101c2cfc8, 64 entries */  /* 0x1008667f0 */
    return 0;  /* 0x1008667f0 */
L_1008667f4:;
    _objc_release(t11);  /* 0x1008667f8 */
    goto L_100865e4c;  /* 0x1008667fc */
L_100866800:;
    /* 0x100866834: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100866888: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cd48, 0x1));  /* table 101c2cd48, 64 entries */  /* 0x1008668b8 */
    return 0;  /* 0x1008668b8 */
    _CC_SHA256(0x3437b1de, ax_selector("dataWithLength:"), t39);  /* 0x1008668c4 */
    /* 0x100866900: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cd58, 0x1));  /* table 101c2cd58, 64 entries */  /* 0x100866928 */
    return 0;  /* 0x100866928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e008665d8);  /* runtime-computed target */  /* 0x100866948 */
    return 0;  /* 0x100866948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cd28, 0x0));  /* table 101c2cd28, 64 entries */  /* 0x1008669b0 */
    return 0;  /* 0x1008669b0 */
L_1008669b4:;
    _objc_release(0x0);  /* 0x1008669b8 */
    _objc_release(0xacd5a0c0);  /* 0x1008669c0 */
L_1008669c4:;
    _objc_release(0x0);  /* 0x100866a10 */
    _objc_release(0xacd5a0c0);  /* 0x100866a18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d068, 0x0));  /* table 101c2d068, 64 entries */  /* 0x100866a2c */
    return 0;  /* 0x100866a2c */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100866a50;  /* 0x100866a4c */
    goto L_100866a64;  /* 0x100866a4c */
    t41 = ax_msg(0x3437b1de, "copy", 1, t39);  /* 0x100866a5c */
    /* 0x100866ad0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cea8, 0x0));  /* table 101c2cea8, 64 entries */  /* 0x100866afc */
    return 0;  /* 0x100866afc */
    t42 = ((((0x9dd94562 / 0x285fe2d) * 0xbc72dc31) & ~ 0x58ca87c8) << 0x1) - (((0x9dd94562 / 0x285fe2d) * 0xbc72dc31) ^ 0x58ca87c8);  /* 0x100866b40 */
    /* decoy store removed: slot never read */
    if (((t42 | 0xf9eefc5d) > 0xaf52513b)) goto L_100865d74;  /* 0x100866b70 */
    goto L_100865d6c;  /* 0x100866b70 */
    _objc_retainAutorelease(0x3437b1de, ax_selector("copy"), t39);  /* 0x100866b78 */
    /* 0x100866bac: umull x8, w8, w9 */
    _objc_retainAutorelease(0x3437b1de, ax_selector("copy"), t39);  /* 0x100866bc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ce08, 0x0));  /* table 101c2ce08, 64 entries */  /* 0x100866bdc */
    return 0;  /* 0x100866bdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ce18, 0x0));  /* table 101c2ce18, 64 entries */  /* 0x100866c6c */
    return 0;  /* 0x100866c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ce28, 0x0));  /* table 101c2ce28, 64 entries */  /* 0x100866cd8 */
    return 0;  /* 0x100866cd8 */
    /* 0x100866d18: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ce48, 0x1));  /* table 101c2ce48, 64 entries */  /* 0x100866db8 */
    return 0;  /* 0x100866db8 */
    t43 = ax_msg(0x3437b1de, "mutableBytes", 1, t39);  /* 0x100866dc0 */
    t44 = objc_msgSend(0x3437b1de, *(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x100866dd0 */
    /* 0x100866e04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100866e68: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ce68, 0x1));  /* table 101c2ce68, 64 entries */  /* 0x100866e88 */
    return 0;  /* 0x100866e88 */
    /* decoy store removed: slot never read */
    _CCKeyDerivationPBKDF(0x2, t41, 0x20);  /* 0x100866eb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e00866ed8);  /* runtime-computed target */  /* 0x100866ed4 */
    return 0;  /* 0x100866ed4 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101c2ce88, (((((0x11a62490 / 0x7862835e) ^ 0x8bee68b7) | ~ 0x974bc3a5) + 0xd25800bc) > 0x955d777d ? 1 : 0));  /* 0x100866f24 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100866f2c */
    return 0;  /* 0x100866f2c */
L_100866f30:;
    t46 = ax_msg(0, "class", 1, 0x20);  /* 0x100866f38 */
    /* 0x100866f8c: umull x9, w9, w10 */
    t47 = (((0xee28df40 & ~ (0xd056de29 / 0xd480b66a)) | ((0xd056de29 / 0xd480b66a) & ~ 0xee28df40) ^ 0x92105f3e) >> 0x3d) | 0x2a8b367c;  /* 0x100866f9c */
    /* decoy store removed: slot never read */
L_100866fd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c688, 0x1));  /* table 101c2c688, 64 entries */  /* 0x10086700c */
    return 0;  /* 0x10086700c */
L_100867010:;
    ax_msg(a0, "isKindOfClass:", 1, t46);  /* 0x100867014 */
    /* decoy store removed: slot never read */
L_100867094:;
    /* 0x1008670a0: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c6a8, 0x0));  /* table 101c2c6a8, 64 entries */  /* 0x1008670d0 */
    return 0;  /* 0x1008670d0 */
L_1008670d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c6b8, 0));  /* table 101c2c6b8, 64 entries */  /* 0x1008670e8 */
    return 0;  /* 0x1008670e8 */
    /* decoy store removed: slot never read */
L_100867160:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e00866158);  /* runtime-computed target */  /* 0x100867170 */
    return 0;  /* 0x100867170 */
    /* decoy store removed: slot never read */
    /* 0x100867220: umull x14, w14, w12 */
    t48 = (((((0xcb5f2e1a / 0xb9ea8e0c) | ~ 0xbbd7358b) & ~ ((0xcb5f2e1a / 0xb9ea8e0c) & ~ 0xbbd7358b) >> 0x3d) + 0x7e64d05a) < 0xf85ba115 ? 1 : 0);  /* 0x100867230 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cfe8, t48));  /* table 101c2cfe8, 64 entries */  /* 0x100867244 */
    return 0;  /* 0x100867244 */
L_100867248:;
    t49 = (((0x49850d38 / 0x43c86359) + 0xfae656cc) | 0x1fa19b4d) * (((0x49850d38 / 0x43c86359) + 0xfae656cc) & 0x1fa19b4d) + (((0x49850d38 / 0x43c86359) + 0xfae656cc) & ~ 0x1fa19b4d) * (0x1fa19b4d & ~ ((0x49850d38 / 0x43c86359) + 0xfae656cc));  /* 0x10086728c */
    /* decoy store removed: slot never read */
L_1008672dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d048, 0x1));  /* table 101c2d048, 64 entries */  /* 0x100867318 */
    return 0;  /* 0x100867318 */
L_10086731c:;
    _objc_release(t11);  /* 0x100867320 */
    goto L_1008667f4;  /* 0x100867324 */
L_100867328:;
L_100867330:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c628, 0x1));  /* table 101c2c628, 64 entries */  /* 0x100867384 */
    return 0;  /* 0x100867384 */
L_100867388:;
    /* 0x1008673b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c638, 0x0));  /* table 101c2c638, 64 entries */  /* 0x1008673e8 */
    return 0;  /* 0x1008673e8 */
    _objc_release(0x0);  /* 0x1008673f0 */
    /* 0x100867424: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100867440 */
    /* decoy store removed: slot never read */
    if (((((0x35ca48ee | ~ (0x4135156f / 0x2909db72)) & ~ 0x8e41ce1f) >> 0x3c) > 0x483461bc)) goto L_1008673ec;  /* 0x100867454 */
    goto L_100866770;  /* 0x100867454 */
    _objc_release(0x5c0c818a);  /* 0x10086745c */
    _objc_release(0x5c0c818a);  /* 0x100867464 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e0086747c);  /* runtime-computed target */  /* 0x100867478 */
    return 0;  /* 0x100867478 */
    _objc_release(0x3437b1de);  /* 0x100867480 */
    goto L_100865de8;  /* 0x100867484 */
L_100867488:;
    t50 = objc_msgSend(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100867490 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cdf8, 0x1));  /* table 101c2cdf8, 64 entries */  /* 0x100867508 */
    return 0;  /* 0x100867508 */
    _objc_release(0x3437b1de);  /* 0x100867510 */
    _objc_release(((uint64_t)(((uint64_t)ax_frame) + 0x568) - 0x20) - 0x20);  /* 0x100867518 */
    _objc_release(0x3437b1de);  /* 0x10086758c */
    _objc_release(((uint64_t)(((uint64_t)ax_frame) + 0x568) - 0x20) - 0x20);  /* 0x100867594 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2ceb8, 0x1));  /* table 101c2ceb8, 64 entries */  /* 0x1008675a8 */
    return 0;  /* 0x1008675a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2d058, 0x1));  /* table 101c2d058, 64 entries */  /* 0x1008675f8 */
    return 0;  /* 0x1008675f8 */
    t51 = objc_msgSend(a0, 0x0);  /* 0x100867604 */
    /* 0x100867650: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1008676a0: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cde8, 0x1));  /* table 101c2cde8, 64 entries */  /* 0x1008676c0 */
    return 0;  /* 0x1008676c0 */
    _objc_retainAutorelease(a0, 0x0, t46);  /* 0x1008676c8 */
    _objc_retainAutorelease(a0, 0x0, t46);  /* 0x100867720 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2cdc8, 0x0));  /* table 101c2cdc8, 64 entries */  /* 0x100867734 */
    return 0;  /* 0x100867734 */
L_100867738:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c658, 0x0));  /* table 101c2c658, 64 entries */  /* 0x1008677cc */
    return 0;  /* 0x1008677cc */
L_1008677d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2c668, 0x1));  /* table 101c2c668, 64 entries */  /* 0x100867818 */
    return 0;  /* 0x100867818 */
    _objc_release(0x0);  /* 0x100867820 */
    _objc_release(0x0);  /* 0x10086786c */
    /* decoy store removed: slot never read */
    if (((((0x731202ee / 0x7280fb2c) * 0x86d295e3 + 0x2a2d7ec2) ^ 0x8e07a46d) > 0xcee46833)) goto L_10086781c;  /* 0x100867880 */
    _objc_release(0x3437b1de);  /* 0x100867888 */
    _objc_release(0x0);  /* 0x100867890 */
    _objc_release(0x1a77277e);  /* 0x100867898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083b3e008679d0);  /* runtime-computed target */  /* 0x1008678bc */
    return 0;  /* 0x1008678bc */
L_1008678c0:;
    _objc_retain(a0);  /* 0x1008678c4 */
L_1008678c8:;
    t52 = (uint64_t)_objc_retain(a0);  /* 0x100867920 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(((uint64_t)ax_frame) + 0x18) - 0x33e4ef57170e637) + 0xbbbb4fa) > 0x6f04f1ef)) goto L_1008678c0;  /* 0x10086793c */
    goto L_100867738;  /* 0x10086793c */
    t53 = objc_msgSend(0x4008000000000211, 0x0);  /* 0x100867950 */
    t54 = objc_msgSend(0x4008000000000211, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100867960 */
    /* decoy store removed: slot never read */
    if ((((((0x2c3aa596 / 0x41af0a1c) & 0x108ce005) | 0x813113fa) * 0xa5faf08b) > 0x22273c28)) goto L_10086694c;  /* 0x1008679c8 */
    goto L_10086694c;  /* 0x1008679c8 */
    _objc_retainAutorelease(t54, t54, t46);  /* 0x1008679cc */
    t55 = (((0x16547612 / 0xc4e96504) + 0xacf2e546) & 0x4008000000000211) | ~ (((0x16547612 / 0xc4e96504) + 0xacf2e546) | 0x4008000000000211);  /* 0x1008679f8 */
    _objc_retainAutorelease(0, t54, t46);  /* 0x100867a0c */
    /* decoy store removed: slot never read */
    if ((t55 != 0x42f6ae2c)) {
        goto L_1008679cc;  /* 0x100867a20 */
    L_100863b18:;  /* target 0x100863b18 was not a block leader */
        /* control continues at the address above */
    L_100863d84:;  /* target 0x100863d84 was not a block leader */
        /* control continues at the address above */
    L_100863f54:;  /* target 0x100863f54 was not a block leader */
        /* control continues at the address above */
    L_1008645a8:;  /* target 0x1008645a8 was not a block leader */
        /* control continues at the address above */
    L_1008652dc:;  /* target 0x1008652dc was not a block leader */
        /* control continues at the address above */
    L_1008655d8:;  /* target 0x1008655d8 was not a block leader */
        /* control continues at the address above */
    L_10086576c:;  /* target 0x10086576c was not a block leader */
        /* control continues at the address above */
    L_100865900:;  /* target 0x100865900 was not a block leader */
        /* control continues at the address above */
    L_1008659cc:;  /* target 0x1008659cc was not a block leader */
        /* control continues at the address above */
    L_100865a6c:;  /* target 0x100865a6c was not a block leader */
        /* control continues at the address above */
    L_100865ad4:;  /* target 0x100865ad4 was not a block leader */
        /* control continues at the address above */
    L_100866644:;  /* target 0x100866644 was not a block leader */
        /* control continues at the address above */
    L_1008666a0:;  /* target 0x1008666a0 was not a block leader */
        /* control continues at the address above */
    L_100866770:;  /* target 0x100866770 was not a block leader */
        /* control continues at the address above */
    L_10086694c:;  /* target 0x10086694c was not a block leader */
        /* control continues at the address above */
    L_100866a50:;  /* target 0x100866a50 was not a block leader */
        /* control continues at the address above */
    L_100866a64:;  /* target 0x100866a64 was not a block leader */
        /* control continues at the address above */
    L_1008673ec:;  /* target 0x1008673ec was not a block leader */
        /* control continues at the address above */
    L_100867458:;  /* target 0x100867458 was not a block leader */
        /* control continues at the address above */
    L_100867460:;  /* target 0x100867460 was not a block leader */
        /* control continues at the address above */
    L_10086747c:;  /* target 0x10086747c was not a block leader */
        /* control continues at the address above */
    L_1008675ac:;  /* target 0x1008675ac was not a block leader */
        /* control continues at the address above */
    L_10086781c:;  /* target 0x10086781c was not a block leader */
        /* control continues at the address above */
    L_100867884:;  /* target 0x100867884 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_1008679cc:;  /* target 0x1008679cc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100867a24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100867a24 */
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
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6c0];
    *(uint64_t *)((sp - 0x1) + 0x30) = a5;  /* 0x100867a4c */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x100867a84 */
    t2 = (uint64_t)_objc_retain(a1);  /* 0x100867a8c */
    _objc_retain(a2);  /* 0x100867a94 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x15c0) = 0x101c2d0b8;  /* 0x100867aac */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x15b0) = 0x101c2d0c8;  /* 0x100867ab8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x15a0) = 0x101c2d0d8;  /* 0x100867ac4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1590) = 0x101c2d0e8;  /* 0x100867ad0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1560) = 0x101c2d0f8;  /* 0x100867af4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1550) = 0x101c2d108;  /* 0x100867b00 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1540) = 0x101c2d118;  /* 0x100867b0c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1530) = 0x101c2d128;  /* 0x100867b18 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1520) = 0x101c2d138;  /* 0x100867b24 */
    *(uint64_t *)((sp - 0x1) + 0x15dc) = 0x1f19f;  /* 0x100867b30 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1500) = 0x101c2d148;  /* 0x100867b3c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14f0) = 0x101c2d158;  /* 0x100867b48 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14e0) = 0x101c2d168;  /* 0x100867b54 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14d0) = 0x101c2d178;  /* 0x100867b60 */
    *(uint64_t *)((sp - 0x1) + 0x158c) = 0x1f1a5;  /* 0x100867b6c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14b0) = 0x101c2d188;  /* 0x100867b78 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14a0) = 0x101c2d198;  /* 0x100867b84 */
    *(uint64_t *)((sp - 0x1) + 0x155c) = 0x1f1a8;  /* 0x100867b90 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1480) = 0x101c2d1a8;  /* 0x100867b9c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1470) = 0x101c2d1b8;  /* 0x100867ba8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1460) = 0x101c2d1c8;  /* 0x100867bb4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1450) = 0x101c2d1d8;  /* 0x100867bc0 */
    *(uint64_t *)((sp - 0x1) + 0x150c) = 0x1f1ae;  /* 0x100867bcc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1430) = 0x101c2d1e8;  /* 0x100867bd8 */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x1f1b0;  /* 0x100867be4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1410) = 0x101c2d1f8;  /* 0x100867bf0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1400) = 0x101c2d208;  /* 0x100867bfc */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x1f1b3;  /* 0x100867c08 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x13e0) = 0x101c2d218;  /* 0x100867c14 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x13d0) = 0x101c2d228;  /* 0x100867c20 */
    *(uint64_t *)((sp - 0x1) + 0x148c) = 0x1f1b6;  /* 0x100867c2c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x13b0) = 0x101c2d238;  /* 0x100867c38 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x13a0) = 0x101c2d248;  /* 0x100867c44 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1390) = 0x101c2d258;  /* 0x100867c50 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1380) = 0x101c2d268;  /* 0x100867c5c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1370) = 0x101c2d278;  /* 0x100867c68 */
    *(uint64_t *)((sp - 0x1) + 0x142c) = 0x1f1bc;  /* 0x100867c74 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1350) = 0x101c2d288;  /* 0x100867c80 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1340) = 0x101c2d298;  /* 0x100867c8c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1330) = 0x101c2d2a8;  /* 0x100867c98 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1320) = 0x101c2d2b8;  /* 0x100867ca4 */
    *(uint64_t *)((sp - 0x1) + 0x13dc) = 0x1f1c2;  /* 0x100867cb0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1300) = 0x101c2d2c8;  /* 0x100867cbc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12f0) = 0x101c2d2d8;  /* 0x100867cc8 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = 0x1f1c5;  /* 0x100867cd4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12d0) = 0x101c2d2e8;  /* 0x100867ce0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12c0) = 0x101c2d2f8;  /* 0x100867cec */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12b0) = 0x101c2d308;  /* 0x100867cf8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12a0) = 0x101c2d318;  /* 0x100867d04 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0x1f1cb;  /* 0x100867d10 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1280) = 0x101c2d328;  /* 0x100867d1c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1270) = 0x101c2d338;  /* 0x100867d28 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1260) = 0x101c2d348;  /* 0x100867d34 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x1f1cf;  /* 0x100867d40 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1240) = 0x101c2d358;  /* 0x100867d4c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1230) = 0x101c2d368;  /* 0x100867d58 */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x1f1d2;  /* 0x100867d64 */
    *(uint64_t *)((sp - 0x1) + 0x12dc) = 0x1f1d3;  /* 0x100867d70 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1200) = 0x101c2d378;  /* 0x100867d7c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11f0) = 0x101c2d388;  /* 0x100867d88 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11e0) = 0x101c2d398;  /* 0x100867d94 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11d0) = 0x101c2d3a8;  /* 0x100867da0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11c0) = 0x101c2d3b8;  /* 0x100867dac */
    *(uint64_t *)((sp - 0x1) + 0x127c) = 0x1f1d9;  /* 0x100867db8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11a0) = 0x101c2d3c8;  /* 0x100867dc4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1190) = 0x101c2d3d8;  /* 0x100867dd0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1180) = 0x101c2d3e8;  /* 0x100867ddc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1170) = 0x101c2d3f8;  /* 0x100867de8 */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0x1f1df;  /* 0x100867df4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1150) = 0x101c2d408;  /* 0x100867e00 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1140) = 0x101c2d418;  /* 0x100867e0c */
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x1f1e2;  /* 0x100867e18 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1120) = 0x101c2d428;  /* 0x100867e24 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1110) = 0x101c2d438;  /* 0x100867e30 */
    *(uint64_t *)((sp - 0x1) + 0x11cc) = 0x1f1e6;  /* 0x100867e3c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10f0) = 0x101c2d448;  /* 0x100867e48 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10e0) = 0x101c2d458;  /* 0x100867e54 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10d0) = 0x101c2d468;  /* 0x100867e60 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10c0) = 0x101c2d478;  /* 0x100867e6c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10b0) = 0x101c2d488;  /* 0x100867e78 */
    *(uint64_t *)((sp - 0x1) + 0x116c) = 0x1f1ec;  /* 0x100867e84 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x1f1ed;  /* 0x100867e90 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1080) = 0x101c2d498;  /* 0x100867e9c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1070) = 0x101c2d4a8;  /* 0x100867ea8 */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x1f1f0;  /* 0x100867eb4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1050) = 0x101c2d4b8;  /* 0x100867ec0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1040) = 0x101c2d4c8;  /* 0x100867ecc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1030) = 0x101c2d4d8;  /* 0x100867ed8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1020) = 0x101c2d4e8;  /* 0x100867ee4 */
    *(uint64_t *)((sp - 0x1) + 0x10dc) = 0x1f1f8;  /* 0x100867ef0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1000) = 0x101c2d4f8;  /* 0x100867efc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xff0) = 0x101c2d508;  /* 0x100867f08 */
    *(uint64_t *)((sp - 0x1) + 0x10ac) = 0x1f1fb;  /* 0x100867f14 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xfd0) = 0x101c2d518;  /* 0x100867f20 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xfc0) = 0x101c2d528;  /* 0x100867f2c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xfb0) = 0x101c2d538;  /* 0x100867f38 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xfa0) = 0x101c2d548;  /* 0x100867f44 */
    *(uint64_t *)((sp - 0x1) + 0x105c) = 0x1f201;  /* 0x100867f50 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf80) = 0x101c2d558;  /* 0x100867f5c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf70) = 0x101c2d568;  /* 0x100867f68 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf60) = 0x101c2d578;  /* 0x100867f74 */
    *(uint64_t *)((sp - 0x1) + 0x101c) = 0x1f206;  /* 0x100867f80 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf40) = 0x101c2d588;  /* 0x100867f8c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf30) = 0x101c2d598;  /* 0x100867f98 */
    *(uint64_t *)((sp - 0x1) + 0xfec) = 0x1f20a;  /* 0x100867fa4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf10) = 0x101c2d5a8;  /* 0x100867fb0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf00) = 0x101c2d5b8;  /* 0x100867fbc */
    *(uint64_t *)((sp - 0x1) + 0xfbc) = 0x1f244;  /* 0x100867fc8 */
    *(uint64_t *)((sp - 0x1) + 0xfac) = 0x1f20e;  /* 0x100867fd4 */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = 0x1f2b9;  /* 0x100867fe4 */
    *(uint64_t *)((sp - 0x1) + 0xf8c) = 0x1f210;  /* 0x100867ff0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xeb0) = 0x101c2d5c8;  /* 0x100867ffc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xea0) = 0x101c2d5d8;  /* 0x100868008 */
    *(uint64_t *)((sp - 0x1) + 0xf5c) = 0x1f2b8;  /* 0x100868014 */
    *(uint64_t *)((sp - 0x1) + 0xf4c) = 0x1f214;  /* 0x100868020 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe70) = 0x101c2d5e8;  /* 0x10086802c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe60) = 0x101c2d5f8;  /* 0x100868038 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe50) = 0x101c2d608;  /* 0x100868044 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0x1f218;  /* 0x100868050 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe30) = 0x101c2d618;  /* 0x10086805c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe20) = 0x101c2d628;  /* 0x100868068 */
    *(uint64_t *)((sp - 0x1) + 0xedc) = 0x1f2b8;  /* 0x100868070 */
    *(uint64_t *)((sp - 0x1) + 0xecc) = 0x1f21c;  /* 0x10086807c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdf0) = 0x101c2d638;  /* 0x100868088 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xde0) = 0x101c2d648;  /* 0x100868094 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x1f2b5;  /* 0x1008680a4 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x1f220;  /* 0x1008680b0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdb0) = 0x101c2d658;  /* 0x1008680bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xda0) = 0x101c2d668;  /* 0x1008680c8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd90) = 0x101c2d678;  /* 0x1008680d4 */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = 0x1f224;  /* 0x1008680e0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd70) = 0x101c2d688;  /* 0x1008680ec */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd60) = 0x101c2d698;  /* 0x1008680f8 */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = 0x1f2b5;  /* 0x100868100 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x1f228;  /* 0x10086810c */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x1f2b4;  /* 0x100868118 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = 0x1f22a;  /* 0x100868124 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd10) = 0x101c2d6a8;  /* 0x100868130 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd00) = 0x101c2d6b8;  /* 0x10086813c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcf0) = 0x101c2d6c8;  /* 0x100868148 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1f22e;  /* 0x100868154 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x1f2b4;  /* 0x10086815c */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x1f230;  /* 0x100868168 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x1f2b1;  /* 0x100868174 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x1f232;  /* 0x10086817c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc90) = 0x101c2d6d8;  /* 0x10086818c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc80) = 0x101c2d6e8;  /* 0x100868198 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x1f2b1;  /* 0x1008681a0 */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x1f236;  /* 0x1008681ac */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc50) = 0x101c2d6f8;  /* 0x1008681b8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc40) = 0x101c2d708;  /* 0x1008681c4 */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x1f2b0;  /* 0x1008681cc */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x1f23a;  /* 0x1008681d8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc10) = 0x101c2d718;  /* 0x1008681e4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc00) = 0x101c2d728;  /* 0x1008681f0 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0x1f2b0;  /* 0x1008681f8 */
    *(uint64_t *)((sp - 0x1) + 0xcac) = 0x1f23e;  /* 0x100868200 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbd0) = 0x101c2d738;  /* 0x10086820c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbc0) = 0x101c2d748;  /* 0x10086821c */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x1f241;  /* 0x100868224 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xba0) = 0x101c2d758;  /* 0x100868234 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb90) = 0x101c2d768;  /* 0x100868240 */
    *(uint64_t *)((sp - 0x1) + 0xc4c) = 0x1f2b0;  /* 0x100868248 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb70) = 0x101c2d778;  /* 0x100868254 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb60) = 0x101c2d788;  /* 0x100868260 */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x1f248;  /* 0x10086826c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb40) = 0x101c2d798;  /* 0x100868278 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb30) = 0x101c2d7a8;  /* 0x100868284 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb20) = 0x101c2d7b8;  /* 0x100868290 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb10) = 0x101c2d7c8;  /* 0x10086829c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb00) = 0x101c2d7d8;  /* 0x1008682a8 */
    *(uint64_t *)((sp - 0x1) + 0xbbc) = 0x1f24e;  /* 0x1008682b4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xae0) = 0x101c2d7e8;  /* 0x1008682c0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xad0) = 0x101c2d7f8;  /* 0x1008682cc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xac0) = 0x101c2d808;  /* 0x1008682d8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xab0) = 0x101c2d818;  /* 0x1008682e4 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x1f254;  /* 0x1008682f0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa90) = 0x101c2d828;  /* 0x1008682fc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa80) = 0x101c2d838;  /* 0x100868308 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x1f257;  /* 0x100868314 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa60) = 0x101c2d848;  /* 0x100868320 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa50) = 0x101c2d858;  /* 0x10086832c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa40) = 0x101c2d868;  /* 0x100868338 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0x1f25c;  /* 0x100868340 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa20) = 0x101c2d878;  /* 0x10086834c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa10) = 0x101c2d888;  /* 0x100868358 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x1f25f;  /* 0x100868360 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x1f269;  /* 0x100868368 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x1f26e;  /* 0x100868370 */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x1f271;  /* 0x10086837c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x920) = 0x101c2d918;  /* 0x100868388 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x910) = 0x101c2d928;  /* 0x100868394 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x940) = 0x101c2d908;  /* 0x1008683a0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x960) = 0x101c2d8e8;  /* 0x1008683b0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x950) = 0x101c2d8f8;  /* 0x1008683bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x990) = 0x101c2d8c8;  /* 0x1008683c8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x980) = 0x101c2d8d8;  /* 0x1008683d4 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x1f264;  /* 0x1008683e0 */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x1f266;  /* 0x1008683e8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9d0) = 0x101c2d8a8;  /* 0x1008683fc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9c0) = 0x101c2d8b8;  /* 0x100868408 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x1f260;  /* 0x100868418 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9e0) = 0x101c2d898;  /* 0x100868424 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x1f272;  /* 0x100868434 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8e0) = 0x101c2d938;  /* 0x100868440 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8d0) = 0x101c2d948;  /* 0x10086844c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8c0) = 0x101c2d958;  /* 0x100868458 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8b0) = 0x101c2d968;  /* 0x100868464 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8a0) = 0x101c2d978;  /* 0x100868470 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x1f278;  /* 0x10086847c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x880) = 0x101c2d988;  /* 0x100868488 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x870) = 0x101c2d998;  /* 0x100868494 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x860) = 0x101c2d9a8;  /* 0x1008684a0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x850) = 0x101c2d9b8;  /* 0x1008684ac */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x1f27e;  /* 0x1008684b8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x830) = 0x101c2d9c8;  /* 0x1008684c4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x820) = 0x101c2d9d8;  /* 0x1008684d0 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x1f281;  /* 0x1008684dc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x800) = 0x101c2d9e8;  /* 0x1008684e8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7f0) = 0x101c2d9f8;  /* 0x1008684f4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7e0) = 0x101c2da08;  /* 0x100868500 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7d0) = 0x101c2da18;  /* 0x10086850c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7c0) = 0x101c2da28;  /* 0x100868518 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7b0) = 0x101c2da38;  /* 0x100868524 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7a0) = 0x101c2da48;  /* 0x100868530 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x1f28a;  /* 0x10086853c */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x1f28b;  /* 0x100868548 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x770) = 0x101c2da58;  /* 0x100868554 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x760) = 0x101c2da68;  /* 0x100868560 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x1f28e;  /* 0x10086856c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x740) = 0x101c2da78;  /* 0x100868578 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x730) = 0x101c2da88;  /* 0x100868584 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x720) = 0x101c2da98;  /* 0x100868590 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x710) = 0x101c2daa8;  /* 0x10086859c */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x1f294;  /* 0x1008685a8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6f0) = 0x101c2dab8;  /* 0x1008685b4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6e0) = 0x101c2dac8;  /* 0x1008685c0 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0x1f297;  /* 0x1008685cc */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0x1f299;  /* 0x1008685d8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6b0) = 0x101c2dad8;  /* 0x1008685e4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6a0) = 0x101c2dae8;  /* 0x1008685f0 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x690) = 0x101c2daf8;  /* 0x1008685fc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x680) = 0x101c2db08;  /* 0x100868608 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x670) = 0x101c2db18;  /* 0x100868614 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0x1f29f;  /* 0x100868620 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x1f2b0;  /* 0x100868628 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0x1f2a1;  /* 0x100868634 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x630) = 0x101c2db28;  /* 0x100868640 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x620) = 0x101c2db38;  /* 0x10086864c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x610) = 0x101c2db48;  /* 0x100868658 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x1f2a5;  /* 0x100868664 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5f0) = 0x101c2db58;  /* 0x100868670 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5e0) = 0x101c2db68;  /* 0x10086867c */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x1f2b0;  /* 0x100868684 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x1f2a9;  /* 0x10086868c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0) = 0x101c2db78;  /* 0x100868698 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5a0) = 0x101c2db88;  /* 0x1008686a4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x590) = 0x101c2db98;  /* 0x1008686b4 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0x1f2ad;  /* 0x1008686bc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x570) = 0x101c2dba8;  /* 0x1008686cc */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x560) = 0x101c2dbb8;  /* 0x1008686d8 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = 0x1f2b0;  /* 0x1008686e0 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x1f2b1;  /* 0x1008686e8 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x530) = 0x101c2dbc8;  /* 0x1008686f4 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x520) = 0x101c2dbd8;  /* 0x100868700 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x1f2b4;  /* 0x100868708 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x1f2b5;  /* 0x100868710 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4f0) = 0x101c2dbe8;  /* 0x10086871c */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4e0) = 0x101c2dbf8;  /* 0x100868728 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x1f2b8;  /* 0x100868730 */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x1f2b9;  /* 0x100868740 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4b0) = 0x101c2dc08;  /* 0x100868744 */
    *(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4a0) = 0x101c2dc18;  /* 0x100868750 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x1f193;  /* 0x10086875c */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x1f196;  /* 0x100868768 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x1f19a;  /* 0x100868774 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x1f19d;  /* 0x100868780 */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x1f1a0;  /* 0x10086878c */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x1f1a3;  /* 0x100868798 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x1f1a6;  /* 0x1008687a4 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x1f1a9;  /* 0x1008687b0 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x1f1ac;  /* 0x1008687bc */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x1f1b1;  /* 0x1008687c8 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x1f1b4;  /* 0x1008687d4 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x1f1b7;  /* 0x1008687e0 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x1f1ba;  /* 0x1008687ec */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x1f1bd;  /* 0x1008687f8 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x1f1c0;  /* 0x100868804 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x1f1c3;  /* 0x100868810 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x1f1c6;  /* 0x10086881c */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x1f1c9;  /* 0x100868828 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x1f1cc;  /* 0x100868834 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x1f1d0;  /* 0x100868840 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x1f1d4;  /* 0x10086884c */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x1f1d7;  /* 0x100868858 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x1f1da;  /* 0x100868864 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x1f1dd;  /* 0x100868870 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x1f1e0;  /* 0x10086887c */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x1f1e3;  /* 0x100868888 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x1f1e7;  /* 0x100868894 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x1f1ea;  /* 0x1008688a0 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x1f1ee;  /* 0x1008688ac */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x1f1f2;  /* 0x1008688b8 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x1f1f5;  /* 0x1008688c4 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x1f1f9;  /* 0x1008688d0 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x1f1fc;  /* 0x1008688dc */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x1f1ff;  /* 0x1008688e8 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x1f203;  /* 0x1008688f4 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x1f207;  /* 0x100868900 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x1f20b;  /* 0x10086890c */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x1f211;  /* 0x100868918 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x1f215;  /* 0x100868924 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x1f219;  /* 0x100868930 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x1f21d;  /* 0x10086893c */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x1f222;  /* 0x100868948 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x1f225;  /* 0x100868954 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x1f22b;  /* 0x100868960 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x1f233;  /* 0x10086896c */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x1f237;  /* 0x100868978 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x1f23b;  /* 0x100868984 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x1f23f;  /* 0x100868990 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x1f242;  /* 0x10086899c */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x1f246;  /* 0x1008689a8 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x1f249;  /* 0x1008689b4 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x1f24c;  /* 0x1008689c0 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x1f24f;  /* 0x1008689cc */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x1f252;  /* 0x1008689d8 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x1f255;  /* 0x1008689e4 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x1f258;  /* 0x1008689f0 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x1f25d;  /* 0x1008689fc */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x1f262;  /* 0x100868a08 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x1f267;  /* 0x100868a14 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x1f26c;  /* 0x100868a20 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x1f26f;  /* 0x100868a2c */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x1f273;  /* 0x100868a38 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x1f276;  /* 0x100868a44 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x1f279;  /* 0x100868a50 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x1f27c;  /* 0x100868a5c */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x1f27f;  /* 0x100868a68 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x1f282;  /* 0x100868a74 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x1f285;  /* 0x100868a80 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x1f288;  /* 0x100868a8c */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x1f28c;  /* 0x100868a98 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x1f28f;  /* 0x100868aa4 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x1f292;  /* 0x100868ab0 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x1f295;  /* 0x100868abc */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x1f29a;  /* 0x100868ac8 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x1f29d;  /* 0x100868ad4 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x1f2a3;  /* 0x100868ae0 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x1f2a6;  /* 0x100868aec */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x1f2ab;  /* 0x100868af8 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x1f2ae;  /* 0x100868b04 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x1f2b2;  /* 0x100868b10 */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x1f2b6;  /* 0x100868b1c */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x1f2ba;  /* 0x100868b2c */
    t3 = (uint64_t)_objc_retain(a3);  /* 0x100868b38 */
    _objc_retain(a4);  /* 0x100868b44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x15c0)) + (0x1)));  /* runtime-computed target */  /* 0x100868be4 */
    return 0;  /* 0x100868be4 */
    *(uint64_t *)((sp - 0x1) + 0x14fc) = (a0 == 0x0 ? 1 : 0);  /* 0x100868bf0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1430)) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100868c00 */
    return 0;  /* 0x100868c00 */
    _objc_release(0x6136f001);  /* 0x100868c08 */
    *(uint64_t *)((sp - 0x1) + 0x14dc) = 0x0;  /* 0x100868c70 */
    *(uint64_t *)((sp - 0x1) + 0x14cc) = 0x1;  /* 0x100868cbc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1400)) + (0x1)));  /* runtime-computed target */  /* 0x100868ccc */
    return 0;  /* 0x100868ccc */
    /* 0x100868d04: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x14ac) = 0x0;  /* 0x100868d30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x13e0)) + (0x0)));  /* runtime-computed target */  /* 0x100868d40 */
    return 0;  /* 0x100868d40 */
    /* 0x100868d60: umull x8, w8, w9 */
    /* 0x100868d7c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x149c) = 0x1;  /* 0x100868d94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x13d0)) + (0x1)));  /* runtime-computed target */  /* 0x100868da4 */
    return 0;  /* 0x100868da4 */
    /* 0x100868dd8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x147c) = 0x0;  /* 0x100868df0 */
    /* 0x100868e2c: eon w15, w14, w8 */
    /* 0x100868e38: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x146c) = 0x0;  /* 0x100868e4c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x13a0)) + (0x0)));  /* runtime-computed target */  /* 0x100868e5c */
    return 0;  /* 0x100868e5c */
    *(uint64_t *)((sp - 0x1) + 0x145c) = (a1 == 0x0 ? 1 : 0);  /* 0x100868e68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1390)) + ((a1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100868e7c */
    return 0;  /* 0x100868e7c */
    *(uint64_t *)((sp - 0x1) + 0x144c) = 0x0;  /* 0x100868ef4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1380)) + (0x0)));  /* runtime-computed target */  /* 0x100868f04 */
    return 0;  /* 0x100868f04 */
    /* 0x100868f38: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x143c) = 0x1;  /* 0x100868f60 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1370)) + (0x1)));  /* runtime-computed target */  /* 0x100868f70 */
    return 0;  /* 0x100868f70 */
    *(uint64_t *)((sp - 0x1) + 0x141c) = 0x1;  /* 0x100868fd4 */
    *(uint64_t *)((sp - 0x1) + 0x140c) = 0x1;  /* 0x100869020 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1340)) + (0x1)));  /* runtime-computed target */  /* 0x100869030 */
    return 0;  /* 0x100869030 */
    t4 = sub_1001b04a0(a3 + 0xac4, 0x81, a2, a3, a4, a5);  /* 0x10086903c */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x100869044 */
    t6 = ((((0xae3f301a / 0x45ae8e69) + 0xeca507df) + ((0xae3f301a / 0x45ae8e69) & 0x18d99853 - 0x18d99853) & 0xfeaa67d5) > 0x43c6a0ae ? 1 : 0);  /* 0x1008690a8 */
    *(uint64_t *)((sp - 0x1) + 0x13fc) = t6;  /* 0x1008690ac */
    /* 0x1008690d4: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x13ec) = 0x1;  /* 0x1008690f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1320)) + (0x1)));  /* runtime-computed target */  /* 0x100869108 */
    return 0;  /* 0x100869108 */
    /* 0x100869144: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = 0x0;  /* 0x10086915c */
    /* 0x10086919c: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = 0x0;  /* 0x1008691b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12f0)) + (0x0)));  /* runtime-computed target */  /* 0x1008691c4 */
    return 0;  /* 0x1008691c4 */
    /* 0x1008691dc: eon w8, w8, w9 */
    /* 0x100869228: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = 0x1;  /* 0x100869240 */
    *(uint64_t *)((sp - 0x1) + 0x138c) = 0x1;  /* 0x10086927c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12c0)) + (0x1)));  /* runtime-computed target */  /* 0x10086928c */
    return 0;  /* 0x10086928c */
    t7 = objc_msgSend(t5, 0x1f2b0);  /* 0x10086929c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1008692a4 */
    /* 0x1008692f0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x137c) = 0x1;  /* 0x100869308 */
    /* 0x10086934c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0x0;  /* 0x10086935c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x12a0)) + (0x0)));  /* runtime-computed target */  /* 0x10086936c */
    return 0;  /* 0x10086936c */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0x1;  /* 0x1008693e0 */
    *(uint64_t *)((sp - 0x1) + 0x133c) = 0x0;  /* 0x10086942c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1270)) + (0x0)));  /* runtime-computed target */  /* 0x10086943c */
    return 0;  /* 0x10086943c */
    *(uint64_t *)((sp - 0x1) + 0x132c) = (a1 == 0x0 ? 1 : 0);  /* 0x100869448 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1260)) + ((a1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100869458 */
    return 0;  /* 0x100869458 */
    _objc_release(t5);  /* 0x100869460 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = 0x1;  /* 0x100869470 */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = 0x0;  /* 0x1008694bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1230)) + (0x0)));  /* runtime-computed target */  /* 0x1008694cc */
    return 0;  /* 0x1008694cc */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = 0x1;  /* 0x100869530 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = 0x0;  /* 0x100869590 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11f0)) + (0x0)));  /* runtime-computed target */  /* 0x1008695a0 */
    return 0;  /* 0x1008695a0 */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = (a2 == 0x0 ? 1 : 0);  /* 0x1008695ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11e0)) + ((a2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008695c0 */
    return 0;  /* 0x1008695c0 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = 0x1;  /* 0x10086964c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11d0)) + (0x1)));  /* runtime-computed target */  /* 0x10086965c */
    return 0;  /* 0x10086965c */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x100869664 */
    /* 0x1008696ac: umull x10, w10, w11 */
    /* 0x1008696d0: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x1;  /* 0x1008696f0 */
    /* 0x100869720: umull x15, w15, w12 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x1;  /* 0x100869740 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xde0)) + (0x1)));  /* runtime-computed target */  /* 0x100869750 */
    return 0;  /* 0x100869750 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x100869758 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = (a1 == 0x0 ? 1 : 0);  /* 0x100869764 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xdb0)) + ((a1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100869774 */
    return 0;  /* 0x100869774 */
    t9 = 0x9a956f5c & ~ (((0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b) + (((0xf381fb09 / 0x5350d4f2) ^ 0x84200204) | 0x7b5cfda1) + 0x1);  /* 0x1008697d0 */
    t10 = (((0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b) + (((0xf381fb09 / 0x5350d4f2) ^ 0x84200204) | 0x7b5cfda1) + 0x1) & ~ 0x9a956f5c;  /* 0x1008697d4 */
    t11 = ((((0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b) + (((0xf381fb09 / 0x5350d4f2) ^ 0x84200204) | 0x7b5cfda1) + 0x1) | 0x9a956f5c) * ((((0xf381fb09 / 0x5350d4f2) ^ 0x71dbe05b) + (((0xf381fb09 / 0x5350d4f2) ^ 0x84200204) | 0x7b5cfda1) + 0x1) & 0x9a956f5c) + (t10 * t9);  /* 0x1008697e4 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = (t11 != 0xd59baf32 ? 1 : 0);  /* 0x1008697f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xda0)) + ((t11 != 0xd59baf32 ? 1 : 0))));  /* runtime-computed target */  /* 0x100869808 */
    return 0;  /* 0x100869808 */
    *(uint64_t *)((sp - 0x1) + 0x7bc) = 0x1;  /* 0x10086988c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6f0)) + (0x1)));  /* runtime-computed target */  /* 0x1008698a0 */
    return 0;  /* 0x1008698a0 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6f0)) + (0x1))) > 0x192df46a ? 1 : 0);  /* 0x1008698b8 */
    t12 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xff0)) + (((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6f0)) + (0x1))) > 0x192df46a ? 1 : 0)));  /* 0x1008698c0 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1008698c8 */
    return 0;  /* 0x1008698c8 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = ((((0x3f2d0214 / 0x5de0cb1e) | 0x90bab0ed) * 0x30c06611) == 0x49ae83f ? 1 : 0);  /* 0x100869910 */
    t13 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb10)) + (((((0x3f2d0214 / 0x5de0cb1e) | 0x90bab0ed) * 0x30c06611) == 0x49ae83f ? 1 : 0)));  /* 0x100869918 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100869920 */
    return 0;  /* 0x100869920 */
    /* 0x10086995c: umull x9, w9, w10 */
    t14 = (((((0xd9cfbe62 / 0x22a90841) | ~ 0xaf475a01) & ~ ((0xd9cfbe62 / 0x22a90841) & ~ 0xaf475a01) | 0x325b8a7b) >> 0x37) < 0x5491de4f ? 1 : 0);  /* 0x100869970 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = t14;  /* 0x100869978 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb00)) + (t14)));  /* runtime-computed target */  /* 0x100869988 */
    return 0;  /* 0x100869988 */
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x0;  /* 0x1008699d4 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x0;  /* 0x100869a38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xad0)) + (0x0)));  /* runtime-computed target */  /* 0x100869a48 */
    return 0;  /* 0x100869a48 */
    t15 = objc_msgSend(*(uint64_t *)(0x9fdb1f9f + 0x638), *(uint64_t *)((sp - 0x1) + 0x18));  /* 0x100869a50 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x100869a58 */
    *(uint64_t *)((sp - 0x1) + 0xb8c) = 0x0;  /* 0x100869acc */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0x1;  /* 0x100869b14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xab0)) + (0x1)));  /* runtime-computed target */  /* 0x100869b24 */
    return 0;  /* 0x100869b24 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = ((((0xdec26175 / 0x60d8e649) | 0xf7ebffef) * 0x599be28d) < 0x80334f9e ? 1 : 0);  /* 0x100869b74 */
    /* 0x100869bb8: umull x15, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0x1;  /* 0x100869be4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa80)) + (0x1)));  /* runtime-computed target */  /* 0x100869bf4 */
    return 0;  /* 0x100869bf4 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = ((*(uint64_t *)(sp - 0x1)) == 0x0 ? 1 : 0);  /* 0x100869c04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe50)) + (((*(uint64_t *)(sp - 0x1)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100869c14 */
    return 0;  /* 0x100869c14 */
    _objc_release(a2);  /* 0x100869c1c */
    t17 = ((0xf9dbdbdb & ~ (0x89d6e2eb / 0x919bbb90)) | ((0x89d6e2eb / 0x919bbb90) & ~ 0xf9dbdbdb) & 0x53b17cc3) | ((0xf9dbdbdb & ~ (0x89d6e2eb / 0x919bbb90)) | ((0x89d6e2eb / 0x919bbb90) & ~ 0xf9dbdbdb) & ~ 0x53b17cc3);  /* 0x100869c64 */
    t18 = ((0x5c82eede | ~ t17) * (0x5c82eede & ~ t17) + (t17 & ~ 0x5c82eede) * (t17 & 0x5c82eede) > 0x2aa37718 ? 1 : 0);  /* 0x100869c98 */
    *(uint64_t *)((sp - 0x1) + 0xefc) = t18;  /* 0x100869ca0 */
    /* 0x100869cd0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xeec) = ((((0xd3219d6e / 0xaa244f0d) ^ 0x7dff8152) >> 0x3e + 0xb4526449) > 0x5d282ff5 ? 1 : 0);  /* 0x100869ce4 */
    t19 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe20)) + (((((0xd3219d6e / 0xaa244f0d) ^ 0x7dff8152) >> 0x3e + 0xb4526449) > 0x5d282ff5 ? 1 : 0)));  /* 0x100869cec */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100869cf4 */
    return 0;  /* 0x100869cf4 */
    /* 0x100869d3c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x1;  /* 0x100869d60 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7b0)) + (0x1)));  /* runtime-computed target */  /* 0x100869d70 */
    return 0;  /* 0x100869d70 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x100869d78 */
    goto L_10086beac;  /* 0x100869d7c */
L_100869d80:;
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0;  /* 0x100869d98 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5a0)));  /* runtime-computed target */  /* 0x100869da8 */
    return 0;  /* 0x100869da8 */
    _objc_release(t16);  /* 0x100869db0 */
    /* 0x100869ddc: eon w8, w8, w20 */
    _objc_release(t16);  /* 0x100869e04 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x0;  /* 0x100869e08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x590)) + (0x0)));  /* runtime-computed target */  /* 0x100869e18 */
    return 0;  /* 0x100869e18 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x0;  /* 0x100869e94 */
    t20 = (((0x21be344b / 0xdc8649bb) * 0x1914c05d) | 0xedeaba8b) & ~ (((0x21be344b / 0xdc8649bb) * 0x1914c05d) & ~ 0xedeaba8b) + 0x231aac7f;  /* 0x100869ed4 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = (t20 == 0xc4a939d8 ? 1 : 0);  /* 0x100869ee0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x560)) + ((t20 == 0xc4a939d8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100869ef0 */
    return 0;  /* 0x100869ef0 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0x1;  /* 0x100869f70 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = 0x1;  /* 0x100869fdc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd60)) + (0x1)));  /* runtime-computed target */  /* 0x100869fec */
    return 0;  /* 0x100869fec */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x0;  /* 0x10086a044 */
    *(uint64_t *)((sp - 0x1) + 0x93c) = (((((0x82835562 / 0xf07bf845) | 0xa1014db4) + 0xf2fd367e) & 0x85e4bf71) < 0xadbadb59 ? 1 : 0);  /* 0x10086a090 */
    t21 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x870)) + ((((((0x82835562 / 0xf07bf845) | 0xa1014db4) + 0xf2fd367e) & 0x85e4bf71) < 0xadbadb59 ? 1 : 0)));  /* 0x10086a098 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x10086a0a0 */
    return 0;  /* 0x10086a0a0 */
    t22 = objc_msgSend(0xe3a4730, *(uint64_t *)((sp - 0x1) + 0x18));  /* 0x10086a0a8 */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x10086a0b0 */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0x1;  /* 0x10086a0fc */
    /* 0x10086a130: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0x1;  /* 0x10086a168 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x850)) + (0x1)));  /* runtime-computed target */  /* 0x10086a178 */
    return 0;  /* 0x10086a178 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0x0;  /* 0x10086a1d8 */
    /* 0x10086a208: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x1;  /* 0x10086a238 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x820)) + (0x1)));  /* runtime-computed target */  /* 0x10086a248 */
    return 0;  /* 0x10086a248 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = (t23 == 0x0 ? 1 : 0);  /* 0x10086a258 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8c0)) + ((t23 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086a268 */
    return 0;  /* 0x10086a268 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0;  /* 0x10086a274 */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = (((((0x5b1b55c2 / 0x6d473ee7) + 0xa60591e6) | 0x8df037da) & 0xcdfa37ff) < 0x99af0916 ? 1 : 0);  /* 0x10086a2b8 */
    t24 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7f0)) + ((((((0x5b1b55c2 / 0x6d473ee7) + 0xa60591e6) | 0x8df037da) & 0xcdfa37ff) < 0x99af0916 ? 1 : 0)));  /* 0x10086a2c0 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x10086a2c8 */
    return 0;  /* 0x10086a2c8 */
    t25 = objc_msgSend(t23, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086a2d8 */
    /* 0x10086a314: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x0;  /* 0x10086a338 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x1;  /* 0x10086a380 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7d0)) + (0x1)));  /* runtime-computed target */  /* 0x10086a390 */
    return 0;  /* 0x10086a390 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x0;  /* 0x10086a39c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7c0)) + (0x0)));  /* runtime-computed target */  /* 0x10086a3ac */
    return 0;  /* 0x10086a3ac */
    /* 0x10086a3c4: eon w8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x97c) = 0x1;  /* 0x10086a420 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8b0)) + (0x1)));  /* runtime-computed target */  /* 0x10086a430 */
    return 0;  /* 0x10086a430 */
    *(uint64_t *)((sp - 0x1) + 0x96c) = 0x1;  /* 0x10086a470 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8a0)) + (0x1)));  /* runtime-computed target */  /* 0x10086a480 */
    return 0;  /* 0x10086a480 */
    *(uint64_t *)((sp - 0x1) + 0x38) = *(uint64_t *)(0xea25e302 + 0x638);  /* 0x10086a488 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x0;  /* 0x10086a494 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0)) + (0x0)));  /* runtime-computed target */  /* 0x10086a4a4 */
    return 0;  /* 0x10086a4a4 */
    t26 = (0x15a7ed6c4de774ff ^ (*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0)) + 0x15a7ed6c4de774ff) - (0x15a7ed6c4de774ff & ~ (*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0)));  /* 0x10086a4dc */
    /* 0x10086a4e8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x128c) = ((t26 >> 0x3f) & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0)) + (0x0))) < 0xb12e78a6 ? 1 : 0);  /* 0x10086a508 */
    t27 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x11c0)) + (((t26 >> 0x3f) & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5b0)) + (0x0))) < 0xb12e78a6 ? 1 : 0)));  /* 0x10086a510 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x10086a518 */
    return 0;  /* 0x10086a518 */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0x1;  /* 0x10086a530 */
    /* 0x10086a55c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0x0;  /* 0x10086a578 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1190)) + (0x0)));  /* runtime-computed target */  /* 0x10086a588 */
    return 0;  /* 0x10086a588 */
    t28 = sub_1001b04a0(t23 + 0xac4, 0x81, t23, a3, a4, a5);  /* 0x10086a594 */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x10086a59c */
    /* 0x10086a5d0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x124c) = 0x0;  /* 0x10086a614 */
    *(uint64_t *)((sp - 0x1) + 0x123c) = 0x0;  /* 0x10086a668 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1170)) + (0x0)));  /* runtime-computed target */  /* 0x10086a678 */
    return 0;  /* 0x10086a678 */
    /* 0x10086a6a8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x121c) = 0x1;  /* 0x10086a6ec */
    *(uint64_t *)((sp - 0x1) + 0x120c) = 0x1;  /* 0x10086a73c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1140)) + (0x1)));  /* runtime-computed target */  /* 0x10086a74c */
    return 0;  /* 0x10086a74c */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = 0x1;  /* 0x10086a75c */
    /* 0x10086a790: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0x11dc) = 0x1;  /* 0x10086a7a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1110)) + (0x1)));  /* runtime-computed target */  /* 0x10086a7b0 */
    return 0;  /* 0x10086a7b0 */
    t30 = objc_msgSend(t29, 0xea25e302);  /* 0x10086a7c0 */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x10086a7c8 */
    *(uint64_t *)((sp - 0x1) + 0x11bc) = 0;  /* 0x10086a7dc */
    *(uint64_t *)((sp - 0x1) + 0x11ac) = 0x0;  /* 0x10086a82c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10e0)) + (0x0)));  /* runtime-computed target */  /* 0x10086a83c */
    return 0;  /* 0x10086a83c */
    *(uint64_t *)((sp - 0x1) + 0x119c) = 0x1;  /* 0x10086a848 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10d0)) + (0x1)));  /* runtime-computed target */  /* 0x10086a858 */
    return 0;  /* 0x10086a858 */
    /* 0x10086a878: umull x8, w8, w9 */
    t32 = (((((0x7076bb41 / 0x2a68126d) >> 0x3b) + 0x737506d4) - (((0x7076bb41 / 0x2a68126d) >> 0x3b) & 0x4) | ~ 0xb1ba307a) == 0xfaaa5e0e ? 1 : 0);  /* 0x10086a8b0 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = t32;  /* 0x10086a8b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10c0)) + (t32)));  /* runtime-computed target */  /* 0x10086a8c4 */
    return 0;  /* 0x10086a8c4 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t31;  /* 0x10086a8cc */
    goto L_10086c7f4;  /* 0x10086a8d0 */
L_10086a8d4:;
    *(uint64_t *)((sp - 0x1) + 0x38) = t31;  /* 0x10086a8d8 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x0;  /* 0x10086a930 */
    t33 = (((0x2faa967f / 0x10dc4f01) + 0xe22025e6) | 0x58565fa1) * (((0x2faa967f / 0x10dc4f01) + 0xe22025e6) & 0x58565fa1) + (((0x2faa967f / 0x10dc4f01) + 0xe22025e6) | ~ 0x58565fa1) * (((0x2faa967f / 0x10dc4f01) + 0xe22025e6) & ~ 0x58565fa1);  /* 0x10086a97c */
    /* 0x10086a980: umull x15, w14, w12 */
    t34 = (((0x2faa967f / 0x10dc4f01) + 0xe22025e6) | ~ 0x58565fa1) * (((0x2faa967f / 0x10dc4f01) + 0xe22025e6) & ~ 0x58565fa1) >> 0x20;  /* 0x10086a984 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = (0xc6f18804 < (t34 + (t33 - t34)) ? 1 : 0);  /* 0x10086a998 */
    t35 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd00)) + ((0xc6f18804 < (t34 + (t33 - t34)) ? 1 : 0)));  /* 0x10086a9a0 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x10086a9a8 */
    return 0;  /* 0x10086a9a8 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = ((*(uint64_t *)((sp - 0x1) + 0x10)) == 0x0 ? 1 : 0);  /* 0x10086a9b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xcf0)) + (((*(uint64_t *)((sp - 0x1) + 0x10)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086a9c8 */
    return 0;  /* 0x10086a9c8 */
    _objc_release(t29);  /* 0x10086a9d0 */
    goto L_10086c7f4;  /* 0x10086a9d4 */
L_10086a9d8:;
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x1;  /* 0x10086a9e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1470)) + 0x8));  /* runtime-computed target */  /* 0x10086a9f0 */
    return 0;  /* 0x10086a9f0 */
    t36 = objc_msgSend(t29, 0xea25e302);  /* 0x10086aa00 */
    t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(t36);  /* 0x10086aa08 */
    *(uint64_t *)((sp - 0x1) + 0x152c) = 0x0;  /* 0x10086aa80 */
    *(uint64_t *)((sp - 0x1) + 0x151c) = 0x0;  /* 0x10086aad8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1450)) + (0x0)));  /* runtime-computed target */  /* 0x10086aae8 */
    return 0;  /* 0x10086aae8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t37;  /* 0x10086aaf0 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = 0x1;  /* 0x10086ab48 */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0x0;  /* 0x10086ab90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xe60)) + (0x0)));  /* runtime-computed target */  /* 0x10086aba0 */
    return 0;  /* 0x10086aba0 */
    *(uint64_t *)((sp - 0x1) + 0x104c) = (t37 == 0x0 ? 1 : 0);  /* 0x10086abac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf80)) + ((t37 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086abbc */
    return 0;  /* 0x10086abbc */
    *(uint64_t *)((sp - 0x1) + 0x103c) = 0x0;  /* 0x10086ac0c */
    /* 0x10086ac5c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x102c) = 0x1;  /* 0x10086ac6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf60)) + (0x1)));  /* runtime-computed target */  /* 0x10086ac7c */
    return 0;  /* 0x10086ac7c */
    t38 = objc_msgSend(t29, 0xea25e302);  /* 0x10086ac8c */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x10086ac94 */
    *(uint64_t *)((sp - 0x1) + 0x100c) = 0x0;  /* 0x10086ad0c */
    /* 0x10086ad3c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xffc) = 0x1;  /* 0x10086ad58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf30)) + (0x1)));  /* runtime-computed target */  /* 0x10086ad68 */
    return 0;  /* 0x10086ad68 */
    t40 = objc_msgSend(t39, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086ad74 */
    _objc_release(t39);  /* 0x10086ad7c */
    *(uint64_t *)((sp - 0x1) + 0xfdc) = 0;  /* 0x10086ad90 */
    t41 = ((0x17939895 / 0xc9b707d0) | 0x76e641a1) * ((0x17939895 / 0xc9b707d0) & 0x76e641a1) + ((0x17939895 / 0xc9b707d0) & ~ 0x76e641a1) * (0x76e641a1 & ~ (0x17939895 / 0xc9b707d0));  /* 0x10086adcc */
    /* 0x10086add0: umull x14, w14, w12 */
    t42 = ((t41 >> 0x3f) | 0xc85379e7) * ((t41 >> 0x3f) & 0xc85379e7) + ((t41 >> 0x3f) & ~ 0xc85379e7) * (0xc85379e7 & ~ (t41 >> 0x3f));  /* 0x10086adec */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = (t42 > 0x3370e60e ? 1 : 0);  /* 0x10086adf8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xf00)) + ((t42 > 0x3370e60e ? 1 : 0))));  /* runtime-computed target */  /* 0x10086ae08 */
    return 0;  /* 0x10086ae08 */
    t43 = objc_msgSend(0, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086ae14 */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0x1;  /* 0x10086ae58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb70)) + (0x1)));  /* runtime-computed target */  /* 0x10086ae74 */
    return 0;  /* 0x10086ae74 */
    /* 0x10086aea4: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x1;  /* 0x10086aebc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb60)) + (0x1)));  /* runtime-computed target */  /* 0x10086aecc */
    return 0;  /* 0x10086aecc */
    /* 0x10086aefc: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x1;  /* 0x10086af14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb60)) + (0x1)));  /* runtime-computed target */  /* 0x10086af24 */
    return 0;  /* 0x10086af24 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x1;  /* 0x10086af8c */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x1;  /* 0x10086afd0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb30)) + (0x1)));  /* runtime-computed target */  /* 0x10086afe0 */
    return 0;  /* 0x10086afe0 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = (t39 == 0x0 ? 1 : 0);  /* 0x10086afec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb20)) + ((t39 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b000 */
    return 0;  /* 0x10086b000 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x1;  /* 0x10086b050 */
    /* 0x10086b084: umull x14, w14, w12 */
    t44 = ((((0xd374f0ac / 0x2ccf08ff) + (0x99b62120 | ~ (0xd374f0ac / 0x2ccf08ff)) + 0x1) >> 0x3f) | 0xb96b5b25) & ~ ((((0xd374f0ac / 0x2ccf08ff) + (0x99b62120 | ~ (0xd374f0ac / 0x2ccf08ff)) + 0x1) >> 0x3f) ^ 0xb96b5b25);  /* 0x10086b094 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = (t44 > 0xccfb6370 ? 1 : 0);  /* 0x10086b0a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa50)) + ((t44 > 0xccfb6370 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b0b0 */
    return 0;  /* 0x10086b0b0 */
    t45 = objc_msgSend(t43, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086b0bc */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0);  /* 0x10086b0cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa40)) + (((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b0dc */
    return 0;  /* 0x10086b0dc */
    _objc_release(t39);  /* 0x10086b0e4 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x1;  /* 0x10086b130 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x1;  /* 0x10086b138 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xa10)) + 0x8));  /* runtime-computed target */  /* 0x10086b148 */
    return 0;  /* 0x10086b148 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = (t39 == 0x0 ? 1 : 0);  /* 0x10086b158 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9e0)) + ((t39 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b168 */
    return 0;  /* 0x10086b168 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x0;  /* 0x10086b1ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9d0)) + (0x0)));  /* runtime-computed target */  /* 0x10086b1bc */
    return 0;  /* 0x10086b1bc */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0x0;  /* 0x10086b1f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x9c0)) + (0x0)));  /* runtime-computed target */  /* 0x10086b204 */
    return 0;  /* 0x10086b204 */
    t46 = objc_msgSend(0x4008000000000211, *(uint64_t *)((sp - 0x1) + 0x18));  /* 0x10086b20c */
    t47 = (uint64_t)_objc_retainAutoreleasedReturnValue(t46);  /* 0x10086b214 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x1;  /* 0x10086b2a4 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0x0;  /* 0x10086b2fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x980)) + (0x0)));  /* runtime-computed target */  /* 0x10086b30c */
    return 0;  /* 0x10086b30c */
    t48 = objc_msgSend(t47, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086b318 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = ((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0);  /* 0x10086b328 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x960)) + (((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b338 */
    return 0;  /* 0x10086b338 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = 0x1;  /* 0x10086b3ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x950)) + (0x1)));  /* runtime-computed target */  /* 0x10086b3bc */
    return 0;  /* 0x10086b3bc */
    _objc_release(t47);  /* 0x10086b3c4 */
    _objc_release(t47);  /* 0x10086b408 */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = ((((0xc5b1cd25 / 0x997c31b1) ^ 0x6880832c + 0x806326ce) | ~ 0x691a6d25) > 0x4359ab2 ? 1 : 0);  /* 0x10086b40c */
    t49 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x940)) + (((((0xc5b1cd25 / 0x997c31b1) ^ 0x6880832c + 0x806326ce) | ~ 0x691a6d25) > 0x4359ab2 ? 1 : 0)));  /* 0x10086b414 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x10086b41c */
    return 0;  /* 0x10086b41c */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x1;  /* 0x10086b474 */
    t50 = ((((0xb8882a54 / 0x75c07bff) | 0x42594e4a) * 0x1e75b559) & ~ 0x4799e412) * (0x4799e412 & ~ (((0xb8882a54 / 0x75c07bff) | 0x42594e4a) * 0x1e75b559));  /* 0x10086b4b8 */
    t51 = ((((0xb8882a54 / 0x75c07bff) | 0x42594e4a) * 0x1e75b559) | 0x4799e412) * ((((0xb8882a54 / 0x75c07bff) | 0x42594e4a) * 0x1e75b559) & 0x4799e412) + t50;  /* 0x10086b4c4 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = (t51 < 0x6a7d5c40 ? 1 : 0);  /* 0x10086b4d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x910)) + ((t51 < 0x6a7d5c40 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b4e0 */
    return 0;  /* 0x10086b4e0 */
    /* 0x10086b524: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0x0;  /* 0x10086b548 */
    *(uint64_t *)((sp - 0x1) + 0x99c) = 0x0;  /* 0x10086b598 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x10086b5a8 */
    return 0;  /* 0x10086b5a8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b5b0 */
    /* 0x10086b5d8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xc9c) = 0x1;  /* 0x10086b608 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbd0)) + (0x1)));  /* runtime-computed target */  /* 0x10086b618 */
    return 0;  /* 0x10086b618 */
    _objc_release(t47);  /* 0x10086b620 */
    /* 0x10086b650: umull x8, w8, w9 */
    _objc_release(t47);  /* 0x10086b66c */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0x0;  /* 0x10086b670 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xbc0)) + (0x0)));  /* runtime-computed target */  /* 0x10086b680 */
    return 0;  /* 0x10086b680 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x0;  /* 0x10086b6ec */
    *(uint64_t *)((sp - 0x1) + 0xc5c) = 0x0;  /* 0x10086b734 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xb90)) + (0x0)));  /* runtime-computed target */  /* 0x10086b744 */
    return 0;  /* 0x10086b744 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b74c */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = 0x1;  /* 0x10086b77c */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x0;  /* 0x10086b7d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc00)) + (0x0)));  /* runtime-computed target */  /* 0x10086b7e8 */
    return 0;  /* 0x10086b7e8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b7f0 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = ((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0);  /* 0x10086b800 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x630)) + (((*(uint64_t *)((sp - 0x1) + 0x20)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b810 */
    return 0;  /* 0x10086b810 */
    /* 0x10086b860: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = (((((0xce750aa4 / 0x2d2d32d3) + 0x9507ad81) ^ 0xbe0a783b) >> 0x3d) == 0xa7ecd429 ? 1 : 0);  /* 0x10086b878 */
    t52 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x620)) + ((((((0xce750aa4 / 0x2d2d32d3) + 0x9507ad81) ^ 0xbe0a783b) >> 0x3d) == 0xa7ecd429 ? 1 : 0)));  /* 0x10086b880 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x10086b888 */
    return 0;  /* 0x10086b888 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086b890 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x1;  /* 0x10086b8f0 */
    /* 0x10086b948: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x1;  /* 0x10086b958 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6a0)) + (0x1)));  /* runtime-computed target */  /* 0x10086b968 */
    return 0;  /* 0x10086b968 */
    *(uint64_t *)((sp - 0x1) + 0x75c) = ((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0);  /* 0x10086b978 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x690)) + (((*(uint64_t *)((sp - 0x1) + 0x28)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086b988 */
    return 0;  /* 0x10086b988 */
    /* 0x10086b9dc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = 0x0;  /* 0x10086b9f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x680)) + (0x0)));  /* runtime-computed target */  /* 0x10086ba04 */
    return 0;  /* 0x10086ba04 */
    _objc_release(t31);  /* 0x10086ba0c */
    _objc_release(t8);  /* 0x10086ba14 */
    _objc_release(t37);  /* 0x10086ba1c */
    _objc_release(0xc4f944fa);  /* 0x10086ba24 */
    _objc_release(0x0);  /* 0x10086ba2c */
    _objc_release(0x691a6d25);  /* 0x10086ba34 */
    t53 = ((0x6483c90e / 0xf47aaf7a) | t29) * ((0x6483c90e / 0xf47aaf7a) & t29) + ((0x6483c90e / 0xf47aaf7a) | ~ t29) * ((0x6483c90e / 0xf47aaf7a) & ~ t29);  /* 0x10086ba64 */
    _objc_release(t31);  /* 0x10086ba90 */
    _objc_release(t8);  /* 0x10086ba98 */
    _objc_release(t37);  /* 0x10086baa0 */
    _objc_release(0xc4f944fa);  /* 0x10086baa8 */
    _objc_release(0x0);  /* 0x10086bab0 */
    _objc_release(0x691a6d25);  /* 0x10086bab8 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = (((t53 + (t47 | ~ t53)) * 0xaf4bbe73 + 0xaf4bbe73) != 0x650aaeb5 ? 1 : 0);  /* 0x10086babc */
    t54 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4a0)) + ((((t53 + (t47 | ~ t53)) * 0xaf4bbe73 + 0xaf4bbe73) != 0x650aaeb5 ? 1 : 0)));  /* 0x10086bac4 */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x10086bacc */
    return 0;  /* 0x10086bacc */
    __Unwind_Resume(*(uint64_t *)((sp - 0x1) + 0x38), *(uint64_t *)((sp - 0x1) + 0x38), t47);  /* 0x10086bad4 */
    *(uint64_t *)((sp - 0x1) + 0x15fc) = 0x0;  /* 0x10086bb30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1530)) + (0x0)));  /* runtime-computed target */  /* 0x10086bb40 */
    return 0;  /* 0x10086bb40 */
    *(uint64_t *)((sp - 0x1) + 0x15ec) = 0x0;  /* 0x10086bb80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1520)) + (0x0)));  /* runtime-computed target */  /* 0x10086bb90 */
    return 0;  /* 0x10086bb90 */
    *(uint64_t *)((sp - 0x1) + 0x15cc) = 0x0;  /* 0x10086bbec */
    *(uint64_t *)((sp - 0x1) + 0x15bc) = 0x1;  /* 0x10086bc6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14f0)) + (0x1)));  /* runtime-computed target */  /* 0x10086bc7c */
    return 0;  /* 0x10086bc7c */
    t55 = sub_1001b04a0(t47 + 0xac4, 0x81, t47, a3, a4, a5);  /* 0x10086bc88 */
    t56 = (uint64_t)_objc_retainAutoreleasedReturnValue(t55);  /* 0x10086bc90 */
    *(uint64_t *)((sp - 0x1) + 0x15ac) = 0x0;  /* 0x10086bd04 */
    *(uint64_t *)((sp - 0x1) + 0x159c) = 0x0;  /* 0x10086bd44 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14d0)) + (0x0)));  /* runtime-computed target */  /* 0x10086bd54 */
    return 0;  /* 0x10086bd54 */
    *(uint64_t *)((sp - 0x1) + 0x157c) = 0x1;  /* 0x10086bdb0 */
    *(uint64_t *)((sp - 0x1) + 0x156c) = 0x1;  /* 0x10086be04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x14a0)) + (0x1)));  /* runtime-computed target */  /* 0x10086be14 */
    return 0;  /* 0x10086be14 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t56;  /* 0x10086be1c */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = 0x0;  /* 0x10086be4c */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x1;  /* 0x10086be98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xea0)) + (0x1)));  /* runtime-computed target */  /* 0x10086bea8 */
    return 0;  /* 0x10086bea8 */
L_10086beac:;
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x1;  /* 0x10086bf10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x530)) + (0x1)));  /* runtime-computed target */  /* 0x10086bf20 */
    return 0;  /* 0x10086bf20 */
    _objc_release(0xd769de68);  /* 0x10086bf28 */
    _objc_release(0xd769de68);  /* 0x10086bf30 */
    *(uint64_t *)((sp - 0x1) + 0x117c) = 0x1;  /* 0x10086bf38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x10b0)) + 0x8));  /* runtime-computed target */  /* 0x10086bf48 */
    return 0;  /* 0x10086bf48 */
    *(uint64_t *)((sp - 0x1) + 0x114c) = 0x0;  /* 0x10086bfc0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1080)) + (0x0)));  /* runtime-computed target */  /* 0x10086bfd0 */
    return 0;  /* 0x10086bfd0 */
    t57 = ((((0x254fc334 / 0x543a0853) * 0x765f381 + 0x54620881) & ~ 0x57f7da8) << 0x1) - (((0x254fc334 / 0x543a0853) * 0x765f381 + 0x54620881) ^ 0x57f7da8);  /* 0x10086c004 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = (t57 == 0xa617b3fe ? 1 : 0);  /* 0x10086c018 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1070)) + ((t57 == 0xa617b3fe ? 1 : 0))));  /* runtime-computed target */  /* 0x10086c028 */
    return 0;  /* 0x10086c028 */
    *(uint64_t *)((sp - 0x1) + 0x38) = ax_selector("appendData:");  /* 0x10086c038 */
    ax_msg(*(uint64_t *)((sp - 0x1) + 0x40), "appendData:", 1, t37);  /* 0x10086c040 */
    /* 0x10086c074: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x111c) = 0x0;  /* 0x10086c0ac */
    /* 0x10086c0ec: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x110c) = 0x0;  /* 0x10086c120 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1040)) + (0x0)));  /* runtime-computed target */  /* 0x10086c130 */
    return 0;  /* 0x10086c130 */
    t58 = objc_msgSend(0, *(uint64_t *)((sp - 0x1) + 0x38));  /* 0x10086c13c */
    t59 = ((((0x7ac8d9bf / 0x39f72c9) & 0xb3abcc71) + 0x77d0acca) + 0x8c05027b) - ((((0x7ac8d9bf / 0x39f72c9) & 0xb3abcc71) + 0x77d0acca) & 0x8c05027b);  /* 0x10086c194 */
    *(uint64_t *)((sp - 0x1) + 0x10fc) = (t59 != 0x77bcb9d8 ? 1 : 0);  /* 0x10086c1a8 */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = 0x1;  /* 0x10086c1f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1020)) + (0x1)));  /* runtime-computed target */  /* 0x10086c204 */
    return 0;  /* 0x10086c204 */
    t60 = sub_10062cba4(0x0, *(uint64_t *)((sp - 0x1) + 0x38), t8, a3, a4, a5);  /* 0x10086c20c */
    t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x10086c214 */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0x1;  /* 0x10086c28c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1000)) + (0x1)));  /* runtime-computed target */  /* 0x10086c2a0 */
    return 0;  /* 0x10086c2a0 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = 0x1;  /* 0x10086c2b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xff0)) + (0x1)));  /* runtime-computed target */  /* 0x10086c2c8 */
    return 0;  /* 0x10086c2c8 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0x1;  /* 0x10086c308 */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0x1;  /* 0x10086c310 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xfc0)) + 0x8));  /* runtime-computed target */  /* 0x10086c320 */
    return 0;  /* 0x10086c320 */
    ax_msg(t61, "length", 1, t8);  /* 0x10086c328 */
    /* 0x10086c354: umull x9, w9, w10 */
    t62 = (((((0x954a0e38 / 0x77860907) >> 0x1) >> 0x3e) + 0x1f649993) & ~ 0x9d983086) * (0x9d983086 & ~ ((((0x954a0e38 / 0x77860907) >> 0x1) >> 0x3e) + 0x1f649993));  /* 0x10086c378 */
    t63 = (((((0x954a0e38 / 0x77860907) >> 0x1) >> 0x3e) + 0x1f649993) | 0x9d983086) * (((((0x954a0e38 / 0x77860907) >> 0x1) >> 0x3e) + 0x1f649993) & 0x9d983086) + t62;  /* 0x10086c384 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = (t63 > 0xdc8d6cab ? 1 : 0);  /* 0x10086c398 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xfb0)) + ((t63 > 0xdc8d6cab ? 1 : 0))));  /* runtime-computed target */  /* 0x10086c3a8 */
    return 0;  /* 0x10086c3a8 */
    *(uint64_t *)((sp - 0x1) + 0x38) = 0;  /* 0x10086c3b0 */
    /* 0x10086c3e4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x1;  /* 0x10086c408 */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0x0;  /* 0x10086c454 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc80)) + (0x0)));  /* runtime-computed target */  /* 0x10086c464 */
    return 0;  /* 0x10086c464 */
    *(uint64_t *)((sp - 0x1) + 0x18) = ax_selector("data");  /* 0x10086c470 */
    t64 = ax_msg(0, "data", 1, t8);  /* 0x10086c474 */
    t65 = (uint64_t)_objc_retainAutoreleasedReturnValue(t64);  /* 0x10086c47c */
    *(uint64_t *)((sp - 0x1) + 0x40) = t65;  /* 0x10086c480 */
    /* decoy store removed: slot never read */
    /* 0x10086c52c: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1590)) + (0x1)));  /* runtime-computed target */  /* 0x10086c55c */
    return 0;  /* 0x10086c55c */
    /* decoy store removed: slot never read */
    /* 0x10086c59c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1550)) + (0x1)));  /* runtime-computed target */  /* 0x10086c5cc */
    return 0;  /* 0x10086c5cc */
    *(uint64_t *)((sp - 0x1) + 0x160c) = 0x0;  /* 0x10086c5d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1540)) + (0x0)));  /* runtime-computed target */  /* 0x10086c5f8 */
    return 0;  /* 0x10086c5f8 */
    *(uint64_t *)((sp - 0x1) + 0x154c) = 0x1;  /* 0x10086c620 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1480)) + (0x1)));  /* runtime-computed target */  /* 0x10086c634 */
    return 0;  /* 0x10086c634 */
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x1;  /* 0x10086c640 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x1470)) + 0x8));  /* runtime-computed target */  /* 0x10086c650 */
    return 0;  /* 0x10086c650 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t65;  /* 0x10086c654 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x1;  /* 0x10086c66c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4b0)) + 0x8));  /* runtime-computed target */  /* 0x10086c684 */
    return 0;  /* 0x10086c684 */
    t66 = ax_msg(*(uint64_t *)((sp - 0x1) + 0x40), "data", 1, t8);  /* 0x10086c68c */
    *(uint64_t *)((sp - 0x1) + 0x38) = t66;  /* 0x10086c690 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = 0x0;  /* 0x10086c6f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x720)) + (0x0)));  /* runtime-computed target */  /* 0x10086c700 */
    return 0;  /* 0x10086c700 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t66;  /* 0x10086c708 */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x1;  /* 0x10086c720 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0x0;  /* 0x10086c75c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xc40)) + (0x0)));  /* runtime-computed target */  /* 0x10086c76c */
    return 0;  /* 0x10086c76c */
    _objc_release(0xe8b79b14);  /* 0x10086c774 */
    goto L_10086beac;  /* 0x10086c778 */
L_10086c77c:;
    _objc_release(t31);  /* 0x10086c780 */
    /* 0x10086c7b4: umull x8, w8, w9 */
    _objc_release(t31);  /* 0x10086c7dc */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x0;  /* 0x10086c7e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x520)) + (0x0)));  /* runtime-computed target */  /* 0x10086c7f0 */
    return 0;  /* 0x10086c7f0 */
L_10086c7f4:;
    _objc_release(t8);  /* 0x10086c7f8 */
    /* 0x10086c830: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x0;  /* 0x10086c854 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4f0)) + (0x0)));  /* runtime-computed target */  /* 0x10086c864 */
    return 0;  /* 0x10086c864 */
    _objc_release(0xf7295b9b);  /* 0x10086c86c */
    _objc_release(0xf7295b9b);  /* 0x10086c8c0 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0x0;  /* 0x10086c8c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x7a0)) + (0x0)));  /* runtime-computed target */  /* 0x10086c8d4 */
    return 0;  /* 0x10086c8d4 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x0;  /* 0x10086c934 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x770)) + (0x0)));  /* runtime-computed target */  /* 0x10086c944 */
    return 0;  /* 0x10086c944 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x40));  /* 0x10086c94c */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x1;  /* 0x10086c964 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4b0)) + 0x8));  /* runtime-computed target */  /* 0x10086c984 */
    return 0;  /* 0x10086c984 */
    _objc_release(0xe8b79b14);  /* 0x10086c98c */
    _objc_release(0xe8b79b14);  /* 0x10086c9e0 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x0;  /* 0x10086c9e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd90)) + (0x0)));  /* runtime-computed target */  /* 0x10086c9f4 */
    return 0;  /* 0x10086c9f4 */
    t67 = ((0x44223122 / 0xd87f41d9) & 0x853b98da) + (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd90)) + (0x0))) - 0x1a65a4d8;  /* 0x10086ca1c */
    t68 = (((t67 - (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd90)) + (0x0)))) & ~ 0xac36e5b6) << 0x1) - ((t67 - (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xd90)) + (0x0)))) ^ 0xac36e5b6);  /* 0x10086ca30 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = (t68 < 0xfee20d9e ? 1 : 0);  /* 0x10086ca44 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x760)) + ((t68 < 0xfee20d9e ? 1 : 0))));  /* runtime-computed target */  /* 0x10086ca54 */
    return 0;  /* 0x10086ca54 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0x0;  /* 0x10086cab4 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x1;  /* 0x10086cabc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x730)) + 0x8));  /* runtime-computed target */  /* 0x10086cacc */
    return 0;  /* 0x10086cacc */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x0;  /* 0x10086cb54 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = 0x0;  /* 0x10086cb94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x5e0)) + (0x0)));  /* runtime-computed target */  /* 0x10086cba4 */
    return 0;  /* 0x10086cba4 */
    _objc_release(0x81d0ee7b);  /* 0x10086cbac */
    /* 0x10086cbd0: umull x8, w8, w9 */
    _objc_release(0x81d0ee7b);  /* 0x10086cc08 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x0;  /* 0x10086cc0c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x670)) + (0x0)));  /* runtime-computed target */  /* 0x10086cc1c */
    return 0;  /* 0x10086cc1c */
    _objc_release(t31);  /* 0x10086cc24 */
    _objc_release(t8);  /* 0x10086cc2c */
    _objc_release(t37);  /* 0x10086cc34 */
    _objc_release(0x7a528d11);  /* 0x10086cc3c */
    _objc_release(t31);  /* 0x10086cc88 */
    _objc_release(t8);  /* 0x10086cc90 */
    _objc_release(t37);  /* 0x10086cc98 */
    _objc_release(0x7a528d11);  /* 0x10086cca0 */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x0;  /* 0x10086cca4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x6e0)) + (0x0)));  /* runtime-computed target */  /* 0x10086ccb4 */
    return 0;  /* 0x10086ccb4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x30));  /* 0x10086ccbc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x10086ccc4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x28));  /* 0x10086cccc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x10));  /* 0x10086ccd4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x8));  /* 0x10086ccdc */
    _objc_release(0x691a6d25);  /* 0x10086cce4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10086cd18:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10086cd18 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x10086cd1c */
L_10086cd20:;
    _objc_release(t37);  /* 0x10086cd24 */
    _objc_release(t37);  /* 0x10086cd7c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5ac) = 0x0;  /* 0x10086cd80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4e0)) + (0x0)));  /* runtime-computed target */  /* 0x10086cd90 */
    return 0;  /* 0x10086cd90 */
    t69 = (0x2c385d0f ^ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4e0)) + (0x0))) + 0x2c385d0f) - (0x2c385d0f & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x4e0)) + (0x0))));  /* 0x10086cdb4 */
    /* 0x10086cdcc: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x106c) = (((t69 + 0xfac4cc30) >> 0x3d) != 0x501f1a7e ? 1 : 0);  /* 0x10086cde4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0xfa0)) + ((((t69 + 0xfac4cc30) >> 0x3d) != 0x501f1a7e ? 1 : 0))));  /* runtime-computed target */  /* 0x10086cdf4 */
    return 0;  /* 0x10086cdf4 */
    _objc_retain(0x81d0ee7b);  /* 0x10086cdfc */
    t70 = (uint64_t)_objc_retain(0x81d0ee7b);  /* 0x10086ce38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x15b0)) + (0x0)));  /* runtime-computed target */  /* 0x10086ce54 */
    return 0;  /* 0x10086ce54 */
    _objc_release(0x81d0ee7b);  /* 0x10086ce5c */
    _objc_release(0x81d0ee7b);  /* 0x10086cec0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6dc) = 0x1;  /* 0x10086cec4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x610)) + (0x1)));  /* runtime-computed target */  /* 0x10086ced4 */
    return 0;  /* 0x10086ced4 */
    _objc_release(0x0);  /* 0x10086cedc */
    _objc_release(0x0);  /* 0x10086cf38 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7dc) = 0x0;  /* 0x10086cf3c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xd0) + 0x710)) + (0x0)));  /* runtime-computed target */  /* 0x10086cf4c */
    return 0;  /* 0x10086cf4c */
}

uint64_t sub_10086cf50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10086cf50 */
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
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xac0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10086d4c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0xf2ef396d / 0xaaefa561) ^ 0x2de075bc) + 0xb9098887) >> 0x3d) > 0xaeb06dc1)) goto L_10086e878;  /* 0x10086d4e8 */
    goto L_10086e880;  /* 0x10086d4e8 */
    t1 = (0xce4db105 & ~ (0xdd8c074b & ~ (0x78cda075 / 0xa7ae493)) | ((0x78cda075 / 0xa7ae493) & ~ 0xdd8c074b)) | ((0xdd8c074b & ~ (0x78cda075 / 0xa7ae493)) | ((0x78cda075 / 0xa7ae493) & ~ 0xdd8c074b) & ~ 0xce4db105);  /* 0x10086d530 */
    t2 = (t1 ^ 0x4554af45) | ~ ((0xdd8c074b & ~ (0x78cda075 / 0xa7ae493)) | ((0x78cda075 / 0xa7ae493) & ~ 0xdd8c074b) | ~ 0x8b191e40);  /* 0x10086d54c */
    /* decoy store removed: slot never read */
    if (((t2 + 0x6486a21) < 0xda7d018d)) {
        goto L_10086d588;  /* 0x10086d57c */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x6ac) = ax_dispatch(0x101c2dc28, (((((0xf2ef396d / 0xaaefa561) ^ 0x2de075bc) + 0xb9098887) >> 0x3d) > 0xaeb06dc1 ? 1 : 0));  /* 0x10086d584 */
        /* 0x10086d5b0: umull x10, w10, w11 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x6ac) = ax_dispatch(0x101c2dc28, (((((0xf2ef396d / 0xaaefa561) ^ 0x2de075bc) + 0xb9098887) >> 0x3d) > 0xaeb06dc1 ? 1 : 0));  /* 0x10086d5dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dde8, 0x0));  /* table 101c2dde8, 64 entries */  /* 0x10086d5f0 */
        return 0;  /* 0x10086d5f0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2ddf8, 0x1));  /* table 101c2ddf8, 64 entries */  /* 0x10086d668 */
        return 0;  /* 0x10086d668 */
        _objc_retain(x22);  /* 0x10086d670 */
        _objc_retain(x22);  /* 0x10086d6bc */
        /* decoy store removed: slot never read */
        if ((((0x127b6cd5 + a1) * 0x73013d1c + 0xd1e8255f) < 0x39482d94)) goto L_10086d6d4;  /* 0x10086d6d0 */
        goto L_10086d66c;  /* 0x10086d6d0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dd68, 0x1));  /* table 101c2dd68, 64 entries */  /* 0x10086d738 */
        return 0;  /* 0x10086d738 */
        _objc_release(a0);  /* 0x10086d740 */
        return (uint64_t)0;  /* 0x10086d75c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2de28, 0x1));  /* table 101c2de28, 64 entries */  /* 0x10086d7d0 */
        return 0;  /* 0x10086d7d0 */
        /* decoy store removed: slot never read */
        /* 0x10086d87c: umull x14, w14, w12 */
        t3 = (((((0x77fcfdd4 / 0x42f36b2c) + 0x66589172) + (0x19938912 | ~ (0x77fcfdd4 / 0x42f36b2c)) >> 0x2) >> 0x3a) < 0x57f8a94f ? 1 : 0);  /* 0x10086d888 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2de48, t3));  /* table 101c2de48, 64 entries */  /* 0x10086d89c */
        return 0;  /* 0x10086d89c */
        ax_msg(a0, "appendData:", 1, x22);  /* 0x10086d8a8 */
        /* 0x10086d8e4: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        /* 0x10086d934: umull x14, w14, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2de68, 0x1));  /* table 101c2de68, 64 entries */  /* 0x10086d970 */
        return 0;  /* 0x10086d970 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x800805560086d9a0);  /* runtime-computed target */  /* 0x10086d994 */
        return 0;  /* 0x10086d994 */
        _objc_release(x22);  /* 0x10086d99c */
        _objc_release(x22);  /* 0x10086da10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2de88, 0x0));  /* table 101c2de88, 64 entries */  /* 0x10086da24 */
        return 0;  /* 0x10086da24 */
        _objc_release(0x3df62fac);  /* 0x10086da2c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2df58, 0x1));  /* table 101c2df58, 64 entries */  /* 0x10086daa0 */
        return 0;  /* 0x10086daa0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x800805560086ea2c);  /* runtime-computed target */  /* 0x10086dac8 */
        return 0;  /* 0x10086dac8 */
        /* decoy store removed: slot never read */
        /* 0x10086db98: umull x14, w14, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2df28, 0x0));  /* table 101c2df28, 64 entries */  /* 0x10086dbb8 */
        return 0;  /* 0x10086dbb8 */
        /* decoy store removed: slot never read */
        /* 0x10086dc68: umull x14, w14, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dea8, 0x1));  /* table 101c2dea8, 64 entries */  /* 0x10086dc90 */
        return 0;  /* 0x10086dc90 */
        /* decoy store removed: slot never read */
        if ((0 == 0x0)) goto L_10086dd40;  /* 0x10086dcac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dd38, 0x1));  /* table 101c2dd38, 64 entries */  /* 0x10086dd3c */
        return 0;  /* 0x10086dd3c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dd18, 0x1));  /* table 101c2dd18, 64 entries */  /* 0x10086ddec */
        return 0;  /* 0x10086ddec */
        _objc_release(a0);  /* 0x10086ddf4 */
        /* 0x10086de14: umull x8, w8, w9 */
        _objc_release(a0);  /* 0x10086de54 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2df68, 0x0));  /* table 101c2df68, 64 entries */  /* 0x10086de68 */
        return 0;  /* 0x10086de68 */
        t4 = (uint64_t)__Unwind_Resume(0, ax_selector("appendData:"), x22);  /* 0x10086de70 */
        /* 0x10086deb8: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2df08, 0x0));  /* table 101c2df08, 64 entries */  /* 0x10086df30 */
        return 0;  /* 0x10086df30 */
        t5 = sub_10062cba4(0xfe1ebe7a, ax_selector("appendData:"), x22, a3, a4, a5);  /* 0x10086df38 */
        t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x10086df40 */
        /* 0x10086df88: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dc68, 0x1));  /* table 101c2dc68, 64 entries */  /* 0x10086dfbc */
        return 0;  /* 0x10086dfbc */
        /* 0x10086dfe8: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dcd8, 0x0));  /* table 101c2dcd8, 64 entries */  /* 0x10086e014 */
        return 0;  /* 0x10086e014 */
        /* decoy store removed: slot never read */
        t7 = (((0x9db98698 / 0x40ca50a5) ^ 0x527987a9) | 0x8e284c6a) * (((0x9db98698 / 0x40ca50a5) ^ 0x527987a9) & 0x8e284c6a) + (((0x9db98698 / 0x40ca50a5) ^ 0x527987a9) & ~ 0x8e284c6a) * (0x8e284c6a & ((0x9db98698 / 0x40ca50a5) ^ 0xad867856));  /* 0x10086e0a4 */
        /* decoy store removed: slot never read */
        if ((t7 != 0xa9d3d49d)) goto L_10086dc94;  /* 0x10086e0c0 */
        goto L_10086e07c;  /* 0x10086e0c0 */
        /* 0x10086e0f4: umull x9, w9, w10 */
        /* decoy store removed: slot never read */
        /* 0x10086e158: umull x14, w14, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dc98, 0x1));  /* table 101c2dc98, 64 entries */  /* 0x10086e190 */
        return 0;  /* 0x10086e190 */
        t8 = ax_msg(t6, "dataUsingEncoding:", 1, 0x4);  /* 0x10086e19c */
        t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10086e1a4 */
        /* decoy store removed: slot never read */
        /* 0x10086e2a4: umull x15, w15, w13 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dcb8, 0x0));  /* table 101c2dcb8, 64 entries */  /* 0x10086e2c8 */
        return 0;  /* 0x10086e2c8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dcc8, 0x0));  /* table 101c2dcc8, 64 entries */  /* 0x10086e334 */
        return 0;  /* 0x10086e334 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dec8, 0x1));  /* table 101c2dec8, 64 entries */  /* 0x10086e40c */
        return 0;  /* 0x10086e40c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2de08, 0x1));  /* table 101c2de08, 64 entries */  /* 0x10086e478 */
        return 0;  /* 0x10086e478 */
        ax_msg(a0, "appendBytes:length:", 2, ((uint64_t)ax_frame) + 0x6ac, 0x4);  /* 0x10086e490 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2de18, 0x1));  /* table 101c2de18, 64 entries */  /* 0x10086e4f0 */
        return 0;  /* 0x10086e4f0 */
        t10 = (0x4e53185e & ~ (((ax_dispatch(0x101c2de18, 0x1)) | ~ 0xaf6bbf6f + 0xaf6bbf6f) + 0x1)) | ((((ax_dispatch(0x101c2de18, 0x1)) | ~ 0xaf6bbf6f + 0xaf6bbf6f) + 0x1) & ~ 0x4e53185e);  /* 0x10086e540 */
        t11 = ((t10 ^ 0x14f91c646) | ~ ((((ax_dispatch(0x101c2de18, 0x1)) | ~ 0xaf6bbf6f + 0xaf6bbf6f) + 0x1) | ~ 0x101c2de18) > 0x2efca6fd ? 1 : 0);  /* 0x10086e560 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dc78, t11));  /* table 101c2dc78, 64 entries */  /* 0x10086e574 */
        return 0;  /* 0x10086e574 */
        /* 0x10086e5a0: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dd28, 0x0));  /* table 101c2dd28, 64 entries */  /* 0x10086e5d4 */
        return 0;  /* 0x10086e5d4 */
        t12 = ax_msg(0, "data", 1, ((uint64_t)ax_frame) + 0x6ac);  /* 0x10086e5e0 */
        t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x10086e5e8 */
        /* decoy store removed: slot never read */
        /* 0x10086e670: umull x14, w14, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dd88, 0x0));  /* table 101c2dd88, 64 entries */  /* 0x10086e698 */
        return 0;  /* 0x10086e698 */
        /* decoy store removed: slot never read */
        /* 0x10086e748: umull x14, w14, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dda8, 0x1));  /* table 101c2dda8, 64 entries */  /* 0x10086e768 */
        return 0;  /* 0x10086e768 */
        _objc_release(0x44c80898);  /* 0x10086e770 */
        _objc_release(t6);  /* 0x10086e778 */
        ax_msg(t13, "length", 1, ((uint64_t)ax_frame) + 0x6ac);  /* 0x10086e788 */
        /* 0x10086e7cc: umull x8, w8, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2ddb8, 0x0));  /* table 101c2ddb8, 64 entries */  /* 0x10086e800 */
        return 0;  /* 0x10086e800 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dee8, 0x1));  /* table 101c2dee8, 64 entries */  /* 0x10086e874 */
        return 0;  /* 0x10086e874 */
        _objc_retain(a0);  /* 0x10086e87c */
        _objc_retain(a0);  /* 0x10086e8cc */
        /* decoy store removed: slot never read */
        if (((((0x1329cd3f8 | ~ t6) + 0x511f97a9) & 0x874de72c) == 0xa80b3abc)) goto L_10086e878;  /* 0x10086e8e0 */
        /* decoy store removed: slot never read */
        /* 0x10086e984: umull x14, w14, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2dc58, 0x0));  /* table 101c2dc58, 64 entries */  /* 0x10086e9a4 */
        return 0;  /* 0x10086e9a4 */
        /* 0x10086e9ec: umull x8, w8, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2ddc8, 0x0));  /* table 101c2ddc8, 64 entries */  /* 0x10086ea20 */
        return 0;  /* 0x10086ea20 */
        _objc_release(t13);  /* 0x10086ea28 */
        t14 = ((0x512f156f / 0xb8b8f4da) | t6) * ((0x512f156f / 0xb8b8f4da) & t6) + ((0x512f156f / 0xb8b8f4da) & ~ t6) * (t6 & ~ (0x512f156f / 0xb8b8f4da));  /* 0x10086ea54 */
        _objc_release(t13);  /* 0x10086ea7c */
        /* decoy store removed: slot never read */
        if ((((t14 ^ 0x1d156d66) & 0x20e012e8) > 0xcd2d511b)) goto L_10086ea24;  /* 0x10086ea90 */
        goto L_10086da30;  /* 0x10086ea90 */
    }
    /* control continues at the address above */
L_10086d588:;  /* target 0x10086d588 was not a block leader */
    /* control continues at the address above */
L_10086d66c:;  /* target 0x10086d66c was not a block leader */
    /* control continues at the address above */
L_10086d6d4:;  /* target 0x10086d6d4 was not a block leader */
    /* control continues at the address above */
L_10086da30:;  /* target 0x10086da30 was not a block leader */
    /* control continues at the address above */
L_10086dc94:;  /* target 0x10086dc94 was not a block leader */
    /* control continues at the address above */
L_10086dd40:;  /* target 0x10086dd40 was not a block leader */
    /* control continues at the address above */
L_10086e07c:;  /* target 0x10086e07c was not a block leader */
    /* control continues at the address above */
L_10086e878:;  /* target 0x10086e878 was not a block leader */
    /* control continues at the address above */
L_10086e880:;  /* target 0x10086e880 was not a block leader */
    /* control continues at the address above */
L_10086ea24:;  /* target 0x10086ea24 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10086ea94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10086ea94 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2df78, 0x1));  /* table 101c2df78, 64 entries */  /* 0x10086ec7c */
    return 0;  /* 0x10086ec7c */
L_10086ec80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2df98, 0x0));  /* table 101c2df98, 64 entries */  /* 0x10086eccc */
    return 0;  /* 0x10086eccc */
L_10086ecd0:;
    _objc_retain(a0);  /* 0x10086ece0 */
    /* 0x10086ecec: pacda x8, x25 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x101930000;  /* 0x10086ecf0 */
L_10086ecf4:;
    /* 0x10086ed28: umull x8, w8, w9 */
    t1 = (((((0xe657c054 / 0x37c29ae6) & ~ 0x627273da) - (0x627273da & ~ (0xe657c054 / 0x37c29ae6)) | 0xe457c2eb) >> 0x3d) == 0x5f09a615 ? 1 : 0);  /* 0x10086ed3c */
    _objc_retain(a0);  /* 0x10086ed50 */
    /* 0x10086ed60: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x101930000;  /* 0x10086ed64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2df88, t1));  /* table 101c2df88, 64 entries */  /* 0x10086ed78 */
    return 0;  /* 0x10086ed78 */
L_10086ed7c:;
    __Unwind_Resume(0x627273da, a1, a2);  /* 0x10086ed80 */
L_10086ed84:;
    _objc_release(a0);  /* 0x10086ed88 */
L_10086ed8c:;
    t2 = (uint64_t)(((uint64_t)ax_frame) + 0x0) - (uint64_t)(((uint64_t)ax_frame) + 0x0) & ~ (0x131b50e1b158a39d ^ (uint64_t)(((uint64_t)ax_frame) + 0x0)) + 0x131b50e1b158a39d;  /* 0x10086edc0 */
    _objc_release(a0);  /* 0x10086edd8 */
    /* decoy store removed: slot never read */
    if ((t2 < 0x98145890)) goto L_10086edf0;  /* 0x10086edec */
    goto L_10086ed84;  /* 0x10086edec */
L_10086edf0:;
    return (uint64_t)0;  /* 0x10086ee0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800834ad0086ee34);  /* runtime-computed target */  /* 0x10086ee30 */
    return 0;  /* 0x10086ee30 */
L_10086ee34:;
    /* decoy store removed: slot never read */
    if ((((0x1df02ef / 0x2eae1230) - 0x2082fccb) == 0x96ce4d7)) goto L_10086ee34;  /* 0x10086ee70 */
L_10086ee74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2e038, 0x1));  /* table 101c2e038, 64 entries */  /* 0x10086eed8 */
    return 0;  /* 0x10086eed8 */
L_10086eedc:;
    _objc_release((t2 < 0x98145890 ? 1 : 0));  /* 0x10086eee0 */
    _objc_release(a0);  /* 0x10086eee8 */
L_10086eeec:;
    _objc_release((t2 < 0x98145890 ? 1 : 0));  /* 0x10086ef38 */
    _objc_release(a0);  /* 0x10086ef40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2e048, 0x1));  /* table 101c2e048, 64 entries */  /* 0x10086ef54 */
    return 0;  /* 0x10086ef54 */
L_10086ef58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + (0x0)));  /* runtime-computed target */  /* 0x10086efd8 */
    return 0;  /* 0x10086efd8 */
L_10086efdc:;
    *(uint64_t *)(0xcafe39b8 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60);  /* 0x10086efe0 */
L_10086efe4:;
    t3 = (0x917e8900 | (*(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + (0x0)))) & ~ (0x917e8900 ^ (*(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + (0x0))));  /* 0x10086f018 */
    *(uint64_t *)(0xcafe39b8 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60);  /* 0x10086f030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xe0)) + ((t3 < 0xa2cd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086f044 */
    return 0;  /* 0x10086f044 */
L_10086f048:;
    /* 0x10086f098: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(0x1 + 0xc0)) + ((((0x68389ae2 >> (*(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60))) + 0xcef0000) < 0xd3810000 ? 1 : 0)));  /* 0x10086f0c4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10086f0d4 */
    return 0;  /* 0x10086f0d4 */
L_10086f0d8:;
    t5 = sub_10062eb14(0xcafe39b8, a1, a2, a3, a4, a5);  /* 0x10086f0dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x90)) + (0x0)));  /* runtime-computed target */  /* 0x10086f164 */
    return 0;  /* 0x10086f164 */
L_10086f168:;
    _objc_release(0xcafe39b8);  /* 0x10086f16c */
L_10086f170:;
    t6 = (0xe2840000 & ~ ((0xffffffff69406086 << (*(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60))) - 0xffffffff69486086)) | (((0xffffffff69406086 << (*(uint32_t *)((*(uint64_t *)(0x1 + 0x60)) + 0xd60))) - 0xffffffff69486086) & ~ 0xe2840000);  /* 0x10086f19c */
    _objc_release(0xcafe39b8);  /* 0x10086f1c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x80)) + (((t6 + 0xef850000) < 0x4b380000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086f1d4 */
    return 0;  /* 0x10086f1d4 */
L_10086f1d8:;
    _objc_retain(a0);  /* 0x10086f1e4 */
L_10086f1e8:;
    t7 = (((t6 + 0xef850000) < 0x4b380000 ? 1 : 0) - 0xe4cfd168) + (((t6 + 0xef850000) < 0x4b380000 ? 1 : 0) + 0xeadd0000);  /* 0x10086f230 */
    _objc_retain(a0);  /* 0x10086f260 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb0)) + (((t7 | 0xfc780000) < 0xb1be0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10086f274 */
    return 0;  /* 0x10086f274 */
}

uint64_t sub_10086f278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10086f278 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (0x3cc94526 / 0x61d4cf4c) + ((0x3cc94526 / 0x61d4cf4c) ^ 0x62d7e1ce) - ((0x3cc94526 / 0x61d4cf4c) & ~ 0x62d7e1ce) & 0xfdf64979;  /* 0x10086f56c */
    t2 = (0x3cc94526 / 0x61d4cf4c) + ((0x3cc94526 / 0x61d4cf4c) ^ 0x62d7e1ce) - ((0x3cc94526 / 0x61d4cf4c) & ~ 0x62d7e1ce) | 0xfdf64979;  /* 0x10086f570 */
    /* 0x10086f580: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t1 + t2) >> 0x3a) > 0x22bff80b)) {
        goto L_10086f5bc;  /* 0x10086f5ac */
        ax_msg(*(uint64_t *)(a0 + 0x20), "length", 1, a2);  /* 0x10086f5b8 */
        ax_msg(*(uint64_t *)(a0 + 0x20), "length", 1, a2);  /* 0x10086f608 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c2e068, 0x1));  /* table 101c2e068, 64 entries */  /* 0x10086f61c */
        return 0;  /* 0x10086f61c */
        /* decoy store removed: slot never read */
        if ((0 == 0x0)) {
            *(uint64_t *)(((uint64_t)ax_frame) + 0x32c) = *(uint64_t *)(0x1020f8000 + 0x690);  /* 0x10086f644 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x334) = *(uint64_t *)(a0 + 0x20);  /* 0x10086f64c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e0c8, 0x0));  /* table 101c2e0c8, 64 entries */  /* 0x10086f6ec */
            return 0;  /* 0x10086f6ec */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e088, 0x1));  /* table 101c2e088, 64 entries */  /* 0x10086f744 */
            return 0;  /* 0x10086f744 */
            t3 = (uint64_t)__Unwind_Resume(0xf5a69efe, ax_selector("length"), a2);  /* 0x10086f74c */
            /* decoy store removed: slot never read */
            t4 = ((((((0xd64c6ed4 / 0x580938f4) - 0x10e88740) - 0x385351ed) + 0x10e88740) | 0x18faeadb + 0xfa05f501) > 0xbcba94aa ? 1 : 0);  /* 0x10086f7e8 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e158, t4));  /* table 101c2e158, 64 entries */  /* 0x10086f7fc */
            return 0;  /* 0x10086f7fc */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e138, 0x1));  /* table 101c2e138, 64 entries */  /* 0x10086f8c8 */
            return 0;  /* 0x10086f8c8 */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_10086f8e4:;
                return (uint64_t)t3;  /* 0x10086f900 */
            }
            t5 = (uint64_t)___stack_chk_fail(t3, ax_selector("length"), a2);  /* 0x10086f904 */
            ax_msg(0x4008000000000222, "defaultCenter", 1, a2);  /* 0x10086f918 */
            t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10086f920 */
            t7 = ax_msg(t6, "postNotificationName:object:userInfo:", 3, *(uint64_t *)(0x1020f8000 + 0x680), 0x0, a0);  /* 0x10086f940 */
            _objc_release(t6);  /* 0x10086f948 */
            /* 0x10086f9a0: umull x8, w8, w9 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e108, 0x0));  /* table 101c2e108, 64 entries */  /* 0x10086f9e0 */
            return 0;  /* 0x10086f9e0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e168, 0x0));  /* table 101c2e168, 64 entries */  /* 0x10086fa68 */
            return 0;  /* 0x10086fa68 */
            /* 0x10086faa4: umull x8, w8, w9 */
            /* decoy store removed: slot never read */
            if ((((((0xc463805d / 0xd393839d) + 0xb4fcffd8) >> 0x3e) | 0xf68ff58a) > 0x529d89f8)) goto L_10086fd1c;  /* 0x10086fad8 */
            goto L_10086fd14;  /* 0x10086fad8 */
            _objc_retain(a0);  /* 0x10086faec */
            /* decoy store removed: slot never read */
            /* 0x10086fb78: umull x14, w14, w12 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e0b8, 0x0));  /* table 101c2e0b8, 64 entries */  /* 0x10086fbb0 */
            return 0;  /* 0x10086fbb0 */
            ax_msg(0, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x334, ((uint64_t)ax_frame) + 0x32c, 0x1);  /* 0x10086fbc8 */
            _objc_retainAutoreleasedReturnValue(0);  /* 0x10086fbd0 */
            /* 0x10086fbfc: umull x8, w8, w9 */
            ax_msg(0, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x334, ((uint64_t)ax_frame) + 0x32c, 0x1);  /* 0x10086fc34 */
            _objc_retainAutoreleasedReturnValue(0);  /* 0x10086fc3c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e0d8, 0x0));  /* table 101c2e0d8, 64 entries */  /* 0x10086fc50 */
            return 0;  /* 0x10086fc50 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e0f8, 0x0));  /* table 101c2e0f8, 64 entries */  /* 0x10086fd10 */
            return 0;  /* 0x10086fd10 */
            _objc_release(0);  /* 0x10086fd18 */
            _objc_release(0);  /* 0x10086fd58 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e1b8, 0x0));  /* table 101c2e1b8, 64 entries */  /* 0x10086fd6c */
            return 0;  /* 0x10086fd6c */
            /* 0x10086fd8c: umull x9, w9, w10 */
            /* 0x10086fdb0: umull x9, w9, w10 */
            /* decoy store removed: slot never read */
            t8 = ax_dispatch(0x101c2e098, (((0x0 | ~ (ax_dispatch(0x101c2e1b8, 0x0))) & ~ (0x0 & (ax_dispatch(0x101c2e1b8, 0x0))) >> 0x39) > 0xe8cbeaf ? 1 : 0));  /* 0x10086fdd0 */
            ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x10086fdd8 */
            return 0;  /* 0x10086fdd8 */
            _objc_release(0);  /* 0x10086fde0 */
            /* 0x10086fe08: umull x8, w8, w9 */
            _objc_release(0);  /* 0x10086fe4c */
            /* decoy store removed: slot never read */
            if (((((0 - 0x0) - 0x3a7f4280) + 0) < 0x44ce1a57)) goto L_10086fddc;  /* 0x10086fe60 */
            goto L_10086f800;  /* 0x10086fe60 */
            _objc_release(0x7efd764b);  /* 0x10086fe68 */
            _objc_release(0x7efd764b);  /* 0x10086febc */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e178, 0x1));  /* table 101c2e178, 64 entries */  /* 0x10086fed0 */
            return 0;  /* 0x10086fed0 */
            /* decoy store removed: slot never read */
            /* 0x10086ff6c: umull x14, w14, w11 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101c2e198, 0x0));  /* table 101c2e198, 64 entries */  /* 0x10086ff90 */
            return 0;  /* 0x10086ff90 */
        }
        /* control continues at the address above */
    L_10086f5bc:;  /* target 0x10086f5bc was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_10086f800:;  /* target 0x10086f800 was not a block leader */
    /* control continues at the address above */
L_10086fd14:;  /* target 0x10086fd14 was not a block leader */
    /* control continues at the address above */
L_10086fd1c:;  /* target 0x10086fd1c was not a block leader */
    /* control continues at the address above */
L_10086fddc:;  /* target 0x10086fddc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10086ff94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10086ff94 */
{
    uint64_t v9_144 = 0;  /* reconstructed temporary */
    uint64_t v10_138 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101c2e1c8, 0x0));  /* table 101c2e1c8, 64 entries */  /* 0x100870084 */
    return 0;  /* 0x100870084 */
L_100870088:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c2e1e8, 0x0));  /* table 101c2e1e8, 64 entries */  /* 0x100870114 */
    return 0;  /* 0x100870114 */
L_100870118:;
    v10_138 = (0xbe095dcf / 0x89f9435b) | ~ (ax_dispatch(0x101c2e1e8, 0x0)) * (0xbe095dcf / 0x89f9435b) & ~ (ax_dispatch(0x101c2e1e8, 0x0));  /* 0x100870138 */
    v9_144 = (0xbe095dcf / 0x89f9435b) | (ax_dispatch(0x101c2e1e8, 0x0)) * (0xbe095dcf / 0x89f9435b) & (ax_dispatch(0x101c2e1e8, 0x0)) + v10_138;  /* 0x100870144 */
    /* 0x10087015c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    if ((0xec42520a == ((v9_144 ^ 0xcd9601a8) - 0x0 + 0x0))) goto L_100870118;  /* 0x10087018c */
    goto L_100870088;  /* 0x10087018c */
L_100870190:;
    return (uint64_t)a0;  /* 0x1008701a4 */
L_1008701a8:;
    _objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x1008701ac */
L_1008701b0:;
    _objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100870204 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (0x1)));  /* runtime-computed target */  /* 0x100870218 */
    return 0;  /* 0x100870218 */
}