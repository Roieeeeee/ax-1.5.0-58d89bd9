/* helpers around 0x100c20000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100c237d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c237d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d4c8, 0x0));  /* table 101d4d4c8, 64 entries */  /* 0x100c238e4 */
    return 0;  /* 0x100c238e4 */
L_100c238e8:;
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100c238ec */
    _objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100c238f4 */
L_100c238f8:;
    /* 0x100c23918: umull x8, w8, w9 */
    t2 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100c2394c */
    t3 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100c23954 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d4d8, 0x0));  /* table 101d4d4d8, 64 entries */  /* 0x100c2396c */
    return 0;  /* 0x100c2396c */
L_100c23970:;
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100c23970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d4e8, 0x0));  /* table 101d4d4e8, 64 entries */  /* 0x100c239f0 */
    return 0;  /* 0x100c239f0 */
L_100c239f4:;
    return (uint64_t)0;  /* 0x100c23a08 */
L_100c23a0c:;
    t4 = (uint64_t)_objc_retain(0xbff9fc07);  /* 0x100c23a10 */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x7);  /* 0x100c23a20 */
L_100c23a24:;
    t5 = (uint64_t)_objc_retain(0xbff9fc07);  /* 0x100c23a54 */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x7);  /* 0x100c23a64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (0x0)));  /* runtime-computed target */  /* 0x100c23a78 */
    return 0;  /* 0x100c23a78 */
}

uint64_t sub_100c23a7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c23a7c */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101d4d508, 0x0));  /* table 101d4d508, 64 entries */  /* 0x100c23b80 */
    return 0;  /* 0x100c23b80 */
L_100c23b84:;
    /* 0x100c23bd0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d518, 0x0));  /* table 101d4d518, 64 entries */  /* 0x100c23bfc */
    return 0;  /* 0x100c23bfc */
L_100c23c00:;
    /* 0x100c23c2c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d528, 0x0));  /* table 101d4d528, 64 entries */  /* 0x100c23c84 */
    return 0;  /* 0x100c23c84 */
L_100c23c88:;
    _objc_release(x20);  /* 0x100c23c8c */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100c23c94 */
L_100c23c98:;
    /* 0x100c23cc8: umull x8, w8, w9 */
    _objc_release(x20);  /* 0x100c23cf0 */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100c23cf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d538, 0x0));  /* table 101d4d538, 64 entries */  /* 0x100c23d10 */
    return 0;  /* 0x100c23d10 */
L_100c23d14:;
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x100c23d14 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100c23d1c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c23d44:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c23d44 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x100c23d48 */
}

uint64_t sub_100c23d4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c23d4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d548, 0x0));  /* table 101d4d548, 64 entries */  /* 0x100c23fe4 */
    return 0;  /* 0x100c23fe4 */
L_100c23fe8:;
    /* 0x100c24068: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d568, 0x1));  /* table 101d4d568, 64 entries */  /* 0x100c24090 */
    return 0;  /* 0x100c24090 */
L_100c24094:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d578, 0x1));  /* table 101d4d578, 64 entries */  /* 0x100c240e8 */
    return 0;  /* 0x100c240e8 */
L_100c240ec:;
    /* decoy store removed: slot never read */
    if ((((0xb4f9c35e / 0x96b026fc) + 0x7adeb1d1) != 0x3138ae92)) {
        goto L_100c2418c;  /* 0x100c2413c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d598, 0x1));  /* table 101d4d598, 64 entries */  /* 0x100c24188 */
    return 0;  /* 0x100c24188 */
L_100c2418c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d598, 0x1));  /* table 101d4d598, 64 entries */  /* 0x100c241d4 */
    return 0;  /* 0x100c241d4 */
L_100c241d8:;
    t1 = ax_msg(a0, "length", 1, a2);  /* 0x100c241dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d5a8, 0x0));  /* table 101d4d5a8, 64 entries */  /* 0x100c2427c */
    return 0;  /* 0x100c2427c */
L_100c24280:;
    __Unwind_Resume(x20, ax_selector("length"), a2);  /* 0x100c24284 */
L_100c24288:;
    /* decoy store removed: slot never read */
L_100c24328:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d638, 0x0));  /* table 101d4d638, 64 entries */  /* 0x100c24380 */
    return 0;  /* 0x100c24380 */
L_100c24384:;
    return (uint64_t)0x80855830;  /* 0x100c243a0 */
L_100c243a4:;
    t2 = objc_msgSend(0x80855830, 0x60a047);  /* 0x100c243ac */
    /* ldr x0, [x20 + 0x20] (untracked base) */
    ax_msg(x0, "appendData:", 1, a0);  /* 0x100c243c0 */
    /* decoy store removed: slot never read */
L_100c2444c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d5f8, 0x1));  /* table 101d4d5f8, 64 entries */  /* 0x100c24498 */
    return 0;  /* 0x100c24498 */
L_100c2449c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d608, 0x1));  /* table 101d4d608, 64 entries */  /* 0x100c24504 */
    return 0;  /* 0x100c24504 */
L_100c24508:;
    _objc_release(a0);  /* 0x100c2450c */
L_100c24510:;
    _objc_release(a0);  /* 0x100c24514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084ca900c24288);  /* runtime-computed target */  /* 0x100c24528 */
    return 0;  /* 0x100c24528 */
    /* decoy store removed: slot never read */
    if ((((((0x18dccc0b / 0x40de05fb) ^ 0x6118188) & 0xf35c1d8) * 0xe2f3570) != 0x251310d8)) {
    L_100c24594:;
        _objc_release(a0);  /* 0x100c24598 */
    }
    _objc_release(a0);  /* 0x100c245ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d658, 0x1));  /* table 101d4d658, 64 entries */  /* 0x100c24600 */
    return 0;  /* 0x100c24600 */
L_100c24604:;
    /* decoy store removed: slot never read */
L_100c24670:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d678, 0x0));  /* table 101d4d678, 64 entries */  /* 0x100c246c0 */
    return 0;  /* 0x100c246c0 */
L_100c246c4:;
    ax_msg(0x1, "dataUsingEncoding:", 1, 0x4);  /* 0x100c246d8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c246e0 */
L_100c246e4:;
    /* 0x100c24704: eon w8, w8, w26 */
    ax_msg(0x1, "dataUsingEncoding:", 1, 0x4);  /* 0x100c24754 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c2475c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d558, 0x1));  /* table 101d4d558, 64 entries */  /* 0x100c24770 */
    return 0;  /* 0x100c24770 */
L_100c24774:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x290) - 0x10) - 0x10) = ax_dispatch(0x101d4d558, 0x1);  /* 0x100c24774 */
L_100c24778:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x290) - 0x10) - 0x10) = ax_dispatch(0x101d4d558, 0x1);  /* 0x100c247d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d5b8, 0x1));  /* table 101d4d5b8, 64 entries */  /* 0x100c247ec */
    return 0;  /* 0x100c247ec */
L_100c247f0:;
    /* 0x100c2481c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100c24864:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d5d8, 0x0));  /* table 101d4d5d8, 64 entries */  /* 0x100c248b0 */
    return 0;  /* 0x100c248b0 */
}

uint64_t sub_100c248b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c248b4 */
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
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x990];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d688, 0x1));  /* table 101d4d688, 64 entries */  /* 0x100c24d70 */
    return 0;  /* 0x100c24d70 */
    __Unwind_Resume(0x101930000, a1, a2);  /* 0x100c24d78 */
    t1 = (((((*(uint32_t *)((ax_dispatch(0x101d4d688, 0x1)) + 0x3f0)) / 0x8008a29a) | 0x7e2f79ff) ^ 0x888ac193) > 0x21012aeb ? 1 : 0);  /* 0x100c24dac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d778, t1));  /* table 101d4d778, 64 entries */  /* 0x100c24dc0 */
    return 0;  /* 0x100c24dc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d798, 0x0));  /* table 101d4d798, 64 entries */  /* 0x100c24e30 */
    return 0;  /* 0x100c24e30 */
    t2 = (((0x81a5b7c6 / 0x65e5d1aa) * 0x3fbe5797) | 0xe50ddb41) * (((0x81a5b7c6 / 0x65e5d1aa) * 0x3fbe5797) & 0xe50ddb41) + (((0x81a5b7c6 / 0x65e5d1aa) * 0x3fbe5797) | ~ 0xe50ddb41) * (((0x81a5b7c6 / 0x65e5d1aa) * 0x3fbe5797) & ~ 0xe50ddb41);  /* 0x100c24e6c */
    /* decoy store removed: slot never read */
    if (((t2 ^ 0x5777e4aa) > 0xf6af71bc)) goto L_100c24e34;  /* 0x100c24ea0 */
    /* 0x100c24ee4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* 0x100c24f64: eon w15, w15, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d7c8, 0x0));  /* table 101d4d7c8, 64 entries */  /* 0x100c24f84 */
    return 0;  /* 0x100c24f84 */
    t3 = ((((*(uint32_t *)(0xdc29e31f + 0x3f0)) / (*(uint32_t *)(0x4adf4dfe + 0x3f4)) | 0x7e2f79ff) ^ 0x888ac193) > 0x21012aeb ? 1 : 0);  /* 0x100c24fb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d778, t3));  /* table 101d4d778, 64 entries */  /* 0x100c24fcc */
    return 0;  /* 0x100c24fcc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x52c)) == 0x0)) goto L_100c24dc4;  /* 0x100c24fec */
    /* 0x100c25020: eon w12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d828, 0x1));  /* table 101d4d828, 64 entries */  /* 0x100c250e8 */
    return 0;  /* 0x100c250e8 */
    t4 = sub_100c267b4(0x1, 0x20004090, 0x42080005, a3, a4, a5);  /* 0x100c250f0 */
    *(uint64_t *)(0x10207b000 + 0x370) = t4;  /* 0x100c250f4 */
    t5 = ((((0x67bfca7b / 0x2dbce646) + 0x3247c14) & ~ (((0x67bfca7b / 0x2dbce646) + 0x3247c14) ^ 0xa27faa3a) | 0xb93ac32f) != 0xb1887fff ? 1 : 0);  /* 0x100c25150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d838, t5));  /* table 101d4d838, 64 entries */  /* 0x100c25164 */
    return 0;  /* 0x100c25164 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d7e8, 0x0));  /* table 101d4d7e8, 64 entries */  /* 0x100c25238 */
    return 0;  /* 0x100c25238 */
    t6 = sub_100c267b4(0x0, 0x20004090, 0x42080005, a3, a4, a5);  /* 0x100c25240 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d8a8, 0x1));  /* table 101d4d8a8, 64 entries */  /* 0x100c252dc */
    return 0;  /* 0x100c252dc */
    /* decoy store removed: slot never read */
    /* 0x100c25368: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d8f8, 0x1));  /* table 101d4d8f8, 64 entries */  /* 0x100c25390 */
    return 0;  /* 0x100c25390 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100c253ac:;
        return (uint64_t)t6;  /* 0x100c253c8 */
    }
    ___stack_chk_fail(t6, 0x20004090, 0x42080005);  /* 0x100c253cc */
    /* decoy store removed: slot never read */
    /* 0x100c2546c: umull x14, w14, w12 */
    t7 = (((0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf) | ~ 0x3ed10a14) * (((0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf) & ~ 0x3ed10a14);  /* 0x100c25484 */
    t8 = (((0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf) | 0x3ed10a14) * (((0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf) & 0x3ed10a14) + t7;  /* 0x100c25490 */
    /* decoy store removed: slot never read */
    if ((t8 < 0xc46d8459)) goto L_100c254b0;  /* 0x100c254ac */
    goto L_100c25460;  /* 0x100c254ac */
    t9 = ax_msg(0, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x564, ((uint64_t)ax_frame) + 0x544, 0x4);  /* 0x100c254bc */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x100c254c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d708, 0x1));  /* table 101d4d708, 64 entries */  /* 0x100c25538 */
    return 0;  /* 0x100c25538 */
    _objc_release(0x101931000);  /* 0x100c25544 */
    goto L_100c25828;  /* 0x100c25548 */
L_100c2554c:;
    t11 = (0x9f4cd02a & ~ (0x151fd6ea | ~ (0xffffffff5c2103e3 & ~ (ax_dispatch(0x101d4d708, 0x1))))) | ((0x151fd6ea | ~ (0xffffffff5c2103e3 & ~ (ax_dispatch(0x101d4d708, 0x1)))) & ~ 0x9f4cd02a);  /* 0x100c2558c */
    t12 = ((t11 ^ 0x19e980722) | ~ ((0x151fd6ea | ~ (0xffffffff5c2103e3 & ~ (ax_dispatch(0x101d4d708, 0x1)))) | ~ 0x101d4d708) == 0xe2a9aa76 ? 1 : 0);  /* 0x100c255ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d6d8, t12));  /* table 101d4d6d8, 64 entries */  /* 0x100c255cc */
    return 0;  /* 0x100c255cc */
    *(uint64_t *)(0x10207b000 + 0x370) = 0x4008000000000212;  /* 0x100c255d0 */
    t13 = ((ax_dispatch(0x101d4d708, 0x1)) & ~ 0xafdbf74354a773ba) | (0xafdbf74354a773ba & ~ (ax_dispatch(0x101d4d708, 0x1))) ^ ((ax_dispatch(0x101d4d708, 0x1)) & ~ 0x101d4d708) | (0x101d4d708 & ~ (ax_dispatch(0x101d4d708, 0x1)));  /* 0x100c25610 */
    *(uint64_t *)(0x10207b000 + 0x370) = 0x4008000000000212;  /* 0x100c25638 */
    /* decoy store removed: slot never read */
    if ((((t13 | ~ 0xfffffffffeaf7bff) | 0x95ee79f9) < 0x26b5eadd)) goto L_100c255d0;  /* 0x100c2564c */
    goto L_100c25bec;  /* 0x100c2564c */
    t14 = (0x13dd6c2b64224890 | (ax_dispatch(0x101d4d708, 0x1))) & ~ (0x13dd6c2b64224890 ^ (ax_dispatch(0x101d4d708, 0x1))) ^ 0x5e444c01;  /* 0x100c25678 */
    /* decoy store removed: slot never read */
    if (((t14 | 0xa139a17e) > 0x90a33dd8)) goto L_100c256b4;  /* 0x100c256b0 */
    goto L_100c25650;  /* 0x100c256b0 */
    t15 = ax_msg(0x4008000000000213, "numberWithBool:", 1, 0x1);  /* 0x100c256c0 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x100c256c8 */
    /* 0x100c25704: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d6c8, 0x0));  /* table 101d4d6c8, 64 entries */  /* 0x100c2575c */
    return 0;  /* 0x100c2575c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d808, 0x1));  /* table 101d4d808, 64 entries */  /* 0x100c25824 */
    return 0;  /* 0x100c25824 */
L_100c25828:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d908, 0x0));  /* table 101d4d908, 64 entries */  /* 0x100c2589c */
    return 0;  /* 0x100c2589c */
    _objc_release(t16);  /* 0x100c258a4 */
    _objc_release(t10);  /* 0x100c258ac */
    _objc_release(t16);  /* 0x100c258fc */
    _objc_release(t10);  /* 0x100c25904 */
    /* decoy store removed: slot never read */
    if ((((((0x914efe2d / 0x23f3f988) | 0x5c6ebd38) + t16) + 0x1062e183) > 0x271799a)) goto L_100c2591c;  /* 0x100c25918 */
    goto L_100c258a0;  /* 0x100c25918 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d738, 0x1));  /* table 101d4d738, 64 entries */  /* 0x100c2594c */
    return 0;  /* 0x100c2594c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d748, 0x1));  /* table 101d4d748, 64 entries */  /* 0x100c259c0 */
    return 0;  /* 0x100c259c0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x52c) = 0;  /* 0x100c259c4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x52c) = 0;  /* 0x100c25a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d758, 0x1));  /* table 101d4d758, 64 entries */  /* 0x100c25a34 */
    return 0;  /* 0x100c25a34 */
    _SecItemCopyMatching(0xd9cafb3d, ((uint64_t)ax_frame) + 0x52c, 0x1);  /* 0x100c25a40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d768, 0x1));  /* table 101d4d768, 64 entries */  /* 0x100c25aa4 */
    return 0;  /* 0x100c25aa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d848, 0x0));  /* table 101d4d848, 64 entries */  /* 0x100c25b04 */
    return 0;  /* 0x100c25b04 */
    /* 0x100c25b40: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d868, 0x1));  /* table 101d4d868, 64 entries */  /* 0x100c25bcc */
    return 0;  /* 0x100c25bcc */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100c25c58;  /* 0x100c25be8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d8c8, 0x1));  /* table 101d4d8c8, 64 entries */  /* 0x100c25c54 */
    return 0;  /* 0x100c25c54 */
    /* decoy store removed: slot never read */
    /* 0x100c25d04: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d898, 0x0));  /* table 101d4d898, 64 entries */  /* 0x100c25d28 */
    return 0;  /* 0x100c25d28 */
    /* 0x100c25d80: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d6a8, 0x1));  /* table 101d4d6a8, 64 entries */  /* 0x100c25da8 */
    return 0;  /* 0x100c25da8 */
    _objc_release(0);  /* 0x100c25db0 */
    _objc_release(0);  /* 0x100c25e18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d918, 0x1));  /* table 101d4d918, 64 entries */  /* 0x100c25e2c */
    return 0;  /* 0x100c25e2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x564) = *(uint64_t *)(0x1);  /* 0x100c25e38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t17 = sub_100c25f74(0, ((uint64_t)ax_frame) + 0x52c, 0x1, ((uint64_t)ax_frame) + 0x544, 0x4, a5);  /* 0x100c25e54 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x100c25e5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x564) = *(uint64_t *)(0x1);  /* 0x100c25ebc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t19 = sub_100c25f74(t18, ((uint64_t)ax_frame) + 0x52c, 0x1, ((uint64_t)ax_frame) + 0x544, 0x4, a5);  /* 0x100c25ed8 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x100c25ee0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d698, 0x1));  /* table 101d4d698, 64 entries */  /* 0x100c25f00 */
    return 0;  /* 0x100c25f00 */
    _objc_release(0xd9cafb3d);  /* 0x100c25f08 */
    /* 0x100c25f34: umull x8, w8, w9 */
    _objc_release(0xd9cafb3d);  /* 0x100c25f5c */
    /* decoy store removed: slot never read */
    if (((((0xc13a717f & ~ 0) - (0 & ~ 0xc13a717f) >> 0x3c) ^ 0x8b002d31) > 0xdb1cb04e)) goto L_100c25f04;  /* 0x100c25f70 */
    goto L_100c252e0;  /* 0x100c25f70 */
L_100c24dc4:;  /* target 0x100c24dc4 was not a block leader */
    /* control continues at the address above */
L_100c24e34:;  /* target 0x100c24e34 was not a block leader */
    /* control continues at the address above */
L_100c252e0:;  /* target 0x100c252e0 was not a block leader */
    /* control continues at the address above */
L_100c25460:;  /* target 0x100c25460 was not a block leader */
    /* control continues at the address above */
L_100c254b0:;  /* target 0x100c254b0 was not a block leader */
    /* control continues at the address above */
L_100c255d0:;  /* target 0x100c255d0 was not a block leader */
    /* control continues at the address above */
L_100c25650:;  /* target 0x100c25650 was not a block leader */
    /* control continues at the address above */
L_100c256b4:;  /* target 0x100c256b4 was not a block leader */
    /* control continues at the address above */
L_100c258a0:;  /* target 0x100c258a0 was not a block leader */
    /* control continues at the address above */
L_100c2591c:;  /* target 0x100c2591c was not a block leader */
    /* control continues at the address above */
L_100c25bec:;  /* target 0x100c25bec was not a block leader */
    /* control continues at the address above */
L_100c25c58:;  /* target 0x100c25c58 was not a block leader */
    /* control continues at the address above */
L_100c25f04:;  /* target 0x100c25f04 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c25f74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c25f74 */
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
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    t1 = ((((0x8d457282 / 0x44b28c13) & ~ 0xd08568a9) - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0x2dfdf0c6) & ~ 0xeaf253a0) * ((((0x8d457282 / 0x44b28c13) & ~ 0xd08568a9) - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0xc2020320) & 0xeaf253a0);  /* 0x100c25ff4 */
    t2 = ((((0x8d457282 / 0x44b28c13) & ~ 0xd08568a9) - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0x2dfdf0c6) | 0xeaf253a0) * ((((0x8d457282 / 0x44b28c13) & ~ 0xd08568a9) - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0x2dfdf0c6) & 0xeaf253a0) + t1;  /* 0x100c26000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 < 0x3628767f)) goto L_100c26340;  /* 0x100c26170 */
    goto L_100c26340;  /* 0x100c26170 */
L_100c26174:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d988, 0x1));  /* table 101d4d988, 64 entries */  /* 0x100c261d4 */
    return 0;  /* 0x100c261d4 */
L_100c261d8:;
    __Unwind_Resume(x20, a1, a2);  /* 0x100c261dc */
L_100c261e0:;
    return (uint64_t)x20;  /* 0x100c261fc */
L_100c26200:;
    _objc_release(x19);  /* 0x100c26204 */
L_100c26208:;
    t3 = ((w23 & ~ 0xe51bc569) | (0xe51bc569 & ~ w23) ^ (w23 & ~ 0xe0c0f9a2) | (0xe0c0f9a2 & ~ w23) | ~ 0xffffffffff3fc77d) + 0x69ec1434;  /* 0x100c26248 */
    t4 = (((t3 | 0x134227d4) * (t3 & 0x134227d4) + (t3 | ~ 0x134227d4) * (t3 & ~ 0x134227d4) + w24) != 0x28e5de9f ? 1 : 0);  /* 0x100c26278 */
    _objc_release(x19);  /* 0x100c26280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d9d8, t4));  /* table 101d4d9d8, 64 entries */  /* 0x100c26294 */
    return 0;  /* 0x100c26294 */
L_100c26298:;
    /* decoy store removed: slot never read */
L_100c26300:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x0)));  /* runtime-computed target */  /* 0x100c2633c */
    return 0;  /* 0x100c2633c */
L_100c26340:;
    /* 0x100c26360: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d938, 0x1));  /* table 101d4d938, 64 entries */  /* 0x100c263a4 */
    return 0;  /* 0x100c263a4 */
L_100c263a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d948, 0x0));  /* table 101d4d948, 64 entries */  /* 0x100c26440 */
    return 0;  /* 0x100c26440 */
L_100c26444:;
    t5 = sub_100a136f4(0x1018e587a, 0x91, a2, a3, a4, a5);  /* 0x100c2644c */
    _objc_retainAutoreleasedReturnValue(t5);  /* 0x100c26454 */
L_100c26458:;
    t6 = sub_100a136f4(0x1018e587a, 0x91, a2, a3, a4, a5);  /* 0x100c264b0 */
    _objc_retainAutoreleasedReturnValue(t6);  /* 0x100c264b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d958, 0x1));  /* table 101d4d958, 64 entries */  /* 0x100c264cc */
    return 0;  /* 0x100c264cc */
L_100c264d0:;
    t7 = ax_msg(0, "dataUsingEncoding:", 1, 0x4);  /* 0x100c264e0 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100c264e8 */
    /* decoy store removed: slot never read */
L_100c2656c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d978, 0x0));  /* table 101d4d978, 64 entries */  /* 0x100c265b0 */
    return 0;  /* 0x100c265b0 */
    /* 0x100c265f8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d9c8, 0x1));  /* table 101d4d9c8, 64 entries */  /* 0x100c26620 */
    return 0;  /* 0x100c26620 */
L_100c26624:;
    _objc_release(0);  /* 0x100c26628 */
    _objc_autoreleaseReturnValue(t8);  /* 0x100c26630 */
L_100c26634:;
    _objc_release(0);  /* 0x100c26688 */
    _objc_autoreleaseReturnValue(t8);  /* 0x100c26690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d998, 0x0));  /* table 101d4d998, 64 entries */  /* 0x100c266a4 */
    return 0;  /* 0x100c266a4 */
L_100c266a8:;
    t9 = (((0x1157a9cd / 0x5e6fc368) + 0x7dc2de02) | 0xf06b325e) * (((0x1157a9cd / 0x5e6fc368) + 0x7dc2de02) & 0xf06b325e) + (((0x1157a9cd / 0x5e6fc368) + 0x7dc2de02) | ~ 0xf06b325e) * (((0x1157a9cd / 0x5e6fc368) + 0x7dc2de02) & ~ 0xf06b325e);  /* 0x100c26718 */
    /* decoy store removed: slot never read */
L_100c2675c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4d9b8, 0x0));  /* table 101d4d9b8, 64 entries */  /* 0x100c267b0 */
    return 0;  /* 0x100c267b0 */
}

uint64_t sub_100c267b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c267b4 */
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
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c26838: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4da08, 0x1));  /* table 101d4da08, 64 entries */  /* 0x100c272dc */
    return 0;  /* 0x100c272dc */
L_100c272e0:;
L_100c272f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4da18, 0x1));  /* table 101d4da18, 64 entries */  /* 0x100c27370 */
    return 0;  /* 0x100c27370 */
L_100c27374:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c273e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4da28, 0x0));  /* table 101d4da28, 64 entries */  /* 0x100c27424 */
    return 0;  /* 0x100c27424 */
L_100c27428:;
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint64_t *)(0x101930000);  /* 0x100c2742c */
    t1 = ax_msg(0x4008000000000213, "numberWithBool:", 1, 0x1);  /* 0x100c2743c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x100c27444 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = t2;  /* 0x100c27448 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint64_t *)(0x101930000);  /* 0x100c27450 */
L_100c27454:;
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint64_t *)(0x101930000);  /* 0x100c274a0 */
    t3 = ax_msg(0x4008000000000213, "numberWithBool:", 1, 0x1);  /* 0x100c274b0 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x100c274b8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = t4;  /* 0x100c274bc */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint64_t *)(0x101930000);  /* 0x100c274c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4da38, 0x0));  /* table 101d4da38, 64 entries */  /* 0x100c274dc */
    return 0;  /* 0x100c274dc */
L_100c274e0:;
    t5 = sub_100c25f74(t4, ax_selector("numberWithBool:"), 0x1, a3, a4, a5);  /* 0x100c274e4 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100c274ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4da48, 0x0));  /* table 101d4da48, 64 entries */  /* 0x100c2757c */
    return 0;  /* 0x100c2757c */
    /* decoy store removed: slot never read */
L_100c27610:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dbb8, 0x0));  /* table 101d4dbb8, 64 entries */  /* 0x100c2763c */
    return 0;  /* 0x100c2763c */
L_100c27640:;
    _objc_release(0x10193c000);  /* 0x100c27644 */
    goto L_100c28ec4;  /* 0x100c27648 */
L_100c2764c:;
    *(uint64_t *)(0x10193c000) = *(uint64_t *)(0x79302eb8);  /* 0x100c27654 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x700ff4d0);  /* 0x100c2765c */
    *(uint64_t *)(0x0 + 0x8) = *(uint64_t *)(ax_dispatch(0x101d4dbb8, 0x0));  /* 0x100c2765c */
    *(uint64_t *)(0x10193c000) = *(uint64_t *)(0x79302eb8);  /* 0x100c276b8 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x700ff4d0);  /* 0x100c276c0 */
    *(uint64_t *)(0x0 + 0x8) = *(uint64_t *)(ax_dispatch(0x101d4dbb8, 0x0));  /* 0x100c276c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dda8, 0x0));  /* table 101d4dda8, 64 entries */  /* 0x100c276d8 */
    return 0;  /* 0x100c276d8 */
    t7 = ax_msg(*(uint64_t *)(0x101930000 + 0x648), "numberWithInt:", 1, 0x100);  /* 0x100c276e8 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100c276f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ddb8, 0x0));  /* table 101d4ddb8, 64 entries */  /* 0x100c27768 */
    return 0;  /* 0x100c27768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ddc8, 0x1));  /* table 101d4ddc8, 64 entries */  /* 0x100c277dc */
    return 0;  /* 0x100c277dc */
    /* 0x100c2782c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ddd8, 0x0));  /* table 101d4ddd8, 64 entries */  /* 0x100c27868 */
    return 0;  /* 0x100c27868 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4df18, 0x1));  /* table 101d4df18, 64 entries */  /* 0x100c278f8 */
    return 0;  /* 0x100c278f8 */
    t9 = objc_msgSend(0x10193c000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100c27904 */
    goto L_100c279f4;  /* 0x100c27908 */
L_100c2790c:;
    /* decoy store removed: slot never read */
    /* 0x100c279c4: umull x15, w15, w13 */
    t10 = (((((((0xf231025a / 0xf2e8e3d5) - 0xf6116787) - 0x9d776e61) + 0xf6116787) >> 0x2) >> 0x30) + 0xed846ed3) - (((((((0xf231025a / 0xf2e8e3d5) - 0xf6116787) - 0x9d776e61) + 0xf6116787) >> 0x2) >> 0x30) & 0xed846ed3);  /* 0x100c279d4 */
    /* decoy store removed: slot never read */
    if ((t10 < 0x45565f37)) goto L_100c279a8;  /* 0x100c279f0 */
    goto L_100c27fa8;  /* 0x100c279f0 */
L_100c279f4:;
    /* decoy store removed: slot never read */
    /* 0x100c27a74: umull x14, w14, w10 */
    /* 0x100c27a80: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4df98, 0x0));  /* table 101d4df98, 64 entries */  /* 0x100c27aa0 */
    return 0;  /* 0x100c27aa0 */
    *(uint64_t *)(0x0) = 0;  /* 0x100c27aa8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dfb8, 0x0));  /* table 101d4dfb8, 64 entries */  /* 0x100c27b38 */
    return 0;  /* 0x100c27b38 */
    t11 = (uint64_t)_SecKeyCreateRandomKey(0x10193c000, 0x0, 0x100);  /* 0x100c27b44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c27b78);  /* runtime-computed target */  /* 0x100c27b74 */
    return 0;  /* 0x100c27b74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dfd8, 0x1));  /* table 101d4dfd8, 64 entries */  /* 0x100c27bc0 */
    return 0;  /* 0x100c27bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dfd8, 0x1));  /* table 101d4dfd8, 64 entries */  /* 0x100c27c0c */
    return 0;  /* 0x100c27c0c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x0)) == 0x0)) goto L_100c27c30;  /* 0x100c27c28 */
    _CFRelease(*(uint64_t *)(0x0), 0x0, 0x100);  /* 0x100c27c2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e038, 0x0));  /* table 101d4e038, 64 entries */  /* 0x100c27c48 */
    return 0;  /* 0x100c27c48 */
    /* 0x100c27c8c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e058, 0x0));  /* table 101d4e058, 64 entries */  /* 0x100c27d00 */
    return 0;  /* 0x100c27d00 */
    _CFRelease(0x101930000, 0x0, 0x100);  /* 0x100c27d08 */
    /* decoy store removed: slot never read */
L_100c27d88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e078, 0x0));  /* table 101d4e078, 64 entries */  /* 0x100c27dc0 */
    return 0;  /* 0x100c27dc0 */
    /* decoy store removed: slot never read */
    t12 = (0x601038f7 & ~ (0x56c33e9f / 0x49fabfd) + (0x2eafe9a9 & ~ ((0x56c33e9f / 0x49fabfd) ^ 0x2eafe9a9) - 0x2eafe9a9)) | ((0x56c33e9f / 0x49fabfd) + (0x2eafe9a9 & ~ ((0x56c33e9f / 0x49fabfd) ^ 0x2eafe9a9) - 0x2eafe9a9) & ~ 0x601038f7);  /* 0x100c27ea4 */
    /* 0x100c27eb0: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    if ((((t12 ^ 0xcb1cf7f4) >> 0x3a) == 0x95486e15)) goto L_100c27e78;  /* 0x100c27ed0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e028, 0x0));  /* table 101d4e028, 64 entries */  /* 0x100c27fa4 */
    return 0;  /* 0x100c27fa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e088, 0x1));  /* table 101d4e088, 64 entries */  /* 0x100c28038 */
    return 0;  /* 0x100c28038 */
    /* decoy store removed: slot never read */
    t13 = objc_msgSend(t4, *(uint64_t *)(0x5a33410 + 0x318));  /* 0x100c28054 */
    goto L_100c2812c;  /* 0x100c2805c */
