/* helpers around 0x1010e0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1010e24b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010e24b4 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c608, 0x0));  /* table 101f3c608, 64 entries */  /* 0x1010e258c */
    return 0;  /* 0x1010e258c */
L_1010e2590:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "oswm6SlLzO", 1, a2);  /* 0x1010e2598 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e25a0 */
L_1010e25a4:;
    /* 0x1010e25c0: umull x8, w8, w9 */
    /* 0x1010e25e0: eon w8, w8, w9 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "oswm6SlLzO", 1, a2);  /* 0x1010e2600 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c618, 0x0));  /* table 101f3c618, 64 entries */  /* 0x1010e261c */
    return 0;  /* 0x1010e261c */
L_1010e2620:;
    /* 0x1010e262c: fmov d0, #1.00000000 */
    ax_msg(0, "setAlpha:", 1, a2);  /* 0x1010e2630 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c628, 0x0));  /* table 101f3c628, 64 entries */  /* 0x1010e26cc */
    return 0;  /* 0x1010e26cc */
    _objc_release(0);  /* 0x1010e26d8 */
    __Unwind_Resume(0, ax_selector("setAlpha:"), a2);  /* 0x1010e26e0 */
L_1010e26e4:;
    return (uint64_t)0;  /* 0x1010e26fc */
L_1010e2700:;
    _objc_release(0);  /* 0x1010e2704 */
L_1010e2708:;
    _objc_release(0);  /* 0x1010e270c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)));  /* runtime-computed target */  /* 0x1010e2720 */
    return 0;  /* 0x1010e2720 */
}

uint64_t sub_1010e2724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010e2724 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    t1 = ((((0x28528476 / 0x1fb4fe77) + 0xa61c5586) & 0xe3996850) + 0xfb7987f9) - ((((0x28528476 / 0x1fb4fe77) + 0xa61c5586) & 0xe3996850) & 0xfb7987f9);  /* 0x1010e278c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 < 0xfc571cd6)) {
    L_1010e2800:;
        ax_msg(*(uint64_t *)(a0 + 0x20), "oswm6SlLzO", 1, a2);  /* 0x1010e2808 */
        _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2810 */
    }
    /* 0x1010e2848: umull x8, w8, w9 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "oswm6SlLzO", 1, a2);  /* 0x1010e288c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2894 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c658, 0x0));  /* table 101f3c658, 64 entries */  /* 0x1010e28a8 */
    return 0;  /* 0x1010e28a8 */
L_1010e28ac:;
    /* 0x1010e28b8: fmov d0, #1.00000000 */
    ax_msg(0, "setAlpha:", 1, a2);  /* 0x1010e28bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c668, 0x1));  /* table 101f3c668, 64 entries */  /* 0x1010e2920 */
    return 0;  /* 0x1010e2920 */
L_1010e2924:;
    _objc_release(0);  /* 0x1010e2928 */
L_1010e292c:;
    _objc_release(0);  /* 0x1010e2970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c678, 0x0));  /* table 101f3c678, 64 entries */  /* 0x1010e2984 */
    return 0;  /* 0x1010e2984 */
L_1010e2988:;
    return (uint64_t)0;  /* 0x1010e299c */
    _objc_release(0);  /* 0x1010e29a8 */
    __Unwind_Resume(0, ax_selector("setAlpha:"), a2);  /* 0x1010e29b0 */
}

uint64_t sub_1010e29b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010e29b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* 0x1010e2a3c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c688, 0x1));  /* table 101f3c688, 64 entries */  /* 0x1010e2ab0 */
    return 0;  /* 0x1010e2ab0 */
L_1010e2ab4:;
    return (uint64_t)a0;  /* 0x1010e2ac8 */
L_1010e2acc:;
    _objc_release(x20);  /* 0x1010e2ad0 */
L_1010e2ad4:;
    _objc_release(x20);  /* 0x1010e2b1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + ((((a0 + 0x7ecc6ee0) + 0xffcfbfff) != 0x61e3b7a7 ? 1 : 0))));  /* runtime-computed target */  /* 0x1010e2b30 */
    return 0;  /* 0x1010e2b30 */
L_1010e2b34:;
    /* 0x1010e2b40: fmov d0, #1.00000000 */
    ax_msg(0, "setAlpha:", 1, a2);  /* 0x1010e2b44 */
    /* 0x1010e2b78: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + ((((((0x556e3a0e / 0x2f4a924e) + 0x9781bdbb) >> 0x3e) | 0xbf9a7c1c) == 0xf818d50d ? 1 : 0)));  /* 0x1010e2ba4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1010e2bac */
    return 0;  /* 0x1010e2bac */
    _objc_release(0);  /* 0x1010e2bb8 */
    __Unwind_Resume(0, ax_selector("setAlpha:"), a2);  /* 0x1010e2bc0 */
L_1010e2bc4:;
    ax_msg(*(uint64_t *)(0 + 0x20), "oswm6SlLzO", 1, a2);  /* 0x1010e2bcc */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2bd4 */
