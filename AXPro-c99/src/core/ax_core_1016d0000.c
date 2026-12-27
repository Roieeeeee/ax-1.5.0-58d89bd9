/* helpers around 0x1016d0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1016d77e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016d77e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x102075c98, 0x0));  /* table 102075c98, 64 entries */  /* 0x1016d7998 */
    return 0;  /* 0x1016d7998 */
L_1016d799c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f345016d79d0);  /* runtime-computed target */  /* 0x1016d79cc */
    return 0;  /* 0x1016d79cc */
L_1016d79d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102075cd8, 0x0));  /* table 102075cd8, 64 entries */  /* 0x1016d7a54 */
    return 0;  /* 0x1016d7a54 */
L_1016d7a58:;
    /* decoy store removed: slot never read */
L_1016d7ac0:;
    /* 0x1016d7adc: umull x9, w8, w9 */
    /* 0x1016d7af4: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102075d48, 0x0));  /* table 102075d48, 64 entries */  /* 0x1016d7b24 */
    return 0;  /* 0x1016d7b24 */
L_1016d7b28:;
    t1 = objc_msgSend(a0, x22);  /* 0x1016d7b30 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016d7b38 */
    _objc_release(a0);  /* 0x1016d7b44 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_1016d7d74;  /* 0x1016d7b68 */
L_1016d7b6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102075ce8, 0x1));  /* table 102075ce8, 64 entries */  /* 0x1016d7bb8 */
    return 0;  /* 0x1016d7bb8 */
L_1016d7bbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102075cf8, 0x1));  /* table 102075cf8, 64 entries */  /* 0x1016d7c20 */
    return 0;  /* 0x1016d7c20 */
L_1016d7c24:;
    goto L_1016d7bbc;  /* 0x1016d7c24 */
L_1016d7c28:;
    t3 = objc_msgSend(ax_class("sfepfCnpF4"), 0xfada5f0b);  /* 0x1016d7c2c */
    /* decoy store removed: slot never read */
L_1016d7cb0:;
    /* 0x1016d7ce0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102075d18, 0x1));  /* table 102075d18, 64 entries */  /* 0x1016d7d10 */
    return 0;  /* 0x1016d7d10 */
L_1016d7d14:;
    t4 = objc_msgSend(t2, 0x6bb7f412);  /* 0x1016d7d1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102075d28, t4));  /* table 102075d28, 64 entries */  /* 0x1016d7d34 */
    return 0;  /* 0x1016d7d34 */
    _objc_release(t2);  /* 0x1016d7d40 */
    _objc_release(a0);  /* 0x1016d7d48 */
    __Unwind_Resume(t4, 0x6bb7f412, t3);  /* 0x1016d7d50 */
L_1016d7d54:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1016d7d74;  /* 0x1016d7d70 */
    goto L_1016d799c;  /* 0x1016d7d70 */
L_1016d7d74:;
    _objc_release(a0);  /* 0x1016d7d78 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1016d7da8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1016d7da8 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1016d7dac */
L_1016d7db0:;
    _objc_retain(a0);  /* 0x1016d7db4 */
    _objc_retain(0);  /* 0x1016d7db8 */
L_1016d7dbc:;
    _objc_retain(a0);  /* 0x1016d7e00 */
    _objc_retain(0);  /* 0x1016d7e04 */
    /* decoy store removed: slot never read */
    if (((0x137b8d762 | ~ t4) < 0x657d6a0c)) goto L_1016d7d54;  /* 0x1016d7e18 */
    goto L_1016d7db0;  /* 0x1016d7e18 */
}

uint64_t sub_1016df90c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016df90c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* 0x1016df934: fmov d8, d1 */
    /* 0x1016df938: fmov d9, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102076aa8, 0x0));  /* table 102076aa8, 64 entries */  /* 0x1016dfa2c */
    return 0;  /* 0x1016dfa2c */
L_1016dfa30:;
    return (uint64_t)a0;  /* 0x1016dfa50 */
L_1016dfa54:;
    t1 = sub_1016ea1c0(a0, a1, a2, a3, a4, a5);  /* 0x1016dfa58 */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x1016dfa60 */
L_1016dfa64:;
    t2 = sub_1016ea1c0(a0, a1, a2, a3, a4, a5);  /* 0x1016dfad0 */
    _objc_retainAutoreleasedReturnValue(t2);  /* 0x1016dfad8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102076ab8, 0x1));  /* table 102076ab8, 64 entries */  /* 0x1016dfaec */
    return 0;  /* 0x1016dfaec */
L_1016dfaf0:;
    ax_msg(0, "bounds", 1, a2);  /* 0x1016dfafc */
    /* 0x1016dfb08: fmov x8, d9 */
    /* 0x1016dfb14: ccmp x8, x9, #0, ne */
    /* decoy store removed: slot never read */
    if ((0 < 0x0)) {
        goto L_1016dfbc4;  /* 0x1016dfb2c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + (0x1)));  /* runtime-computed target */  /* 0x1016dfbac */
    return 0;  /* 0x1016dfbac */
    _objc_release(0);  /* 0x1016dfbb8 */
    __Unwind_Resume(0, ax_selector("bounds"), a2);  /* 0x1016dfbc0 */
L_1016dfbc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + 0x8));  /* runtime-computed target */  /* 0x1016dfbe8 */
    return 0;  /* 0x1016dfbe8 */
L_1016dfbec:;
    /* 0x1016dfc40: fmov x11, d8 */
    /* 0x1016dfc48: fcmp d9, #0.0 */
    /* 0x1016dfc50: fcmp d8, #0.0 */
    t3 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + 0x8) - 0x247855515b) < 0x60acd67 ? 0 : ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + 0x8) - 0x247855515b) >= 0x60acd67 ? 1 : 0));  /* 0x1016dfc54 */
    /* 0x1016dfc64: fcmp d9, d2 */
    /* 0x1016dfc6c: fcmp d8, d3 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + 0x8) - 0x247855515b) > 0x60acd67 ? 1 : 0)));  /* 0x1016dfc7c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1016dfc84 */
    return 0;  /* 0x1016dfc84 */
L_1016dfc88:;
    _objc_release(0);  /* 0x1016dfc8c */
L_1016dfc90:;
    _objc_release(0);  /* 0x1016dfcd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x1)));  /* runtime-computed target */  /* 0x1016dfce8 */
    return 0;  /* 0x1016dfce8 */
}