L_100c28060:;
    t14 = (((0x6e6f3fed / 0xcf436dad) ^ 0xb7ae85ed) & 0xd1d27c5f) + (((0x6e6f3fed / 0xcf436dad) ^ 0xb7ae85ed) | 0xd1d27c5f) & 0x831a47bd;  /* 0x100c280a8 */
    /* decoy store removed: slot never read */
    /* 0x100c28108: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dd88, 0x1));  /* table 101d4dd88, 64 entries */  /* 0x100c28128 */
    return 0;  /* 0x100c28128 */
L_100c2812c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dd98, 0x0));  /* table 101d4dd98, 64 entries */  /* 0x100c281bc */
    return 0;  /* 0x100c281bc */
L_100c281c0:;
    __Unwind_Resume(t13, *(uint64_t *)(0x5a33410 + 0x318), 0x100);  /* 0x100c281c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ddf8, 0x1));  /* table 101d4ddf8, 64 entries */  /* 0x100c2824c */
    return 0;  /* 0x100c2824c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4de08, 0x0));  /* table 101d4de08, 64 entries */  /* 0x100c282b8 */
    return 0;  /* 0x100c282b8 */
    t15 = objc_msgSend(0x4008000000000212, 0x101930000);  /* 0x100c282cc */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x100c282d4 */
    /* 0x100c28324: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c28358);  /* runtime-computed target */  /* 0x100c28354 */
    return 0;  /* 0x100c28354 */
    t17 = objc_msgSend(t16, t13);  /* 0x100c28364 */
    /* 0x100c2838c: eon w8, w8, w9 */
    /* 0x100c283b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4de38, 0x0));  /* table 101d4de38, 64 entries */  /* 0x100c283d8 */
    return 0;  /* 0x100c283d8 */
    _objc_release(t16);  /* 0x100c283e4 */
    goto L_100c28470;  /* 0x100c283e8 */
L_100c283ec:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c28470);  /* runtime-computed target */  /* 0x100c2846c */
    return 0;  /* 0x100c2846c */
L_100c28470:;
    /* 0x100c284bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4df48, 0x1));  /* table 101d4df48, 64 entries */  /* 0x100c284e8 */
    return 0;  /* 0x100c284e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dd48, 0x1));  /* table 101d4dd48, 64 entries */  /* 0x100c285c0 */
    return 0;  /* 0x100c285c0 */
L_100c285c4:;
    t18 = objc_msgSend(0, t16);  /* 0x100c285d4 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x100c285dc */
    /* decoy store removed: slot never read */
L_100c2865c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4da98, 0x1));  /* table 101d4da98, 64 entries */  /* 0x100c286a4 */
    return 0;  /* 0x100c286a4 */
L_100c286a8:;
    t20 = objc_msgSend(t19, 0);  /* 0x100c286b0 */
    t21 = (((0x734dbbeb / 0x8ac543e3) * 0x4e66af0) + 0x769fd321) - (((0x734dbbeb / 0x8ac543e3) * 0x4e66af0) & 0x769fd321) ^ 0x78c2975;  /* 0x100c286fc */
    t22 = (((0x734dbbeb / 0x8ac543e3) * 0x4e66af0) + 0x769fd321) - (((0x734dbbeb / 0x8ac543e3) * 0x4e66af0) & 0x769fd321) | 0x78c2975;  /* 0x100c28700 */
    /* decoy store removed: slot never read */
    if (((t22 & ~ t21) < 0xe36c46be)) goto L_100c29d0c;  /* 0x100c28728 */
    goto L_100c29d04;  /* 0x100c28728 */
    _objc_release(t19);  /* 0x100c28734 */
    /* decoy store removed: slot never read */
L_100c287bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dbf8, 0x1));  /* table 101d4dbf8, 64 entries */  /* 0x100c287ec */
    return 0;  /* 0x100c287ec */
    /* 0x100c28818: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100c28878:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dbd8, 0x1));  /* table 101d4dbd8, 64 entries */  /* 0x100c288b0 */
    return 0;  /* 0x100c288b0 */
L_100c288b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dc08, 0x1));  /* table 101d4dc08, 64 entries */  /* 0x100c2892c */
    return 0;  /* 0x100c2892c */
L_100c28930:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e0c8, 0x0));  /* table 101d4e0c8, 64 entries */  /* 0x100c28980 */
    return 0;  /* 0x100c28980 */
L_100c28984:;
    _objc_release(t20);  /* 0x100c28988 */
L_100c2898c:;
    _objc_release(t20);  /* 0x100c28990 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c281c0);  /* runtime-computed target */  /* 0x100c289a8 */
    return 0;  /* 0x100c289a8 */
L_100c289ac:;
    /* 0x100c28a04: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4db38, 0x0));  /* table 101d4db38, 64 entries */  /* 0x100c28a2c */
    return 0;  /* 0x100c28a2c */
L_100c28a30:;
    /* 0x100c28a4c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4db48, 0x1));  /* table 101d4db48, 64 entries */  /* 0x100c28a90 */
    return 0;  /* 0x100c28a90 */
L_100c28a94:;
    /* 0x100c28ac4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100c28ae0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c28af4);  /* runtime-computed target */  /* 0x100c28af0 */
    return 0;  /* 0x100c28af0 */
L_100c28af4:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
    L_100c28b10:;
        /* decoy store removed: slot never read */
    L_100c28ba0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4db98, 0x0));  /* table 101d4db98, 64 entries */  /* 0x100c28bd4 */
        return 0;  /* 0x100c28bd4 */
    L_100c28bd8:;
        _CFRelease(0, 0, t4);  /* 0x100c28bd8 */
    }
    t23 = ((0xb0320076 / 0x6c6351d1) | 0x2b4b470f) * ((0xb0320076 / 0x6c6351d1) & 0x2b4b470f) + ((0xb0320076 / 0x6c6351d1) & ~ 0x2b4b470f) * (0x2b4b470f & ~ (0xb0320076 / 0x6c6351d1));  /* 0x100c28c0c */
    /* decoy store removed: slot never read */
    if (((t23 * 0x5306bb18 + 0x9bf07968) > 0x94ccb5a5)) goto L_100c28c48;  /* 0x100c28c44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c28c5c);  /* runtime-computed target */  /* 0x100c28c58 */
    return 0;  /* 0x100c28c58 */
    /* 0x100c28c8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100c28d0c: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dc98, 0x0));  /* table 101d4dc98, 64 entries */  /* 0x100c28d34 */
    return 0;  /* 0x100c28d34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dca8, 0x1));  /* table 101d4dca8, 64 entries */  /* 0x100c28d50 */
    return 0;  /* 0x100c28d50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dcb8, 0x1));  /* table 101d4dcb8, 64 entries */  /* 0x100c28dc8 */
    return 0;  /* 0x100c28dc8 */
    /* 0x100c28e48: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
L_100c28e74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e0b8, 0x0));  /* table 101d4e0b8, 64 entries */  /* 0x100c28ebc */
    return 0;  /* 0x100c28ebc */
L_100c28ec0:;
L_100c28ec4:;
    _objc_release(t20);  /* 0x100c28ec8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100c28ee4:;
        return (uint64_t)0x0;  /* 0x100c28f04 */
    }
    ___stack_chk_fail(0x0, 0, t4);  /* 0x100c28f08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c28f24);  /* runtime-computed target */  /* 0x100c28f20 */
    return 0;  /* 0x100c28f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dec8, 0x1));  /* table 101d4dec8, 64 entries */  /* 0x100c28f70 */
    return 0;  /* 0x100c28f70 */
L_100c28f74:;
    _objc_release(0xe609ac8a);  /* 0x100c28f78 */
L_100c28f7c:;
    _objc_release(0xe609ac8a);  /* 0x100c28fb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e098, 0x1));  /* table 101d4e098, 64 entries */  /* 0x100c28fc8 */
    return 0;  /* 0x100c28fc8 */
    *(uint64_t *)(0x1 + 0x10) = *(uint64_t *)(0xc4fbb5b1);  /* 0x100c28fd0 */
    /* 0x100c28ff0: umull x11, w11, w12 */
    t24 = ((0x2821f215 / 0x41913c43) >> 0x3d) + (ax_dispatch(0x101d4e098, 0x1)) + (0x91158cac | ~ ((0x2821f215 / 0x41913c43) >> 0x3d));  /* 0x100c29000 */
    *(uint64_t *)(0x1 + 0x10) = *(uint64_t *)(0xc4fbb5b1);  /* 0x100c2901c */
    /* decoy store removed: slot never read */
    if (((t24 + 0x1) > 0xf9ceea9c)) goto L_100c28fcc;  /* 0x100c29030 */
    goto L_100c281c8;  /* 0x100c29030 */
L_100c29034:;
L_100c29038:;
    /* decoy store removed: slot never read */
    if ((((0x16035bb69930d608 | (ax_dispatch(0x101d4e098, 0x1))) ^ 0x28560a4e) > 0xa210a6bd)) goto L_100c29098;  /* 0x100c29094 */
    goto L_100c29034;  /* 0x100c29094 */
L_100c29098:;
    /* decoy store removed: slot never read */
L_100c29128:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4da78, 0x1));  /* table 101d4da78, 64 entries */  /* 0x100c29168 */
    return 0;  /* 0x100c29168 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29a00c28f24);  /* runtime-computed target */  /* 0x100c29180 */
    return 0;  /* 0x100c29180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dd68, 0x0));  /* table 101d4dd68, 64 entries */  /* 0x100c291e4 */
    return 0;  /* 0x100c291e4 */
L_100c291e8:;
    _objc_release(0x0);  /* 0x100c291f0 */
    _objc_release(0x0);  /* 0x100c291f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dac8, a0));  /* table 101d4dac8, 64 entries */  /* 0x100c29224 */
    return 0;  /* 0x100c29224 */
L_100c29228:;
    /* 0x100c292a8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dd58, 0x1));  /* table 101d4dd58, 64 entries */  /* 0x100c292d0 */
    return 0;  /* 0x100c292d0 */
L_100c292d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dad8, 0x0));  /* table 101d4dad8, 64 entries */  /* 0x100c2935c */
    return 0;  /* 0x100c2935c */
L_100c29360:;
    *(uint64_t *)(*(uint64_t *)(0x5a33410 + 0x318)) = 0;  /* 0x100c29360 */
L_100c29364:;
    *(uint64_t *)(*(uint64_t *)(0x5a33410 + 0x318)) = 0;  /* 0x100c293b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4dae8, 0x1));  /* table 101d4dae8, 64 entries */  /* 0x100c293cc */
    return 0;  /* 0x100c293cc */
L_100c293d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4daf8, 0x0));  /* table 101d4daf8, 64 entries */  /* 0x100c29434 */
    return 0;  /* 0x100c29434 */
L_100c29438:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4db08, 0x1));  /* table 101d4db08, 64 entries */  /* 0x100c29488 */
    return 0;  /* 0x100c29488 */
L_100c2948c:;
    t25 = (uint64_t)_SecAccessControlCreateWithFlags(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60)), *(uint64_t *)(0xc9f7c34d), 0x40000000);  /* 0x100c294a0 */
    /* decoy store removed: slot never read */
    if ((((((0x57c07550 / 0xec1940b8) + 0x5799179b) ^ 0xc20280a) | 0xf3ddc7f0) < 0x6e9d1cce)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4db28, 0x1));  /* table 101d4db28, 64 entries */  /* 0x100c295a8 */
    return 0;  /* 0x100c295a8 */
    _objc_release(0x1);  /* 0x100c295b0 */
    /* 0x100c295d4: umull x9, w8, w9 */
    _objc_release(0x1);  /* 0x100c29604 */
    /* decoy store removed: slot never read */
    if ((((0 + (0xc5881d66 / 0xc6ac06ef)) - 0x0 + 0x0 + 0x9fe9cb7d) > 0x98b811d4)) goto L_100c2961c;  /* 0x100c29618 */
    goto L_100c295ac;  /* 0x100c29618 */
    t26 = ((0x41799e3d & ~ (0xbcce3d02 / 0x61d8dbe)) | ((0xbcce3d02 / 0x61d8dbe) & ~ 0x41799e3d) * 0xe2669d2f) + (((0x41799e3d & ~ (0xbcce3d02 / 0x61d8dbe)) | ((0xbcce3d02 / 0x61d8dbe) & ~ 0x41799e3d) * 0xe2669d2f) ^ 0x365ab6a1);  /* 0x100c29670 */
    t27 = t26 - (((0x41799e3d & ~ (0xbcce3d02 / 0x61d8dbe)) | ((0xbcce3d02 / 0x61d8dbe) & ~ 0x41799e3d) * 0xe2669d2f) & ~ 0x365ab6a1);  /* 0x100c29674 */
    /* decoy store removed: slot never read */
    if ((t27 < 0x563aee8)) {
        goto L_100c296a4;  /* 0x100c29698 */
        _objc_release(0x10193c000);  /* 0x100c296a0 */
        _objc_release(0x10193c000);  /* 0x100c29704 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4de68, 0x1));  /* table 101d4de68, 64 entries */  /* 0x100c29718 */
        return 0;  /* 0x100c29718 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4de88, 0x0));  /* table 101d4de88, 64 entries */  /* 0x100c29798 */
        return 0;  /* 0x100c29798 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4de98, a0));  /* table 101d4de98, 64 entries */  /* 0x100c297b0 */
        return 0;  /* 0x100c297b0 */
        /* 0x100c297e8: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dea8, 0x1));  /* table 101d4dea8, 64 entries */  /* 0x100c29818 */
        return 0;  /* 0x100c29818 */
        /* 0x100c29854: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        if (((((0xdda6901a / 0xf630395e) >> 0x3b) * 0x8ac55e2e) != 0x155f7db)) goto L_100c29938;  /* 0x100c29888 */
        goto L_100c29938;  /* 0x100c29888 */
        /* decoy store removed: slot never read */
        /* 0x100c29914: umull x13, w13, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4def8, 0x1));  /* table 101d4def8, 64 entries */  /* 0x100c29934 */
        return 0;  /* 0x100c29934 */
        /* 0x100c29960: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dce8, 0x1));  /* table 101d4dce8, 64 entries */  /* 0x100c29998 */
        return 0;  /* 0x100c29998 */
        t28 = (((((((0xc1124e8f / 0x5fe424ef) + 0x2efc6cd5) - 0x2048168) - 0x5a9e642d) + 0x2048168) | 0x4e434966) < 0x35df328a ? 1 : 0);  /* 0x100c29a08 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dd08, 0x1));  /* table 101d4dd08, 64 entries */  /* 0x100c29a78 */
        return 0;  /* 0x100c29a78 */
        /* decoy store removed: slot never read */
        ax_msg(t20, "setObject:forKeyedSubscript:", 2, 0x1, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x20)));  /* 0x100c29a88 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dd28, 0x0));  /* table 101d4dd28, 64 entries */  /* 0x100c29b6c */
        return 0;  /* 0x100c29b6c */
        /* 0x100c29bac: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dc38, 0x0));  /* table 101d4dc38, 64 entries */  /* 0x100c29c4c */
        return 0;  /* 0x100c29c4c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dc58, 0x1));  /* table 101d4dc58, 64 entries */  /* 0x100c29d00 */
        return 0;  /* 0x100c29d00 */
    L_100c29d04:;
        _objc_release(0x1);  /* 0x100c29d08 */
    L_100c29d0c:;
        _objc_release(0x1);  /* 0x100c29d48 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dab8, 0x0));  /* table 101d4dab8, 64 entries */  /* 0x100c29d5c */
        return 0;  /* 0x100c29d5c */
        _objc_release(0x10193c000);  /* 0x100c29d64 */
        _objc_release(0x10193c000);  /* 0x100c29db0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d4dc18, 0x0));  /* table 101d4dc18, 64 entries */  /* 0x100c29dc8 */
        return 0;  /* 0x100c29dc8 */
        t29 = (ax_dispatch(0x101d4dc18, 0x0)) & ~ ((0x1b4b8888 / 0x651143a4) + 0x1cd5d5e6) | ((0x1b4b8888 / 0x651143a4) + 0x1cd5d5e6) & ~ (ax_dispatch(0x101d4dc18, 0x0));  /* 0x100c29df4 */
        /* decoy store removed: slot never read */
        if (((t29 & 0x4cc1f9e4) != 0xacfa26ea)) {
            goto L_100c29dcc;  /* 0x100c29e1c */
            _objc_release(0x10193c000);  /* 0x100c29e24 */
            _objc_release(0x10193c000);  /* 0x100c29e80 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d4df58, 0x1));  /* table 101d4df58, 64 entries */  /* 0x100c29e94 */
            return 0;  /* 0x100c29e94 */
            /* 0x100c29ec0: umull x8, w8, w9 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d4ded8, 0x1));  /* table 101d4ded8, 64 entries */  /* 0x100c29ee8 */
            return 0;  /* 0x100c29ee8 */
        L_100c279a8:;  /* target 0x100c279a8 was not a block leader */
            /* control continues at the address above */
        L_100c27c30:;  /* target 0x100c27c30 was not a block leader */
            /* control continues at the address above */
        L_100c27e78:;  /* target 0x100c27e78 was not a block leader */
            /* control continues at the address above */
        L_100c27fa8:;  /* target 0x100c27fa8 was not a block leader */
            /* control continues at the address above */
        L_100c281c8:;  /* target 0x100c281c8 was not a block leader */
            /* control continues at the address above */
        L_100c28c48:;  /* target 0x100c28c48 was not a block leader */
            /* control continues at the address above */
        L_100c28fcc:;  /* target 0x100c28fcc was not a block leader */
            /* control continues at the address above */
        L_100c295ac:;  /* target 0x100c295ac was not a block leader */
            /* control continues at the address above */
        L_100c2961c:;  /* target 0x100c2961c was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
    L_100c296a4:;  /* target 0x100c296a4 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100c29938:;  /* target 0x100c29938 was not a block leader */
    /* control continues at the address above */
L_100c29dcc:;  /* target 0x100c29dcc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c29eec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c29eec */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e0e8, 0x0));  /* table 101d4e0e8, 64 entries */  /* 0x100c2a1d4 */
    return 0;  /* 0x100c2a1d4 */
L_100c2a1d8:;
    _NSSearchPathForDirectoriesInDomains(0x5, 0x1, 0x1);  /* 0x100c2a1e4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c2a1ec */
L_100c2a1f0:;
    _NSSearchPathForDirectoriesInDomains(0x5, 0x1, 0x1);  /* 0x100c2a248 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c2a250 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e0f8, 0x1));  /* table 101d4e0f8, 64 entries */  /* 0x100c2a264 */
    return 0;  /* 0x100c2a264 */
L_100c2a268:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e108, 0x1));  /* table 101d4e108, 64 entries */  /* 0x100c2a2e4 */
    return 0;  /* 0x100c2a2e4 */
L_100c2a2e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e118, 0x1));  /* table 101d4e118, 64 entries */  /* 0x100c2a30c */
    return 0;  /* 0x100c2a30c */
L_100c2a310:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e118, 0x1));  /* table 101d4e118, 64 entries */  /* 0x100c2a334 */
    return 0;  /* 0x100c2a334 */
L_100c2a338:;
    /* decoy store removed: slot never read */
L_100c2a3b0:;
    /* 0x100c2a3c8: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e138, 0x1));  /* table 101d4e138, 64 entries */  /* 0x100c2a3ec */
    return 0;  /* 0x100c2a3ec */
L_100c2a3f0:;
    t1 = ax_msg(0, "firstObject", 1, 0x1);  /* 0x100c2a3f4 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x100c2a3fc */
    /* decoy store removed: slot never read */
L_100c2a484:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e158, 0x1));  /* table 101d4e158, 64 entries */  /* 0x100c2a4b4 */
    return 0;  /* 0x100c2a4b4 */
L_100c2a4b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e168, 0x1));  /* table 101d4e168, 64 entries */  /* 0x100c2a500 */
    return 0;  /* 0x100c2a500 */
    /* decoy store removed: slot never read */
L_100c2a59c:;
    /* 0x100c2a5d4: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e218, 0x0));  /* table 101d4e218, 64 entries */  /* 0x100c2a5f8 */
    return 0;  /* 0x100c2a5f8 */
L_100c2a5fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e1e8, 0x1));  /* table 101d4e1e8, 64 entries */  /* 0x100c2a664 */
    return 0;  /* 0x100c2a664 */
L_100c2a668:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e1c8, 0x1));  /* table 101d4e1c8, 64 entries */  /* 0x100c2a6cc */
    return 0;  /* 0x100c2a6cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a800c2a6f8);  /* runtime-computed target */  /* 0x100c2a6ec */
    return 0;  /* 0x100c2a6ec */
L_100c2a6f0:;
    _objc_release(0x910d8a4e);  /* 0x100c2a6f4 */
L_100c2a6f8:;
    _objc_release(0x910d8a4e);  /* 0x100c2a73c */
    /* decoy store removed: slot never read */
    if ((((((0x9eb618f9 / 0x4be5afb1) | 0xdda7ce37) + 0x2fd8b0fc) | 0xb5feadfe) < 0x3ef46b20)) goto L_100c2a6f8;  /* 0x100c2a750 */
L_100c2a754:;
    t3 = ((0xbab78ddf / 0x6497430) & ~ ((0xbab78ddf / 0x6497430) ^ 0xac125e06) + 0xb1c5a1b6) - ((0xbab78ddf / 0x6497430) & ~ ((0xbab78ddf / 0x6497430) ^ 0xac125e06) & 0xb1c5a1b6);  /* 0x100c2a798 */
    /* decoy store removed: slot never read */
L_100c2a7d4:;
    t4 = (((((0xfc1ea979 / 0x6bc105c4) + 0xcbf0eda8) - ((0xfc1ea979 / 0x6bc105c4) & 0xcbf0eda8) * 0xa9617a41) | ~ 0x48008ed4) != 0x6dc04106 ? 1 : 0);  /* 0x100c2a7fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e258, t4));  /* table 101d4e258, 64 entries */  /* 0x100c2a810 */
    return 0;  /* 0x100c2a810 */
L_100c2a814:;
    return (uint64_t)0x2000a000;  /* 0x100c2a830 */
L_100c2a834:;
    _objc_release(0x910d8a4e);  /* 0x100c2a838 */
L_100c2a83c:;
    /* 0x100c2a858: umull x8, w8, w9 */
    _objc_release(0x910d8a4e);  /* 0x100c2a880 */
    /* decoy store removed: slot never read */
    if (((((0x6bded5b4 / 0xdb09d05) >> 0x3e) + 0x2000a000) == 0x8f6bfb69)) goto L_100c2a834;  /* 0x100c2a894 */
L_100c2a898:;
    t5 = sub_100a136f4(0x1018e4260, 0x91, 0x1, a3, a4, a5);  /* 0x100c2a8ac */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100c2a8b4 */
    /* decoy store removed: slot never read */
L_100c2a944:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e198, 0x1));  /* table 101d4e198, 64 entries */  /* 0x100c2a970 */
    return 0;  /* 0x100c2a970 */
L_100c2a974:;
    t7 = ax_msg(0xe5fe6ef6, "stringByAppendingPathComponent:", 1, t6);  /* 0x100c2a97c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100c2a984 */
    /* 0x100c2a9c4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100c2a9f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e1b8, 0x0));  /* table 101d4e1b8, 64 entries */  /* 0x100c2aa4c */
    return 0;  /* 0x100c2aa4c */
L_100c2aa54:;
    _objc_release(0xe5fe6ef6);  /* 0x100c2aa58 */
    __Unwind_Resume(t8, ax_selector("stringByAppendingPathComponent:"), t6);  /* 0x100c2aa60 */
L_100c2aa64:;
    _objc_autoreleaseReturnValue(t8);  /* 0x100c2aa68 */
L_100c2aa6c:;
    _objc_autoreleaseReturnValue(t8);  /* 0x100c2aab0 */
    /* decoy store removed: slot never read */
    if (((0xe04054be ^ (0xe5fe6ef6 & ~ t6) | (t6 & ~ 0xe5fe6ef6)) == 0x46a455fe)) goto L_100c2aa64;  /* 0x100c2aac4 */
    goto L_100c2a814;  /* 0x100c2aac4 */
L_100c2aac8:;
    _objc_release(t6);  /* 0x100c2aacc */
    _objc_release(0xe5fe6ef6);  /* 0x100c2aad4 */
L_100c2aad8:;
    t9 = (((0xe04054be ^ (0xe5fe6ef6 & ~ t6) | (t6 & ~ 0xe5fe6ef6)) == 0x46a455fe ? 1 : 0) + 0x594f48b6699a6580) - (((0xe04054be ^ (0xe5fe6ef6 & ~ t6) | (t6 & ~ 0xe5fe6ef6)) == 0x46a455fe ? 1 : 0) & 0x594f48b6699a6580);  /* 0x100c2aaf4 */
    t10 = (t9 & (((((0x9eb618f9 / 0x4be5afb1) | 0xdda7ce37) + 0x2fd8b0fc) | 0xb5feadfe) < 0x3ef46b20 ? 1 : 0)) | ~ (t9 | ~ (((((0x9eb618f9 / 0x4be5afb1) | 0xdda7ce37) + 0x2fd8b0fc) | 0xb5feadfe) < 0x3ef46b20 ? 1 : 0));  /* 0x100c2ab04 */
    _objc_release(t6);  /* 0x100c2ab1c */
    _objc_release(0xe5fe6ef6);  /* 0x100c2ab24 */
    /* decoy store removed: slot never read */
    if ((t10 != 0x37d7625d)) goto L_100c2a5fc;  /* 0x100c2ab38 */
    goto L_100c2aac8;  /* 0x100c2ab38 */
}

uint64_t sub_100c2ab3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c2ab3c */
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
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x620];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x100c2ab78 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e268, 0x1));  /* table 101d4e268, 64 entries */  /* 0x100c2ae80 */
    return 0;  /* 0x100c2ae80 */
    /* 0x100c2aeb8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e278, 0x1));  /* table 101d4e278, 64 entries */  /* 0x100c2aee8 */
    return 0;  /* 0x100c2aee8 */
    /* 0x100c2af44: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d4e298, ((((((0x7aaf35d / 0x850bf31d) + 0xc13f61bd) - 0xc7cf7ad3) + 0x1) & 0x8cf3f07e) < 0xa41e902b ? 1 : 0));  /* 0x100c2afa8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c2afb0 */
    return 0;  /* 0x100c2afb0 */
    t2 = sub_100a136f4(0x1018e4586, 0x91, a2, a3, a4, a5);  /* 0x100c2afbc */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x100c2afc4 */
    /* 0x100c2aff8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e2b8, 0x1));  /* table 101d4e2b8, 64 entries */  /* 0x100c2b094 */
    return 0;  /* 0x100c2b094 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e2d8, 0x0));  /* table 101d4e2d8, 64 entries */  /* 0x100c2b164 */
    return 0;  /* 0x100c2b164 */
    t4 = ax_msg(t3, "dataUsingEncoding:", 1, 0x4);  /* 0x100c2b170 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x100c2b178 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e2f8, 0x1));  /* table 101d4e2f8, 64 entries */  /* 0x100c2b250 */
    return 0;  /* 0x100c2b250 */
    /* 0x100c2b290: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x100c2b300: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e318, 0x1));  /* table 101d4e318, 64 entries */  /* 0x100c2b330 */
    return 0;  /* 0x100c2b330 */
    t6 = ax_msg(t5, "mutableCopy", 1, 0x4);  /* 0x100c2b338 */
    /* 0x100c2b364: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e328, 0x0));  /* table 101d4e328, 64 entries */  /* 0x100c2b3b0 */
    return 0;  /* 0x100c2b3b0 */
    _objc_release(t5);  /* 0x100c2b3b8 */
    _objc_release(t5);  /* 0x100c2b408 */
    /* decoy store removed: slot never read */
    if ((((((0x983dd8d0 / 0xb9f54284) | 0x3649c187) + 0x97c122d1) ^ 0x6a6f5fd2) > 0x6acd6506)) goto L_100c2b420;  /* 0x100c2b41c */
    goto L_100c2b3bc;  /* 0x100c2b41c */
    /* 0x100c2b478: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e348, 0x1));  /* table 101d4e348, 64 entries */  /* 0x100c2b4ac */
    return 0;  /* 0x100c2b4ac */
    _objc_release(0x7a4521b7);  /* 0x100c2b4b8 */
    goto L_100c2b5ac;  /* 0x100c2b4bc */
L_100c2b4c0:;
    /* decoy store removed: slot never read */
    t7 = (0x5e8b4c25 & ~ ((0xe51b2a1b / 0x4e40c5d9) * 0xf8bf21ff + 0xdb01ff0b)) | (((0xe51b2a1b / 0x4e40c5d9) * 0xf8bf21ff + 0xdb01ff0b) & ~ 0x5e8b4c25);  /* 0x100c2b584 */
    /* decoy store removed: slot never read */
    if (((t7 ^ 0xf666eeda) > 0xdbc4913b)) goto L_100c2b564;  /* 0x100c2b5a8 */