L_1010e2bd8:;
    ax_msg(*(uint64_t *)(0 + 0x20), "oswm6SlLzO", 1, a2);  /* 0x1010e2c28 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010e2c30 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (((0xfbb95075 & (((a0 + 0x7ecc6ee0) + 0xffcfbfff) != 0x61e3b7a7 ? 1 : 0)) != 0xc948e87b ? 1 : 0)));  /* 0x1010e2c3c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1010e2c44 */
    return 0;  /* 0x1010e2c44 */
}

uint64_t sub_1010e461c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010e461c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5e0];
    /* decoy store removed: slot never read */
    /* 0x1010e46b0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c988, 0x1));  /* table 101f3c988, 64 entries */  /* 0x1010e4958 */
    return 0;  /* 0x1010e4958 */
L_1010e495c:;
    /* 0x1010e4990: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca18, 0x1));  /* table 101f3ca18, 64 entries */  /* 0x1010e49c4 */
    return 0;  /* 0x1010e49c4 */
L_1010e49c8:;
    /* 0x1010e49ec: umull x9, w9, w10 */
    /* 0x1010e4a08: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca88, 0x1));  /* table 101f3ca88, 64 entries */  /* 0x1010e4a30 */
    return 0;  /* 0x1010e4a30 */
L_1010e4a34:;
    /* 0x1010e4a5c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca98, 0x1));  /* table 101f3ca98, 64 entries */  /* 0x1010e4aa8 */
    return 0;  /* 0x1010e4aa8 */
L_1010e4aac:;
    t1 = sub_1010434e8(0x1018e88b3, 0x91, a2, a3, a4, a5);  /* 0x1010e4ac0 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1010e4ac8 */
    /* decoy store removed: slot never read */
L_1010e4b28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800823c5010e4b3c);  /* runtime-computed target */  /* 0x1010e4b38 */
    return 0;  /* 0x1010e4b38 */
L_1010e4b3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3cac8, 0x0));  /* table 101f3cac8, 64 entries */  /* 0x1010e4b9c */
    return 0;  /* 0x1010e4b9c */
L_1010e4ba0:;
    t3 = sub_1010434e8(0x1018de534, 0x81, a2, a3, a4, a5);  /* 0x1010e4bb0 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1010e4bb8 */
    ax_msg(*(uint64_t *)(t2 + 0x30), "setText:", 1, t4);  /* 0x1010e4bd0 */
    /* 0x1010e4c0c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca38, 0x1));  /* table 101f3ca38, 64 entries */  /* 0x1010e4c40 */
    return 0;  /* 0x1010e4c40 */
    _objc_release(t4);  /* 0x1010e4c4c */
    /* decoy store removed: slot never read */
    if (((((0x7acd6578 / 0x9a5f24c5) | 0x9e4d75c8) + 0x7de85096) > 0xb0c617dd)) goto L_1010e5578;  /* 0x1010e4cac */
    goto L_1010e5580;  /* 0x1010e4cac */
L_1010e4cb4:;
    /* decoy store removed: slot never read */
    if (((((0x7acd6578 / 0x9a5f24c5) | 0x9e4d75c8) + 0x7de85096) > 0xb0c617dd)) goto L_1010e5578;  /* 0x1010e4d10 */
    goto L_1010e5580;  /* 0x1010e4d10 */
L_1010e4d14:;
    /* 0x1010e4d6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3caf8, 0x0));  /* table 101f3caf8, 64 entries */  /* 0x1010e4d94 */
    return 0;  /* 0x1010e4d94 */
L_1010e4d98:;
    /* 0x1010e4dcc: umull x11, w11, w12 */
    /* 0x1010e4df0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca58, 0x1));  /* table 101f3ca58, 64 entries */  /* 0x1010e4e18 */
    return 0;  /* 0x1010e4e18 */
L_1010e4e1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca08, 0xdf437bab));  /* table 101f3ca08, 64 entries */  /* 0x1010e4e30 */
    return 0;  /* 0x1010e4e30 */
L_1010e4e34:;
    t5 = ax_msg(0, "systemRedColor", 1, t4);  /* 0x1010e4e3c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1010e4e44 */
    t7 = ax_msg(0x10193d000, "MJgmYPNzLc:color:", 2, 0xe2bd3bb9, t6);  /* 0x1010e4e60 */
    _objc_release(t6);  /* 0x1010e4e70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3cae8, 0x0));  /* table 101f3cae8, 64 entries */  /* 0x1010e4e84 */
    return 0;  /* 0x1010e4e84 */
    _objc_release(t6);  /* 0x1010e4e90 */
    goto L_1010e4e9c;  /* 0x1010e4e94 */
L_1010e4e98:;
L_1010e4e9c:;
    /* decoy store removed: slot never read */
L_1010e4f38:;
    /* 0x1010e4f4c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3cb28, 0x1));  /* table 101f3cb28, 64 entries */  /* 0x1010e4f88 */
    return 0;  /* 0x1010e4f88 */