L_100c2b5ac:;
    _objc_release(t3);  /* 0x100c2b5b0 */
    goto L_100c2b8bc;  /* 0x100c2b5b4 */
L_100c2b5b8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e398, 0x1));  /* table 101d4e398, 64 entries */  /* 0x100c2b630 */
    return 0;  /* 0x100c2b630 */
    return (uint64_t)t6;  /* 0x100c2b650 */
    _objc_release(t3);  /* 0x100c2b658 */
    _objc_release(t3);  /* 0x100c2b6a8 */
    /* decoy store removed: slot never read */
    if ((((0x1cab639ae | 0) * 0xd275d117) != 0x9bf3a70f)) goto L_100c2b6c0;  /* 0x100c2b6bc */
    goto L_100c2b654;  /* 0x100c2b6bc */
    t8 = ax_msg(t6, "appendData:", 1, a0);  /* 0x100c2b6d0 */
    _objc_release(a0);  /* 0x100c2b6d8 */
    _objc_autoreleaseReturnValue(t6);  /* 0x100c2b6e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e378, 0x0));  /* table 101d4e378, 64 entries */  /* 0x100c2b7c8 */
    return 0;  /* 0x100c2b7c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e3c8, 0x0));  /* table 101d4e3c8, 64 entries */  /* 0x100c2b840 */
    return 0;  /* 0x100c2b840 */
    _objc_release(t6);  /* 0x100c2b848 */
    _objc_release(t6);  /* 0x100c2b8a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e3d8, 0x1));  /* table 101d4e3d8, 64 entries */  /* 0x100c2b8b8 */
    return 0;  /* 0x100c2b8b8 */
L_100c2b8bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e3e8, 0x1));  /* table 101d4e3e8, 64 entries */  /* 0x100c2b958 */
    return 0;  /* 0x100c2b958 */
    _objc_release(a0);  /* 0x100c2b960 */
    _objc_release(a0);  /* 0x100c2b9b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4e3f8, 0x0));  /* table 101d4e3f8, 64 entries */  /* 0x100c2b9c8 */
    return 0;  /* 0x100c2b9c8 */
    __Unwind_Resume(0, ax_selector("appendData:"), a0);  /* 0x100c2b9d0 */
L_100c2b3bc:;  /* target 0x100c2b3bc was not a block leader */
    /* control continues at the address above */
L_100c2b420:;  /* target 0x100c2b420 was not a block leader */
    /* control continues at the address above */
L_100c2b564:;  /* target 0x100c2b564 was not a block leader */
    /* control continues at the address above */
L_100c2b654:;  /* target 0x100c2b654 was not a block leader */
    /* control continues at the address above */
L_100c2b6c0:;  /* target 0x100c2b6c0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c2b9d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c2b9d4 */
{
    uint64_t r_b7c = 0;  /* reconstructed temporary */
    uint64_t r_f34 = 0;  /* reconstructed temporary */
    uint64_t r_63c = 0;  /* reconstructed temporary */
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
    uint64_t t120 = 0;  /* reconstructed temporary */
    uint64_t t121 = 0;  /* reconstructed temporary */
    uint64_t t122 = 0;  /* reconstructed temporary */
    uint64_t t123 = 0;  /* reconstructed temporary */
    uint64_t t124 = 0;  /* reconstructed temporary */
    uint64_t t125 = 0;  /* reconstructed temporary */
    uint64_t t126 = 0;  /* reconstructed temporary */
    uint64_t t127 = 0;  /* reconstructed temporary */
    uint64_t t128 = 0;  /* reconstructed temporary */
    uint64_t t129 = 0;  /* reconstructed temporary */
    uint64_t t130 = 0;  /* reconstructed temporary */
    uint64_t t131 = 0;  /* reconstructed temporary */
    uint64_t t132 = 0;  /* reconstructed temporary */
    uint64_t t133 = 0;  /* reconstructed temporary */
    uint64_t t134 = 0;  /* reconstructed temporary */
    uint64_t t135 = 0;  /* reconstructed temporary */
    uint64_t t136 = 0;  /* reconstructed temporary */
    uint64_t t137 = 0;  /* reconstructed temporary */
    uint64_t t138 = 0;  /* reconstructed temporary */
    uint64_t t139 = 0;  /* reconstructed temporary */
    uint64_t t140 = 0;  /* reconstructed temporary */
    uint64_t t141 = 0;  /* reconstructed temporary */
    uint64_t t142 = 0;  /* reconstructed temporary */
    uint64_t t143 = 0;  /* reconstructed temporary */
    uint64_t t144 = 0;  /* reconstructed temporary */
    uint64_t t145 = 0;  /* reconstructed temporary */
    uint64_t t146 = 0;  /* reconstructed temporary */
    uint64_t v8_168 = 0;  /* reconstructed temporary */
    uint64_t v8_230 = 0;  /* reconstructed temporary */
    uint64_t v10_e0c = 0;  /* reconstructed temporary */
    uint64_t v11_940 = 0;  /* reconstructed temporary */
    uint64_t v11_9a0 = 0;  /* reconstructed temporary */
    uint64_t v12_410 = 0;  /* reconstructed temporary */
    uint64_t v12_460 = 0;  /* reconstructed temporary */
    uint64_t v12_b34 = 0;  /* reconstructed temporary */
    uint64_t v12_b50 = 0;  /* reconstructed temporary */
    uint64_t v12_e00 = 0;  /* reconstructed temporary */
    uint64_t v14_864 = 0;  /* reconstructed temporary */
    uint64_t v14_b28 = 0;  /* reconstructed temporary */
    uint64_t v14_c30 = 0;  /* reconstructed temporary */
    uint64_t v14_d24 = 0;  /* reconstructed temporary */
    uint64_t v15_100 = 0;  /* reconstructed temporary */
    uint64_t v15_55c = 0;  /* reconstructed temporary */
    uint64_t v15_ff4 = 0;  /* reconstructed temporary */
    uint64_t v24_378 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2190) = 0x101d4e408;  /* 0x100c2ba10 */
    t1 = ((((0xc895a50f / 0xfbcafec8) & ~ 0xe9548cae) ^ 0x1ecf284f) + 0xf1877d7) - ((((0xc895a50f / 0xfbcafec8) & ~ 0xe9548cae) ^ 0x1ecf284f) & 0xf1877d7);  /* 0x100c2ba54 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2180) = 0x101d4e418;  /* 0x100c2ba78 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2170) = 0x101c73840;  /* 0x100c2ba84 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2160) = 0x101d4e428;  /* 0x100c2ba98 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2150) = 0x101d4e438;  /* 0x100c2baa4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2140) = 0x101c73840;  /* 0x100c2baa8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2130) = 0x101c73840;  /* 0x100c2bab4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2120) = 0x101d4e448;  /* 0x100c2bac8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2110) = 0x101d4e458;  /* 0x100c2badc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2100) = 0x101d4e468;  /* 0x100c2bae0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x20f0) = 0x101d4e478;  /* 0x100c2baf4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x20e0) = 0x101d4e488;  /* 0x100c2baf8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x20d0) = 0x101c73840;  /* 0x100c2bafc */
    *(uint64_t *)((sp - 0x2) + 0x21dc) = 0xdb08;  /* 0x100c2bb0c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x20c0) = 0x101d4e498;  /* 0x100c2bb10 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x20b0) = 0x101d4e4a8;  /* 0x100c2bb24 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x20a0) = 0x101d4e4b8;  /* 0x100c2bb28 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2090) = 0x101d4e4c8;  /* 0x100c2bb34 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2080) = 0x101c73840;  /* 0x100c2bb38 */
    *(uint64_t *)((sp - 0x2) + 0x218c) = 0xdb0e;  /* 0x100c2bb40 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2070) = 0x101d4e4d8;  /* 0x100c2bb54 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2060) = 0x101d4e4e8;  /* 0x100c2bb58 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2050) = 0x101d4e4f8;  /* 0x100c2bb64 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2040) = 0x101c73840;  /* 0x100c2bb68 */
    *(uint64_t *)((sp - 0x2) + 0x214c) = 0xdb12;  /* 0x100c2bb70 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2030) = 0x101d4e508;  /* 0x100c2bb84 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2020) = 0x101d4e518;  /* 0x100c2bb88 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2010) = 0x101c73840;  /* 0x100c2bb8c */
    *(uint64_t *)((sp - 0x2) + 0x211c) = 0xdb16;  /* 0x100c2bb9c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2000) = 0x101d4e528;  /* 0x100c2bba0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ff0) = 0x101d4e538;  /* 0x100c2bbac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1fe0) = 0x101c73840;  /* 0x100c2bbb0 */
    *(uint64_t *)((sp - 0x2) + 0x20ec) = 0xdb19;  /* 0x100c2bbb8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1fd0) = 0x101d4e548;  /* 0x100c2bbcc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1fc0) = 0x101d4e558;  /* 0x100c2bbd0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1fb0) = 0x101d4e568;  /* 0x100c2bbe4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1fa0) = 0x101d4e578;  /* 0x100c2bbe8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f90) = 0x101c73840;  /* 0x100c2bbec */
    *(uint64_t *)((sp - 0x2) + 0x209c) = 0xdb1f;  /* 0x100c2bbfc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f80) = 0x101d4e588;  /* 0x100c2bc00 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f70) = 0x101d4e598;  /* 0x100c2bc0c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f60) = 0x101c73840;  /* 0x100c2bc10 */
    *(uint64_t *)((sp - 0x2) + 0x206c) = 0xdb22;  /* 0x100c2bc18 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f50) = 0x101d4e5a8;  /* 0x100c2bc2c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f40) = 0x101d4e5b8;  /* 0x100c2bc30 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f30) = 0x101d4e5c8;  /* 0x100c2bc44 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f20) = 0x101d4e5d8;  /* 0x100c2bc48 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f10) = 0x101d4e5e8;  /* 0x100c2bc5c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f00) = 0x101d4e5f8;  /* 0x100c2bc60 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ef0) = 0x101d4e608;  /* 0x100c2bc6c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ee0) = 0x101c73840;  /* 0x100c2bc70 */
    *(uint64_t *)((sp - 0x2) + 0x1fec) = 0xdb2c;  /* 0x100c2bc78 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ed0) = 0x101d4e618;  /* 0x100c2bc8c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ec0) = 0x101d4e628;  /* 0x100c2bc90 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1eb0) = 0x101c73840;  /* 0x100c2bc94 */
    *(uint64_t *)((sp - 0x2) + 0x1fbc) = 0xdcbd;  /* 0x100c2bc9c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ea0) = 0x101c73840;  /* 0x100c2bca0 */
    *(uint64_t *)((sp - 0x2) + 0x1fac) = 0xdb30;  /* 0x100c2bca8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e90) = 0x101d4e638;  /* 0x100c2bcbc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e80) = 0x101d4e648;  /* 0x100c2bcc0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e70) = 0x101d4e658;  /* 0x100c2bcd4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e60) = 0x101d4e668;  /* 0x100c2bcd8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e50) = 0x101c73840;  /* 0x100c2bcdc */
    *(uint64_t *)((sp - 0x2) + 0x1f5c) = 0xdb36;  /* 0x100c2bcec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e40) = 0x101d4e678;  /* 0x100c2bcf0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e30) = 0x101d4e688;  /* 0x100c2bd04 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e20) = 0x101d4e698;  /* 0x100c2bd08 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e10) = 0x101d4e6a8;  /* 0x100c2bd14 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e00) = 0x101c73840;  /* 0x100c2bd18 */
    *(uint64_t *)((sp - 0x2) + 0x1f0c) = 0xdb3c;  /* 0x100c2bd20 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1df0) = 0x101d4e6b8;  /* 0x100c2bd34 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1de0) = 0x101d4e6c8;  /* 0x100c2bd38 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1dd0) = 0x101d4e6d8;  /* 0x100c2bd4c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1dc0) = 0x101d4e6e8;  /* 0x100c2bd50 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1db0) = 0x101c73840;  /* 0x100c2bd54 */
    *(uint64_t *)((sp - 0x2) + 0x1ebc) = 0xdb42;  /* 0x100c2bd64 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1da0) = 0x101d4e6f8;  /* 0x100c2bd68 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d90) = 0x101d4e708;  /* 0x100c2bd74 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d80) = 0x101c73840;  /* 0x100c2bd78 */
    *(uint64_t *)((sp - 0x2) + 0x1e8c) = 0xdb45;  /* 0x100c2bd80 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d70) = 0x101d4e718;  /* 0x100c2bd94 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d60) = 0x101d4e728;  /* 0x100c2bd98 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d50) = 0x101d4e738;  /* 0x100c2bdac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d40) = 0x101d4e748;  /* 0x100c2bdb0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d30) = 0x101c73840;  /* 0x100c2bdb4 */
    *(uint64_t *)((sp - 0x2) + 0x1e3c) = 0xdb4b;  /* 0x100c2bdc4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d20) = 0x101d4e758;  /* 0x100c2bdc8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d10) = 0x101d4e768;  /* 0x100c2bddc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d00) = 0x101d4e778;  /* 0x100c2bde0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1cf0) = 0x101c73840;  /* 0x100c2bde4 */
    *(uint64_t *)((sp - 0x2) + 0x1dfc) = 0xdb4f;  /* 0x100c2bdf4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ce0) = 0x101d4e788;  /* 0x100c2bdf8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1cd0) = 0x101d4e798;  /* 0x100c2be0c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1cc0) = 0x101d4e7a8;  /* 0x100c2be10 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1cb0) = 0x101d4e7b8;  /* 0x100c2be1c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ca0) = 0x101c73840;  /* 0x100c2be20 */
    *(uint64_t *)((sp - 0x2) + 0x1dac) = 0xdb55;  /* 0x100c2be28 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c90) = 0x101d4e7c8;  /* 0x100c2be3c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c80) = 0x101d4e7d8;  /* 0x100c2be40 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c70) = 0x101c73840;  /* 0x100c2be44 */
    *(uint64_t *)((sp - 0x2) + 0x1d7c) = 0xdb59;  /* 0x100c2be54 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c60) = 0x101d4e7e8;  /* 0x100c2be58 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c50) = 0x101d4e7f8;  /* 0x100c2be64 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c40) = 0x101c73840;  /* 0x100c2be68 */
    *(uint64_t *)((sp - 0x2) + 0x1d4c) = 0xdb5c;  /* 0x100c2be70 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c30) = 0x101d4e808;  /* 0x100c2be84 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c20) = 0x101d4e818;  /* 0x100c2be88 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c10) = 0x101d4e828;  /* 0x100c2be9c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c00) = 0x101d4e838;  /* 0x100c2bea0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1bf0) = 0x101d4e848;  /* 0x100c2beb4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1be0) = 0x101d4e858;  /* 0x100c2beb8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1bd0) = 0x101d4e868;  /* 0x100c2becc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1bc0) = 0x101d4e878;  /* 0x100c2bed0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1bb0) = 0x101d4e888;  /* 0x100c2bedc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ba0) = 0x101c73840;  /* 0x100c2bee0 */
    *(uint64_t *)((sp - 0x2) + 0x1cac) = 0xdb68;  /* 0x100c2bee8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b90) = 0x101d4e898;  /* 0x100c2befc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b80) = 0x101d4e8a8;  /* 0x100c2bf00 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b70) = 0x101c73840;  /* 0x100c2bf04 */
    *(uint64_t *)((sp - 0x2) + 0x1c7c) = 0xdb6c;  /* 0x100c2bf14 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b60) = 0x101d4e8b8;  /* 0x100c2bf18 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b50) = 0x101d4e8c8;  /* 0x100c2bf24 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b40) = 0x101c73840;  /* 0x100c2bf28 */
    *(uint64_t *)((sp - 0x2) + 0x1c4c) = 0xdb70;  /* 0x100c2bf30 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b30) = 0x101d4e8d8;  /* 0x100c2bf44 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b20) = 0x101d4e8e8;  /* 0x100c2bf48 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b10) = 0x101d4e8f8;  /* 0x100c2bf5c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b00) = 0x101d4e908;  /* 0x100c2bf60 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1af0) = 0x101c73840;  /* 0x100c2bf64 */
    *(uint64_t *)((sp - 0x2) + 0x1bfc) = 0xdb76;  /* 0x100c2bf6c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ae0) = 0x101c73840;  /* 0x100c2bf70 */
    *(uint64_t *)((sp - 0x2) + 0x1bec) = 0xdb77;  /* 0x100c2bf78 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ad0) = 0x101d4e918;  /* 0x100c2bf8c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ac0) = 0x101d4e928;  /* 0x100c2bf90 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ab0) = 0x101d4e938;  /* 0x100c2bfa4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1aa0) = 0x101d4e948;  /* 0x100c2bfa8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a90) = 0x101d4e958;  /* 0x100c2bfb4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a80) = 0x101c73840;  /* 0x100c2bfb8 */
    *(uint64_t *)((sp - 0x2) + 0x1b8c) = 0xdb7e;  /* 0x100c2bfc0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a70) = 0x101d4e968;  /* 0x100c2bfd4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a60) = 0x101d4e978;  /* 0x100c2bfd8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a50) = 0x101c73840;  /* 0x100c2bfdc */
    *(uint64_t *)((sp - 0x2) + 0x1b5c) = 0xdb82;  /* 0x100c2bfec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a40) = 0x101d4e988;  /* 0x100c2bff0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a30) = 0x101d4e998;  /* 0x100c2c004 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a20) = 0x101d4e9a8;  /* 0x100c2c008 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a10) = 0x101d4e9b8;  /* 0x100c2c014 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a00) = 0x101c73840;  /* 0x100c2c018 */
    *(uint64_t *)((sp - 0x2) + 0x1b0c) = 0xdb88;  /* 0x100c2c020 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x19f0) = 0x101d4e9c8;  /* 0x100c2c034 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x19e0) = 0x101d4e9d8;  /* 0x100c2c038 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x19d0) = 0x101c73840;  /* 0x100c2c03c */
    *(uint64_t *)((sp - 0x2) + 0x1adc) = 0xdb8b;  /* 0x100c2c04c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x19c0) = 0x101d4e9e8;  /* 0x100c2c050 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x19b0) = 0x101d4e9f8;  /* 0x100c2c064 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x19a0) = 0x101d4ea08;  /* 0x100c2c068 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1990) = 0x101d4ea18;  /* 0x100c2c07c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1980) = 0x101d4ea28;  /* 0x100c2c080 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1970) = 0x101d4ea38;  /* 0x100c2c094 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1960) = 0x101d4ea48;  /* 0x100c2c098 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1950) = 0x101c73840;  /* 0x100c2c09c */
    *(uint64_t *)((sp - 0x2) + 0x1a5c) = 0xdb95;  /* 0x100c2c0ac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1940) = 0x101d4ea58;  /* 0x100c2c0b0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1930) = 0x101d4ea68;  /* 0x100c2c0c4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1920) = 0x101d4ea78;  /* 0x100c2c0c8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1910) = 0x101d4ea88;  /* 0x100c2c0d4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1900) = 0x101c73840;  /* 0x100c2c0d8 */
    *(uint64_t *)((sp - 0x2) + 0x1a0c) = 0xdb9b;  /* 0x100c2c0e0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x18f0) = 0x101d4ea98;  /* 0x100c2c0f4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x18e0) = 0x101d4eaa8;  /* 0x100c2c0f8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x18d0) = 0x101d4eab8;  /* 0x100c2c10c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x18c0) = 0x101d4eac8;  /* 0x100c2c110 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x18b0) = 0x101c73840;  /* 0x100c2c114 */
    *(uint64_t *)((sp - 0x2) + 0x19bc) = 0xdba1;  /* 0x100c2c11c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x18a0) = 0x101c73840;  /* 0x100c2c120 */
    *(uint64_t *)((sp - 0x2) + 0x19ac) = 0xdba2;  /* 0x100c2c128 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1890) = 0x101d4ead8;  /* 0x100c2c13c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1880) = 0x101d4eae8;  /* 0x100c2c140 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1870) = 0x101c73840;  /* 0x100c2c144 */
    *(uint64_t *)((sp - 0x2) + 0x197c) = 0xdba6;  /* 0x100c2c154 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1860) = 0x101d4eaf8;  /* 0x100c2c158 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1850) = 0x101d4eb08;  /* 0x100c2c164 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1840) = 0x101c73840;  /* 0x100c2c168 */
    *(uint64_t *)((sp - 0x2) + 0x194c) = 0xdba9;  /* 0x100c2c170 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1830) = 0x101d4eb18;  /* 0x100c2c184 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1820) = 0x101d4eb28;  /* 0x100c2c188 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1810) = 0x101d4eb38;  /* 0x100c2c19c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1800) = 0x101d4eb48;  /* 0x100c2c1a0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x17f0) = 0x101d4eb58;  /* 0x100c2c1ac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x17e0) = 0x101c73840;  /* 0x100c2c1b0 */
    *(uint64_t *)((sp - 0x2) + 0x18ec) = 0xdbaf;  /* 0x100c2c1b8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x17d0) = 0x101d4eb68;  /* 0x100c2c1cc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x17c0) = 0x101d4eb78;  /* 0x100c2c1d0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x17b0) = 0x101d4eb88;  /* 0x100c2c1e4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x17a0) = 0x101d4eb98;  /* 0x100c2c1e8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1790) = 0x101c73840;  /* 0x100c2c1ec */
    *(uint64_t *)((sp - 0x2) + 0x189c) = 0xdbb5;  /* 0x100c2c1fc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1780) = 0x101d4eba8;  /* 0x100c2c200 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1770) = 0x101d4ebb8;  /* 0x100c2c214 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1760) = 0x101d4ebc8;  /* 0x100c2c218 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1750) = 0x101d4ebd8;  /* 0x100c2c224 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1740) = 0x101c73840;  /* 0x100c2c228 */
    *(uint64_t *)((sp - 0x2) + 0x184c) = 0xdbbb;  /* 0x100c2c230 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1730) = 0x101d4ebe8;  /* 0x100c2c244 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1720) = 0x101d4ebf8;  /* 0x100c2c248 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1710) = 0x101c73840;  /* 0x100c2c24c */
    *(uint64_t *)((sp - 0x2) + 0x181c) = 0xdbbe;  /* 0x100c2c25c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1700) = 0x101d4ec08;  /* 0x100c2c260 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x16f0) = 0x101d4ec18;  /* 0x100c2c274 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x16e0) = 0x101d4ec28;  /* 0x100c2c278 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x16d0) = 0x101d4ec38;  /* 0x100c2c284 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x16c0) = 0x101c73840;  /* 0x100c2c288 */
    *(uint64_t *)((sp - 0x2) + 0x17cc) = 0xdbc4;  /* 0x100c2c290 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x16b0) = 0x101d4ec48;  /* 0x100c2c2a4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x16a0) = 0x101d4ec58;  /* 0x100c2c2a8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1690) = 0x101d4ec68;  /* 0x100c2c2bc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1680) = 0x101d4ec78;  /* 0x100c2c2c0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1670) = 0x101d4ec88;  /* 0x100c2c2cc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1660) = 0x101c73840;  /* 0x100c2c2d0 */
    *(uint64_t *)((sp - 0x2) + 0x176c) = 0xdbcb;  /* 0x100c2c2d8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1650) = 0x101d4ec98;  /* 0x100c2c2ec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1640) = 0x101d4eca8;  /* 0x100c2c2f0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1630) = 0x101c73840;  /* 0x100c2c2f4 */
    *(uint64_t *)((sp - 0x2) + 0x173c) = 0xdbcf;  /* 0x100c2c304 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1620) = 0x101d4ecb8;  /* 0x100c2c308 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1610) = 0x101d4ecc8;  /* 0x100c2c314 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1600) = 0x101c73840;  /* 0x100c2c318 */
    *(uint64_t *)((sp - 0x2) + 0x170c) = 0xdbd3;  /* 0x100c2c320 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x15f0) = 0x101d4ecd8;  /* 0x100c2c334 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x15e0) = 0x101d4ece8;  /* 0x100c2c338 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x15d0) = 0x101c73840;  /* 0x100c2c33c */
    *(uint64_t *)((sp - 0x2) + 0x16dc) = 0xdbd6;  /* 0x100c2c34c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x15c0) = 0x101d4ecf8;  /* 0x100c2c350 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x15b0) = 0x101d4ed08;  /* 0x100c2c35c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x15a0) = 0x101c73840;  /* 0x100c2c360 */
    *(uint64_t *)((sp - 0x2) + 0x16ac) = 0xdbdb;  /* 0x100c2c368 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1590) = 0x101d4ed18;  /* 0x100c2c37c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1580) = 0x101d4ed28;  /* 0x100c2c380 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x790) = 0x101c73840;  /* 0x100c2c3cc */
    *(uint64_t *)((sp - 0x2) + 0x89c) = 0xdafd;  /* 0x100c2c3d4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x780) = 0x101c73840;  /* 0x100c2c3d8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x7f0) = 0x101c73840;  /* 0x100c2c3dc */
    *(uint64_t *)((sp - 0x2) + 0x8fc) = 0xdcbe;  /* 0x100c2c3e4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x7a0) = 0x101c73840;  /* 0x100c2c3e8 */
    *(uint64_t *)((sp - 0x2) + 0x8ac) = 0xdafa;  /* 0x100c2c3f0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x7c0) = 0x101d4f518;  /* 0x100c2c3fc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x7b0) = 0x101d4f528;  /* 0x100c2c408 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x7e0) = 0x101d4f4f8;  /* 0x100c2c414 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x7d0) = 0x101d4f508;  /* 0x100c2c420 */
    *(uint64_t *)((sp - 0x2) + 0x93c) = 0xdcba;  /* 0x100c2c430 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x800) = 0x101c73840;  /* 0x100c2c434 */
    *(uint64_t *)((sp - 0x2) + 0x90c) = 0xdcbd;  /* 0x100c2c438 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x820) = 0x101d4f4d8;  /* 0x100c2c444 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x810) = 0x101d4f4e8;  /* 0x100c2c450 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x850) = 0x101d4f4b8;  /* 0x100c2c458 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x840) = 0x101d4f4c8;  /* 0x100c2c464 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x830) = 0x101c73840;  /* 0x100c2c468 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x870) = 0x101d4f4a8;  /* 0x100c2c474 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x860) = 0x101c73840;  /* 0x100c2c478 */
    *(uint64_t *)((sp - 0x2) + 0x96c) = 0xdcb7;  /* 0x100c2c480 */
    *(uint64_t *)((sp - 0x2) + 0x99c) = 0xdcbd;  /* 0x100c2c48c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x880) = 0x101d4f498;  /* 0x100c2c498 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x8e0) = 0x101d4f458;  /* 0x100c2c49c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x8b0) = 0x101d4f478;  /* 0x100c2c4a0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x8a0) = 0x101d4f488;  /* 0x100c2c4ac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x890) = 0x101c73840;  /* 0x100c2c4b0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x8d0) = 0x101d4f468;  /* 0x100c2c4bc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x8c0) = 0x101c73840;  /* 0x100c2c4c0 */
    *(uint64_t *)((sp - 0x2) + 0x9cc) = 0xdcb1;  /* 0x100c2c4c8 */
    *(uint64_t *)((sp - 0x2) + 0xa2c) = 0xdcbd;  /* 0x100c2c4d4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x8f0) = 0x101c73840;  /* 0x100c2c4d8 */
    *(uint64_t *)((sp - 0x2) + 0x9fc) = 0xdcae;  /* 0x100c2c4e0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x910) = 0x101d4f438;  /* 0x100c2c4ec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x900) = 0x101d4f448;  /* 0x100c2c4f8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x940) = 0x101d4f418;  /* 0x100c2c500 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x930) = 0x101d4f428;  /* 0x100c2c50c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x920) = 0x101c73840;  /* 0x100c2c510 */
    *(uint64_t *)((sp - 0x2) + 0xb1c) = 0xdc9c;  /* 0x100c2c514 */
    *(uint64_t *)((sp - 0x2) + 0xa8c) = 0xdca5;  /* 0x100c2c51c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x950) = 0x101c73840;  /* 0x100c2c520 */
    *(uint64_t *)((sp - 0x2) + 0xa5c) = 0xdca8;  /* 0x100c2c528 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x970) = 0x101d4f3f8;  /* 0x100c2c534 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x960) = 0x101d4f408;  /* 0x100c2c540 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x990) = 0x101d4f3e8;  /* 0x100c2c554 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x980) = 0x101c73840;  /* 0x100c2c558 */
    *(uint64_t *)((sp - 0x2) + 0xabc) = 0xdcc1;  /* 0x100c2c564 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x9a0) = 0x101d4f3d8;  /* 0x100c2c570 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa00) = 0x101d4f398;  /* 0x100c2c574 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x9d0) = 0x101d4f3b8;  /* 0x100c2c578 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x9c0) = 0x101d4f3c8;  /* 0x100c2c584 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x9b0) = 0x101c73840;  /* 0x100c2c588 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x9f0) = 0x101d4f3a8;  /* 0x100c2c594 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x9e0) = 0x101c73840;  /* 0x100c2c598 */
    *(uint64_t *)((sp - 0x2) + 0xaec) = 0xdc9f;  /* 0x100c2c5a0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1570) = 0x101c73840;  /* 0x100c2c5a4 */
    *(uint64_t *)((sp - 0x2) + 0xb2c) = 0xdcc1;  /* 0x100c2c5b4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa10) = 0x101c73840;  /* 0x100c2c5b8 */
    *(uint64_t *)((sp - 0x2) + 0xb5c) = 0xdc98;  /* 0x100c2c5bc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa40) = 0x101d4f378;  /* 0x100c2c5c0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa30) = 0x101d4f388;  /* 0x100c2c5cc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa20) = 0x101c73840;  /* 0x100c2c5d0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa60) = 0x101c73840;  /* 0x100c2c5dc */
    *(uint64_t *)((sp - 0x2) + 0xb6c) = 0xdc97;  /* 0x100c2c5e4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa50) = 0x101c73840;  /* 0x100c2c5e8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa90) = 0x101d4f358;  /* 0x100c2c5ec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa80) = 0x101d4f368;  /* 0x100c2c5f8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa70) = 0x101c73840;  /* 0x100c2c5fc */
    *(uint64_t *)((sp - 0x2) + 0xb7c) = 0xdcc1;  /* 0x100c2c600 */
    *(uint64_t *)((sp - 0x2) + 0xbbc) = 0xdcbd;  /* 0x100c2c60c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xaa0) = 0x101c73840;  /* 0x100c2c610 */
    *(uint64_t *)((sp - 0x2) + 0xbac) = 0xdc93;  /* 0x100c2c618 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xad0) = 0x101d4f338;  /* 0x100c2c620 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xac0) = 0x101d4f348;  /* 0x100c2c62c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xab0) = 0x101c73840;  /* 0x100c2c630 */
    *(uint64_t *)((sp - 0x2) + 0x167c) = 0xdbde;  /* 0x100c2c634 */
    *(uint64_t *)((sp - 0x2) + 0xc1c) = 0xdc8c;  /* 0x100c2c63c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xae0) = 0x101c73840;  /* 0x100c2c640 */
    *(uint64_t *)((sp - 0x2) + 0xbec) = 0xdc8f;  /* 0x100c2c648 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb00) = 0x101d4f318;  /* 0x100c2c654 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xaf0) = 0x101d4f328;  /* 0x100c2c660 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1560) = 0x101d4ed38;  /* 0x100c2c664 */
    *(uint64_t *)((sp - 0x2) + 0xc2c) = 0xdc8a;  /* 0x100c2c674 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb10) = 0x101c73840;  /* 0x100c2c678 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1550) = 0x101d4ed48;  /* 0x100c2c67c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb60) = 0x101d4f2d8;  /* 0x100c2c680 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb30) = 0x101d4f308;  /* 0x100c2c68c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb20) = 0x101c73840;  /* 0x100c2c690 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb50) = 0x101d4f2e8;  /* 0x100c2c69c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb40) = 0x101d4f2f8;  /* 0x100c2c6a8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1540) = 0x101c73840;  /* 0x100c2c6ac */
    *(uint64_t *)((sp - 0x2) + 0xc8c) = 0xdc83;  /* 0x100c2c6b4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb70) = 0x101d4f2c8;  /* 0x100c2c6c0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xbd0) = 0x101d4f278;  /* 0x100c2c6c4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xbc0) = 0x101d4f288;  /* 0x100c2c6c8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb90) = 0x101d4f2b8;  /* 0x100c2c6d4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb80) = 0x101c73840;  /* 0x100c2c6d8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xbb0) = 0x101d4f298;  /* 0x100c2c6e4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xba0) = 0x101d4f2a8;  /* 0x100c2c6f0 */
    *(uint64_t *)((sp - 0x2) + 0xd1c) = 0xdc78;  /* 0x100c2c6fc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xbe0) = 0x101c73840;  /* 0x100c2c700 */
    *(uint64_t *)((sp - 0x2) + 0xcec) = 0xdc7c;  /* 0x100c2c708 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc00) = 0x101d4f258;  /* 0x100c2c714 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xbf0) = 0x101d4f268;  /* 0x100c2c720 */
    *(uint64_t *)((sp - 0x2) + 0xd7c) = 0xdc72;  /* 0x100c2c728 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc20) = 0x101d4f248;  /* 0x100c2c734 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc10) = 0x101c73840;  /* 0x100c2c738 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc40) = 0x101d4f228;  /* 0x100c2c744 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc30) = 0x101d4f238;  /* 0x100c2c750 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc60) = 0x101d4f208;  /* 0x100c2c75c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc50) = 0x101d4f218;  /* 0x100c2c768 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc80) = 0x101d4f1f8;  /* 0x100c2c77c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc70) = 0x101c73840;  /* 0x100c2c780 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xca0) = 0x101d4f1d8;  /* 0x100c2c78c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc90) = 0x101d4f1e8;  /* 0x100c2c798 */
    *(uint64_t *)((sp - 0x2) + 0x164c) = 0xdbe1;  /* 0x100c2c79c */
    *(uint64_t *)((sp - 0x2) + 0xdcc) = 0xdc6b;  /* 0x100c2c7a4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xcb0) = 0x101d4f1c8;  /* 0x100c2c7b0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd30) = 0x101d4f168;  /* 0x100c2c7b4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xce0) = 0x101d4f1a8;  /* 0x100c2c7b8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xcd0) = 0x101d4f1b8;  /* 0x100c2c7c4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xcc0) = 0x101c73840;  /* 0x100c2c7c8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd20) = 0x101d4f178;  /* 0x100c2c7d4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xcf0) = 0x101c73840;  /* 0x100c2c7d8 */
    *(uint64_t *)((sp - 0x2) + 0xdfc) = 0xdc68;  /* 0x100c2c7e0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd10) = 0x101d4f188;  /* 0x100c2c7ec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd00) = 0x101d4f198;  /* 0x100c2c7f8 */
    *(uint64_t *)((sp - 0x2) + 0xe7c) = 0xdc5e;  /* 0x100c2c804 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd40) = 0x101c73840;  /* 0x100c2c808 */
    *(uint64_t *)((sp - 0x2) + 0xe4c) = 0xdc62;  /* 0x100c2c810 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd60) = 0x101d4f148;  /* 0x100c2c81c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd50) = 0x101d4f158;  /* 0x100c2c828 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd90) = 0x101d4f128;  /* 0x100c2c830 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd80) = 0x101d4f138;  /* 0x100c2c83c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd70) = 0x101c73840;  /* 0x100c2c840 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xdc0) = 0x101d4f108;  /* 0x100c2c844 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xdb0) = 0x101d4f118;  /* 0x100c2c850 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xda0) = 0x101c73840;  /* 0x100c2c854 */
    *(uint64_t *)((sp - 0x2) + 0xeac) = 0xdcc1;  /* 0x100c2c858 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe00) = 0x101c73840;  /* 0x100c2c864 */
    *(uint64_t *)((sp - 0x2) + 0xf0c) = 0xdc55;  /* 0x100c2c868 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xdd0) = 0x101c73840;  /* 0x100c2c86c */
    *(uint64_t *)((sp - 0x2) + 0xedc) = 0xdc58;  /* 0x100c2c870 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xdf0) = 0x101d4f0e8;  /* 0x100c2c87c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xde0) = 0x101d4f0f8;  /* 0x100c2c888 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe10) = 0x101c73840;  /* 0x100c2c89c */
    *(uint64_t *)((sp - 0x2) + 0xf1c) = 0xdc54;  /* 0x100c2c8a0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe30) = 0x101d4f0c8;  /* 0x100c2c8ac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe20) = 0x101d4f0d8;  /* 0x100c2c8b8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe60) = 0x101d4f0a8;  /* 0x100c2c8bc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe50) = 0x101d4f0b8;  /* 0x100c2c8c8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe40) = 0x101c73840;  /* 0x100c2c8cc */
    *(uint64_t *)((sp - 0x2) + 0xf4c) = 0xdc51;  /* 0x100c2c8d0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xea0) = 0x101c73840;  /* 0x100c2c8dc */
    *(uint64_t *)((sp - 0x2) + 0xfac) = 0xdc4b;  /* 0x100c2c8e0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe70) = 0x101c73840;  /* 0x100c2c8e4 */
    *(uint64_t *)((sp - 0x2) + 0xf7c) = 0xdc4e;  /* 0x100c2c8e8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe90) = 0x101d4f088;  /* 0x100c2c8f4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe80) = 0x101d4f098;  /* 0x100c2c900 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xeb0) = 0x101c73840;  /* 0x100c2c914 */
    *(uint64_t *)((sp - 0x2) + 0xfbc) = 0xdc4a;  /* 0x100c2c918 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xee0) = 0x101d4f068;  /* 0x100c2c91c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xed0) = 0x101d4f078;  /* 0x100c2c928 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xec0) = 0x101c73840;  /* 0x100c2c92c */
    *(uint64_t *)((sp - 0x2) + 0xfcc) = 0xdc49;  /* 0x100c2c930 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xef0) = 0x101c73840;  /* 0x100c2c944 */
    *(uint64_t *)((sp - 0x2) + 0xffc) = 0xdc46;  /* 0x100c2c948 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf10) = 0x101d4f048;  /* 0x100c2c954 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf00) = 0x101d4f058;  /* 0x100c2c960 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf40) = 0x101d4f028;  /* 0x100c2c964 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf30) = 0x101d4f038;  /* 0x100c2c970 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf20) = 0x101c73840;  /* 0x100c2c974 */
    *(uint64_t *)((sp - 0x2) + 0x102c) = 0xdc43;  /* 0x100c2c978 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf50) = 0x101c73840;  /* 0x100c2c98c */
    *(uint64_t *)((sp - 0x2) + 0x105c) = 0xdc40;  /* 0x100c2c990 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf80) = 0x101c73840;  /* 0x100c2c9bc */
    *(uint64_t *)((sp - 0x2) + 0x108c) = 0xdc3d;  /* 0x100c2c9c0 */
    *(uint64_t *)((sp - 0x2) + 0x10cc) = 0xdc39;  /* 0x100c2c9d0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xfb0) = 0x101c73840;  /* 0x100c2c9d4 */
    *(uint64_t *)((sp - 0x2) + 0x10bc) = 0xdc3a;  /* 0x100c2c9d8 */
    *(uint64_t *)((sp - 0x2) + 0x11ec) = 0xdc27;  /* 0x100c2c9e0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xfc0) = 0x101c73840;  /* 0x100c2c9f0 */
    *(uint64_t *)((sp - 0x2) + 0x10fc) = 0xdc36;  /* 0x100c2c9fc */
    *(uint64_t *)((sp - 0x2) + 0x112c) = 0xdc33;  /* 0x100c2ca0c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xff0) = 0x101c73840;  /* 0x100c2ca20 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1020) = 0x101c73840;  /* 0x100c2ca38 */
    *(uint64_t *)((sp - 0x2) + 0x11cc) = 0xdc29;  /* 0x100c2ca3c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1050) = 0x101c73840;  /* 0x100c2ca40 */
    *(uint64_t *)((sp - 0x2) + 0x115c) = 0xdc30;  /* 0x100c2ca44 */
    *(uint64_t *)((sp - 0x2) + 0x119c) = 0xdc2c;  /* 0x100c2ca58 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1060) = 0x101c73840;  /* 0x100c2ca64 */
    *(uint64_t *)((sp - 0x2) + 0x116c) = 0xdc2f;  /* 0x100c2ca68 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x10c0) = 0x101c73840;  /* 0x100c2ca84 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1090) = 0x101c73840;  /* 0x100c2ca98 */
    *(uint64_t *)((sp - 0x2) + 0x11dc) = 0xdc2f;  /* 0x100c2caa4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x10e0) = 0x101c73840;  /* 0x100c2caac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x10d0) = 0x101c73840;  /* 0x100c2cab0 */
    *(uint64_t *)((sp - 0x2) + 0x122c) = 0xdc23;  /* 0x100c2cab4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1120) = 0x101c73840;  /* 0x100c2cac0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x10f0) = 0x101c73840;  /* 0x100c2cac4 */
    *(uint64_t *)((sp - 0x2) + 0x11fc) = 0xdc30;  /* 0x100c2cac8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1130) = 0x101c73840;  /* 0x100c2caf4 */
    *(uint64_t *)((sp - 0x2) + 0x123c) = 0xdc33;  /* 0x100c2caf8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1160) = 0x101c73840;  /* 0x100c2cafc */
    *(uint64_t *)((sp - 0x2) + 0x126c) = 0xdc1f;  /* 0x100c2cb04 */
    *(uint64_t *)((sp - 0x2) + 0x12ec) = 0xdc17;  /* 0x100c2cb14 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1170) = 0x101c73840;  /* 0x100c2cb24 */
    *(uint64_t *)((sp - 0x2) + 0x127c) = 0xdc36;  /* 0x100c2cb28 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x11a0) = 0x101c73840;  /* 0x100c2cb2c */
    *(uint64_t *)((sp - 0x2) + 0x12ac) = 0xdc1b;  /* 0x100c2cb34 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x11b0) = 0x101c73840;  /* 0x100c2cb54 */
    *(uint64_t *)((sp - 0x2) + 0x12bc) = 0xdc39;  /* 0x100c2cb58 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1530) = 0x101c73840;  /* 0x100c2cb5c */
    *(uint64_t *)((sp - 0x2) + 0x12fc) = 0xdc3a;  /* 0x100c2cb6c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x11e0) = 0x101c73840;  /* 0x100c2cb70 */
    *(uint64_t *)((sp - 0x2) + 0x132c) = 0xdc13;  /* 0x100c2cb74 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1200) = 0x101d4eeb8;  /* 0x100c2cb84 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x11f0) = 0x101c73840;  /* 0x100c2cb88 */
    *(uint64_t *)((sp - 0x2) + 0x133c) = 0xdc3d;  /* 0x100c2cb9c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1220) = 0x101c73840;  /* 0x100c2cba0 */
    *(uint64_t *)((sp - 0x2) + 0x136c) = 0xdc0f;  /* 0x100c2cba4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1250) = 0x101d4ee88;  /* 0x100c2cba8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1240) = 0x101d4ee98;  /* 0x100c2cbb4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1230) = 0x101c73840;  /* 0x100c2cbb8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1280) = 0x101d4ee78;  /* 0x100c2cbc4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1270) = 0x101c73840;  /* 0x100c2cbc8 */
    *(uint64_t *)((sp - 0x2) + 0x137c) = 0xdc40;  /* 0x100c2cbcc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1260) = 0x101c73840;  /* 0x100c2cbd0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x12b0) = 0x101c73840;  /* 0x100c2cbd8 */
    *(uint64_t *)((sp - 0x2) + 0x13bc) = 0xdc43;  /* 0x100c2cbdc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x12a0) = 0x101c73840;  /* 0x100c2cbe0 */
    *(uint64_t *)((sp - 0x2) + 0x13ac) = 0xdc0b;  /* 0x100c2cbe8 */
    *(uint64_t *)((sp - 0x2) + 0x13ec) = 0xdc07;  /* 0x100c2cbec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x12d0) = 0x101c73840;  /* 0x100c2cbf0 */
    *(uint64_t *)((sp - 0x2) + 0x13dc) = 0xdc46;  /* 0x100c2cbf4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x12c0) = 0x101c73840;  /* 0x100c2cbf8 */
    *(uint64_t *)((sp - 0x2) + 0x13cc) = 0xdc09;  /* 0x100c2cc00 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1300) = 0x101c73840;  /* 0x100c2cc04 */
    *(uint64_t *)((sp - 0x2) + 0x140c) = 0xdc05;  /* 0x100c2cc0c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x12f0) = 0x101c73840;  /* 0x100c2cc10 */
    *(uint64_t *)((sp - 0x2) + 0x13fc) = 0xdc49;  /* 0x100c2cc14 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x12e0) = 0x101c73840;  /* 0x100c2cc18 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1320) = 0x101c73840;  /* 0x100c2cc20 */
    *(uint64_t *)((sp - 0x2) + 0x142c) = 0xdc03;  /* 0x100c2cc28 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1310) = 0x101c73840;  /* 0x100c2cc2c */
    *(uint64_t *)((sp - 0x2) + 0x141c) = 0xdc4a;  /* 0x100c2cc30 */
    *(uint64_t *)((sp - 0x2) + 0x147c) = 0xdc4e;  /* 0x100c2cc34 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1340) = 0x101d4ee58;  /* 0x100c2cc40 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1330) = 0x101c73840;  /* 0x100c2cc44 */
    *(uint64_t *)((sp - 0x2) + 0x143c) = 0xdc4b;  /* 0x100c2cc48 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1360) = 0x101c73840;  /* 0x100c2cc4c */
    *(uint64_t *)((sp - 0x2) + 0x146c) = 0xdbff;  /* 0x100c2cc54 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1350) = 0x101d4ee48;  /* 0x100c2cc60 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1380) = 0x101c73840;  /* 0x100c2cc6c */
    *(uint64_t *)((sp - 0x2) + 0x148c) = 0xdbfd;  /* 0x100c2cc74 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1370) = 0x101c73840;  /* 0x100c2cc78 */
    *(uint64_t *)((sp - 0x2) + 0x150c) = 0xdbf5;  /* 0x100c2cc7c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x13a0) = 0x101d4ee38;  /* 0x100c2cc88 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1390) = 0x101c73840;  /* 0x100c2cc8c */
    *(uint64_t *)((sp - 0x2) + 0x149c) = 0xdc51;  /* 0x100c2cc90 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x13c0) = 0x101c73840;  /* 0x100c2cc94 */
    *(uint64_t *)((sp - 0x2) + 0x14cc) = 0xdbf9;  /* 0x100c2cc9c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x13b0) = 0x101d4ee28;  /* 0x100c2cca8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x13f0) = 0x101d4ee08;  /* 0x100c2ccac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x13e0) = 0x101d4ee18;  /* 0x100c2ccb8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x13d0) = 0x101c73840;  /* 0x100c2ccbc */
    *(uint64_t *)((sp - 0x2) + 0x14dc) = 0xdc54;  /* 0x100c2ccc0 */
    *(uint64_t *)((sp - 0x2) + 0x151c) = 0xdc55;  /* 0x100c2ccd4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1400) = 0x101c73840;  /* 0x100c2ccd8 */
    *(uint64_t *)((sp - 0x2) + 0x154c) = 0xdbf1;  /* 0x100c2ccdc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1430) = 0x101d4ede8;  /* 0x100c2cce0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1420) = 0x101d4edf8;  /* 0x100c2ccec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1410) = 0x101c73840;  /* 0x100c2ccf0 */
    *(uint64_t *)((sp - 0x2) + 0x163c) = 0xdbe2;  /* 0x100c2ccf4 */
    *(uint64_t *)((sp - 0x2) + 0x155c) = 0xdc58;  /* 0x100c2cd04 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1440) = 0x101c73840;  /* 0x100c2cd08 */
    *(uint64_t *)((sp - 0x2) + 0x158c) = 0xdbed;  /* 0x100c2cd0c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1470) = 0x101d4edc8;  /* 0x100c2cd10 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1460) = 0x101d4edd8;  /* 0x100c2cd1c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1450) = 0x101c73840;  /* 0x100c2cd20 */
    *(uint64_t *)((sp - 0x2) + 0x159c) = 0xdcc1;  /* 0x100c2cd34 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1480) = 0x101c73840;  /* 0x100c2cd38 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1520) = 0x101d4ed58;  /* 0x100c2cd3c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x14b0) = 0x101d4eda8;  /* 0x100c2cd40 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x14a0) = 0x101d4edb8;  /* 0x100c2cd4c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1490) = 0x101c73840;  /* 0x100c2cd50 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x14f0) = 0x101d4ed78;  /* 0x100c2cd5c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x14c0) = 0x101c73840;  /* 0x100c2cd60 */
    *(uint64_t *)((sp - 0x2) + 0x15cc) = 0xdbe9;  /* 0x100c2cd68 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x14e0) = 0x101d4ed88;  /* 0x100c2cd74 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x14d0) = 0x101d4ed98;  /* 0x100c2cd80 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1510) = 0x101d4ed68;  /* 0x100c2cd84 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1500) = 0x101c73840;  /* 0x100c2cd88 */
    *(uint64_t *)((sp - 0x2) + 0x160c) = 0xdbe5;  /* 0x100c2cd90 */
    *(uint64_t *)((sp - 0x2) + 0x88c) = 0xdb03;  /* 0x100c2cd98 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x770) = 0x101c73840;  /* 0x100c2cd9c */
    *(uint64_t *)((sp - 0x2) + 0x87c) = 0xdb06;  /* 0x100c2cda4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x760) = 0x101c73840;  /* 0x100c2cda8 */
    *(uint64_t *)((sp - 0x2) + 0x86c) = 0xdb09;  /* 0x100c2cdb0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x750) = 0x101c73840;  /* 0x100c2cdb4 */
    *(uint64_t *)((sp - 0x2) + 0x85c) = 0xdb0c;  /* 0x100c2cdbc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x740) = 0x101c73840;  /* 0x100c2cdc0 */
    *(uint64_t *)((sp - 0x2) + 0x84c) = 0xdb0f;  /* 0x100c2cdc8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x730) = 0x101c73840;  /* 0x100c2cdcc */
    *(uint64_t *)((sp - 0x2) + 0x83c) = 0xdb13;  /* 0x100c2cdd4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x720) = 0x101c73840;  /* 0x100c2cdd8 */
    *(uint64_t *)((sp - 0x2) + 0x82c) = 0xdb17;  /* 0x100c2cde0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x710) = 0x101c73840;  /* 0x100c2cde4 */
    *(uint64_t *)((sp - 0x2) + 0x81c) = 0xdb1a;  /* 0x100c2cdec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x700) = 0x101c73840;  /* 0x100c2cdf0 */
    *(uint64_t *)((sp - 0x2) + 0x80c) = 0xdb1d;  /* 0x100c2cdf8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x6f0) = 0x101c73840;  /* 0x100c2cdfc */
    *(uint64_t *)((sp - 0x2) + 0x7fc) = 0xdb20;  /* 0x100c2ce04 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x6e0) = 0x101c73840;  /* 0x100c2ce08 */
    *(uint64_t *)((sp - 0x2) + 0x7ec) = 0xdb24;  /* 0x100c2ce10 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x6d0) = 0x101c73840;  /* 0x100c2ce14 */
    *(uint64_t *)((sp - 0x2) + 0x7dc) = 0xdb27;  /* 0x100c2ce1c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x6c0) = 0x101c73840;  /* 0x100c2ce20 */
    *(uint64_t *)((sp - 0x2) + 0x7cc) = 0xdb2a;  /* 0x100c2ce28 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x6b0) = 0x101c73840;  /* 0x100c2ce2c */
    *(uint64_t *)((sp - 0x2) + 0x7bc) = 0xdb2d;  /* 0x100c2ce34 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x6a0) = 0x101c73840;  /* 0x100c2ce38 */
    *(uint64_t *)((sp - 0x2) + 0x7ac) = 0xdb31;  /* 0x100c2ce40 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x690) = 0x101c73840;  /* 0x100c2ce44 */
    *(uint64_t *)((sp - 0x2) + 0x79c) = 0xdb34;  /* 0x100c2ce4c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x680) = 0x101c73840;  /* 0x100c2ce50 */
    *(uint64_t *)((sp - 0x2) + 0x78c) = 0xdb37;  /* 0x100c2ce58 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x670) = 0x101c73840;  /* 0x100c2ce5c */
    *(uint64_t *)((sp - 0x2) + 0x77c) = 0xdb3a;  /* 0x100c2ce64 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x660) = 0x101c73840;  /* 0x100c2ce68 */
    *(uint64_t *)((sp - 0x2) + 0x76c) = 0xdb3d;  /* 0x100c2ce70 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x650) = 0x101c73840;  /* 0x100c2ce74 */
    *(uint64_t *)((sp - 0x2) + 0x75c) = 0xdb40;  /* 0x100c2ce7c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x640) = 0x101c73840;  /* 0x100c2ce80 */
    *(uint64_t *)((sp - 0x2) + 0x74c) = 0xdb43;  /* 0x100c2ce88 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x630) = 0x101c73840;  /* 0x100c2ce8c */
    *(uint64_t *)((sp - 0x2) + 0x73c) = 0xdb46;  /* 0x100c2ce94 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x620) = 0x101c73840;  /* 0x100c2ce98 */
    *(uint64_t *)((sp - 0x2) + 0x72c) = 0xdb49;  /* 0x100c2cea0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x610) = 0x101c73840;  /* 0x100c2cea4 */
    *(uint64_t *)((sp - 0x2) + 0x71c) = 0xdb4c;  /* 0x100c2ceac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x600) = 0x101c73840;  /* 0x100c2ceb0 */
    *(uint64_t *)((sp - 0x2) + 0x70c) = 0xdb50;  /* 0x100c2ceb8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x5f0) = 0x101c73840;  /* 0x100c2cebc */
    *(uint64_t *)((sp - 0x2) + 0x6fc) = 0xdb53;  /* 0x100c2cec4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x5e0) = 0x101c73840;  /* 0x100c2cec8 */
    *(uint64_t *)((sp - 0x2) + 0x6ec) = 0xdb57;  /* 0x100c2ced0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x5d0) = 0x101c73840;  /* 0x100c2ced4 */
    *(uint64_t *)((sp - 0x2) + 0x6dc) = 0xdb5a;  /* 0x100c2cedc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x5c0) = 0x101c73840;  /* 0x100c2cee0 */
    *(uint64_t *)((sp - 0x2) + 0x6cc) = 0xdb5d;  /* 0x100c2cee8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x5b0) = 0x101c73840;  /* 0x100c2ceec */
    *(uint64_t *)((sp - 0x2) + 0x6bc) = 0xdb60;  /* 0x100c2cef4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x5a0) = 0x101c73840;  /* 0x100c2cef8 */
    *(uint64_t *)((sp - 0x2) + 0x6ac) = 0xdb63;  /* 0x100c2cf00 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x590) = 0x101c73840;  /* 0x100c2cf04 */
    *(uint64_t *)((sp - 0x2) + 0x69c) = 0xdb66;  /* 0x100c2cf0c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x580) = 0x101c73840;  /* 0x100c2cf10 */
    *(uint64_t *)((sp - 0x2) + 0x68c) = 0xdb69;  /* 0x100c2cf18 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x570) = 0x101c73840;  /* 0x100c2cf1c */
    *(uint64_t *)((sp - 0x2) + 0x67c) = 0xdb6d;  /* 0x100c2cf24 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x560) = 0x101c73840;  /* 0x100c2cf28 */
    *(uint64_t *)((sp - 0x2) + 0x66c) = 0xdb71;  /* 0x100c2cf30 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x550) = 0x101c73840;  /* 0x100c2cf34 */
    *(uint64_t *)((sp - 0x2) + 0x65c) = 0xdb74;  /* 0x100c2cf3c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x540) = 0x101c73840;  /* 0x100c2cf40 */
    *(uint64_t *)((sp - 0x2) + 0x64c) = 0xdb79;  /* 0x100c2cf48 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x530) = 0x101c73840;  /* 0x100c2cf4c */
    *(uint64_t *)((sp - 0x2) + 0x63c) = 0xdb7c;  /* 0x100c2cf54 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x520) = 0x101c73840;  /* 0x100c2cf58 */
    *(uint64_t *)((sp - 0x2) + 0x62c) = 0xdb80;  /* 0x100c2cf60 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x510) = 0x101c73840;  /* 0x100c2cf64 */
    *(uint64_t *)((sp - 0x2) + 0x61c) = 0xdb83;  /* 0x100c2cf6c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x500) = 0x101c73840;  /* 0x100c2cf70 */
    *(uint64_t *)((sp - 0x2) + 0x60c) = 0xdb86;  /* 0x100c2cf78 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x4f0) = 0x101c73840;  /* 0x100c2cf7c */
    *(uint64_t *)((sp - 0x2) + 0x5fc) = 0xdb89;  /* 0x100c2cf84 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x4e0) = 0x101c73840;  /* 0x100c2cf88 */
    *(uint64_t *)((sp - 0x2) + 0x5ec) = 0xdb8c;  /* 0x100c2cf90 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x4d0) = 0x101c73840;  /* 0x100c2cf94 */
    *(uint64_t *)((sp - 0x2) + 0x5dc) = 0xdb90;  /* 0x100c2cf9c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x4c0) = 0x101c73840;  /* 0x100c2cfa0 */
    *(uint64_t *)((sp - 0x2) + 0x5cc) = 0xdb93;  /* 0x100c2cfa8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x4b0) = 0x101c73840;  /* 0x100c2cfac */
    *(uint64_t *)((sp - 0x2) + 0x5bc) = 0xdb96;  /* 0x100c2cfb4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x4a0) = 0x101c73840;  /* 0x100c2cfb8 */
    *(uint64_t *)((sp - 0x2) + 0x5ac) = 0xdb99;  /* 0x100c2cfc0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x490) = 0x101c73840;  /* 0x100c2cfc4 */
    *(uint64_t *)((sp - 0x2) + 0x59c) = 0xdb9c;  /* 0x100c2cfcc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x480) = 0x101c73840;  /* 0x100c2cfd0 */
    *(uint64_t *)((sp - 0x2) + 0x58c) = 0xdb9f;  /* 0x100c2cfd8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x470) = 0x101c73840;  /* 0x100c2cfdc */
    *(uint64_t *)((sp - 0x2) + 0x57c) = 0xdba3;  /* 0x100c2cfe4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x460) = 0x101c73840;  /* 0x100c2cfe8 */
    *(uint64_t *)((sp - 0x2) + 0x56c) = 0xdba7;  /* 0x100c2cff0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x450) = 0x101c73840;  /* 0x100c2cff4 */
    *(uint64_t *)((sp - 0x2) + 0x55c) = 0xdbaa;  /* 0x100c2cffc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x440) = 0x101c73840;  /* 0x100c2d000 */
    *(uint64_t *)((sp - 0x2) + 0x54c) = 0xdbad;  /* 0x100c2d008 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x430) = 0x101c73840;  /* 0x100c2d00c */
    *(uint64_t *)((sp - 0x2) + 0x53c) = 0xdbb0;  /* 0x100c2d014 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x420) = 0x101c73840;  /* 0x100c2d018 */
    *(uint64_t *)((sp - 0x2) + 0x52c) = 0xdbb3;  /* 0x100c2d020 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x410) = 0x101c73840;  /* 0x100c2d024 */
    *(uint64_t *)((sp - 0x2) + 0x51c) = 0xdbb6;  /* 0x100c2d02c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x400) = 0x101c73840;  /* 0x100c2d030 */
    *(uint64_t *)((sp - 0x2) + 0x50c) = 0xdbb9;  /* 0x100c2d038 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x3f0) = 0x101c73840;  /* 0x100c2d03c */
    *(uint64_t *)((sp - 0x2) + 0x4fc) = 0xdbbc;  /* 0x100c2d044 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x3e0) = 0x101c73840;  /* 0x100c2d048 */
    *(uint64_t *)((sp - 0x2) + 0x4ec) = 0xdbbf;  /* 0x100c2d050 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x3d0) = 0x101c73840;  /* 0x100c2d054 */
    *(uint64_t *)((sp - 0x2) + 0x4dc) = 0xdbc2;  /* 0x100c2d05c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x3c0) = 0x101c73840;  /* 0x100c2d060 */
    *(uint64_t *)((sp - 0x2) + 0x4cc) = 0xdbc5;  /* 0x100c2d068 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x3b0) = 0x101c73840;  /* 0x100c2d06c */
    *(uint64_t *)((sp - 0x2) + 0x4bc) = 0xdbc9;  /* 0x100c2d074 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x3a0) = 0x101c73840;  /* 0x100c2d078 */
    *(uint64_t *)((sp - 0x2) + 0x4ac) = 0xdbcc;  /* 0x100c2d080 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x390) = 0x101c73840;  /* 0x100c2d084 */
    *(uint64_t *)((sp - 0x2) + 0x49c) = 0xdbd1;  /* 0x100c2d08c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x380) = 0x101c73840;  /* 0x100c2d090 */
    *(uint64_t *)((sp - 0x2) + 0x48c) = 0xdbd4;  /* 0x100c2d098 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x370) = 0x101c73840;  /* 0x100c2d09c */
    *(uint64_t *)((sp - 0x2) + 0x47c) = 0xdbd8;  /* 0x100c2d0a4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x360) = 0x101c73840;  /* 0x100c2d0a8 */
    *(uint64_t *)((sp - 0x2) + 0x46c) = 0xdbdc;  /* 0x100c2d0b0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x350) = 0x101c73840;  /* 0x100c2d0b4 */
    *(uint64_t *)((sp - 0x2) + 0x45c) = 0xdbdf;  /* 0x100c2d0bc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x340) = 0x101c73840;  /* 0x100c2d0c0 */
    *(uint64_t *)((sp - 0x2) + 0x44c) = 0xdbe3;  /* 0x100c2d0c8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x330) = 0x101c73840;  /* 0x100c2d0cc */
    *(uint64_t *)((sp - 0x2) + 0x43c) = 0xdbe6;  /* 0x100c2d0d4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x320) = 0x101c73840;  /* 0x100c2d0d8 */
    *(uint64_t *)((sp - 0x2) + 0x42c) = 0xdbea;  /* 0x100c2d0e0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x310) = 0x101c73840;  /* 0x100c2d0e4 */
    *(uint64_t *)((sp - 0x2) + 0x41c) = 0xdbee;  /* 0x100c2d0ec */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x300) = 0x101c73840;  /* 0x100c2d0f0 */
    *(uint64_t *)((sp - 0x2) + 0x40c) = 0xdbf2;  /* 0x100c2d0f8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2f0) = 0x101c73840;  /* 0x100c2d0fc */
    *(uint64_t *)((sp - 0x2) + 0x3fc) = 0xdbf6;  /* 0x100c2d104 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2e0) = 0x101c73840;  /* 0x100c2d108 */
    *(uint64_t *)((sp - 0x2) + 0x3ec) = 0xdbfa;  /* 0x100c2d110 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2d0) = 0x101c73840;  /* 0x100c2d114 */
    *(uint64_t *)((sp - 0x2) + 0x3dc) = 0xdc00;  /* 0x100c2d11c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2c0) = 0x101c73840;  /* 0x100c2d120 */
    *(uint64_t *)((sp - 0x2) + 0x3cc) = 0xdc0c;  /* 0x100c2d128 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2b0) = 0x101c73840;  /* 0x100c2d12c */
    *(uint64_t *)((sp - 0x2) + 0x3bc) = 0xdc10;  /* 0x100c2d134 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x2a0) = 0x101c73840;  /* 0x100c2d138 */
    *(uint64_t *)((sp - 0x2) + 0x3ac) = 0xdc14;  /* 0x100c2d140 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x290) = 0x101c73840;  /* 0x100c2d144 */
    *(uint64_t *)((sp - 0x2) + 0x39c) = 0xdc18;  /* 0x100c2d14c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x280) = 0x101c73840;  /* 0x100c2d150 */
    *(uint64_t *)((sp - 0x2) + 0x38c) = 0xdc1c;  /* 0x100c2d158 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x270) = 0x101c73840;  /* 0x100c2d15c */
    *(uint64_t *)((sp - 0x2) + 0x37c) = 0xdc20;  /* 0x100c2d164 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x260) = 0x101c73840;  /* 0x100c2d168 */
    *(uint64_t *)((sp - 0x2) + 0x36c) = 0xdc24;  /* 0x100c2d170 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x250) = 0x101c73840;  /* 0x100c2d174 */
    *(uint64_t *)((sp - 0x2) + 0x35c) = 0xdc2a;  /* 0x100c2d17c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x240) = 0x101c73840;  /* 0x100c2d180 */
    *(uint64_t *)((sp - 0x2) + 0x34c) = 0xdc2d;  /* 0x100c2d188 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x230) = 0x101c73840;  /* 0x100c2d18c */
    *(uint64_t *)((sp - 0x2) + 0x33c) = 0xdc31;  /* 0x100c2d194 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x220) = 0x101c73840;  /* 0x100c2d198 */
    *(uint64_t *)((sp - 0x2) + 0x32c) = 0xdc34;  /* 0x100c2d1a0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x210) = 0x101c73840;  /* 0x100c2d1a4 */
    *(uint64_t *)((sp - 0x2) + 0x31c) = 0xdc37;  /* 0x100c2d1ac */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x200) = 0x101c73840;  /* 0x100c2d1b0 */
    *(uint64_t *)((sp - 0x2) + 0x30c) = 0xdc3b;  /* 0x100c2d1b8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f0) = 0x101c73840;  /* 0x100c2d1bc */
    *(uint64_t *)((sp - 0x2) + 0x2fc) = 0xdc3e;  /* 0x100c2d1c4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e0) = 0x101c73840;  /* 0x100c2d1c8 */
    *(uint64_t *)((sp - 0x2) + 0x2ec) = 0xdc41;  /* 0x100c2d1d0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d0) = 0x101c73840;  /* 0x100c2d1d4 */
    *(uint64_t *)((sp - 0x2) + 0x2dc) = 0xdc44;  /* 0x100c2d1dc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c0) = 0x101c73840;  /* 0x100c2d1e0 */
    *(uint64_t *)((sp - 0x2) + 0x2cc) = 0xdc47;  /* 0x100c2d1e8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b0) = 0x101c73840;  /* 0x100c2d1ec */
    *(uint64_t *)((sp - 0x2) + 0x2bc) = 0xdc4c;  /* 0x100c2d1f4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a0) = 0x101c73840;  /* 0x100c2d1f8 */
    *(uint64_t *)((sp - 0x2) + 0x2ac) = 0xdc4f;  /* 0x100c2d200 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x190) = 0x101c73840;  /* 0x100c2d204 */
    *(uint64_t *)((sp - 0x2) + 0x29c) = 0xdc52;  /* 0x100c2d20c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x180) = 0x101c73840;  /* 0x100c2d210 */
    *(uint64_t *)((sp - 0x2) + 0x28c) = 0xdc56;  /* 0x100c2d218 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x170) = 0x101c73840;  /* 0x100c2d21c */
    *(uint64_t *)((sp - 0x2) + 0x27c) = 0xdc59;  /* 0x100c2d224 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x160) = 0x101c73840;  /* 0x100c2d228 */
    *(uint64_t *)((sp - 0x2) + 0x26c) = 0xdc5c;  /* 0x100c2d230 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x150) = 0x101c73840;  /* 0x100c2d234 */
    *(uint64_t *)((sp - 0x2) + 0x25c) = 0xdc60;  /* 0x100c2d23c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x140) = 0x101c73840;  /* 0x100c2d240 */
    *(uint64_t *)((sp - 0x2) + 0x24c) = 0xdc63;  /* 0x100c2d248 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x130) = 0x101c73840;  /* 0x100c2d24c */
    *(uint64_t *)((sp - 0x2) + 0x23c) = 0xdc66;  /* 0x100c2d254 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x120) = 0x101c73840;  /* 0x100c2d258 */
    *(uint64_t *)((sp - 0x2) + 0x22c) = 0xdc69;  /* 0x100c2d260 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x110) = 0x101c73840;  /* 0x100c2d264 */
    *(uint64_t *)((sp - 0x2) + 0x21c) = 0xdc6d;  /* 0x100c2d26c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x100) = 0x101c73840;  /* 0x100c2d270 */
    *(uint64_t *)((sp - 0x2) + 0x20c) = 0xdc70;  /* 0x100c2d278 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xf0) = 0x101c73840;  /* 0x100c2d27c */
    *(uint64_t *)((sp - 0x2) + 0x1fc) = 0xdc73;  /* 0x100c2d284 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xe0) = 0x101c73840;  /* 0x100c2d288 */
    *(uint64_t *)((sp - 0x2) + 0x1ec) = 0xdc76;  /* 0x100c2d290 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xd0) = 0x101c73840;  /* 0x100c2d294 */
    *(uint64_t *)((sp - 0x2) + 0x1dc) = 0xdc79;  /* 0x100c2d29c */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xc0) = 0x101c73840;  /* 0x100c2d2a0 */
    *(uint64_t *)((sp - 0x2) + 0x1cc) = 0xdc7d;  /* 0x100c2d2a8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xb0) = 0x101c73840;  /* 0x100c2d2ac */
    *(uint64_t *)((sp - 0x2) + 0x1bc) = 0xdc81;  /* 0x100c2d2b4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0xa0) = 0x101c73840;  /* 0x100c2d2b8 */
    *(uint64_t *)((sp - 0x2) + 0x1ac) = 0xdc84;  /* 0x100c2d2c0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x90) = 0x101c73840;  /* 0x100c2d2c4 */
    *(uint64_t *)((sp - 0x2) + 0x19c) = 0xdc88;  /* 0x100c2d2cc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x80) = 0x101c73840;  /* 0x100c2d2d0 */
    *(uint64_t *)((sp - 0x2) + 0x18c) = 0xdc8d;  /* 0x100c2d2d8 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x70) = 0x101c73840;  /* 0x100c2d2dc */
    *(uint64_t *)((sp - 0x2) + 0x17c) = 0xdc90;  /* 0x100c2d2e4 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x60) = 0x101c73840;  /* 0x100c2d2e8 */
    *(uint64_t *)((sp - 0x2) + 0x16c) = 0xdc94;  /* 0x100c2d2f0 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x50) = 0x101c73840;  /* 0x100c2d2f4 */
    *(uint64_t *)((sp - 0x2) + 0x15c) = 0xdc99;  /* 0x100c2d2fc */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x40) = 0x101c73840;  /* 0x100c2d300 */
    *(uint64_t *)((sp - 0x2) + 0x14c) = 0xdc9d;  /* 0x100c2d308 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x30) = 0x101c73840;  /* 0x100c2d30c */
    *(uint64_t *)((sp - 0x2) + 0x13c) = 0xdca0;  /* 0x100c2d314 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x20) = 0x101c73840;  /* 0x100c2d318 */
    *(uint64_t *)((sp - 0x2) + 0x12c) = 0xdca3;  /* 0x100c2d320 */
    *(uint64_t *)(((sp - 0x2) + 0x110) + 0x10) = 0x101c73840;  /* 0x100c2d324 */
    *(uint64_t *)((sp - 0x2) + 0x11c) = 0xdca6;  /* 0x100c2d32c */
    *(uint64_t *)((sp - 0x2) + 0x110) = 0x101c73840;  /* 0x100c2d330 */
    *(uint64_t *)((sp - 0x2) + 0x10c) = 0xdca9;  /* 0x100c2d338 */
    *(uint64_t *)((sp - 0x2) + 0x100) = 0x101c73840;  /* 0x100c2d33c */
    *(uint64_t *)((sp - 0x2) + 0xfc) = 0xdcac;  /* 0x100c2d344 */
    *(uint64_t *)((sp - 0x2) + 0xf0) = 0x101c73840;  /* 0x100c2d348 */
    *(uint64_t *)((sp - 0x2) + 0xec) = 0xdcaf;  /* 0x100c2d350 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0x101c73840;  /* 0x100c2d354 */
    *(uint64_t *)((sp - 0x2) + 0xdc) = 0xdcb2;  /* 0x100c2d35c */
    *(uint64_t *)((sp - 0x2) + 0xd0) = 0x101c73840;  /* 0x100c2d360 */
    *(uint64_t *)((sp - 0x2) + 0xcc) = 0xdcb5;  /* 0x100c2d368 */
    *(uint64_t *)((sp - 0x2) + 0xc0) = 0x101c73840;  /* 0x100c2d36c */
    *(uint64_t *)((sp - 0x2) + 0xbc) = 0xdcb8;  /* 0x100c2d374 */
    *(uint64_t *)((sp - 0x2) + 0xb0) = 0x101c73840;  /* 0x100c2d378 */
    *(uint64_t *)((sp - 0x2) + 0xac) = 0xdcbb;  /* 0x100c2d380 */
    *(uint64_t *)((sp - 0x2) + 0xa0) = 0x101c73840;  /* 0x100c2d384 */
    *(uint64_t *)((sp - 0x2) + 0x9c) = 0xdcbf;  /* 0x100c2d38c */
    *(uint64_t *)((sp - 0x2) + 0x90) = 0x101c73840;  /* 0x100c2d390 */
    *(uint64_t *)((sp - 0x2) + 0x8c) = 0xdcc2;  /* 0x100c2d398 */
    if ((t1 != 0xaebd7ac6)) goto L_100c33770;  /* 0x100c2d3a0 */
    goto L_100c33768;  /* 0x100c2d3a0 */
    *(uint64_t *)((sp - 0x2) + 0x24) = 0x1;  /* 0x100c2d3ac */