L_1010e4f8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3cb38, 0x1));  /* table 101f3cb38, 64 entries */  /* 0x1010e4fa4 */
    return 0;  /* 0x1010e4fa4 */
L_1010e4fa8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3cb48, 0x1));  /* table 101f3cb48, 64 entries */  /* 0x1010e502c */
    return 0;  /* 0x1010e502c */
L_1010e5030:;
    _objc_release(0xe2bd3bb9);  /* 0x1010e5034 */
L_1010e5038:;
    t8 = (((0x24d32b7b / 0xad299d2a) + 0x8fd3de36) & ~ 0x71b44908) - (0x71b44908 & ~ ((0x24d32b7b / 0xad299d2a) + 0x8fd3de36)) - 0x6c4ba3f0;  /* 0x1010e5064 */
    _objc_release(0xe2bd3bb9);  /* 0x1010e5084 */
    /* decoy store removed: slot never read */
    if (((t8 + 0x90ff9f2e) < 0xa9b26077)) goto L_1010e4cb4;  /* 0x1010e5098 */
    goto L_1010e5038;  /* 0x1010e5098 */
L_1010e509c:;
    t9 = objc_msgSend(0, *(uint64_t *)(0 + 0x390));  /* 0x1010e50a4 */
L_1010e50a8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1010e50d4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1010e50d4 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x1010e50d8 */
L_1010e50dc:;
    t10 = (ax_dispatch(0x101f3cb58, ((t8 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0))) & ~ ((0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077) & ~ ((0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077);  /* 0x1010e50fc */
    t11 = ((0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077) & ~ ((0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077) & ~ (ax_dispatch(0x101f3cb58, ((t8 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0)));  /* 0x1010e5100 */
    t12 = ((0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077) & ~ ((0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077) & (ax_dispatch(0x101f3cb58, ((t8 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0)));  /* 0x1010e5108 */
    t13 = ((0x3cd4ea3c / 0x7d9864b4) | 0xa9b26077) & ~ ((0x3cd4ea3c / 0x7d9864b4) ^ 0xa9b26077) | (ax_dispatch(0x101f3cb58, ((t8 + 0x90ff9f2e) < 0xa9b26077 ? 1 : 0)));  /* 0x1010e510c */
    /* 0x1010e511c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((t13 * t12 + (t11 * t10)) >> 0x38) != 0xaa5e19ee)) goto L_1010e514c;  /* 0x1010e5148 */
    goto L_1010e50dc;  /* 0x1010e5148 */
L_1010e514c:;
    t14 = objc_msgSend(*(uint64_t *)(0xe2bd3bb9 + 0x30), 0x6c4ba3f0);  /* 0x1010e5158 */
    /* decoy store removed: slot never read */
L_1010e51d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c9f8, 0x1));  /* table 101f3c9f8, 64 entries */  /* 0x1010e5224 */
    return 0;  /* 0x1010e5224 */
L_1010e5228:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca68, 0x0));  /* table 101f3ca68, 64 entries */  /* 0x1010e5284 */
    return 0;  /* 0x1010e5284 */
L_1010e5288:;
    t15 = objc_msgSend(*(uint64_t *)(0xe2bd3bb9 + 0x20), *(uint64_t *)(0 + 0x390));  /* 0x1010e5290 */
    t16 = ax_msg(a2, "length", 1, 0x1);  /* 0x1010e52a4 */
    /* decoy store removed: slot never read */
    if ((t16 == 0x0)) goto L_1010e49c8;  /* 0x1010e52c8 */
    goto L_1010e4b3c;  /* 0x1010e52c8 */
L_1010e52cc:;
    t17 = ax_msg(t16, "yF6tV2qN8m", 1, 0x1);  /* 0x1010e52d4 */
    /* 0x1010e5314: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c9a8, 0x0));  /* table 101f3c9a8, 64 entries */  /* 0x1010e534c */
    return 0;  /* 0x1010e534c */
L_1010e5350:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c9b8, 0x1));  /* table 101f3c9b8, 64 entries */  /* 0x1010e53a8 */
    return 0;  /* 0x1010e53a8 */
L_1010e53ac:;
    t18 = objc_msgSend(*(uint64_t *)(a2 + 0x28), 0x6c4ba3f0);  /* 0x1010e53c0 */
    /* 0x1010e53f0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3c9c8, 0x1));  /* table 101f3c9c8, 64 entries */  /* 0x1010e5430 */
    return 0;  /* 0x1010e5430 */
L_1010e5434:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca28, 0x1));  /* table 101f3ca28, 64 entries */  /* 0x1010e548c */
    return 0;  /* 0x1010e548c */
L_1010e5490:;
    _objc_retain(a2);  /* 0x1010e5494 */
L_1010e5498:;
    t19 = (uint64_t)_objc_retain(a2);  /* 0x1010e54e8 */
    /* decoy store removed: slot never read */
    if (((t17 + 0xffffffffdfb67d8f) - (t17 & ~ 0xffffffffdfb67d8f) < 0x6530f06d)) goto L_1010e5490;  /* 0x1010e5500 */
    goto L_1010e52cc;  /* 0x1010e5500 */
L_1010e5504:;
    _objc_release(t16);  /* 0x1010e5508 */
L_1010e550c:;
    _objc_release(t16);  /* 0x1010e555c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3ca48, 0x0));  /* table 101f3ca48, 64 entries */  /* 0x1010e5574 */
    return 0;  /* 0x1010e5574 */
L_1010e5578:;
    _objc_release(a2);  /* 0x1010e557c */
L_1010e5580:;
    t20 = ((0x1c7f6c7c0 + a2) | t16) * ((0x1c7f6c7c0 + a2) & t16) + ((0x1c7f6c7c0 + a2) & ~ t16) * (t16 & ~ (0x1c7f6c7c0 + a2));  /* 0x1010e55c0 */
    _objc_release(a2);  /* 0x1010e55d8 */
    /* decoy store removed: slot never read */
    if ((t20 < 0x4cfc6f13)) goto L_1010e5578;  /* 0x1010e55ec */
L_1010e55f0:;
    __Unwind_Resume(t17, 0x6c4ba3f0, (t17 != 0x0 ? 1 : 0));  /* 0x1010e55f4 */
L_1010e55f8:;
    t21 = (ax_dispatch(0x101f3cb78, (t20 < 0x4cfc6f13 ? 1 : 0))) & ~ ((0xb41a2010 / 0xad2ca5e5) + 0xbf503db1) | ~ (ax_dispatch(0x101f3cb78, (t20 < 0x4cfc6f13 ? 1 : 0))) | ~ ((0xb41a2010 / 0xad2ca5e5) + 0xbf503db1);  /* 0x1010e5620 */
    /* 0x1010e562c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((t21 >> 0x3f) > 0xfb8d616)) goto L_1010e55f8;  /* 0x1010e565c */
    goto L_1010e4e34;  /* 0x1010e565c */
L_1010e5660:;
    _objc_release(a2);  /* 0x1010e5664 */
L_1010e5668:;
    _objc_release(a2);  /* 0x1010e56bc */
    /* decoy store removed: slot never read */
    if ((((((t17 + 0xbedfb77c) - t16) - t17) + 0x19c02aff) < 0x2249b193)) goto L_1010e5660;  /* 0x1010e56d0 */
    goto L_1010e50a8;  /* 0x1010e56d0 */
}