L_100c2d3b0:;
    *(uint64_t *)((sp - 0x2) + 0x162c) = 0x0;  /* 0x100c2d434 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1520)) + (0x0)));  /* runtime-computed target */  /* 0x100c2d448 */
    return 0;  /* 0x100c2d448 */
    _objc_release(0x101d4ee68);  /* 0x100c2d450 */
    _objc_release(x25);  /* 0x100c2d458 */
    _objc_release(0x101d4ee68);  /* 0x100c2d4a0 */
    _objc_release(x25);  /* 0x100c2d4a8 */
    *(uint64_t *)((sp - 0x2) + 0x161c) = 0x1;  /* 0x100c2d4ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1510)) + (0x1)));  /* runtime-computed target */  /* 0x100c2d4bc */
    return 0;  /* 0x100c2d4bc */
    t2 = (((0x2b9a9130 / 0x67f91475) & 0xda7e8ac6) - 0xf221b8d5) + ((*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1510)) + (0x1))) + 0xf221b8d5);  /* 0x100c2d4e8 */
    /* 0x100c2d4f8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x182c) = (((t2 >> 0x4) >> 0x34) < 0x6940b3b ? 1 : 0);  /* 0x100c2d510 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1720)) + ((((t2 >> 0x4) >> 0x34) < 0x6940b3b ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2d520 */
    return 0;  /* 0x100c2d520 */
    *(uint64_t *)((sp - 0x2) + 0x180c) = 0x1;  /* 0x100c2d57c */
    *(uint64_t *)((sp - 0x2) + 0x17fc) = 0x1;  /* 0x100c2d584 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x16f0)) + 0x8));  /* runtime-computed target */  /* 0x100c2d594 */
    return 0;  /* 0x100c2d594 */
    t3 = sub_100a136f4(0x1018e44f5, 0x91, 0xdc03, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2d5a8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x100c2d5b0 */
    *(uint64_t *)((sp - 0x2) + 0x10) = t4;  /* 0x100c2d5b4 */
    *(uint64_t *)((sp - 0x2) + 0x17ec) = 0x0;  /* 0x100c2d630 */
    *(uint64_t *)((sp - 0x2) + 0x17dc) = 0x0;  /* 0x100c2d67c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x16d0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2d68c */
    return 0;  /* 0x100c2d68c */
    /* 0x100c2d6f8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x17bc) = 0x1;  /* 0x100c2d710 */
    /* 0x100c2d744: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x17ac) = ((((((0x8b2ce4f3 / 0x450b7466) + 0x61b63101) - 0x81ed9cbf) - 0x61b63101) >> 0x3b) == 0x1063d1ea ? 1 : 0);  /* 0x100c2d754 */
    t5 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x16a0)) + (((((((0x8b2ce4f3 / 0x450b7466) + 0x61b63101) - 0x81ed9cbf) - 0x61b63101) >> 0x3b) == 0x1063d1ea ? 1 : 0)));  /* 0x100c2d75c */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100c2d764 */
    return 0;  /* 0x100c2d764 */
    t6 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x60), 0x101d4ee68);  /* 0x100c2d774 */
    *(uint64_t *)((sp - 0x2) + 0x179c) = t6;  /* 0x100c2d778 */
    *(uint64_t *)((sp - 0x2) + 0x24) = 0x1;  /* 0x100c2d788 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1690)) + (t6)));  /* runtime-computed target */  /* 0x100c2d790 */
    return 0;  /* 0x100c2d790 */
    /* 0x100c2d7bc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x178c) = 0x0;  /* 0x100c2d7f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1680)) + (0x0)));  /* runtime-computed target */  /* 0x100c2d804 */
    return 0;  /* 0x100c2d804 */
    *(uint64_t *)((sp - 0x2) + 0x177c) = 0;  /* 0x100c2d808 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1670)));  /* runtime-computed target */  /* 0x100c2d818 */
    return 0;  /* 0x100c2d818 */
    *(uint64_t *)((sp - 0x2) + 0x175c) = 0x0;  /* 0x100c2d8a0 */
    *(uint64_t *)((sp - 0x2) + 0x174c) = 0x0;  /* 0x100c2d8f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1640)) + (0x0)));  /* runtime-computed target */  /* 0x100c2d908 */
    return 0;  /* 0x100c2d908 */
    t7 = sub_100a136f4(0x1018e14bd, 0x81, *(uint64_t *)((sp - 0x2) + 0x10), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2d91c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100c2d924 */
    t9 = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c2d938 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x100c2d940 */
    *(uint64_t *)(sp - 0x2) = t10;  /* 0x100c2d944 */
    t11 = ((((((((0xdfa8bb55 / 0xd841eabb) - 0x503f0904) - 0xdd2b04f) + 0x12faedccc) - 0xc435d653) - 0xdf6fd3c8) + 0x3dc52a83) > 0x38bc4e85 ? 1 : 0);  /* 0x100c2d9b4 */
    *(uint64_t *)((sp - 0x2) + 0x172c) = t11;  /* 0x100c2d9bc */
    *(uint64_t *)((sp - 0x2) + 0x171c) = 0x0;  /* 0x100c2da18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1610)) + (0x0)));  /* runtime-computed target */  /* 0x100c2da28 */
    return 0;  /* 0x100c2da28 */
    /* 0x100c2da48: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x16fc) = 0x1;  /* 0x100c2da94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x15f0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2dab0 */
    return 0;  /* 0x100c2dab0 */
    *(uint64_t *)((sp - 0x2) + 0x16ec) = 0x1;  /* 0x100c2daec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x15e0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2dafc */
    return 0;  /* 0x100c2dafc */
    *(uint64_t *)((sp - 0x2) + 0x16ec) = 0x1;  /* 0x100c2db38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x15e0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2db48 */
    return 0;  /* 0x100c2db48 */
    t12 = objc_msgSend(0x4008000000000213, 0x43c77bca);  /* 0x100c2db50 */
    *(uint64_t *)((sp - 0x2) + 0x16cc) = 0x0;  /* 0x100c2dbb0 */
    *(uint64_t *)((sp - 0x2) + 0x16bc) = 0x1;  /* 0x100c2dc00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x15b0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2dc10 */
    return 0;  /* 0x100c2dc10 */
    t13 = objc_msgSend(*(uint64_t *)(sp - 0x2), x25);  /* 0x100c2dc1c */
    *(uint64_t *)((sp - 0x2) + 0x24) = t13 ^ 0x1;  /* 0x100c2dc28 */
    /* 0x100c2dc68: eon w8, w8, w9 */
    t14 = ((((0xb8ce72ff / 0xfd3853ca) | ~ 0x325fe71c) + (0xfce0a4ce & ~ ((0xb8ce72ff / 0xfd3853ca) | ~ 0x325fe71c)) & 0xec21e356) < 0xd1f065e3 ? 1 : 0);  /* 0x100c2dc88 */
    *(uint64_t *)((sp - 0x2) + 0x169c) = t14;  /* 0x100c2dc8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1590)) + (t14)));  /* runtime-computed target */  /* 0x100c2dca0 */
    return 0;  /* 0x100c2dca0 */
    _objc_release(t8);  /* 0x100c2dca8 */
    _objc_release(t8);  /* 0x100c2dcb0 */
    _objc_release(t8);  /* 0x100c2dcf8 */
    _objc_release(t8);  /* 0x100c2dd00 */
    *(uint64_t *)((sp - 0x2) + 0x168c) = 0x0;  /* 0x100c2dd04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1580)) + (0x0)));  /* runtime-computed target */  /* 0x100c2dd14 */
    return 0;  /* 0x100c2dd14 */
    *(uint64_t *)((sp - 0x2) + 0x166c) = 0x1;  /* 0x100c2dda4 */
    *(uint64_t *)((sp - 0x2) + 0x165c) = 0x1;  /* 0x100c2ddf4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1550)) + (0x1)));  /* runtime-computed target */  /* 0x100c2de04 */
    return 0;  /* 0x100c2de04 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x10));  /* 0x100c2de10 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x60));  /* 0x100c2de18 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100c2de20 */
    goto L_100c2d3b0;  /* 0x100c2de24 */
L_100c2de28:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2de2c */
    goto L_100c2ec7c;  /* 0x100c2de30 */
L_100c2de34:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2de34 */
    /* 0x100c2de74: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x11bc) = ((/* ubfx */ 0) > 0xcee67b08 ? 1 : 0);  /* 0x100c2de98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x10b0)) + (((/* ubfx */ 0) > 0xcee67b08 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2dea8 */
    return 0;  /* 0x100c2dea8 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2deac */
    *(uint64_t *)((sp - 0x2) + 0x125c) = 0;  /* 0x100c2debc */
L_100c2ded8:;
    /* 0x100c2defc: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x124c) = 0x1;  /* 0x100c2df10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1140)) + (0x1)));  /* runtime-computed target */  /* 0x100c2df20 */
    return 0;  /* 0x100c2df20 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2df24 */
    *(uint64_t *)((sp - 0x2) + 0x121c) = 0x0;  /* 0x100c2dfa4 */
L_100c2dfb8:;
    *(uint64_t *)((sp - 0x2) + 0x120c) = 0x1;  /* 0x100c2dfc0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1100)) + (0x1)));  /* runtime-computed target */  /* 0x100c2dfd0 */
    return 0;  /* 0x100c2dfd0 */
L_100c2dfd4:;
    goto L_100c2ec84;  /* 0x100c2dfd4 */
L_100c2dfd8:;
    *(uint64_t *)((sp - 0x2) + 0x104c) = 0x1;  /* 0x100c2e044 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xf40)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e054 */
    return 0;  /* 0x100c2e054 */
    *(uint64_t *)((sp - 0x2) + 0x1cdc) = 0;  /* 0x100c2e058 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1bd0)) + (0)));  /* runtime-computed target */  /* 0x100c2e068 */
    return 0;  /* 0x100c2e068 */
    *(uint64_t *)((sp - 0x2) + 0xa1c) = 0x1;  /* 0x100c2e0c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x910)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e0dc */
    return 0;  /* 0x100c2e0dc */
    _objc_release(x26);  /* 0x100c2e0e4 */
    _objc_release(0x0);  /* 0x100c2e0ec */
    _objc_release(0x0);  /* 0x100c2e0f4 */
    _objc_release(0x101d4eec8);  /* 0x100c2e0fc */
    _objc_release(x26);  /* 0x100c2e140 */
    _objc_release(0x0);  /* 0x100c2e148 */
    _objc_release(0x0);  /* 0x100c2e150 */
    _objc_release(0x101d4eec8);  /* 0x100c2e158 */
    *(uint64_t *)((sp - 0x2) + 0xa0c) = 0x0;  /* 0x100c2e15c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x900)) + (0x0)));  /* runtime-computed target */  /* 0x100c2e16c */
    return 0;  /* 0x100c2e16c */
    *(uint64_t *)((sp - 0x2) + 0x9ec) = (((((0x1229ab75 / 0xf584c0d2) | ~ 0x149f8e66) ^ 0x14000242) & 0x14502742) > 0xd8fe2446 ? 1 : 0);  /* 0x100c2e1d4 */
    t15 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x8e0)) + ((((((0x1229ab75 / 0xf584c0d2) | ~ 0x149f8e66) ^ 0x14000242) & 0x14502742) > 0xd8fe2446 ? 1 : 0)));  /* 0x100c2e1dc */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100c2e1e4 */
    return 0;  /* 0x100c2e1e4 */
    _objc_release(0xdc17);  /* 0x100c2e1ec */
    t16 = (((0x710a6264 / 0x7b10e261) | ~ 0xf8625c9e) & ((0x710a6264 / 0x7b10e261) | 0xf8625c9e) & 0xbdff37e0) + (((0x710a6264 / 0x7b10e261) | ~ 0xf8625c9e) & ((0x710a6264 / 0x7b10e261) | 0xf8625c9e) | 0xbdff37e0);  /* 0x100c2e21c */
    _objc_release(0xdc17);  /* 0x100c2e244 */
    *(uint64_t *)((sp - 0x2) + 0x9dc) = ((t16 + (0xd237d095 & ~ (t16 ^ 0xd237d095) - 0xd237d095)) < 0xe34c2eae ? 1 : 0);  /* 0x100c2e248 */
    t17 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x8d0)) + (((t16 + (0xd237d095 & ~ (t16 ^ 0xd237d095) - 0xd237d095)) < 0xe34c2eae ? 1 : 0)));  /* 0x100c2e250 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100c2e258 */
    return 0;  /* 0x100c2e258 */
    *(uint64_t *)((sp - 0x2) + 0x9bc) = 0x0;  /* 0x100c2e2a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x8b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2e2bc */
    return 0;  /* 0x100c2e2bc */
    _objc_release(0x0);  /* 0x100c2e2c4 */
    _objc_release(0x0);  /* 0x100c2e320 */
    *(uint64_t *)((sp - 0x2) + 0x9ac) = 0x0;  /* 0x100c2e328 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x8a0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2e338 */
    return 0;  /* 0x100c2e338 */
    *(uint64_t *)((sp - 0x2) + 0x1ccc) = 0x1;  /* 0x100c2e394 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1bc0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e3a4 */
    return 0;  /* 0x100c2e3a4 */
    *(uint64_t *)((sp - 0x2) + 0x1cbc) = 0x1;  /* 0x100c2e3ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1bb0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e3fc */
    return 0;  /* 0x100c2e3fc */
    *(uint64_t *)((sp - 0x2) + 0x1c9c) = (((((0x74d86979 / 0x36b666b1) & 0xc4cf1ca6) + 0x239481df) - 0x9cf548a6) < 0x19f2e0d ? 1 : 0);  /* 0x100c2e454 */
    /* 0x100c2e484: umull x15, w15, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1c8c) = (((((0xd21561eb / 0x82a5a4db) >> 0x3b) + 0x9b0c9139) ^ 0x18a0d0ca) < 0xd7c284ba ? 1 : 0);  /* 0x100c2e49c */
    t18 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b80)) + ((((((0xd21561eb / 0x82a5a4db) >> 0x3b) + 0x9b0c9139) ^ 0x18a0d0ca) < 0xd7c284ba ? 1 : 0)));  /* 0x100c2e4a4 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100c2e4ac */
    return 0;  /* 0x100c2e4ac */
    t19 = sub_100a136f4(0x1018e4372, 0x81, t12, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2e4c0 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x100c2e4c8 */
    *(uint64_t *)((sp - 0x2) + 0x38) = t20;  /* 0x100c2e4cc */
    /* 0x100c2e504: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1c6c) = 0x0;  /* 0x100c2e51c */
    *(uint64_t *)((sp - 0x2) + 0x1c5c) = 0x1;  /* 0x100c2e570 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b50)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e580 */
    return 0;  /* 0x100c2e580 */
    t21 = objc_msgSend(a0, 0x81);  /* 0x100c2e590 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x100c2e598 */
    t23 = (((0xd01bbb51 / 0x13b8391d) - 0xf8550e52) | 0x691b8efe) * (((0xd01bbb51 / 0x13b8391d) - 0xf8550e52) & 0x691b8efe) + (((0xd01bbb51 / 0x13b8391d) - 0xf8550e52) & ~ 0x691b8efe) * (0x691b8efe & ~ ((0xd01bbb51 / 0x13b8391d) - 0xf8550e52));  /* 0x100c2e5dc */
    *(uint64_t *)((sp - 0x2) + 0x1c3c) = ((t23 | 0x2a02bf74) & ~ (t23 ^ 0x2a02bf74) != 0x4dc6b397 ? 1 : 0);  /* 0x100c2e608 */
    *(uint64_t *)((sp - 0x2) + 0x1c2c) = ((((0xf18fba40 / 0x2e0b4cf7) + 0xfe040b9a) & 0x3d653abb) < 0x2970dbcb ? 1 : 0);  /* 0x100c2e644 */
    t24 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b20)) + (((((0xf18fba40 / 0x2e0b4cf7) + 0xfe040b9a) & 0x3d653abb) < 0x2970dbcb ? 1 : 0)));  /* 0x100c2e64c */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100c2e654 */
    return 0;  /* 0x100c2e654 */
    t25 = sub_1001b7d80(t22, 0x81, *(uint64_t *)((sp - 0x2) + 0x38), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2e658 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x100c2e660 */
    /* 0x100c2e6c0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1c1c) = 0x1;  /* 0x100c2e6d8 */
    /* 0x100c2e700: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1c0c) = 0x0;  /* 0x100c2e720 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1b00)) + (0x0)));  /* runtime-computed target */  /* 0x100c2e730 */
    return 0;  /* 0x100c2e730 */
    *(uint64_t *)((sp - 0x2) + 0x30) = t26;  /* 0x100c2e744 */
    t27 = objc_msgSend(t22, 0x0);  /* 0x100c2e74c */
    *(uint64_t *)((sp - 0x2) + 0x1bdc) = 0;  /* 0x100c2e754 */
    /* 0x100c2e790: umull x13, w13, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1bcc) = 0x1;  /* 0x100c2e7a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ac0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e7b4 */
    return 0;  /* 0x100c2e7b4 */
    *(uint64_t *)((sp - 0x2) + 0x1bbc) = t27;  /* 0x100c2e7b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ab0)) + (t27)));  /* runtime-computed target */  /* 0x100c2e7cc */
    return 0;  /* 0x100c2e7cc */
    *(uint64_t *)((sp - 0x2) + 0x98c) = 0;  /* 0x100c2e7e8 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x880)));  /* runtime-computed target */  /* 0x100c2e800 */
    return 0;  /* 0x100c2e800 */
    *(uint64_t *)((sp - 0x2) + 0x1bac) = 0x0;  /* 0x100c2e868 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1aa0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2e878 */
    return 0;  /* 0x100c2e878 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t27;  /* 0x100c2e87c */
    goto L_100c2e98c;  /* 0x100c2e880 */
L_100c2e884:;
    *(uint64_t *)((sp - 0x2) + 0x70) = t27;  /* 0x100c2e884 */
    goto L_100c321ac;  /* 0x100c2e888 */
L_100c2e88c:;
    *(uint64_t *)((sp - 0x2) + 0x101c) = 0x1;  /* 0x100c2e910 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xf10)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e920 */
    return 0;  /* 0x100c2e920 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100c2e928 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100c2e974 */
    *(uint64_t *)((sp - 0x2) + 0x100c) = 0x1;  /* 0x100c2e978 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xf00)) + (0x1)));  /* runtime-computed target */  /* 0x100c2e988 */
    return 0;  /* 0x100c2e988 */
L_100c2e98c:;
    *(uint64_t *)((sp - 0x2) + 0xfec) = 0x0;  /* 0x100c2ea14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xee0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2ea24 */
    return 0;  /* 0x100c2ea24 */
L_100c2ea28:;
    t28 = (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xee0)) + (0x0))) + (*(uint32_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xee0)) + 0xa50)) - (*(uint32_t *)(0x7d54fbeb + 0xa54));  /* 0x100c2ea34 */
    *(uint64_t *)((sp - 0x2) + 0x219c) = ((t28 * 0x68afb1b + 0x8213dca2) < 0x46fd64b4 ? 1 : 0);  /* 0x100c2ea5c */
    t29 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2090)) + (((t28 * 0x68afb1b + 0x8213dca2) < 0x46fd64b4 ? 1 : 0)));  /* 0x100c2ea64 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100c2ea6c */
    return 0;  /* 0x100c2ea6c */
L_100c2ea70:;
    /* 0x100c2ea98: umull x8, w8, w9 */
    t30 = ((((0x5aff4f11 / 0xa6dc82a0) + 0x730c0dd3) >> 0x3d) + 0xd837ccdc) - ((((0x5aff4f11 / 0xa6dc82a0) + 0x730c0dd3) >> 0x3d) & 0xfffffffc);  /* 0x100c2eab0 */
    *(uint64_t *)((sp - 0x2) + 0x217c) = (t30 == 0x175fdd73 ? 1 : 0);  /* 0x100c2eac8 */
L_100c2eae8:;
    /* 0x100c2eaf4: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x216c) = 0x1;  /* 0x100c2eb04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2060)) + (0x1)));  /* runtime-computed target */  /* 0x100c2eb14 */
    return 0;  /* 0x100c2eb14 */
L_100c2eb18:;
    *(uint64_t *)((sp - 0x2) + 0x215c) = (0 == 0x5 ? 1 : 0);  /* 0x100c2eb24 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2050)) + ((0 == 0x5 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2eb34 */
    return 0;  /* 0x100c2eb34 */
L_100c2eb38:;
    /* 0x100c2eb8c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x213c) = 0x0;  /* 0x100c2eba4 */
L_100c2ebcc:;
    /* 0x100c2ebdc: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x212c) = (((0x8f5932f1 / 0xd8582b7b + 0xd0a415f4) >> 0x3e) == 0xa6c35a3c ? 1 : 0);  /* 0x100c2ebec */
    t31 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2020)) + ((((0x8f5932f1 / 0xd8582b7b + 0xd0a415f4) >> 0x3e) == 0xa6c35a3c ? 1 : 0)));  /* 0x100c2ebf4 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100c2ebfc */
    return 0;  /* 0x100c2ebfc */
L_100c2ec00:;
    t32 = sub_100a136f4(0x1018e42f1, 0x81, t26, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2ec10 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x100c2ec18 */
    *(uint64_t *)((sp - 0x2) + 0x210c) = 0x1;  /* 0x100c2ec68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2000)) + (0x1)));  /* runtime-computed target */  /* 0x100c2ec78 */
    return 0;  /* 0x100c2ec78 */
L_100c2ec7c:;
    _objc_release(0xf41faf8);  /* 0x100c2ec80 */
L_100c2ec84:;
    *(uint64_t *)((sp - 0x2) + 0x114c) = 0x0;  /* 0x100c2ed00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1040)) + (0x0)));  /* runtime-computed target */  /* 0x100c2ed10 */
    return 0;  /* 0x100c2ed10 */
L_100c2ed14:;
    /* 0x100c2ed38: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x200c) = 0x0;  /* 0x100c2ed68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f00)) + (0x0)));  /* runtime-computed target */  /* 0x100c2ed7c */
    return 0;  /* 0x100c2ed7c */
L_100c2ed80:;
    _objc_release(0xf41faf8);  /* 0x100c2ed84 */
L_100c2ed88:;
    _objc_release(0xf41faf8);  /* 0x100c2edd8 */
    *(uint64_t *)((sp - 0x2) + 0x1ffc) = 0x0;  /* 0x100c2eddc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ef0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2edec */
    return 0;  /* 0x100c2edec */
    *(uint64_t *)((sp - 0x2) + 0x1fdc) = 0x0;  /* 0x100c2ee40 */
    *(uint64_t *)((sp - 0x2) + 0x1fcc) = 0x1;  /* 0x100c2ee88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ec0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2ee98 */
    return 0;  /* 0x100c2ee98 */
L_100c2ee9c:;
    _objc_release(0x4768e65f);  /* 0x100c2eea0 */
    *(uint64_t *)((sp - 0x2) + 0x10ac) = 0x0;  /* 0x100c2eee0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfa0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2eef0 */
    return 0;  /* 0x100c2eef0 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2eef4 */
    goto L_100c2e88c;  /* 0x100c2eef8 */
L_100c2eefc:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2ef00 */
    goto L_100c2f040;  /* 0x100c2ef04 */
L_100c2ef08:;
    /* 0x100c2ef14: fcmp d0, d1 */
    *(uint64_t *)((sp - 0x2) + 0xc5c) = 0x1;  /* 0x100c2ef1c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xb50)) + (0x1)));  /* runtime-computed target */  /* 0x100c2ef2c */
    return 0;  /* 0x100c2ef2c */
    t34 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x50), t22);  /* 0x100c2ef38 */
    /* 0x100c2ef3c: fmov d8, d0 */
    t35 = ((((0x429203a4 << 0xffe00000) - 0x56ba87e4) * 0xe1420000 + 0x22600000) + 0x20fa0000) - ((((0x429203a4 << 0xffe00000) - 0x56ba87e4) * 0xe1420000 + 0x22600000) & 0x20fa0000);  /* 0x100c2ef84 */
    *(uint64_t *)((sp - 0x2) + 0xc4c) = (t35 < 0xedd20000 ? 1 : 0);  /* 0x100c2ef98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xb40)) + ((t35 < 0xedd20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2efa8 */
    return 0;  /* 0x100c2efa8 */
    *(uint64_t *)((sp - 0x2) + 0xc3c) = 0;  /* 0x100c2efac */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0xb30)));  /* runtime-computed target */  /* 0x100c2efbc */
    return 0;  /* 0x100c2efbc */
    t36 = ax_msg(*(uint64_t *)((sp - 0x2) + 0x50), "unsignedIntValue", 1, t33);  /* 0x100c2efcc */
    /* 0x100c2efd0: ucvtf d0, w0 */
    *(uint64_t *)((sp - 0x2) + 0xc0c) = 0x0;  /* 0x100c2f02c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xb00)) + (0x0)));  /* runtime-computed target */  /* 0x100c2f03c */
    return 0;  /* 0x100c2f03c */
L_100c2f040:;
    /* 0x100c2f090: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xf6c) = ((0x75db0000 >> 0xffe00000) == 0xd76f0000 ? 1 : 0);  /* 0x100c2f0a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xe60)) + (((0x75db0000 >> 0xffe00000) == 0xd76f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2f0b8 */
    return 0;  /* 0x100c2f0b8 */
    *(uint64_t *)((sp - 0x2) + 0x8) = t26;  /* 0x100c2f0c4 */
    t37 = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c2f0cc */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x100c2f0d4 */
    *(uint64_t *)((sp - 0x2) + 0x60) = t38;  /* 0x100c2f0d8 */
    *(uint64_t *)((sp - 0x2) + 0x186c) = 0x0;  /* 0x100c2f13c */
    *(uint64_t *)((sp - 0x2) + 0x185c) = 0x1;  /* 0x100c2f17c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1750)) + (0x1)));  /* runtime-computed target */  /* 0x100c2f18c */
    return 0;  /* 0x100c2f18c */
    *(uint64_t *)((sp - 0x2) + 0x183c) = 0xffe00000;  /* 0x100c2f1a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1730)) + 0x8));  /* runtime-computed target */  /* 0x100c2f1b4 */
    return 0;  /* 0x100c2f1b4 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t38;  /* 0x100c2f1b8 */
    *(uint64_t *)((sp - 0x2) + 0x129c) = 0x0;  /* 0x100c2f214 */
L_100c2f23c:;
    *(uint64_t *)((sp - 0x2) + 0x128c) = 0x1;  /* 0x100c2f260 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1180)) + (0x1)));  /* runtime-computed target */  /* 0x100c2f270 */
    return 0;  /* 0x100c2f270 */
L_100c2f274:;
    t39 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x58), 0x1);  /* 0x100c2f27c */
    *(uint64_t *)((sp - 0x2) + 0x203c) = 0x0;  /* 0x100c2f2b8 */
L_100c2f2e4:;
    /* 0x100c2f2f0: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x2) + 0x202c) = (((0x17d608351 >> 0xffe00000) * 0x8c180000 + 0xb8380000) < 0x4f7e0000 ? 1 : 0);  /* 0x100c2f304 */
    t40 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f20)) + ((((0x17d608351 >> 0xffe00000) * 0x8c180000 + 0xb8380000) < 0x4f7e0000 ? 1 : 0)));  /* 0x100c2f30c */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100c2f314 */
    return 0;  /* 0x100c2f314 */
L_100c2f318:;
    *(uint64_t *)((sp - 0x2) + 0x201c) = t39;  /* 0x100c2f318 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f10)) + (t39)));  /* runtime-computed target */  /* 0x100c2f328 */
    return 0;  /* 0x100c2f328 */
L_100c2f32c:;
    *(uint64_t *)((sp - 0x2) + 0x1f9c) = 0x0;  /* 0x100c2f3a4 */
    *(uint64_t *)((sp - 0x2) + 0x1f8c) = 0x1;  /* 0x100c2f3ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e80)) + (0x1)));  /* runtime-computed target */  /* 0x100c2f3fc */
    return 0;  /* 0x100c2f3fc */
    t41 = (uint64_t)_objc_alloc(0x4008000000000225, 0x1, t26);  /* 0x100c2f400 */
    *(uint64_t *)((sp - 0x2) + 0x1f7c) = 0x0;  /* 0x100c2f448 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e70)) + (0x0)));  /* runtime-computed target */  /* 0x100c2f458 */
    return 0;  /* 0x100c2f458 */
    *(uint64_t *)((sp - 0x2) + 0x1f6c) = 0x1;  /* 0x100c2f4b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e60)) + (0x1)));  /* runtime-computed target */  /* 0x100c2f4c4 */
    return 0;  /* 0x100c2f4c4 */
    /* 0x100c2f4f4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1f4c) = (((0x17f883838 >> 0xffe00000) * 0x6c3e0000) < 0x70500000 ? 1 : 0);  /* 0x100c2f518 */
    /* 0x100c2f56c: umull x16, w15, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1f3c) = ((0xe96c0000 ^ (0x7bc7f27f >> 0xffe00000) + (0x7bc7f27f >> 0xffe00000 - 0xe0200000)) < 0xc5bd0000 ? 1 : 0);  /* 0x100c2f588 */
    t42 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e30)) + (((0xe96c0000 ^ (0x7bc7f27f >> 0xffe00000) + (0x7bc7f27f >> 0xffe00000 - 0xe0200000)) < 0xc5bd0000 ? 1 : 0)));  /* 0x100c2f590 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100c2f598 */
    return 0;  /* 0x100c2f598 */
    t43 = sub_100a136f4(0x3014dd000, 0xffe00000, t26, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2f5ac */
    t44 = (uint64_t)_objc_retainAutoreleasedReturnValue(t43);  /* 0x100c2f5b4 */
    /* 0x100c2f5d8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1f2c) = (((/* ubfx */ 0) * 0xa0620000) != 0x83df0000 ? 1 : 0);  /* 0x100c2f5fc */
    *(uint64_t *)((sp - 0x2) + 0x1f1c) = 0xffe00000;  /* 0x100c2f604 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1e10)) + 0x8));  /* runtime-computed target */  /* 0x100c2f614 */
    return 0;  /* 0x100c2f614 */
    /* 0x100c2f648: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1efc) = ((((0x95674726 / 0xaf00062a) ^ 0x40be0000) >> 0xffe00000) == 0xfada0000 ? 1 : 0);  /* 0x100c2f664 */
    /* 0x100c2f6a0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1eec) = ((0xd7ff5ef7 >> 0xffe00000) == 0x4bc30000 ? 1 : 0);  /* 0x100c2f6b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1de0)) + (((0xd7ff5ef7 >> 0xffe00000) == 0x4bc30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2f6c0 */
    return 0;  /* 0x100c2f6c0 */
    t45 = objc_msgSend(a0, 0xf41faf8);  /* 0x100c2f6d0 */
    t46 = (uint64_t)_objc_retainAutoreleasedReturnValue(t45);  /* 0x100c2f6d8 */
    *(uint64_t *)((sp - 0x2) + 0x1edc) = 0x1;  /* 0x100c2f730 */
    *(uint64_t *)((sp - 0x2) + 0x1ecc) = ((((0x5604758c / 0x1e3c26b6) * 0x98800000 + 0x612c0000) ^ 0xca9f0000) > 0x73be0000 ? 1 : 0);  /* 0x100c2f778 */
    t47 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1dc0)) + (((((0x5604758c / 0x1e3c26b6) * 0x98800000 + 0x612c0000) ^ 0xca9f0000) > 0x73be0000 ? 1 : 0)));  /* 0x100c2f780 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100c2f788 */
    return 0;  /* 0x100c2f788 */
    /* 0x100c2f7a8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1eac) = ((0x15620dec4 >> 0xffe00000) == 0x866f0000 ? 1 : 0);  /* 0x100c2f7c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1da0)) + (((0x15620dec4 >> 0xffe00000) == 0x866f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2f7d0 */
    return 0;  /* 0x100c2f7d0 */
    *(uint64_t *)((sp - 0x2) + 0x1e9c) = 0x0;  /* 0x100c2f81c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d90)) + (0x0)));  /* runtime-computed target */  /* 0x100c2f82c */
    return 0;  /* 0x100c2f82c */
    *(uint64_t *)((sp - 0x2) + 0x1e7c) = ((((((0x4a01c012 << 0xffe00000) - 0xcfc9e353) - 0xf03d0000) & 0xb4160000) + 0x1ddf0000) < 0x74b00000 ? 1 : 0);  /* 0x100c2f89c */
    /* 0x100c2f8c4: umull x14, w14, w12 */
    t48 = ((0x58e9a074 >> 0xffe00000) | 0xc7260000) * ((0x58e9a074 >> 0xffe00000) & 0xc7260000) + ((0x58e9a074 >> 0xffe00000) | ~ 0xc7260000) * ((0x58e9a074 >> 0xffe00000) & ~ 0xc7260000);  /* 0x100c2f8e4 */
    *(uint64_t *)((sp - 0x2) + 0x1e6c) = ((t48 + 0xac520000) - (0xac520000 & t48) == 0xab9a0000 ? 1 : 0);  /* 0x100c2f8fc */
    t49 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d60)) + (((t48 + 0xac520000) - (0xac520000 & t48) == 0xab9a0000 ? 1 : 0)));  /* 0x100c2f904 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100c2f90c */
    return 0;  /* 0x100c2f90c */
    t50 = ax_msg(t41, "initWithUUIDString:", 1, t46);  /* 0x100c2f918 */
    *(uint64_t *)((sp - 0x2) + 0x1e5c) = 0x1;  /* 0x100c2f9c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d50)) + (0x1)));  /* runtime-computed target */  /* 0x100c2f9d0 */
    return 0;  /* 0x100c2f9d0 */
    t51 = (0x83e50000 & ~ (((0x4e54b792 / 0x34783b15) & ~ 0x67d50000) << 0xffe00000) - ((0x4e54b792 / 0x34783b15) ^ 0x67d50000)) | ((((0x4e54b792 / 0x34783b15) & ~ 0x67d50000) << 0xffe00000) - ((0x4e54b792 / 0x34783b15) ^ 0x67d50000) & ~ 0x83e50000);  /* 0x100c2fa0c */
    t52 = (t51 ^ 0xe6000000) | ~ ((((0x4e54b792 / 0x34783b15) & ~ 0x67d50000) << 0xffe00000) - ((0x4e54b792 / 0x34783b15) ^ 0x67d50000) | ~ 0x65e50000);  /* 0x100c2fa1c */
    /* 0x100c2fa28: umull x12, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1e4c) = (0x90b00000 < (0x1a4c0000 >> 0xffe00000) + (t52 - (0x1a4c0000 >> 0xffe00000)) ? 1 : 0);  /* 0x100c2fa48 */
    t53 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d40)) + ((0x90b00000 < (0x1a4c0000 >> 0xffe00000) + (t52 - (0x1a4c0000 >> 0xffe00000)) ? 1 : 0)));  /* 0x100c2fa50 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100c2fa58 */
    return 0;  /* 0x100c2fa58 */
    /* 0x100c2fa94: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1e2c) = (((0x6200000 >> 0xffe00000) ^ 0xeee10000) < 0x12d0000 ? 1 : 0);  /* 0x100c2fab8 */
    *(uint64_t *)((sp - 0x2) + 0x1e1c) = 0x1;  /* 0x100c2fafc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d10)) + (0x1)));  /* runtime-computed target */  /* 0x100c2fb0c */
    return 0;  /* 0x100c2fb0c */
    *(uint64_t *)((sp - 0x2) + 0x1e0c) = (t50 == 0xffe00000 ? 1 : 0);  /* 0x100c2fb18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1d00)) + ((t50 == 0xffe00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2fb28 */
    return 0;  /* 0x100c2fb28 */
    *(uint64_t *)((sp - 0x2) + 0x1dec) = 0x0;  /* 0x100c2fb88 */
    /* 0x100c2fbbc: umull x16, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0x1ddc) = (0x30730000 < (0x11cff4381 >> 0xffe00000) + (0x11cff4381 >> 0xffe00000 - 0xc0000000) ? 1 : 0);  /* 0x100c2fbd4 */
    t54 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1cd0)) + ((0x30730000 < (0x11cff4381 >> 0xffe00000) + (0x11cff4381 >> 0xffe00000 - 0xc0000000) ? 1 : 0)));  /* 0x100c2fbdc */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x100c2fbe4 */
    return 0;  /* 0x100c2fbe4 */
    t55 = sub_100a136f4(0x3014dd000, 0xffe00000, t46, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2fbf8 */
    t56 = (uint64_t)_objc_retainAutoreleasedReturnValue(t55);  /* 0x100c2fc00 */
    *(uint64_t *)((sp - 0x2) + 0x48) = t56;  /* 0x100c2fc04 */
    *(uint64_t *)((sp - 0x2) + 0x1dcc) = 0x0;  /* 0x100c2fc68 */
    *(uint64_t *)((sp - 0x2) + 0x1dbc) = 0x0;  /* 0x100c2fca4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1cb0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2fcb4 */
    return 0;  /* 0x100c2fcb4 */
    t57 = objc_msgSend(a0, 0xf41faf8);  /* 0x100c2fcc8 */
    t58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t57);  /* 0x100c2fcd0 */
    /* 0x100c2fd20: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1d9c) = (((0x4d71ab81 >> 0xffe00000) | 0xeafa0000) != 0x7e60000 ? 1 : 0);  /* 0x100c2fd44 */
    *(uint64_t *)((sp - 0x2) + 0x1d8c) = 0x1;  /* 0x100c2fda8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c80)) + (0x1)));  /* runtime-computed target */  /* 0x100c2fdb8 */
    return 0;  /* 0x100c2fdb8 */
    /* 0x100c2fdec: umull x10, w10, w11 */
    t59 = (((0xffffffff43f160fe >> 0xffe00000) >> 0xffe00000) | 0xe8650000) & ~ (((0xffffffff43f160fe >> 0xffe00000) >> 0xffe00000) ^ 0xe8650000);  /* 0x100c2fe04 */
    *(uint64_t *)((sp - 0x2) + 0x1d6c) = (t59 != 0xba4e0000 ? 1 : 0);  /* 0x100c2fe18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c60)) + ((t59 != 0xba4e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2fe28 */
    return 0;  /* 0x100c2fe28 */
    /* 0x100c2fe54: umull x8, w8, w9 */
    t60 = (((0xde7d7877 >> 0xffe00000) | 0xc5400000) | 0x4d360000) * (((0xde7d7877 >> 0xffe00000) | 0xc5400000) & 0x4d360000) + ((0x4d360000 & ~ ((0xde7d7877 >> 0xffe00000) | 0xc5400000)) * 0x80400000);  /* 0x100c2fe88 */
    *(uint64_t *)((sp - 0x2) + 0xaac) = (t60 > 0x49960000 ? 1 : 0);  /* 0x100c2fe9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x9a0)) + ((t60 > 0x49960000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2feac */
    return 0;  /* 0x100c2feac */
    _objc_release(t46);  /* 0x100c2feb4 */
    /* 0x100c2fee0: umull x8, w8, w9 */
    _objc_release(t46);  /* 0x100c2fefc */
    *(uint64_t *)((sp - 0x2) + 0xa9c) = ((((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000) >> 0xffe00000) != 0xc2a50000 ? 1 : 0);  /* 0x100c2ff00 */
    t61 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x990)) + (((((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000) >> 0xffe00000) != 0xc2a50000 ? 1 : 0)));  /* 0x100c2ff08 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x100c2ff10 */
    return 0;  /* 0x100c2ff10 */
    *(uint64_t *)((sp - 0x2) + 0xa7c) = 0x1;  /* 0x100c2ff78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x970)) + (0x1)));  /* runtime-computed target */  /* 0x100c2ff8c */
    return 0;  /* 0x100c2ff8c */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2ff94 */
    *(uint64_t *)((sp - 0x2) + 0x145c) = 0x1;  /* 0x100c2fff0 */
L_100c3000c:;
    /* 0x100c3001c: umull x12, w12, w10 */
    *(uint64_t *)((sp - 0x2) + 0x144c) = ((0xb0908001 >> 0xffe00000) != 0xd96d0000 ? 1 : 0);  /* 0x100c3002c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1340)) + (((0xb0908001 >> 0xffe00000) != 0xd96d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c3003c */
    return 0;  /* 0x100c3003c */
L_100c30040:;
    goto L_100c301e0;  /* 0x100c30040 */
L_100c30044:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c30044 */
    *(uint64_t *)((sp - 0x2) + 0x14bc) = 0x0;  /* 0x100c300ac */
L_100c300d4:;
    /* 0x100c300e4: umull x16, w15, w12 */
    v15_100 = ((((0xa4867a9d >> 0xffe00000) + (0xa4867a9d >> 0xffe00000 - 0x2e4682c3ce337b62) + 0xffffffff4ed70000) + 0xe10c0000) > 0xc8520000 ? 1 : 0);  /* 0x100c30100 */
    *(uint64_t *)((sp - 0x2) + 0x14ac) = v15_100;  /* 0x100c30104 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x13a0)) + (v15_100)));  /* runtime-computed target */  /* 0x100c30114 */
    return 0;  /* 0x100c30114 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c30118 */
    v8_168 = (((0xc3b90000 & ~ (0xc93f6d07 / 0xa26e68d8)) | ((0xc93f6d07 / 0xa26e68d8) & ~ 0xc3b90000) ^ 0x3a10000) & ~ 0x804a0000) + 0x361f0000;  /* 0x100c30168 */
    *(uint64_t *)((sp - 0x2) + 0x14fc) = (v8_168 > 0x9da20000 ? 1 : 0);  /* 0x100c30180 */
L_100c301a0:;
    *(uint64_t *)((sp - 0x2) + 0x14ec) = 0x0;  /* 0x100c301bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x13e0)) + (0x0)));  /* runtime-computed target */  /* 0x100c301cc */
    return 0;  /* 0x100c301cc */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c301d4 */
L_100c301d8:;
    _objc_release(t58);  /* 0x100c301dc */
L_100c301e0:;
    /* 0x100c3020c: umull x8, w8, w9 */
    v8_230 = (((0x2e9331ec6ae6709a >> 0xffe00000) + 0xa82f0000) | 0x6ed40000) & ~ (((0x2e9331ec6ae6709a >> 0xffe00000) + 0xa82f0000) ^ 0x6ed40000);  /* 0x100c30230 */
    *(uint64_t *)((sp - 0x2) + 0xf9c) = (v8_230 < 0xcf5e0000 ? 1 : 0);  /* 0x100c30244 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xe90)) + ((v8_230 < 0xcf5e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c30254 */
    return 0;  /* 0x100c30254 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x48));  /* 0x100c3025c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x48));  /* 0x100c302ac */
    *(uint64_t *)((sp - 0x2) + 0xf8c) = 0x0;  /* 0x100c302b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xe80)) + (0x0)));  /* runtime-computed target */  /* 0x100c302c0 */
    return 0;  /* 0x100c302c0 */
L_100c302c4:;
    *(uint64_t *)((sp - 0x2) + 0x111c) = 0x0;  /* 0x100c3030c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1010)) + (0x0)));  /* runtime-computed target */  /* 0x100c3031c */
    return 0;  /* 0x100c3031c */
    __Unwind_Resume(*(uint64_t *)((sp - 0x2) + 0x70), 0x49420000, *(uint64_t *)((sp - 0x2) + 0x48));  /* 0x100c30324 */
L_100c30328:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100c3032c */
L_100c30330:;
    /* 0x100c30360: umull x8, w8, w9 */
    v24_378 = (((((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000) >> 0xffe00000) != 0xc2a50000 ? 1 : 0) | (0x84e0000 >> 0xffe00000) < 0x9f8b0000 ? 1 : 0);  /* 0x100c30378 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100c30380 */
    *(uint64_t *)((sp - 0x2) + 0x10dc) = v24_378;  /* 0x100c30384 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfd0)) + (v24_378)));  /* runtime-computed target */  /* 0x100c30394 */
    return 0;  /* 0x100c30394 */
L_100c30398:;
    /* 0x100c303e8: umull x12, w12, w13 */
    v12_410 = ((0xffffffffbff7d6ff >> 0xffe00000) | 0x32100000) * ((0xffffffffbff7d6ff >> 0xffe00000) & 0xffe00000) + ((0xffffffffbff7d6ff >> 0xffe00000) | ~ 0x32100000) * ((0xffffffffbff7d6ff >> 0xffe00000) & ~ 0x32100000);  /* 0x100c30410 */
    /* decoy store removed: slot never read */
    v12_460 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2160)) + ((((0x1a030000 & ~ v12_410) | (v12_410 & ~ 0x1a030000) ^ 0x53f40000) | ~ (v12_410 | ~ 0x49f70000) > 0x220000 ? 1 : 0)));  /* 0x100c30460 */
    ax_indirect_jump(v12_460);  /* runtime-computed target */  /* 0x100c30468 */
    return 0;  /* 0x100c30468 */
    uint64_t t_480 = sub_100a136f4(0x3014dd000, 0xffe00000, *(uint64_t *)((sp - 0x2) + 0x48), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c30480 */
    uint64_t t_488 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_480);  /* 0x100c30488 */
    *(uint64_t *)((sp - 0x2) + 0x1b7c) = 0x0;  /* 0x100c30510 */
    v15_55c = (((0x4cd80000 & ~ (0x74e891cf / 0xbbc0c65a)) | ((0x74e891cf / 0xbbc0c65a) & ~ 0x4cd80000) ^ 0xcbdb0000) + 0x24780000) - (0x24780000 & ((0x4cd80000 & ~ (0x74e891cf / 0xbbc0c65a)) | ((0x74e891cf / 0xbbc0c65a) & ~ 0x4cd80000) ^ 0xcbdb0000));  /* 0x100c3055c */
    *(uint64_t *)((sp - 0x2) + 0x1b6c) = ((v15_55c & 0x9c920000) < 0xac170000 ? 1 : 0);  /* 0x100c3056c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a60)) + (((v15_55c & 0x9c920000) < 0xac170000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c3057c */
    return 0;  /* 0x100c3057c */
    *(uint64_t *)((sp - 0x2) + 0x1b4c) = 0x0;  /* 0x100c305cc */
    *(uint64_t *)((sp - 0x2) + 0x1b3c) = 0x1;  /* 0x100c3061c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a30)) + (0x1)));  /* runtime-computed target */  /* 0x100c3062c */
    return 0;  /* 0x100c3062c */
    *(uint64_t *)((sp - 0x2) + 0x18) = t_488;  /* 0x100c30638 */
    r_63c = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c3063c */
    uint64_t t_644 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_63c);  /* 0x100c30644 */
    *(uint64_t *)((sp - 0x2) + 0x28) = t_644;  /* 0x100c30648 */
    *(uint64_t *)((sp - 0x2) + 0x1b2c) = 0x1;  /* 0x100c306c0 */
    *(uint64_t *)((sp - 0x2) + 0x1b1c) = 0x1;  /* 0x100c30724 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a10)) + (0x1)));  /* runtime-computed target */  /* 0x100c30734 */
    return 0;  /* 0x100c30734 */
    *(uint64_t *)((sp - 0x2) + 0x1afc) = 0x1;  /* 0x100c30798 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x19f0)) + (0x1)));  /* runtime-computed target */  /* 0x100c307a8 */
    return 0;  /* 0x100c307a8 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0xa4040000;  /* 0x100c307ac */
    *(uint64_t *)((sp - 0x2) + 0x139c) = 0x1;  /* 0x100c30814 */