uint64_t sub_1010eb5b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010eb5b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101f3d648, 0x1));  /* table 101f3d648, 64 entries */  /* 0x1010eb760 */
    return 0;  /* 0x1010eb760 */
L_1010eb764:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_1010eb784:;
        t1 = ax_msg(0x400800000000023b, "sharedApplication", 1, a2);  /* 0x1010eb794 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1010eb79c */
        ax_msg(t2, "openURL:options:completionHandler:", 3, a0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)), 0x0);  /* 0x1010eb7c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101f3d678, 0x1));  /* table 101f3d678, 64 entries */  /* 0x1010eb834 */
        return 0;  /* 0x1010eb834 */
    L_1010eb838:;
        _objc_release(t2);  /* 0x1010eb83c */
    L_1010eb840:;
        _objc_release(t2);  /* 0x1010eb884 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101f3d688, 0x0));  /* table 101f3d688, 64 entries */  /* 0x1010eb898 */
        return 0;  /* 0x1010eb898 */
    }
    /* 0x1010eb8c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1010eb934:;
    /* 0x1010eb948: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d6a8, 0x0));  /* table 101f3d6a8, 64 entries */  /* 0x1010eb968 */
    return 0;  /* 0x1010eb968 */
L_1010eb96c:;
    t3 = sub_100822cfc(0x0, ax_selector("openURL:options:completionHandler:"), a0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)), 0x0, a5);  /* 0x1010eb970 */
    /* 0x1010eb9c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d6b8, 0x0));  /* table 101f3d6b8, 64 entries */  /* 0x1010eb9ec */
    return 0;  /* 0x1010eb9ec */
    _objc_release(0xf01433f1);  /* 0x1010eb9f8 */
    goto L_1010eba04;  /* 0x1010eb9fc */
L_1010eba00:;
L_1010eba04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d6d8, 0x1));  /* table 101f3d6d8, 64 entries */  /* 0x1010eba6c */
    return 0;  /* 0x1010eba6c */
L_1010eba70:;
    return (uint64_t)0;  /* 0x1010eba8c */
L_1010eba90:;
    __Unwind_Resume(0, ax_selector("openURL:options:completionHandler:"), a0);  /* 0x1010eba94 */
L_1010eba98:;
    ax_msg(*(uint64_t *)(0xda21663 + 0x6a8), "URLWithString:", 1, *(uint64_t *)(0xd517ac4e + 0x20));  /* 0x1010ebaa4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010ebaac */