L_100c30838:;
    /* 0x100c30848: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x138c) = (((0xa4020000 >> 0xffe00000) & 0xf9590000) > 0x305d0000 ? 1 : 0);  /* 0x100c3085c */
    v14_864 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1280)) + ((((0xa4020000 >> 0xffe00000) & 0xf9590000) > 0x305d0000 ? 1 : 0)));  /* 0x100c30864 */
    ax_indirect_jump(v14_864);  /* runtime-computed target */  /* 0x100c3086c */
    return 0;  /* 0x100c3086c */
    *(uint64_t *)((sp - 0x2) + 0x190c) = 0x0;  /* 0x100c308e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1800)) + (0x0)));  /* runtime-computed target */  /* 0x100c308f0 */
    return 0;  /* 0x100c308f0 */
    /* 0x100c3092c: umull x11, w11, w12 */
    v11_940 = ((((0x34fd1692 / 0xc79e8f48) >> 0xffe00000) >> 0xffe00000) ^ 0x74aa0000) + (((0x34fd1692 / 0xc79e8f48) >> 0xffe00000) >> 0xffe00000);  /* 0x100c30940 */
    *(uint64_t *)((sp - 0x2) + 0xe9c) = ((v11_940 + 0x15b80000) > 0x8f840000 ? 1 : 0);  /* 0x100c30960 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xd90)) + (((v11_940 + 0x15b80000) > 0x8f840000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c30970 */
    return 0;  /* 0x100c30970 */
    v11_9a0 = (((*(uint32_t *)(0xc4480000 + 0xd30)) | (*(uint32_t *)(0x3f070000 + 0xd34)) * 0x246c0000 + 0xa5040000) < 0x62360000 ? 1 : 0);  /* 0x100c309a0 */
    *(uint64_t *)((sp - 0x2) + 0x198c) = v11_9a0;  /* 0x100c309a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1880)) + (v11_9a0)));  /* runtime-computed target */  /* 0x100c309b8 */
    return 0;  /* 0x100c309b8 */
    uint64_t t_9c0 = (uint64_t)_CFGetTypeID(*(uint64_t *)((sp - 0x2) + 0x50), *(uint64_t *)(0x1d890000 + 0x178), t_488);  /* 0x100c309c0 */
    *(uint64_t *)((sp - 0x2) + 0xdbc) = 0x1;  /* 0x100c30a38 */
    *(uint64_t *)((sp - 0x2) + 0xdac) = 0x1;  /* 0x100c30a78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xca0)) + (0x1)));  /* runtime-computed target */  /* 0x100c30a88 */
    return 0;  /* 0x100c30a88 */
    _CFBooleanGetTypeID(t_9c0, *(uint64_t *)(0x1d890000 + 0x178), t_488);  /* 0x100c30a8c */
    *(uint64_t *)((sp - 0x2) + 0xd9c) = 0x1;  /* 0x100c30ad4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc90)) + (0x1)));  /* runtime-computed target */  /* 0x100c30ae4 */
    return 0;  /* 0x100c30ae4 */
L_100c30ae8:;
    /* 0x100c30b08: umull x12, w12, w13 */
    v14_b28 = (0x883b0000 & ~ (*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc90))) | ((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc90)) & ~ 0x883b0000);  /* 0x100c30b28 */
    v12_b34 = ((0x883b0000 & ~ (0x40143020 >> 0xffe00000)) | ((0x40143020 >> 0xffe00000) & ~ 0x883b0000) ^ v14_b28) | ~ (0x40143020 >> 0xffe00000) | ~ (*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc90));  /* 0x100c30b34 */
    v12_b50 = (((v12_b34 + 0x38e60000) - (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc90)) + (0x1))) - 0x38e60000) > 0x16d0000 ? 1 : 0);  /* 0x100c30b50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2150)) + (v12_b50)));  /* runtime-computed target */  /* 0x100c30b6c */
    return 0;  /* 0x100c30b6c */
L_100c30b70:;
    r_b7c = objc_msgSend(0x4008000000000212, 0xa66e0000);  /* 0x100c30b7c */
    ax_msg(a0, "isKindOfClass:", 1, r_b7c);  /* 0x100c30b94 */
    /* 0x100c30bc4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100c30bfc:;
    /* 0x100c30c14: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    v14_c30 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2110)) + (((0x25e40000 | (0xffffffffd6a6ffff >> 0xffe00000)) != 0x97200000 ? 1 : 0)));  /* 0x100c30c30 */
    ax_indirect_jump(v14_c30);  /* runtime-computed target */  /* 0x100c30c38 */
    return 0;  /* 0x100c30c38 */
L_100c30c3c:;
    *(uint64_t *)((sp - 0x2) + 0x220c) = 0;  /* 0x100c30c40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2100)) + (0)));  /* runtime-computed target */  /* 0x100c30c50 */
    return 0;  /* 0x100c30c50 */
L_100c30c54:;
    *(uint64_t *)((sp - 0x2) + 0x21fc) = 0;  /* 0x100c30c54 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x20f0)));  /* runtime-computed target */  /* 0x100c30c64 */
    return 0;  /* 0x100c30c64 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c30c68 */
    *(uint64_t *)((sp - 0x2) + 0x153c) = 0x1;  /* 0x100c30cd4 */
L_100c30cf8:;
    /* 0x100c30d08: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x152c) = ((0x178217d82 >> 0xffe00000 + 0xb07a0000) > 0x375b0000 ? 1 : 0);  /* 0x100c30d1c */
    v14_d24 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1420)) + (((0x178217d82 >> 0xffe00000 + 0xb07a0000) > 0x375b0000 ? 1 : 0)));  /* 0x100c30d24 */
    ax_indirect_jump(v14_d24);  /* runtime-computed target */  /* 0x100c30d2c */
    return 0;  /* 0x100c30d2c */
L_100c30d30:;
    goto L_100c31e7c;  /* 0x100c30d30 */
L_100c30d34:;
    /* 0x100c30d94: fcmp d8, d0 */
    *(uint64_t *)((sp - 0x2) + 0xbfc) = 0x1;  /* 0x100c30d9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xaf0)) + (0x1)));  /* runtime-computed target */  /* 0x100c30dac */
    return 0;  /* 0x100c30dac */
    v12_e00 = ((((0xbc791f9d / 0x5b0847dd) ^ 0xfe200000) * 0x15190000) | ~ 0x52fa0000) * ((((0xbc791f9d / 0x5b0847dd) ^ 0xfe200000) * 0x15190000) & ~ 0x52fa0000);  /* 0x100c30e00 */
    v10_e0c = ((((0xbc791f9d / 0x5b0847dd) ^ 0xfe200000) * 0x15190000) | 0x52fa0000) * ((((0xbc791f9d / 0x5b0847dd) ^ 0xfe200000) * 0x15190000) & 0x52fa0000) + v12_e00;  /* 0x100c30e0c */
    *(uint64_t *)((sp - 0x2) + 0xbdc) = (v10_e0c < 0x346b0000 ? 1 : 0);  /* 0x100c30e20 */
    *(uint64_t *)((sp - 0x2) + 0xbcc) = 0x0;  /* 0x100c30e78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xac0)) + (0x0)));  /* runtime-computed target */  /* 0x100c30e88 */
    return 0;  /* 0x100c30e88 */
    *(uint64_t *)((sp - 0x2) + 0xadc) = 0x1;  /* 0x100c30eec */
    *(uint64_t *)((sp - 0x2) + 0xacc) = 0xffe00000;  /* 0x100c30ef4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x9c0)) + 0x8));  /* runtime-computed target */  /* 0x100c30f04 */
    return 0;  /* 0x100c30f04 */
L_100c30f08:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x68));  /* 0x100c30f0c */
L_100c30f10:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x68));  /* 0x100c30f14 */
    *(uint64_t *)((sp - 0x2) + 0x109c) = 0;  /* 0x100c30f18 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0xf90)));  /* runtime-computed target */  /* 0x100c30f28 */
    return 0;  /* 0x100c30f28 */
    r_f34 = ax_msg(a0, "isKindOfClass:", 1, t_9c0);  /* 0x100c30f34 */
    uint64_t t_f3c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f34);  /* 0x100c30f3c */
    *(uint64_t *)((sp - 0x2) + 0x50) = t_f3c;  /* 0x100c30f40 */
    /* 0x100c30f84: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0xe1c) = (((((0xea08924d / 0xc9a97130) ^ 0x9eca0000) >> 0xffe00000) | 0x6b310000) == 0x38ef0000 ? 1 : 0);  /* 0x100c30fa8 */
    /* 0x100c30fd8: umull x15, w15, w13 */
    v15_ff4 = (((((0x1cf611188 >> 0xffe00000) + 0xe4d50000) - 0x391f0000) - 0xe4d50000) & 0x2e460000) + (((((0x1cf611188 >> 0xffe00000) + 0xe4d50000) - 0x391f0000) - 0xe4d50000) | 0x2e460000);  /* 0x100c30ff4 */
    *(uint64_t *)((sp - 0x2) + 0xe0c) = (v15_ff4 < 0x15770000 ? 1 : 0);  /* 0x100c31000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xd00)) + ((v15_ff4 < 0x15770000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c31010 */
    return 0;  /* 0x100c31010 */
    *(uint64_t *)((sp - 0x2) + 0xdec) = 0x0;  /* 0x100c31064 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xce0)) + (0x0)));  /* runtime-computed target */  /* 0x100c31074 */
    return 0;  /* 0x100c31074 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t_f3c;  /* 0x100c31078 */
    _objc_release(t_9c0);  /* 0x100c31080 */
    *(uint64_t *)((sp - 0x2) + 0xb4c) = 0x1;  /* 0x100c310f0 */
    /* 0x100c3112c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0xb3c) = ((0xfffcfddd >> 0xffe00000) & ~ (0x926d0000 ^ (0xfffcfddd >> 0xffe00000)) != 0xc730000 ? 1 : 0);  /* 0x100c31144 */
    t62 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xa30)) + (((0xfffcfddd >> 0xffe00000) & ~ (0x926d0000 ^ (0xfffcfddd >> 0xffe00000)) != 0xc730000 ? 1 : 0)));  /* 0x100c3114c */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x100c31154 */
    return 0;  /* 0x100c31154 */
    _objc_release(((((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000) >> 0xffe00000) != 0xc2a50000 ? 1 : 0));  /* 0x100c3115c */
    _objc_release(((((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000) >> 0xffe00000) != 0xc2a50000 ? 1 : 0));  /* 0x100c311ac */
    *(uint64_t *)((sp - 0x2) + 0xebc) = ((((0x2b60b919 & ~ t_9c0) * 0x83d90000) | 0x2e060000) == 0x97560000 ? 1 : 0);  /* 0x100c311b0 */
    t63 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xdb0)) + (((((0x2b60b919 & ~ t_9c0) * 0x83d90000) | 0x2e060000) == 0x97560000 ? 1 : 0)));  /* 0x100c311b8 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100c311c0 */
    return 0;  /* 0x100c311c0 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c311c4 */
    *(uint64_t *)((sp - 0x2) + 0x157c) = 0x1;  /* 0x100c3122c */
    *(uint64_t *)((sp - 0x2) + 0x156c) = 0x0;  /* 0x100c3127c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1460)) + (0x0)));  /* runtime-computed target */  /* 0x100c3128c */
    return 0;  /* 0x100c3128c */
    _objc_release(t_9c0);  /* 0x100c31294 */
    _objc_release(0xf1d30000);  /* 0x100c3129c */
    _objc_release(v24_378);  /* 0x100c312a4 */
    _objc_release(((((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000) >> 0xffe00000) != 0xc2a50000 ? 1 : 0));  /* 0x100c312ac */
    _objc_release(((((0x2b60b919 & ~ t_9c0) * 0x83d90000) | 0x2e060000) == 0x97560000 ? 1 : 0));  /* 0x100c312b4 */
    _objc_release(0x2e060000);  /* 0x100c312bc */
    _objc_release(ax_selector("isKindOfClass:"));  /* 0x100c312c4 */
    _objc_release(t_9c0);  /* 0x100c312cc */
    _objc_release(0xf1d30000);  /* 0x100c312d4 */
    _objc_release(v24_378);  /* 0x100c312dc */
    _objc_release(((((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000) >> 0xffe00000) != 0xc2a50000 ? 1 : 0));  /* 0x100c312e4 */
    _objc_release(((((0x2b60b919 & ~ t_9c0) * 0x83d90000) | 0x2e060000) == 0x97560000 ? 1 : 0));  /* 0x100c312ec */
    _objc_release(0x2e060000);  /* 0x100c312f4 */
    _objc_release(ax_selector("isKindOfClass:"));  /* 0x100c312fc */
    *(uint64_t *)((sp - 0x2) + 0x94c) = 0;  /* 0x100c31300 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x840)));  /* runtime-computed target */  /* 0x100c31310 */
    return 0;  /* 0x100c31310 */
    t64 = (((0xed40b24d / 0x86ef4847) - 0xccec0000) | 0x62d30000) & ~ ((((0xed40b24d / 0x86ef4847) - 0xccec0000) | 0x62d30000) ^ 0xcfa0000);  /* 0x100c31354 */
    *(uint64_t *)((sp - 0x2) + 0x92c) = (t64 == 0x4e3a0000 ? 1 : 0);  /* 0x100c3136c */
    *(uint64_t *)((sp - 0x2) + 0x91c) = 0x1;  /* 0x100c313b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x810)) + (0x1)));  /* runtime-computed target */  /* 0x100c313c0 */
    return 0;  /* 0x100c313c0 */
    *(uint64_t *)((sp - 0x2) + 0x18dc) = 0x0;  /* 0x100c31438 */
    *(uint64_t *)((sp - 0x2) + 0x18cc) = 0x0;  /* 0x100c31478 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x17c0)) + (0x0)));  /* runtime-computed target */  /* 0x100c31488 */
    return 0;  /* 0x100c31488 */
    t65 = sub_100a136f4(0x3014dd000, 0xffe00000, t_9c0, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c3149c */
    t66 = (uint64_t)_objc_retainAutoreleasedReturnValue(t65);  /* 0x100c314a4 */
    /* 0x100c314fc: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x18bc) = ((((0x1f3718c5 >> 0xffe00000) >> 0xffe00000) | 0x22360000) > 0xb27c0000 ? 1 : 0);  /* 0x100c31520 */
    /* 0x100c3154c: umull x14, w14, w12 */
    t67 = ((0x19af0000 & ~ (0x32b63f987f7f0b2e >> 0xffe00000)) | ((0x32b63f987f7f0b2e >> 0xffe00000) & ~ 0x19af0000) != 0x88720000 ? 1 : 0);  /* 0x100c31564 */
    *(uint64_t *)((sp - 0x2) + 0x18ac) = t67;  /* 0x100c31568 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x17a0)) + (t67)));  /* runtime-computed target */  /* 0x100c31578 */
    return 0;  /* 0x100c31578 */
    *(uint64_t *)((sp - 0x2) + 0x188c) = 0x0;  /* 0x100c315e4 */
    *(uint64_t *)((sp - 0x2) + 0x187c) = (((0x72309c31 / 0x5e467477) | ~ 0xae9e0000 + 0x11b5b0000) < 0x73b20000 ? 1 : 0);  /* 0x100c31630 */
    t68 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1770)) + ((((0x72309c31 / 0x5e467477) | ~ 0xae9e0000 + 0x11b5b0000) < 0x73b20000 ? 1 : 0)));  /* 0x100c31638 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100c31640 */
    return 0;  /* 0x100c31640 */
    *(uint64_t *)((sp - 0x2) + 0x15fc) = 0x0;  /* 0x100c31688 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14f0)) + (0x0)));  /* runtime-computed target */  /* 0x100c316b4 */
    return 0;  /* 0x100c316b4 */
L_100c316b8:;
    *(uint64_t *)((sp - 0x2) + 0xf3c) = 0x0;  /* 0x100c31714 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xe30)) + (0x0)));  /* runtime-computed target */  /* 0x100c31724 */
    return 0;  /* 0x100c31724 */
L_100c31728:;
    t69 = objc_msgSend(a0, 0xffe00000);  /* 0x100c3172c */
    *(uint64_t *)((sp - 0x2) + 0x21ac) = 0;  /* 0x100c31738 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x20a0)));  /* runtime-computed target */  /* 0x100c31750 */
    return 0;  /* 0x100c31750 */
L_100c31754:;
    *(uint64_t *)((sp - 0x2) + 0x219c) = 0x0;  /* 0x100c31788 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2090)) + (0x0)));  /* runtime-computed target */  /* 0x100c31798 */
    return 0;  /* 0x100c31798 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t69;  /* 0x100c3179c */
    /* 0x100c317e0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x15bc) = (((0xbceed3e9a7580000 >> 0xffe00000) | 0xdc020000) != 0x55280000 ? 1 : 0);  /* 0x100c31804 */
    *(uint64_t *)((sp - 0x2) + 0x15ac) = 0xffe00000;  /* 0x100c3180c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14a0)) + 0x8));  /* runtime-computed target */  /* 0x100c3181c */
    return 0;  /* 0x100c3181c */
    *(uint64_t *)((sp - 0x2) + 0x8cc) = 0;  /* 0x100c31828 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x7c0)));  /* runtime-computed target */  /* 0x100c31838 */
    return 0;  /* 0x100c31838 */
    t70 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x7c0))) + 0xd30)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14a0)) + 0x8)) + 0xd34));  /* 0x100c31844 */
    *(uint64_t *)((sp - 0x2) + 0x198c) = ((t70 * 0x246c0000 + 0xa5040000) < 0x62360000 ? 1 : 0);  /* 0x100c31870 */
    t71 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1880)) + (((t70 * 0x246c0000 + 0xa5040000) < 0x62360000 ? 1 : 0)));  /* 0x100c31878 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100c31880 */
    return 0;  /* 0x100c31880 */
    t72 = objc_msgSend(0x61cd0000, *(uint64_t *)(0xc8b3b7704277ac54 + 0x178));  /* 0x100c31888 */
    t73 = sub_100afc3bc(t72, *(uint64_t *)(0xc8b3b7704277ac54 + 0x178), t_9c0, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c3188c */
    /* 0x100c318b4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x196c) = (((0xfffffffff78a1d03 >> 0xffe00000) ^ 0x84840000) < 0x9e6e0000 ? 1 : 0);  /* 0x100c318d8 */
    t74 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1860)) + ((((0xfffffffff78a1d03 >> 0xffe00000) ^ 0x84840000) < 0x9e6e0000 ? 1 : 0)));  /* 0x100c318e0 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x100c318f0 */
    return 0;  /* 0x100c318f0 */
    *(uint64_t *)((sp - 0x2) + 0x195c) = 0x1;  /* 0x100c31934 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1850)) + (0x1)));  /* runtime-computed target */  /* 0x100c31944 */
    return 0;  /* 0x100c31944 */
    *(uint64_t *)((sp - 0x2) + 0x195c) = 0x1;  /* 0x100c31988 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1850)) + (0x1)));  /* runtime-computed target */  /* 0x100c31998 */
    return 0;  /* 0x100c31998 */
    /* 0x100c319cc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x193c) = (((0xffffffffd65101b6 >> 0xffe00000) * 0x88d80000) == 0xa3890000 ? 1 : 0);  /* 0x100c319f0 */
    *(uint64_t *)((sp - 0x2) + 0x192c) = (((0x7ec3d6d4 / 0xe6e9f34a) * 0x98010000) == 0x57190000 ? 1 : 0);  /* 0x100c31a24 */
    t75 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1820)) + ((((0x7ec3d6d4 / 0xe6e9f34a) * 0x98010000) == 0x57190000 ? 1 : 0)));  /* 0x100c31a2c */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x100c31a34 */
    return 0;  /* 0x100c31a34 */
    *(uint64_t *)((sp - 0x2) + 0x191c) = (t73 == 0xffe00000 ? 1 : 0);  /* 0x100c31a40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1810)) + ((t73 == 0xffe00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c31a50 */
    return 0;  /* 0x100c31a50 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t73;  /* 0x100c31a54 */
    *(uint64_t *)((sp - 0x2) + 0x12dc) = 0xffe00000;  /* 0x100c31a64 */
L_100c31a84:;
    /* 0x100c31a94: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x12cc) = ((((0xdcaed3cd / 0xe7cc7897) + 0x1b930000) >> 0xffe00000) < 0x81530000 ? 1 : 0);  /* 0x100c31aa4 */
    t76 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x11c0)) + (((((0xdcaed3cd / 0xe7cc7897) + 0x1b930000) >> 0xffe00000) < 0x81530000 ? 1 : 0)));  /* 0x100c31aac */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x100c31ab4 */
    return 0;  /* 0x100c31ab4 */
L_100c31ab8:;
    _objc_release(*(uint64_t *)(sp - 0x2));  /* 0x100c31abc */
L_100c31ac0:;
    t77 = (((((0xba68768c / 0x84f560cb) | 0x84e0000) & ~ ((0xba68768c / 0x84f560cb) & ~ 0x84e0000) | 0x9c450000) - 0xf3b10000) < 0x93e10000 ? 1 : 0);  /* 0x100c31b08 */
    _objc_release(*(uint64_t *)(sp - 0x2));  /* 0x100c31b10 */
    *(uint64_t *)((sp - 0x2) + 0x11ac) = t77;  /* 0x100c31b14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x10a0)) + (t77)));  /* runtime-computed target */  /* 0x100c31b24 */
    return 0;  /* 0x100c31b24 */
L_100c31b28:;
    t78 = 0x88c80000 & ~ (((0x36a8440 << 0xffe00000) - 0xbeb9c42) + 0x4540000) + (0xc20f0000 | ~ ((0x36a8440 << 0xffe00000) - 0xbeb9c42));  /* 0x100c31b74 */
    t79 = (((0x36a8440 << 0xffe00000) - 0xbeb9c42) + 0x4540000) + (0xc20f0000 | ~ ((0x36a8440 << 0xffe00000) - 0xbeb9c42)) & ~ 0x88c80000;  /* 0x100c31b78 */
    t80 = (((0x36a8440 << 0xffe00000) - 0xbeb9c42) + 0x4540000) + (0xc20f0000 | ~ ((0x36a8440 << 0xffe00000) - 0xbeb9c42)) & 0x88c80000;  /* 0x100c31b80 */
    t81 = (((0x36a8440 << 0xffe00000) - 0xbeb9c42) + 0x4540000) + (0xc20f0000 | ~ ((0x36a8440 << 0xffe00000) - 0xbeb9c42)) | 0x88c80000;  /* 0x100c31b84 */
    *(uint64_t *)((sp - 0x2) + 0x118c) = ((t81 * t80 + (t79 * t78)) < 0x6b750000 ? 1 : 0);  /* 0x100c31b9c */
L_100c31bc0:;
    /* 0x100c31bd8: umull x15, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x117c) = (0xafb0000 < (0xf16b4e9e >> 0xffe00000) + (0xf16b4e9e >> 0xffe00000 - 0x78150000) ? 1 : 0);  /* 0x100c31bf0 */
    t82 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1070)) + ((0xafb0000 < (0xf16b4e9e >> 0xffe00000) + (0xf16b4e9e >> 0xffe00000 - 0x78150000) ? 1 : 0)));  /* 0x100c31bf8 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x100c31c00 */
    return 0;  /* 0x100c31c00 */
    /* 0x100c31c08: fcmp d0, #0.0 */
    *(uint64_t *)((sp - 0x2) + 0xcbc) = (0xafb0000 > (0xf16b4e9e >> 0xffe00000) + (0xf16b4e9e >> 0xffe00000 - 0x78150000) ? 1 : 0);  /* 0x100c31c10 */
    t83 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xbb0)) + ((0xafb0000 > (0xf16b4e9e >> 0xffe00000) + (0xf16b4e9e >> 0xffe00000 - 0x78150000) ? 1 : 0)));  /* 0x100c31c18 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x100c31c20 */
    return 0;  /* 0x100c31c20 */
    t84 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x50), t_9c0);  /* 0x100c31c2c */
    *(uint64_t *)((sp - 0x2) + 0xcac) = 0;  /* 0x100c31c38 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0xba0)));  /* runtime-computed target */  /* 0x100c31c48 */
    return 0;  /* 0x100c31c48 */
    /* 0x100c31ca4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xc9c) = ((0xa34a0000 >> 0xffe00000) == 0xcce40000 ? 1 : 0);  /* 0x100c31cbc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xb90)) + (((0xa34a0000 >> 0xffe00000) == 0xcce40000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c31ccc */
    return 0;  /* 0x100c31ccc */
    t85 = (((0x87f37bcb / 0x761f478b) & 0x66880000) & ~ 0x6fd40000) - (0x6fd40000 & ~ ((0x87f37bcb / 0x761f478b) & 0x66880000)) & 0xb6040000;  /* 0x100c31d14 */
    *(uint64_t *)((sp - 0x2) + 0xc7c) = (t85 == 0xf68d0000 ? 1 : 0);  /* 0x100c31d2c */
    /* 0x100c31d58: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0xc6c) = ((((0x6b5e48f0 >> 0xffe00000) + 0x32920000) | 0x7f620000) > 0x6c840000 ? 1 : 0);  /* 0x100c31d70 */
    t86 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xb60)) + (((((0x6b5e48f0 >> 0xffe00000) + 0x32920000) | 0x7f620000) > 0x6c840000 ? 1 : 0)));  /* 0x100c31d78 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x100c31d80 */
    return 0;  /* 0x100c31d80 */
    _objc_retainAutorelease(t77, t_9c0, t_9c0);  /* 0x100c31d88 */
    *(uint64_t *)((sp - 0x2) + 0x199c) = 0x0;  /* 0x100c31dec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1890)) + (0x0)));  /* runtime-computed target */  /* 0x100c31e08 */
    return 0;  /* 0x100c31e08 */
    /* 0x100c31e3c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xd3c) = (((0x9f8e99ff2a90000 >> 0xffe00000) | 0x56010000) < 0x2ad70000 ? 1 : 0);  /* 0x100c31e60 */
    t87 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc30)) + ((((0x9f8e99ff2a90000 >> 0xffe00000) | 0x56010000) < 0x2ad70000 ? 1 : 0)));  /* 0x100c31e68 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x100c31e70 */
    return 0;  /* 0x100c31e70 */
L_100c31e74:;
    _objc_release(0xffe00000);  /* 0x100c31e78 */
L_100c31e7c:;
    *(uint64_t *)((sp - 0x2) + 0xefc) = 0x0;  /* 0x100c31ee8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xdf0)) + (0x0)));  /* runtime-computed target */  /* 0x100c31ef8 */
    return 0;  /* 0x100c31ef8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x58));  /* 0x100c31f00 */
    /* 0x100c31f28: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x58));  /* 0x100c31f54 */
    *(uint64_t *)((sp - 0x2) + 0xeec) = (((0x7fa5f7bf >> 0xffe00000) | ~ 0x2ae40000) & ~ ((0x7fa5f7bf >> 0xffe00000) & 0x2ae40000) != 0x479e0000 ? 1 : 0);  /* 0x100c31f58 */
    t88 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xde0)) + ((((0x7fa5f7bf >> 0xffe00000) | ~ 0x2ae40000) & ~ ((0x7fa5f7bf >> 0xffe00000) & 0x2ae40000) != 0x479e0000 ? 1 : 0)));  /* 0x100c31f60 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100c31f68 */
    return 0;  /* 0x100c31f68 */
    *(uint64_t *)((sp - 0x2) + 0xecc) = 0x0;  /* 0x100c31fc4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xdc0)) + (0x0)));  /* runtime-computed target */  /* 0x100c31fd8 */
    return 0;  /* 0x100c31fd8 */
    t89 = (((*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xdc0)) + (0x0))) + 0xd6620000) + 0x70eba5836be1c3c) | (*(uint64_t *)(((sp - 0x2) + 0x110) + 0xdc0));  /* 0x100c32014 */
    *(uint64_t *)((sp - 0x2) + 0xd8c) = (t89 != 0xce3d0000 ? 1 : 0);  /* 0x100c32028 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc80)) + ((t89 != 0xce3d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c32038 */
    return 0;  /* 0x100c32038 */
    t90 = (((0x8c05480 << 0xffe00000) - 0x58ead790) | 0xda490000) & ~ (((0x8c05480 << 0xffe00000) - 0x58ead790) & ~ 0xda490000) + 0xf21b0000;  /* 0x100c32084 */
    *(uint64_t *)((sp - 0x2) + 0xd6c) = (t90 > 0xce710000 ? 1 : 0);  /* 0x100c32098 */
    *(uint64_t *)((sp - 0x2) + 0xd5c) = 0x1;  /* 0x100c320f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc50)) + (0x1)));  /* runtime-computed target */  /* 0x100c32104 */
    return 0;  /* 0x100c32104 */
    *(uint64_t *)((sp - 0x2) + 0xd4c) = (0xf9fd0000 == 0 ? 1 : 0);  /* 0x100c32114 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc40)) + ((0xf9fd0000 == 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c32124 */
    return 0;  /* 0x100c32124 */
    _objc_release(0xf9fd0000);  /* 0x100c3212c */
    /* 0x100c32164: umull x8, w8, w9 */
    _objc_release(0xf9fd0000);  /* 0x100c32194 */
    *(uint64_t *)((sp - 0x2) + 0xfdc) = ((((0x23284e53f2dcc29c >> 0xffe00000) | ~ 0x84e0000) ^ 0x163c0000) < 0x812b0000 ? 1 : 0);  /* 0x100c32198 */
    t91 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xed0)) + (((((0x23284e53f2dcc29c >> 0xffe00000) | ~ 0x84e0000) ^ 0x163c0000) < 0x812b0000 ? 1 : 0)));  /* 0x100c321a0 */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x100c321a8 */
    return 0;  /* 0x100c321a8 */
L_100c321ac:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x38));  /* 0x100c321b0 */
    goto L_100c301d8;  /* 0x100c321b4 */
L_100c321b8:;
    *(uint64_t *)((sp - 0x2) + 0xe3c) = 0x1;  /* 0x100c32214 */
    *(uint64_t *)((sp - 0x2) + 0xe2c) = 0x0;  /* 0x100c32268 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xd20)) + (0x0)));  /* runtime-computed target */  /* 0x100c32278 */
    return 0;  /* 0x100c32278 */
    *(uint64_t *)((sp - 0x2) + 0x1a7c) = 0x0;  /* 0x100c322cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1970)) + (0x0)));  /* runtime-computed target */  /* 0x100c322dc */
    return 0;  /* 0x100c322dc */
    *(uint64_t *)((sp - 0x2) + 0x1a6c) = 0x1;  /* 0x100c3232c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1960)) + (0x1)));  /* runtime-computed target */  /* 0x100c3233c */
    return 0;  /* 0x100c3233c */
    *(uint64_t *)((sp - 0x2) + 0x1a4c) = 0x1;  /* 0x100c323d4 */
    *(uint64_t *)((sp - 0x2) + 0x1a3c) = 0x0;  /* 0x100c32420 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1930)) + (0x0)));  /* runtime-computed target */  /* 0x100c32430 */
    return 0;  /* 0x100c32430 */
    t92 = sub_100a136f4(0x3014dd000, 0xffe00000, t_9c0, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c32444 */
    t93 = (uint64_t)_objc_retainAutoreleasedReturnValue(t92);  /* 0x100c3244c */
    *(uint64_t *)((sp - 0x2) + 0x68) = t93;  /* 0x100c32450 */
    /* 0x100c3247c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1a2c) = ((0x167c8c1d6 >> 0xffe00000) > 0xb1da0000 ? 1 : 0);  /* 0x100c32494 */
    /* 0x100c324c4: umull x13, w13, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1a1c) = ((((0xc7db9ddd / 0x704d1fa7) >> 0xffe00000) * 0x84f20000) != 0x9d250000 ? 1 : 0);  /* 0x100c324d8 */
    t94 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1910)) + (((((0xc7db9ddd / 0x704d1fa7) >> 0xffe00000) * 0x84f20000) != 0x9d250000 ? 1 : 0)));  /* 0x100c324e0 */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x100c324e8 */
    return 0;  /* 0x100c324e8 */
    *(uint64_t *)((sp - 0x2) + 0x19fc) = 0x1;  /* 0x100c3255c */
    *(uint64_t *)((sp - 0x2) + 0x19ec) = 0x1;  /* 0x100c325a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x18e0)) + (0x1)));  /* runtime-computed target */  /* 0x100c325b4 */
    return 0;  /* 0x100c325b4 */
    t95 = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c325c4 */
    t96 = (uint64_t)_objc_retainAutoreleasedReturnValue(t95);  /* 0x100c325cc */
    *(uint64_t *)((sp - 0x2) + 0x19dc) = 0x1;  /* 0x100c32634 */
    *(uint64_t *)((sp - 0x2) + 0x19cc) = 0x1;  /* 0x100c32694 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x18c0)) + (0x1)));  /* runtime-computed target */  /* 0x100c326a4 */
    return 0;  /* 0x100c326a4 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t96;  /* 0x100c326a8 */
    /* 0x100c326f8: eon w10, w10, w14 */
    *(uint64_t *)((sp - 0x2) + 0x131c) = ((((0xffffffff0580d1f5 << 0xffe00000) - 0xffffffffb5e3d1f5) * 0xf1500000) != 0x59e0000 ? 1 : 0);  /* 0x100c32724 */