L_1010ebab0:;
    ax_msg(*(uint64_t *)(0xda21663 + 0x6a8), "URLWithString:", 1, *(uint64_t *)(0xd517ac4e + 0x20));  /* 0x1010ebb1c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010ebb24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x90)) + (0x1)));  /* runtime-computed target */  /* 0x1010ebb38 */
    return 0;  /* 0x1010ebb38 */
L_1010ebb3c:;
    _objc_release(a0);  /* 0x1010ebb40 */
L_1010ebb44:;
    _objc_release(a0);  /* 0x1010ebb9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (0x0)));  /* runtime-computed target */  /* 0x1010ebbb0 */
    return 0;  /* 0x1010ebbb0 */
L_1010ebbb4:;
    _objc_release(a0);  /* 0x1010ebbb8 */
L_1010ebbbc:;
    _objc_release(a0);  /* 0x1010ebc20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x1)));  /* runtime-computed target */  /* 0x1010ebc34 */
    return 0;  /* 0x1010ebc34 */
    { /* branch to 0x100822cfc outside this function */ }  /* 0x1010ebc3c */
}

uint64_t sub_1010ebc40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010ebc40 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x1010ebc90: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101f3d6f8, ((((((0xc3d0a11e / 0xe39aecf0) >> 0x3a) - 0xc39aa9a4) + 0xce318bff) & 0x882625f) == 0x51a58541 ? 1 : 0));  /* 0x1010ebcd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1010ebcfc */
    return 0;  /* 0x1010ebcfc */
L_1010ebd00:;
    return (uint64_t)a0;  /* 0x1010ebd10 */
L_1010ebd14:;
    t2 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010ebd18 */
L_1010ebd1c:;
    t3 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010ebd60 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (((((0xd2818189 / 0xcdf78971) * 0xe3b6d5e8) & ~ 0xc1af834f + 0xa479d3e8) != 0x7b723c8e ? 1 : 0)));  /* 0x1010ebd6c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1010ebd74 */
    return 0;  /* 0x1010ebd74 */
}

uint64_t sub_1010ebd78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010ebd78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x1010ebde8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d718, 0x0));  /* table 101f3d718, 64 entries */  /* 0x1010ebe54 */
    return 0;  /* 0x1010ebe54 */
L_1010ebe58:;
    /* 0x1010ebe70: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffc0) = 0x101930000;  /* 0x1010ebe74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x1010ebe9c */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), ((uint64_t)ax_frame) + 0xc1ffffc0, a2);  /* 0x1010ebeb0 */
    _objc_release(t1);  /* 0x1010ebeb8 */
L_1010ebebc:;
    /* 0x1010ebf1c: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffc0) = 0x101930000;  /* 0x1010ebf20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_objc_retain(0);  /* 0x1010ebf48 */
    /* decoy store removed: slot never read */
    t4 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), ((uint64_t)ax_frame) + 0x0, a2);  /* 0x1010ebf5c */
    _objc_release(t3);  /* 0x1010ebf64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d728, 0x0));  /* table 101f3d728, 64 entries */  /* 0x1010ebf78 */
    return 0;  /* 0x1010ebf78 */
L_1010ebf7c:;
    return (uint64_t)0;  /* 0x1010ebf98 */
}

uint64_t sub_1010ebf9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010ebf9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d738, *(uint8_t *)(a0 + 0x30)));  /* table 101f3d738, 64 entries */  /* 0x1010ec05c */
    return 0;  /* 0x1010ec05c */
L_1010ec060:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d768, 0x0));  /* table 101f3d768, 64 entries */  /* 0x1010ec0d0 */
    return 0;  /* 0x1010ec0d0 */
L_1010ec0d4:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101921dac */  /* 0x1010ec164 */
    }
L_1010ec168:;
    ax_msg(*(uint64_t *)(0x9422211b + 0x20), "bqXWtaNRXw:", 1, a2);  /* 0x1010ec170 */
L_1010ec174:;
    /* 0x1010ec1bc: umull x8, w8, w9 */
    ax_msg(*(uint64_t *)(0x9422211b + 0x20), "bqXWtaNRXw:", 1, a2);  /* 0x1010ec1dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d778, 0x1));  /* table 101f3d778, 64 entries */  /* 0x1010ec1f0 */
    return 0;  /* 0x1010ec1f0 */
L_1010ec1f4:;
    /* 0x1010ec238: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1010ec280:;
    /* 0x1010ec28c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3d798, 0x1));  /* table 101f3d798, 64 entries */  /* 0x1010ec2c8 */
    return 0;  /* 0x1010ec2c8 */
L_1010ec2cc:;
    return (uint64_t)0;  /* 0x1010ec2dc */
L_1010ec2e0:;
    t1 = sub_100822cfc(0x0, ax_selector("bqXWtaNRXw:"), a2, a3, a4, a5);  /* 0x1010ec2e4 */