L_100c32740:;
    *(uint64_t *)((sp - 0x2) + 0x130c) = 0x0;  /* 0x100c3276c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1200)) + (0x0)));  /* runtime-computed target */  /* 0x100c3277c */
    return 0;  /* 0x100c3277c */
L_100c32780:;
    *(uint64_t *)((sp - 0x2) + 0x10ac) = 0x0;  /* 0x100c327bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfa0)) + (0x0)));  /* runtime-computed target */  /* 0x100c327cc */
    return 0;  /* 0x100c327cc */
    t97 = (0x9029e44 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfa0)) + (0x0)))) * ((*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfa0)) + (0x0))) & ~ 0x9029e44);  /* 0x100c327ec */
    t98 = (0x9029e44 | (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfa0)) + (0x0)))) * (0x9029e44 & (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfa0)) + (0x0)))) + t97;  /* 0x100c327f8 */
    t99 = ((t98 + (t98 ^ 0x101c72000)) - (t98 & ~ 0x101c72000) | ~ (*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfa0)) > 0x9a6d0000 ? 1 : 0);  /* 0x100c32820 */
    *(uint64_t *)((sp - 0x2) + 0xe8c) = t99;  /* 0x100c32824 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xd80)) + (t99)));  /* runtime-computed target */  /* 0x100c32834 */
    return 0;  /* 0x100c32834 */
    t100 = sub_100a136f4(0x3014dd000, 0xffe00000, *(uint64_t *)((sp - 0x2) + 0x68), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c3284c */
    t101 = (uint64_t)_objc_retainAutoreleasedReturnValue(t100);  /* 0x100c32854 */
    *(uint64_t *)((sp - 0x2) + 0xe6c) = 0x0;  /* 0x100c32908 */
    *(uint64_t *)((sp - 0x2) + 0xe5c) = 0x1;  /* 0x100c3294c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xd50)) + (0x1)));  /* runtime-computed target */  /* 0x100c3295c */
    return 0;  /* 0x100c3295c */
    *(uint64_t *)((sp - 0x2) + 0x70) = t101;  /* 0x100c32960 */
    *(uint64_t *)((sp - 0x2) + 0xb9c) = 0xffe00000;  /* 0x100c32978 */
    /* 0x100c329a0: umull x15, w14, w12 */
    t102 = (((0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000) | ~ 0x428f0000) * (((0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000) & ~ 0x428f0000);  /* 0x100c329c0 */
    t103 = (((0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000) | 0x428f0000) * (((0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000) & 0x428f0000) + t102;  /* 0x100c329cc */
    *(uint64_t *)((sp - 0x2) + 0xb8c) = (t103 > 0x66510000 ? 1 : 0);  /* 0x100c329d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xa80)) + ((t103 > 0x66510000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c329e8 */
    return 0;  /* 0x100c329e8 */
    *(uint64_t *)((sp - 0x2) + 0x15dc) = *(uint32_t *)((sp - 0x2) + 0x24);  /* 0x100c329f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14d0)) + (*(uint32_t *)((sp - 0x2) + 0x24))));  /* runtime-computed target */  /* 0x100c32a04 */
    return 0;  /* 0x100c32a04 */
    t104 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14d0)) + (*(uint32_t *)((sp - 0x2) + 0x24))));  /* 0x100c32a20 */
    t105 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) | ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14d0)) + (*(uint32_t *)((sp - 0x2) + 0x24))));  /* 0x100c32a24 */
    t106 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) & (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14d0)) + (*(uint32_t *)((sp - 0x2) + 0x24))));  /* 0x100c32a30 */
    t107 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) | (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14d0)) + (*(uint32_t *)((sp - 0x2) + 0x24))));  /* 0x100c32a34 */
    *(uint64_t *)((sp - 0x2) + 0x1d5c) = (((t107 * t106 + (t105 * t104)) * 0x768b0000) < 0x27690000 ? 1 : 0);  /* 0x100c32a5c */
    t108 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c50)) + ((((t107 * t106 + (t105 * t104)) * 0x768b0000) < 0x27690000 ? 1 : 0)));  /* 0x100c32a64 */
    ax_indirect_jump(t108);  /* runtime-computed target */  /* 0x100c32a6c */
    return 0;  /* 0x100c32a6c */
    *(uint64_t *)((sp - 0x2) + 0x1d3c) = 0x1;  /* 0x100c32adc */
    *(uint64_t *)((sp - 0x2) + 0x1d2c) = 0x1;  /* 0x100c32b20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c20)) + (0x1)));  /* runtime-computed target */  /* 0x100c32b30 */
    return 0;  /* 0x100c32b30 */
    t109 = objc_msgSend(*(uint64_t *)(0x84e0000 + 0x650), *(uint64_t *)((sp - 0x2) + 0x70));  /* 0x100c32b38 */
    *(uint64_t *)((sp - 0x2) + 0x1d1c) = 0x0;  /* 0x100c32bbc */
    *(uint64_t *)((sp - 0x2) + 0x1d0c) = 0x1;  /* 0x100c32c14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1c00)) + (0x1)));  /* runtime-computed target */  /* 0x100c32c24 */
    return 0;  /* 0x100c32c24 */
    t110 = objc_msgSend(0xf1d30000, 0x61cd0000);  /* 0x100c32c30 */
    *(uint64_t *)((sp - 0x2) + 0x1cfc) = ((((0xd2ca7e10 / 0xd46aae01) + 0x937d0000) | 0x7d7c0000) != 0xf6d60000 ? 1 : 0);  /* 0x100c32c80 */
    *(uint64_t *)((sp - 0x2) + 0x1cec) = 0;  /* 0x100c32c84 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1be0)));  /* runtime-computed target */  /* 0x100c32c94 */
    return 0;  /* 0x100c32c94 */
    t111 = (0xffffbdfb & (*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1be0)))) | (0xffffbdfb & ~ (*(uint64_t *)(*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1be0))));  /* 0x100c32cb8 */
    /* 0x100c32cc8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x18fc) = ((t111 >> 0xffe00000) != 0xacee0000 ? 1 : 0);  /* 0x100c32ce0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x17f0)) + (((t111 >> 0xffe00000) != 0xacee0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c32cf0 */
    return 0;  /* 0x100c32cf0 */
    _objc_release(0x2bd60000);  /* 0x100c32cf8 */
    /* 0x100c32d28: umull x8, w8, w9 */
    _objc_release(0x2bd60000);  /* 0x100c32d50 */
    *(uint64_t *)((sp - 0x2) + 0xafc) = (((0xdc830248 >> 0xffe00000) - 0xffe00000) + (t101 + 0xffe00000) > 0x3c1d0000 ? 1 : 0);  /* 0x100c32d54 */
    t112 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x9f0)) + ((((0xdc830248 >> 0xffe00000) - 0xffe00000) + (t101 + 0xffe00000) > 0x3c1d0000 ? 1 : 0)));  /* 0x100c32d5c */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x100c32d64 */
    return 0;  /* 0x100c32d64 */
L_100c32d68:;
    *(uint64_t *)((sp - 0x2) + 0x20dc) = 0x0;  /* 0x100c32db8 */
L_100c32dcc:;
    *(uint64_t *)((sp - 0x2) + 0x20cc) = 0x0;  /* 0x100c32de8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1fc0)) + (0x0)));  /* runtime-computed target */  /* 0x100c32df8 */
    return 0;  /* 0x100c32df8 */
L_100c32dfc:;
    *(uint64_t *)((sp - 0x2) + 0x50) = t109;  /* 0x100c32e04 */
    t113 = objc_msgSend(a0, 0x2bd60000);  /* 0x100c32e08 */
    t114 = (uint64_t)_objc_retainAutoreleasedReturnValue(t113);  /* 0x100c32e10 */
    *(uint64_t *)((sp - 0x2) + 0x58) = t114;  /* 0x100c32e14 */
    /* 0x100c32e4c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x20bc) = (((0xdefafabf >> 0xffe00000) * 0xfb3a0000 + 0xf5050000) < 0xe0510000 ? 1 : 0);  /* 0x100c32e78 */
L_100c32e9c:;
    /* 0x100c32eb4: umull x14, w14, w11 */
    t115 = (0xffffffffe2ffaac2 >> 0xffe00000) + ((0xffffffffe2ffaac2 >> 0xffe00000) ^ 0x42f50000) - ((0xffffffffe2ffaac2 >> 0xffe00000) & ~ 0x42f50000);  /* 0x100c32ec8 */
    *(uint64_t *)((sp - 0x2) + 0x20ac) = ((t115 + 0xb2fd0000) > 0xda0e0000 ? 1 : 0);  /* 0x100c32ed8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1fa0)) + (((t115 + 0xb2fd0000) > 0xda0e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c32ee8 */
    return 0;  /* 0x100c32ee8 */
L_100c32eec:;
    t116 = (((0xa0315186 << 0xffe00000) - 0xa0b355de) | 0x14c20000) * (((0xa0315186 << 0xffe00000) - 0xa0b355de) & 0x14c20000) + (((0xa0315186 << 0xffe00000) - 0xa0b355de) | ~ 0x14c20000) * (((0xa0315186 << 0xffe00000) - 0xa0b355de) & ~ 0x14c20000);  /* 0x100c32f34 */
    *(uint64_t *)((sp - 0x2) + 0x208c) = (((t116 * 0xc1680000) | 0x15140000) < 0x764f0000 ? 1 : 0);  /* 0x100c32f60 */
    t117 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f80)) + ((((t116 * 0xc1680000) | 0x15140000) < 0x764f0000 ? 1 : 0)));  /* 0x100c32f68 */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x100c32f70 */
    return 0;  /* 0x100c32f70 */
L_100c32f74:;
    /* 0x100c32fc0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x207c) = ((0x1430c583c4800000 >> 0xffe00000) == 0x8c180000 ? 1 : 0);  /* 0x100c32fe0 */
    t118 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f70)) + (((0x1430c583c4800000 >> 0xffe00000) == 0x8c180000 ? 1 : 0)));  /* 0x100c32fe8 */
    ax_indirect_jump(t118);  /* runtime-computed target */  /* 0x100c32ff0 */
    return 0;  /* 0x100c32ff0 */
L_100c32ff4:;
    t119 = objc_msgSend(0x4008000000000214, *(uint64_t *)((sp - 0x2) + 0x70));  /* 0x100c32ff8 */
    *(uint64_t *)((sp - 0x2) + 0x205c) = 0x1;  /* 0x100c33074 */
L_100c33098:;
    /* 0x100c330b0: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x204c) = ((0x4f4db1b0 >> 0xffe00000) < 0xc17b0000 ? 1 : 0);  /* 0x100c330c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1f40)) + (((0x4f4db1b0 >> 0xffe00000) < 0xc17b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c330d0 */
    return 0;  /* 0x100c330d0 */
L_100c330d4:;
    *(uint64_t *)((sp - 0x2) + 0x10ec) = 0x0;  /* 0x100c33144 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xfe0)) + (0x0)));  /* runtime-computed target */  /* 0x100c33154 */
    return 0;  /* 0x100c33154 */
    return (uint64_t)0xffe00000;  /* 0x100c33180 */
    _objc_release(a0);  /* 0x100c33188 */
    _objc_release(a0);  /* 0x100c331e0 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x8bc) = 0x0;  /* 0x100c331e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x7b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c331f4 */
    return 0;  /* 0x100c331f4 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x95c) = 0x0;  /* 0x100c33254 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x850)) + (0x0)));  /* runtime-computed target */  /* 0x100c33274 */
    return 0;  /* 0x100c33274 */
L_100c33278:;
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x21ec) = 0x1;  /* 0x100c332c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x20e0)) + (0x1)));  /* runtime-computed target */  /* 0x100c332d0 */
    return 0;  /* 0x100c332d0 */
L_100c332d4:;
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x21cc) = 0x1;  /* 0x100c33340 */
L_100c3335c:;
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x21bc) = 0x0;  /* 0x100c33398 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x20b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c333a8 */
    return 0;  /* 0x100c333a8 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x80));  /* 0x100c333b0 */
    t120 = (((((0x8fd8dc8d / 0x1173695c) + 0xf1d30000) - ((0x8fd8dc8d / 0x1173695c) & 0xf1d30000) & ~ 0x61cd0000) * 0x39330000) < 0x61760000 ? 1 : 0);  /* 0x100c333f8 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x80));  /* 0x100c33400 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xf5c) = t120;  /* 0x100c33404 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xe50)) + (t120)));  /* runtime-computed target */  /* 0x100c33414 */
    return 0;  /* 0x100c33414 */
    _objc_release(0x0);  /* 0x100c3341c */
    /* 0x100c33444: umull x8, w8, w9 */
    /* 0x100c33460: umull x8, w8, w9 */
    t121 = ((((0xffffffff7bff79ff >> 0xffe00000) & 0xffe00000) + ((0xffffffff7bff79ff >> 0xffe00000) | 0xffe00000) >> 0xffe00000) == 0xb3ae0000 ? 1 : 0);  /* 0x100c33474 */
    _objc_release(0x0);  /* 0x100c3347c */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xddc) = t121;  /* 0x100c33480 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xcd0)) + (t121)));  /* runtime-computed target */  /* 0x100c33490 */
    return 0;  /* 0x100c33490 */
    t122 = (0x944e0000 | ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xcd0)) + (t121)))) & ~ (0x944e0000 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xcd0)) + (t121))));  /* 0x100c334bc */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x1b9c) = ((t122 ^ 0x5d770000) < 0x8c20000 ? 1 : 0);  /* 0x100c334dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1a90)) + (((t122 ^ 0x5d770000) < 0x8c20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c334ec */
    return 0;  /* 0x100c334ec */
L_100c334f0:;
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x18));  /* 0x100c334f4 */
L_100c334f8:;
    /* 0x100c33538: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x18));  /* 0x100c33554 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x103c) = ((0xacebbe5cffe40000 >> 0xffe00000) > 0x1e410000 ? 1 : 0);  /* 0x100c33558 */
    t123 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xf30)) + (((0xacebbe5cffe40000 >> 0xffe00000) > 0x1e410000 ? 1 : 0)));  /* 0x100c33560 */
    ax_indirect_jump(t123);  /* runtime-computed target */  /* 0x100c33568 */
    return 0;  /* 0x100c33568 */
    t124 = objc_msgSend(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x50), 0x0);  /* 0x100c33574 */
    t125 = (0x751a0000 & ~ (((((0x1bd30efe / 0x57c28273) + 0x7b260000) - 0x7cbe0000) - 0x7b260000) + 0x3b230000)) | ((((((0x1bd30efe / 0x57c28273) + 0x7b260000) - 0x7cbe0000) - 0x7b260000) + 0x3b230000) & ~ 0x751a0000);  /* 0x100c335d0 */
    t126 = (t125 ^ 0x34690000) | ~ ((((((0x1bd30efe / 0x57c28273) + 0x7b260000) - 0x7cbe0000) - 0x7b260000) + 0x3b230000) | ~ 0x41730000);  /* 0x100c335ec */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xcdc) = (t126 > 0x9e030000 ? 1 : 0);  /* 0x100c33604 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xccc) = 0x0;  /* 0x100c3364c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xbc0)) + (0x0)));  /* runtime-computed target */  /* 0x100c3365c */
    return 0;  /* 0x100c3365c */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x70) = t124;  /* 0x100c33664 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xb0c) = 0x0;  /* 0x100c336c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xa00)) + (0x0)));  /* runtime-computed target */  /* 0x100c336d4 */
    return 0;  /* 0x100c336d4 */
    _objc_release(a0);  /* 0x100c336dc */
    _objc_release(a0);  /* 0x100c33750 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x8dc) = 0x0;  /* 0x100c33754 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x7d0)) + (0x0)));  /* runtime-computed target */  /* 0x100c33764 */
    return 0;  /* 0x100c33764 */
L_100c33768:;
    _objc_retain(a0);  /* 0x100c3376c */
L_100c33770:;
    _objc_retain(a0);  /* 0x100c337bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x2180)) + (0x1)));  /* runtime-computed target */  /* 0x100c337d0 */
    return 0;  /* 0x100c337d0 */
L_100c337d4:;
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x10));  /* 0x100c337d8 */
L_100c337dc:;
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x10));  /* 0x100c3381c */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x113c) = 0x0;  /* 0x100c33820 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1030)) + (0x0)));  /* runtime-computed target */  /* 0x100c33830 */
    return 0;  /* 0x100c33830 */
L_100c33834:;
    /* 0x100c3385c: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x20fc) = (((((0x8032c7db / 0xdd7166e9) & 0xe8f00000) >> 0xffe00000) | 0x6990000) < 0xa3a30000 ? 1 : 0);  /* 0x100c33880 */
    t127 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1ff0)) + ((((((0x8032c7db / 0xdd7166e9) & 0xe8f00000) >> 0xffe00000) | 0x6990000) < 0xa3a30000 ? 1 : 0)));  /* 0x100c33888 */
    ax_indirect_jump(t127);  /* runtime-computed target */  /* 0x100c33890 */
    return 0;  /* 0x100c33890 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xa4c) = 0x1;  /* 0x100c338e4 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xa3c) = 0x1;  /* 0x100c33958 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x930)) + (0x1)));  /* runtime-computed target */  /* 0x100c33968 */
    return 0;  /* 0x100c33968 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x50));  /* 0x100c33970 */
L_100c33974:;
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x8ec) = (((((((0xc43f4c1d / 0xeedd360b) | 0x720000) + 0x11f0000) - 0xc4210000) - 0x11f0000) * 0x62d30000) < 0xdb2f0000 ? 1 : 0);  /* 0x100c339dc */
    t128 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x7e0)) + ((((((((0xc43f4c1d / 0xeedd360b) | 0x720000) + 0x11f0000) - 0xc4210000) - 0x11f0000) * 0x62d30000) < 0xdb2f0000 ? 1 : 0)));  /* 0x100c339e4 */
    ax_indirect_jump(t128);  /* runtime-computed target */  /* 0x100c339ec */
    return 0;  /* 0x100c339ec */
L_100c339f0:;
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x28));  /* 0x100c339f4 */
L_100c339f8:;
    /* 0x100c33a3c: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x28));  /* 0x100c33a58 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x106c) = ((0x1805f3343b4b0000 >> 0xffe00000) == 0xb1140000 ? 1 : 0);  /* 0x100c33a5c */
    t129 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xf60)) + (((0x1805f3343b4b0000 >> 0xffe00000) == 0xb1140000 ? 1 : 0)));  /* 0x100c33a64 */
    ax_indirect_jump(t129);  /* runtime-computed target */  /* 0x100c33a6c */
    return 0;  /* 0x100c33a6c */
    t130 = objc_msgSend(0, 0x1c460000);  /* 0x100c33a78 */
    t131 = objc_msgSend(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x28), 0x61cd0000);  /* 0x100c33a88 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x1aac) = 0x1;  /* 0x100c33ae8 */
    /* 0x100c33b1c: umull x15, w14, w12 */
    t132 = ((0xdd0a0000 & (0xadf8112c >> 0xffe00000) + ((0x472e6a0b / 0xadf8112c) + 0x58980000) - (0xadf8112c >> 0xffe00000)) > 0x4c700000 ? 1 : 0);  /* 0x100c33b34 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x1a9c) = t132;  /* 0x100c33b38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1990)) + (t132)));  /* runtime-computed target */  /* 0x100c33b48 */
    return 0;  /* 0x100c33b48 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x1a8c) = t131;  /* 0x100c33b4c */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x24) = 0xffe00000;  /* 0x100c33b5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1980)) + (t131)));  /* runtime-computed target */  /* 0x100c33b64 */
    return 0;  /* 0x100c33b64 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x70) = t131;  /* 0x100c33b68 */
    /* 0x100c33bb8: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x135c) = (((0x37eb7b8530e >> 0xffe00000) | 0x3ba40000) > 0x99550000 ? 1 : 0);  /* 0x100c33bdc */
L_100c33c00:;
    /* 0x100c33c18: umull x16, w15, w12 */
    t133 = 0x31fc0000 & ~ ((0x48fb825b >> 0xffe00000) + ((0x13005520 << 0xffe00000) - 0x53e2577a) - (0x48fb825b >> 0xffe00000) + 0x986c0000);  /* 0x100c33c2c */
    t134 = ((0x48fb825b >> 0xffe00000) + ((0x13005520 << 0xffe00000) - 0x53e2577a) - (0x48fb825b >> 0xffe00000) + 0x986c0000) & ~ 0x31fc0000;  /* 0x100c33c30 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x134c) = (((t133 | t134) ^ 0xdca10000) > 0x6c060000 ? 1 : 0);  /* 0x100c33c50 */
    t135 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1240)) + ((((t133 | t134) ^ 0xdca10000) > 0x6c060000 ? 1 : 0)));  /* 0x100c33c58 */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x100c33c60 */
    return 0;  /* 0x100c33c60 */
L_100c33c64:;
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x107c) = 0x1;  /* 0x100c33cd8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xf70)) + (0x1)));  /* runtime-computed target */  /* 0x100c33ce8 */
    return 0;  /* 0x100c33ce8 */
    _objc_release(0xd9840000);  /* 0x100c33cf0 */
    _objc_release(0x0);  /* 0x100c33cf8 */
    _objc_release(0xffe00000);  /* 0x100c33d00 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x60));  /* 0x100c33d08 */
    _objc_release(0xa1670000);  /* 0x100c33d10 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x78));  /* 0x100c33d18 */
    _objc_release(0x61cd0000);  /* 0x100c33d20 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x80));  /* 0x100c33d28 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x70));  /* 0x100c33d30 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x68));  /* 0x100c33d38 */
    _objc_release(0xdcf50000);  /* 0x100c33d40 */
    _objc_release(0xf1d30000);  /* 0x100c33d48 */
    /* 0x100c33d7c: umull x8, w8, w9 */
    t136 = (((((0x4edeffc0 / 0x72b914f0) + (0x83100000 | ~ (0x4edeffc0 / 0x72b914f0)) + 0xffe00000) >> 0xffe00000) * 0x24b80000) < 0x206b0000 ? 1 : 0);  /* 0x100c33d9c */
    _objc_release(0xd9840000);  /* 0x100c33da4 */
    _objc_release(0x0);  /* 0x100c33dac */
    _objc_release(0xffe00000);  /* 0x100c33db4 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x60));  /* 0x100c33dbc */
    _objc_release(0xa1670000);  /* 0x100c33dc4 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x78));  /* 0x100c33dcc */
    _objc_release(0x61cd0000);  /* 0x100c33dd4 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x80));  /* 0x100c33ddc */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x70));  /* 0x100c33de4 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x68));  /* 0x100c33dec */
    _objc_release(0xdcf50000);  /* 0x100c33df4 */
    _objc_release(0xf1d30000);  /* 0x100c33dfc */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x15ec) = t136;  /* 0x100c33e00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x14e0)) + (t136)));  /* runtime-computed target */  /* 0x100c33e10 */
    return 0;  /* 0x100c33e10 */
    _objc_release(0xa1670000);  /* 0x100c33e18 */
    _objc_release(0xf1d30000);  /* 0x100c33e20 */
    t137 = ((t136 & ~ 0x64140000) | (0x64140000 & ~ t136) ^ (t136 & ~ 0xdcf50000) | (0xdcf50000 & ~ t136) < 0x53470000 ? 1 : 0);  /* 0x100c33e84 */
    _objc_release(0xa1670000);  /* 0x100c33e8c */
    _objc_release(0xf1d30000);  /* 0x100c33e94 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x97c) = t137;  /* 0x100c33e98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x870)) + (t137)));  /* runtime-computed target */  /* 0x100c33ea8 */
    return 0;  /* 0x100c33ea8 */
L_100c33eac:;
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x60));  /* 0x100c33eb0 */
L_100c33eb4:;
    /* 0x100c33ed0: umull x8, w8, w9 */
    /* 0x100c33eec: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x60));  /* 0x100c33f08 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x110c) = ((((0x138779368 >> 0xffe00000) & ~ 0xdcf50000) >> 0xffe00000) < 0xf8470000 ? 1 : 0);  /* 0x100c33f0c */
    t138 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x1000)) + (((((0x138779368 >> 0xffe00000) & ~ 0xdcf50000) >> 0xffe00000) < 0xf8470000 ? 1 : 0)));  /* 0x100c33f14 */
    ax_indirect_jump(t138);  /* runtime-computed target */  /* 0x100c33f1c */
    return 0;  /* 0x100c33f1c */
    /* 0x100c33f64: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xd0c) = ((0x9db8340e >> 0xffe00000) != 0x25be0000 ? 1 : 0);  /* 0x100c33f7c */
    /* 0x100c33fac: umull x14, w14, w11 */
    t139 = (((0x7ac75b4f >> 0xffe00000) + 0xda8c0000) | 0x8c0b0000) * (((0x7ac75b4f >> 0xffe00000) + 0xda8c0000) & 0x8c0b0000) + (((0x7ac75b4f >> 0xffe00000) + 0xda8c0000) | ~ 0x8c0b0000) * (((0x7ac75b4f >> 0xffe00000) + 0xda8c0000) & ~ 0x8c0b0000);  /* 0x100c33fd0 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xcfc) = (t139 != 0x11e90000 ? 1 : 0);  /* 0x100c33fdc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xbf0)) + ((t139 != 0x11e90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c33fec */
    return 0;  /* 0x100c33fec */
    _objc_release(0x0);  /* 0x100c33ff4 */
    t140 = (0xb95a4859 | ~ ((((0x138779368 >> 0xffe00000) & ~ 0xdcf50000) >> 0xffe00000) < 0xf8470000 ? 1 : 0)) * (0xb95a4859 & ~ ((((0x138779368 >> 0xffe00000) & ~ 0xdcf50000) >> 0xffe00000) < 0xf8470000 ? 1 : 0));  /* 0x100c34018 */
    t141 = (0xb95a4859 | ((((0x138779368 >> 0xffe00000) & ~ 0xdcf50000) >> 0xffe00000) < 0xf8470000 ? 1 : 0)) * (0xb95a4859 & ((((0x138779368 >> 0xffe00000) & ~ 0xdcf50000) >> 0xffe00000) < 0xf8470000 ? 1 : 0)) + t140;  /* 0x100c34024 */
    /* 0x100c3403c: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100c34058 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xf2c) = (((t141 * 0x3ad40000) >> 0xffe00000) < 0x302d0000 ? 1 : 0);  /* 0x100c3405c */
    t142 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xe20)) + ((((t141 * 0x3ad40000) >> 0xffe00000) < 0x302d0000 ? 1 : 0)));  /* 0x100c34064 */
    ax_indirect_jump(t142);  /* runtime-computed target */  /* 0x100c3406c */
    return 0;  /* 0x100c3406c */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x1acc) = 0x1;  /* 0x100c340e0 */
    t143 = (((0x241f1d56 / 0x24ce7b99) * 0x2db50000) | 0x8d170000) & ~ (((0x241f1d56 / 0x24ce7b99) * 0x2db50000) ^ 0x8d170000) ^ 0x1b8f0000;  /* 0x100c34118 */
    t144 = (((0x241f1d56 / 0x24ce7b99) * 0x2db50000) | 0x8d170000) & ~ (((0x241f1d56 / 0x24ce7b99) * 0x2db50000) ^ 0x8d170000) | 0x1b8f0000;  /* 0x100c3411c */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x1abc) = ((t144 & ~ t143) > 0xc84b0000 ? 1 : 0);  /* 0x100c3412c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x19b0)) + (((t144 & ~ t143) > 0xc84b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c3413c */
    return 0;  /* 0x100c3413c */
    /* 0x100c3416c: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xd2c) = ((0xc180000 >> 0xffe00000) == 0x297c0000 ? 1 : 0);  /* 0x100c34184 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0xc20)) + (((0xc180000 >> 0xffe00000) == 0x297c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c34194 */
    return 0;  /* 0x100c34194 */
    _objc_release(0xffe00000);  /* 0x100c3419c */
    _objc_release(t137);  /* 0x100c341a4 */
    /* 0x100c341d0: umull x8, w8, w9 */
    _objc_release(0xffe00000);  /* 0x100c341f8 */
    _objc_release(t137);  /* 0x100c34200 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0xa6c) = (((0x1c800052e >> 0xffe00000) + 0x0) - ((0x1c800052e >> 0xffe00000) & 0x0) < 0x3800000 ? 1 : 0);  /* 0x100c34204 */
    t145 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x960)) + ((((0x1c800052e >> 0xffe00000) + 0x0) - ((0x1c800052e >> 0xffe00000) & 0x0) < 0x3800000 ? 1 : 0)));  /* 0x100c3420c */
    ax_indirect_jump(t145);  /* runtime-computed target */  /* 0x100c34214 */
    return 0;  /* 0x100c34214 */
    *(uint64_t *)(((sp - 0x2) + 0xffe00000) + 0x1aec) = ((0x3c32120 | (t145 | 0x2760000)) == 0x84b40000 ? 1 : 0);  /* 0x100c3425c */
    t146 = *(uint64_t *)((*(uint64_t *)(((sp - 0x2) + 0x110) + 0x19e0)) + (((0x3c32120 | (t145 | 0x2760000)) == 0x84b40000 ? 1 : 0)));  /* 0x100c34264 */
    ax_indirect_jump(t146);  /* runtime-computed target */  /* 0x100c3426c */
    return 0;  /* 0x100c3426c */
}