L_1010ec2e8:;
    t2 = sub_100822cfc(0x0, ax_selector("bqXWtaNRXw:"), a2, a3, a4, a5);  /* 0x1010ec32c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1019261f3 */  /* 0x1010ec340 */
    }
}

uint64_t sub_1010edd2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010edd2c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1010edd8c: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3da28, 0x1));  /* table 101f3da28, 64 entries */  /* 0x1010ee140 */
    return 0;  /* 0x1010ee140 */
L_1010ee144:;
    t1 = (uint64_t)_objc_retain(a0);  /* 0x1010ee158 */
    _objc_retain(a1);  /* 0x1010ee160 */
L_1010ee164:;
    /* 0x1010ee1a4: umull x8, w8, w9 */
    t2 = (uint64_t)_objc_retain(a0);  /* 0x1010ee1dc */
    t3 = (uint64_t)_objc_retain(a1);  /* 0x1010ee1e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3da38, 0x0));  /* table 101f3da38, 64 entries */  /* 0x1010ee200 */
    return 0;  /* 0x1010ee200 */
L_1010ee204:;
    /* decoy store removed: slot never read */
    t4 = ax_msg(0x4008000000000212, "class", 1, a2);  /* 0x1010ee210 */
    /* decoy store removed: slot never read */
    t5 = ax_msg(a0, "isKindOfClass:", 1, t4);  /* 0x1010ee228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3da48, t5));  /* table 101f3da48, 64 entries */  /* 0x1010ee23c */
    return 0;  /* 0x1010ee23c */
L_1010ee240:;
    t6 = sub_1010434e8(0x1018de534, 0x81, t4, a3, a4, a5);  /* 0x1010ee250 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x1010ee258 */
    /* decoy store removed: slot never read */
    goto L_1010ef298;  /* 0x1010ee260 */
L_1010ee264:;
    /* 0x1010ee264: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) + 0x20) = q0;  /* 0x1010ee268 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) + 0x28) = q0;  /* 0x1010ee268 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) = q0;  /* 0x1010ee26c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) + 0x8) = q0;  /* 0x1010ee26c */
    _objc_retain(a1);  /* 0x1010ee274 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) - 0x80, 0x10);  /* 0x1010ee290 */
    /* decoy store removed: slot never read */
    /* 0x1010ee2d4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3da58, 0x1));  /* table 101f3da58, 64 entries */  /* 0x1010ee2fc */
    return 0;  /* 0x1010ee2fc */
L_1010ee300:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3da68, 0x1));  /* table 101f3da68, 64 entries */  /* 0x1010ee380 */
    return 0;  /* 0x1010ee380 */
L_1010ee384:;
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_1010eeed8;  /* 0x1010ee3a0 */
L_1010ee3a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008750b010ef2f8);  /* runtime-computed target */  /* 0x1010ee3e8 */
    return 0;  /* 0x1010ee3e8 */
    goto L_1010ef0fc;  /* 0x1010ee3f0 */
L_1010ee3f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dc38, 0x1));  /* table 101f3dc38, 64 entries */  /* 0x1010ee490 */
    return 0;  /* 0x1010ee490 */
    __Unwind_Resume(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40);  /* 0x1010ee498 */
L_1010ee49c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3daa8, 0x0));  /* table 101f3daa8, 64 entries */  /* 0x1010ee50c */
    return 0;  /* 0x1010ee50c */
L_1010ee510:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dab8, 0x0));  /* table 101f3dab8, 64 entries */  /* 0x1010ee5a4 */
    return 0;  /* 0x1010ee5a4 */
L_1010ee5a8:;
    /* decoy store removed: slot never read */
    /* 0x1010ee5dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x953bef34 / 0x9b528708) * 0x8d31e290 + 0x565da210) >> 0x3d) < 0xba3d4507)) {
    }
    /* 0x1010ee648: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dad8, 0x1));  /* table 101f3dad8, 64 entries */  /* 0x1010ee680 */
    return 0;  /* 0x1010ee680 */
L_1010ee684:;
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101f3dae8, ((*(uint64_t *)(*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) + 0x10))) == 0x22002209 ? 1 : 0));  /* 0x1010ee698 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1010ee6a0 */
    return 0;  /* 0x1010ee6a0 */
L_1010ee6a4:;
    _objc_enumerationMutation(a1, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40);  /* 0x1010ee6a8 */
L_1010ee6ac:;
    t10 = ax_msg(a0, "objectForKeyedSubscript:", 1, *(uint64_t *)((*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) + 0x8)) + (0x0)));  /* 0x1010ee6c0 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x1010ee6c8 */
    t12 = (uint64_t)_objc_retain(t11);  /* 0x1010ee6d0 */
    t13 = ax_msg(0x4008000000000214, "class", 1, *(uint64_t *)((*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) + 0x8)) + (0x0)));  /* 0x1010ee6e0 */
    ax_msg(t11, "isKindOfClass:", 1, t13);  /* 0x1010ee6f0 */
    t14 = (((0x9ffff16d & ~ (0xf1d36e73 / 0x7dfcbf0d)) | ((0xf1d36e73 / 0x7dfcbf0d) & ~ 0x9ffff16d) ^ 0x3a2bca6d) + 0x753cfb00) * 0x7f172688;  /* 0x1010ee750 */
    /* decoy store removed: slot never read */
L_1010ee770:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3db08, 0x0));  /* table 101f3db08, 64 entries */  /* 0x1010ee7c8 */
    return 0;  /* 0x1010ee7c8 */
L_1010ee7cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3db18, 0));  /* table 101f3db18, 64 entries */  /* 0x1010ee7dc */
    return 0;  /* 0x1010ee7dc */
L_1010ee7e0:;
    t15 = sub_1010434e8(0x1018de534, 0x81, t13, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) - 0x80, 0x10, a5);  /* 0x1010ee7f0 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1010ee7f8 */
    /* decoy store removed: slot never read */
    /* 0x1010ee830: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1010ee860:;
    /* 0x1010ee8b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3db38, 0x0));  /* table 101f3db38, 64 entries */  /* 0x1010ee8d8 */
    return 0;  /* 0x1010ee8d8 */
L_1010ee8dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3db48, 0x0));  /* table 101f3db48, 64 entries */  /* 0x1010ee940 */
    return 0;  /* 0x1010ee940 */
L_1010ee944:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3db58, 0x0));  /* table 101f3db58, 64 entries */  /* 0x1010ee9d8 */
    return 0;  /* 0x1010ee9d8 */
L_1010ee9dc:;
    t17 = ax_msg(0x4008000000000220, "whitespaceAndNewlineCharacterSet", 1, t13);  /* 0x1010ee9e0 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x1010ee9e8 */
    /* 0x1010eea34: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1010eea58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3db78, 0x1));  /* table 101f3db78, 64 entries */  /* 0x1010eeab0 */
    return 0;  /* 0x1010eeab0 */
L_1010eeab4:;
    t19 = ax_msg(t11, "stringByTrimmingCharactersInSet:", 1, t18);  /* 0x1010eeac0 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x1010eeac8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101f3db88, ((((((0x194b8661 / 0xd41262ad) - 0x78dbc050) + 0xc4d98e7d) | 0x2e5e6296) + 0x16a812a8) < 0x21f7c6d ? 1 : 0));  /* 0x1010eeb30 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1010eeb38 */
    return 0;  /* 0x1010eeb38 */
L_1010eeb3c:;
    goto L_1010ee944;  /* 0x1010eeb3c */
L_1010eeb40:;
    /* 0x1010eeb74: umull x8, w8, w9 */
    _objc_release(t18);  /* 0x1010eeba4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3db98, 0x1));  /* table 101f3db98, 64 entries */  /* 0x1010eebb8 */
    return 0;  /* 0x1010eebb8 */
L_1010eebbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dba8, 0x1));  /* table 101f3dba8, 64 entries */  /* 0x1010eec38 */
    return 0;  /* 0x1010eec38 */
L_1010eec3c:;
    _objc_release(t11);  /* 0x1010eec40 */
    _objc_release(t11);  /* 0x1010eec48 */
L_1010eec4c:;
    /* 0x1010eec68: umull x8, w8, w9 */
    /* 0x1010eec84: umull x9, w8, w9 */
    _objc_release(t11);  /* 0x1010eeca8 */
    _objc_release(t11);  /* 0x1010eecb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dbb8, 0x0));  /* table 101f3dbb8, 64 entries */  /* 0x1010eecc4 */
    return 0;  /* 0x1010eecc4 */
L_1010eecc8:;
    ax_msg(t18, "length", 1, t18);  /* 0x1010eecd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dbc8, 0x1));  /* table 101f3dbc8, 64 entries */  /* 0x1010eed3c */
    return 0;  /* 0x1010eed3c */
L_1010eed40:;
    _objc_release(t18);  /* 0x1010eed44 */
    goto L_1010eeb40;  /* 0x1010eed48 */
L_1010eed4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dbd8, 0x0));  /* table 101f3dbd8, 64 entries */  /* 0x1010eedb4 */
    return 0;  /* 0x1010eedb4 */
L_1010eedb8:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1010eedd4;  /* 0x1010eedd0 */
    goto L_1010ee3f4;  /* 0x1010eedd0 */
L_1010eedd4:;
    _objc_release(t18);  /* 0x1010eedd8 */
    /* decoy store removed: slot never read */
    if ((0x1 == t8)) goto L_1010eee04;  /* 0x1010eee00 */
    goto L_1010ee5a8;  /* 0x1010eee00 */
L_1010eee04:;
    t22 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), 0x10);  /* 0x1010eee14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008750b010eee40);  /* runtime-computed target */  /* 0x1010eee3c */
    return 0;  /* 0x1010eee3c */
L_1010eee40:;
    /* 0x1010eee84: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dc18, 0x1));  /* table 101f3dc18, 64 entries */  /* 0x1010eeeac */
    return 0;  /* 0x1010eeeac */
L_1010eeeb0:;
    goto L_1010eee40;  /* 0x1010eeeb0 */
L_1010eeeb4:;
    /* decoy store removed: slot never read */
    if ((t22 == 0x0)) goto L_1010eeed8;  /* 0x1010eeed4 */
    goto L_1010ee49c;  /* 0x1010eeed4 */
L_1010eeed8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dc58, 0x0));  /* table 101f3dc58, 64 entries */  /* 0x1010eef28 */
    return 0;  /* 0x1010eef28 */
    _objc_release(0xf610542c);  /* 0x1010eef30 */
    _objc_release(0xf610542c);  /* 0x1010eef94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dc68, 0x1));  /* table 101f3dc68, 64 entries */  /* 0x1010eefa8 */
    return 0;  /* 0x1010eefa8 */
    t23 = sub_1010434e8(0x1018de534, 0x81, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), 0x10, a5);  /* 0x1010eefbc */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x1010eefc4 */
    /* decoy store removed: slot never read */
    /* 0x1010ef008: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dc88, 0x0));  /* table 101f3dc88, 64 entries */  /* 0x1010ef0c8 */
    return 0;  /* 0x1010ef0c8 */
    goto L_1010ef0fc;  /* 0x1010ef0cc */
L_1010ef0d0:;
    goto L_1010ef120;  /* 0x1010ef0d8 */
L_1010ef0dc:;
    goto L_1010ef0fc;  /* 0x1010ef0dc */
L_1010ef0e0:;
    _objc_release(0x7d0cdbc2);  /* 0x1010ef0e8 */
    goto L_1010ef108;  /* 0x1010ef0ec */
L_1010ef0f0:;
    goto L_1010ef114;  /* 0x1010ef0f8 */
L_1010ef0fc:;
    goto L_1010ef118;  /* 0x1010ef100 */
L_1010ef104:;
L_1010ef108:;
    _objc_release(t11);  /* 0x1010ef10c */
L_1010ef114:;
    _objc_release(t11);  /* 0x1010ef114 */
L_1010ef118:;
    _objc_release(a1);  /* 0x1010ef11c */
L_1010ef120:;
    /* 0x1010ef16c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dc98, 0x1));  /* table 101f3dc98, 64 entries */  /* 0x1010ef198 */
    return 0;  /* 0x1010ef198 */
    _objc_release(0xa12dd462);  /* 0x1010ef1a0 */
    _objc_release(0xf610542c);  /* 0x1010ef1a8 */
    /* 0x1010ef1c8: umull x8, w8, w9 */
    _objc_release(0xa12dd462);  /* 0x1010ef200 */
    _objc_release(0xf610542c);  /* 0x1010ef208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dca8, 0x1));  /* table 101f3dca8, 64 entries */  /* 0x1010ef21c */
    return 0;  /* 0x1010ef21c */
    _objc_release(0xf610542c);  /* 0x1010ef224 */
    /* 0x1010ef244: umull x9, w8, w9 */
    _objc_release(0xf610542c);  /* 0x1010ef280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dc48, 0x1));  /* table 101f3dc48, 64 entries */  /* 0x1010ef294 */
    return 0;  /* 0x1010ef294 */
L_1010ef298:;
    _objc_release(0xf610542c);  /* 0x1010ef29c */
    _objc_release(t11);  /* 0x1010ef2a4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1010ef2c0:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1010ef2ec:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1010ef2ec */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1010ef2f0 */
    }
    ___stack_chk_fail(t24, 0x81, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40);  /* 0x1010ef2f4 */
L_1010ef2f8:;
    /* 0x1010ef31c: umull x10, w9, w10 */
    t25 = (0x3ffffffff & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) * ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ 0xffffffffc8c39850);  /* 0x1010ef338 */
    t26 = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) | 0xffffffffc8c39850) * ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & 0xffffffffc8c39850) + t25;  /* 0x1010ef344 */
    /* decoy store removed: slot never read */
    if ((t26 != 0xeb6f4ca)) goto L_1010ee49c;  /* 0x1010ef370 */
    goto L_1010ef2f8;  /* 0x1010ef370 */
    /* decoy store removed: slot never read */
    t27 = (0xbee28cb / 0x3047a978) + ((0xbee28cb / 0x3047a978) ^ 0xe210e5df) - ((0xbee28cb / 0x3047a978) & ~ 0xe210e5df) * 0xd37efe17;  /* 0x1010ef3b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t27 + 0xeadd6723) < 0xe590ebfe)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3dcc8, 0x1));  /* table 101f3dcc8, 64 entries */  /* 0x1010ef478 */
    return 0;  /* 0x1010ef478 */
L_1010ef47c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0 + 0x20)) == 0x0)) {
    L_1010ef498:;
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x10));  /* runtime-computed target */  /* 0x1010ef4a8 */
        return 0;  /* 0x1010ef4a8 */
    }
    return (uint64_t)*(uint64_t *)(0 + 0x20);  /* 0x1010ef4b0 */
}