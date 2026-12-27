/* helpers around 0x1015d0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1015d0244(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d0244 */
{
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033ef8, 0x0));  /* table 102033ef8, 64 entries */  /* 0x1015d0308 */
    return 0;  /* 0x1015d0308 */
L_1015d030c:;
    uint64_t t_310 = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d0310 */
    *(uint64_t *)(t_310 + 0x20) = 0;  /* 0x1015d0314 */
    /* 0x1015d0318: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_310) = q0;  /* 0x1015d031c */
    *(uint64_t *)(t_310 + 0x8) = q0;  /* 0x1015d031c */
    *(uint64_t *)(t_310 + 0x20) = 0x3f800000;  /* 0x1015d0324 */
    *(uint64_t *)(a0) = t_310;  /* 0x1015d0328 */
L_1015d032c:;
    uint64_t t_36c = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d036c */
    *(uint64_t *)(t_36c + 0x20) = 0;  /* 0x1015d0370 */
    /* 0x1015d0374: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_36c) = q0;  /* 0x1015d0378 */
    *(uint64_t *)(t_36c + 0x8) = q0;  /* 0x1015d0378 */
    *(uint64_t *)(t_36c + 0x20) = 0x3f800000;  /* 0x1015d0380 */
    *(uint64_t *)(a0) = t_36c;  /* 0x1015d0384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033f08, 0x1));  /* table 102033f08, 64 entries */  /* 0x1015d0398 */
    return 0;  /* 0x1015d0398 */
L_1015d039c:;
    return (uint64_t)a0;  /* 0x1015d03b0 */
}

uint64_t sub_1015d03b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d03b4 */
{
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    uint64_t t_3cc = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d03cc */
    *(uint64_t *)(t_3cc + 0x20) = 0;  /* 0x1015d03d0 */
    /* 0x1015d03d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_3cc) = q0;  /* 0x1015d03d8 */
    *(uint64_t *)(t_3cc + 0x8) = q0;  /* 0x1015d03d8 */
    *(uint64_t *)(t_3cc + 0x20) = 0x3f800000;  /* 0x1015d03e0 */
    *(uint64_t *)(a0) = t_3cc;  /* 0x1015d03e4 */
    return (uint64_t)a0;  /* 0x1015d03f4 */
}

uint64_t sub_1015d03f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d03f8 */
{
    uint64_t v8_4f8 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x1015d0468: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033f18, 0x1));  /* table 102033f18, 64 entries */  /* 0x1015d04b8 */
    return 0;  /* 0x1015d04b8 */
L_1015d04bc:;
    uint64_t t_4c4 = sub_101604410(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d04c4 */
L_1015d04c8:;
    /* 0x1015d04f4: umull x8, w8, w9 */
    v8_4f8 = (0xc08c76ea / 0x1644acd4) + ((0xc08c76ea / 0x1644acd4) ^ 0xc003dc8d) - ((0xc08c76ea / 0x1644acd4) & ~ 0xc003dc8d) >> 0x3c;  /* 0x1015d04f8 */
    uint64_t t_520 = sub_101604410(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d0520 */
    /* decoy store removed: slot never read */
    if (((v8_4f8 + 0x45bd5991) < 0x2ac11f1)) goto L_1015d04c8;  /* 0x1015d0534 */
L_1015d0538:;
    return (uint64_t)a0;  /* 0x1015d054c */
}

uint64_t sub_1015d0550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d0550 */
{
    uint64_t v10_660 = 0;  /* reconstructed temporary */
    uint64_t v10_688 = 0;  /* reconstructed temporary */
    uint64_t v10_79c = 0;  /* reconstructed temporary */
    uint64_t v10_7e0 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    uint64_t t_568 = sub_101604410(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d0568 */
    return (uint64_t)a0;  /* 0x1015d0578 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033f38, 0x1));  /* table 102033f38, 64 entries */  /* 0x1015d0610 */
    return 0;  /* 0x1015d0610 */
L_1015d0614:;
    return (uint64_t)a0;  /* 0x1015d0618 */
L_1015d061c:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d0620 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d0624 */
L_1015d0628:;
    v10_660 = (((0xd566158e / 0x1caaa829) & 0x73a494c3) | 0xcd16aeda) * (((0xd566158e / 0x1caaa829) & 0x73a494c3) & 0xcd16aeda) + (((0xd566158e / 0x1caaa829) & 0x73a494c3) | ~ 0xcd16aeda) * (((0xd566158e / 0x1caaa829) & 0x73a494c3) & ~ 0xcd16aeda);  /* 0x1015d0660 */
    v10_688 = ((v10_660 | 0x827e78b6) * (v10_660 & 0x827e78b6) + (v10_660 & ~ 0x827e78b6) * (0x827e78b6 & ~ v10_660) < 0x5b13548c ? 1 : 0);  /* 0x1015d0688 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d0690 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d0694 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + (v10_688)));  /* runtime-computed target */  /* 0x1015d06a8 */
    return 0;  /* 0x1015d06a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033f58, 0x0));  /* table 102033f58, 64 entries */  /* 0x1015d0760 */
    return 0;  /* 0x1015d0760 */
L_1015d0764:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d0768 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d076c */
L_1015d0770:;
    v10_79c = ((0xc76ffe05 / 0x9a96ab16) | 0x21d5897b) * ((0xc76ffe05 / 0x9a96ab16) & 0x21d5897b) + ((0xc76ffe05 / 0x9a96ab16) | ~ 0x21d5897b) * ((0xc76ffe05 / 0x9a96ab16) & ~ 0x21d5897b);  /* 0x1015d079c */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d07d0 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d07d4 */
    /* decoy store removed: slot never read */
    v10_7e0 = ax_dispatch(0x102033f68, (((v10_79c + (0x2af16198 & ~ (v10_79c ^ 0x2af16198) - 0x2af16198)) | 0xd36a679e) < 0xa251b6ef ? 1 : 0));  /* 0x1015d07e0 */
    ax_indirect_jump(v10_7e0);  /* runtime-computed target */  /* 0x1015d07e8 */
    return 0;  /* 0x1015d07e8 */
L_1015d07ec:;
    return (uint64_t)a0;  /* 0x1015d07f0 */
}

uint64_t sub_1015d07f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d07f4 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x1015d086c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033f78, 0x0));  /* table 102033f78, 64 entries */  /* 0x1015d08b0 */
    return 0;  /* 0x1015d08b0 */
L_1015d08b4:;
    *(uint64_t *)(a1) = 0;  /* 0x1015d08b8 */
    uint64_t t_8c0 = sub_101604410(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d08c0 */
L_1015d08c4:;
    /* 0x1015d08f8: umull x8, w8, w9 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d0914 */
    uint64_t t_91c = sub_101604410(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d091c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033f88, 0x0));  /* table 102033f88, 64 entries */  /* 0x1015d0930 */
    return 0;  /* 0x1015d0930 */
L_1015d0934:;
    return (uint64_t)a0;  /* 0x1015d094c */
}

uint64_t sub_1015d0950(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d0950 */
{
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008dd2b015d09f0);  /* runtime-computed target */  /* 0x1015d09cc */
    return 0;  /* 0x1015d09cc */
    return (uint64_t)a0;  /* 0x1015d09e4 */
    uint64_t t_9ec = sub_101604c54(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d09ec */
    uint64_t t_a40 = sub_101604c54(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d0a40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x1)));  /* runtime-computed target */  /* 0x1015d0a54 */
    return 0;  /* 0x1015d0a54 */
}

uint64_t sub_1015d0a58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d0a58 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x350];
    /* 0x1015d0a88: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* 0x1015d0ac0: umull x9, w9, w10 */
    /* 0x1015d0aec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033fb8, 0x1));  /* table 102033fb8, 64 entries */  /* 0x1015d0d80 */
    return 0;  /* 0x1015d0d80 */
L_1015d0d84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034108, (ax_dispatch(0x102033fb8, 0x1)) & 0x1));  /* table 102034108, 63 entries */  /* 0x1015d0da8 */
    return 0;  /* 0x1015d0da8 */
L_1015d0dac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020340e8, 0x0));  /* table 1020340e8, 64 entries */  /* 0x1015d0e24 */
    return 0;  /* 0x1015d0e24 */
L_1015d0e28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082356015d0d84);  /* runtime-computed target */  /* 0x1015d0e40 */
    return 0;  /* 0x1015d0e40 */
L_1015d0e44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082356015d0d84);  /* runtime-computed target */  /* 0x1015d0e5c */
    return 0;  /* 0x1015d0e5c */
L_1015d0e60:;
    /* decoy store removed: slot never read */
    if ((a2 < 0x3e8)) goto L_1015d0e7c;  /* 0x1015d0e78 */
    goto L_1015d0dac;  /* 0x1015d0e78 */
L_1015d0e7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020340c8, 0x1));  /* table 1020340c8, 64 entries */  /* 0x1015d0f1c */
    return 0;  /* 0x1015d0f1c */
L_1015d0f20:;
    *(uint8_t *)(a0 + 0x1c) = 0x1;  /* 0x1015d0f58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020340d8, 0x0));  /* table 1020340d8, 64 entries */  /* 0x1015d0f6c */
    return 0;  /* 0x1015d0f6c */
L_1015d0f70:;
    *(uint8_t *)(a0 + 0x1c) = 0x1;  /* 0x1015d0f74 */
    *(uint8_t *)(a0 + 0x1c) = 0x1;  /* 0x1015d0fac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020340d8, 0x0));  /* table 1020340d8, 64 entries */  /* 0x1015d0fc0 */
    return 0;  /* 0x1015d0fc0 */
L_1015d0fc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034118, 0x1));  /* table 102034118, 61 entries */  /* 0x1015d1038 */
    return 0;  /* 0x1015d1038 */
L_1015d103c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034128, 0x1));  /* table 102034128, 59 entries */  /* 0x1015d1084 */
    return 0;  /* 0x1015d1084 */
L_1015d1088:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034128, 0x1));  /* table 102034128, 59 entries */  /* 0x1015d10d0 */
    return 0;  /* 0x1015d10d0 */
L_1015d10d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034138, *(uint8_t *)(a0 + 0x1d)));  /* table 102034138, 57 entries */  /* 0x1015d10e4 */
    return 0;  /* 0x1015d10e4 */
L_1015d10e8:;
    *(uint8_t *)(a0 + 0x1d) = 0x1;  /* 0x1015d10ec */
    /* 0x1015d10f0: fmov d0, #3.00000000 */
    /* 0x1015d10f4: fadd d0, d8, d0 */
    *(uint64_t *)(a0 + 0x20) = d0;  /* 0x1015d10f8 */
    goto L_1015d1104;  /* 0x1015d10fc */
L_1015d1100:;
L_1015d1104:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034148, 0x0));  /* table 102034148, 55 entries */  /* 0x1015d116c */
    return 0;  /* 0x1015d116c */
L_1015d1170:;
    /* 0x1015d11a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x102034158, ((0x38680000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) != 0x71c10000 ? 1 : 0));  /* 0x1015d11c8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1015d11d0 */
    return 0;  /* 0x1015d11d0 */
L_1015d11d4:;
    /* 0x1015d11dc: fsub d0, d0, d8 */
    /* 0x1015d11e0: fcmp d0, #0.0 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x102034168, ((0x38680000 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) <= 0x71c10000 ? 1 : 0));  /* 0x1015d11f0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1015d11fc */
    return 0;  /* 0x1015d11fc */
L_1015d1200:;
    t3 = ((*(uint32_t *)(a0 + 0x20) + 0x80000474) & 0x229d0000) + ((*(uint32_t *)(a0 + 0x20) + 0x80000474) | 0x229d0000) & 0xc5be0000;  /* 0x1015d1248 */
    t4 = ((*(uint32_t *)(a0 + 0x20) + 0x80000474) & 0x229d0000) + ((*(uint32_t *)(a0 + 0x20) + 0x80000474) | 0x229d0000) + 0xc5be0000;  /* 0x1015d124c */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x102034178, (((t4 - t3) + 0x3a3b0000) - ((t4 - t3) & 0x3a3b0000) < 0x4edf0000 ? 1 : 0));  /* 0x1015d1280 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x1015d1288 */
    return 0;  /* 0x1015d1288 */
L_1015d128c:;
    /* 0x1015d12d8: fmov d1, #3.00000000 */
    /* 0x1015d12dc: fminnm d1, d0, d1 */
    /* 0x1015d12e0: fcvtps w10, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034188, 0x1));  /* table 102034188, 47 entries */  /* 0x1015d12fc */
    return 0;  /* 0x1015d12fc */
L_1015d1300:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034018, 0x1));  /* table 102034018, 64 entries */  /* 0x1015d137c */
    return 0;  /* 0x1015d137c */
L_1015d1380:;
    t6 = sub_101605384(*(uint64_t *)(a0), x24, *(uint32_t *)(a0 + 0x20) + 0x1018ed000, x22, x23, a5);  /* 0x1015d139c */
L_1015d13a4:;
    /* 0x1015d140c: umull x8, w8, w9 */
    t7 = sub_101605384(*(uint64_t *)(a0), x24, *(uint32_t *)(a0 + 0x20) + 0x1018ed000, x22, x23, a5);  /* 0x1015d1440 */
    /* decoy store removed: slot never read */
    if (((0x9440f18e9cd0cefc >> (*(uint32_t *)(a0 + 0x20))) < 0xe5760000)) goto L_1015d1460;  /* 0x1015d145c */
    goto L_1015d13a4;  /* 0x1015d145c */
L_1015d1460:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t7 + 0x18)) == 0x3d870000)) {
    L_1015d1480:;
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x20) + 0x6208ffff) | 0xca3c0000) != 0xc5370000)) {
        L_1015d1514:;
            *(uint64_t *)(t7 + 0x18) = 0x3d870000;  /* 0x1015d1514 */
            *(uint16_t *)(t7 + 0x1c) = 0;  /* 0x1015d1518 */
            *(uint64_t *)(t7 + 0x20) = 0;  /* 0x1015d151c */
        }
        *(uint64_t *)(t7 + 0x18) = 0x3d870000;  /* 0x1015d1570 */
        *(uint16_t *)(t7 + 0x1c) = 0;  /* 0x1015d1574 */
        *(uint64_t *)(t7 + 0x20) = 0;  /* 0x1015d1578 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102034058, 0x0));  /* table 102034058, 64 entries */  /* 0x1015d158c */
        return 0;  /* 0x1015d158c */
    }
    /* 0x1015d15bc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x102034068, ((((0x14a1c196a >> (*(uint32_t *)(a0 + 0x20))) | 0x1440000) - 0xe43a0000) < 0xadc50000 ? 1 : 0));  /* 0x1015d1600 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1015d160c */
    return 0;  /* 0x1015d160c */
L_1015d1610:;
    /* 0x1015d164c: ccmp w13, w15, #2, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034078, 0x1));  /* table 102034078, 64 entries */  /* 0x1015d1664 */
    return 0;  /* 0x1015d1664 */
L_1015d1668:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034088, (a2 >= (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) ^ (*(uint32_t *)(a0 + 0x20))));  /* table 102034088, 64 entries */  /* 0x1015d167c */
    return 0;  /* 0x1015d167c */
L_1015d1680:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034098, 0x1));  /* table 102034098, 64 entries */  /* 0x1015d16f8 */
    return 0;  /* 0x1015d16f8 */
L_1015d16fc:;
    *(uint16_t *)(t7 + 0x1c) = *(uint32_t *)(a0 + 0x20);  /* 0x1015d1700 */
L_1015d1704:;
    /* 0x1015d1728: umull x10, w10, w12 */
    *(uint16_t *)(t7 + 0x1c) = *(uint32_t *)(a0 + 0x20);  /* 0x1015d1758 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x1020340a8, ((((0x2402e341278098df >> (*(uint32_t *)(a0 + 0x20))) * 0x44730000) | ~ 0x27c40000) > 0x13320000 ? 1 : 0));  /* 0x1015d1764 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1015d1770 */
    return 0;  /* 0x1015d1770 */
L_1015d1774:;
    /* 0x1015d17b8: eon w11, w11, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034198, 0x1));  /* table 102034198, 45 entries */  /* 0x1015d17f4 */
    return 0;  /* 0x1015d17f4 */
L_1015d17f8:;
    /* 0x1015d1820: umull x11, w11, w12 */
    t10 = (*(uint32_t *)(a0 + 0x20)) | (*(uint32_t *)(a0 + 0x20) + 0x57520000) | (*(uint32_t *)(a0 + 0x20)) | (*(uint32_t *)(a0 + 0x20));  /* 0x1015d184c */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x1020341a8, ((((0x7600dfc8 / 0xb0191992) + 0x2a3f0000) >> (*(uint32_t *)(a0 + 0x20)) * 0x94a80000) != 0x80060000 ? 1 : 0));  /* 0x1015d1858 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x1015d1860 */
    return 0;  /* 0x1015d1860 */
L_1015d1864:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033fe8, 0x1));  /* table 102033fe8, 64 entries */  /* 0x1015d1900 */
    return 0;  /* 0x1015d1900 */
L_1015d1904:;
    t12 = ((0xfe9ebc9f / 0x53400580) | 0x69680000) * ((0xfe9ebc9f / 0x53400580) & 0x69680000) + ((0xfe9ebc9f / 0x53400580) | ~ 0x69680000) * ((0xfe9ebc9f / 0x53400580) & ~ 0x69680000);  /* 0x1015d1930 */
    /* decoy store removed: slot never read */
    if ((((t12 ^ 0xf1d0000) + 0xd7330000) < 0x8bd30000)) goto L_1015d1970;  /* 0x1015d196c */
    goto L_1015d1904;  /* 0x1015d196c */
L_1015d1970:;
    /* 0x1015d1980: umull x9, w20, w8 */
    /* 0x1015d1988: umull x8, w3, w8 */
    t13 = ((ax_dispatch(0x102033ff8, (((t12 ^ 0xf1d0000) + 0xd7330000) < 0x8bd30000 ? 1 : 0))) >> (*(uint32_t *)(a0 + 0x20)) > (0x10620000 >> (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x1015d1994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034008, t13));  /* table 102034008, 64 entries */  /* 0x1015d19a8 */
    return 0;  /* 0x1015d19a8 */
L_1015d19ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102033fd8, ax_dispatch(0x102034008, t13)));  /* table 102033fd8, 64 entries */  /* 0x1015d19c4 */
    return 0;  /* 0x1015d19c4 */
L_1015d19c8:;
    return (uint64_t)*(uint32_t *)(a0 + 0x20);  /* 0x1015d19e8 */
L_1015d19ec:;
    /* decoy store removed: slot never read */
L_1015d1a0c:;
    t14 = (0x2ad28177 / 0x17d15430) + (ax_dispatch(0x102033ff8, (((t12 ^ 0xf1d0000) + 0xd7330000) < 0x8bd30000 ? 1 : 0))) >> (*(uint32_t *)(a0 + 0x20));  /* 0x1015d1a20 */
    /* decoy store removed: slot never read */
    t15 = (/* csinc */ 0) & ~ ((*(uint32_t *)(a0 + 0x20)) != (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) ^ (a2 >= (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015d1a78 */
    /* 0x1015d1a84: fmov x13, d8 */
    t16 = ((*(uint32_t *)(a0 + 0x20)) != (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) ^ (a2 >= (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) & (*(uint32_t *)(a0 + 0x20));  /* 0x1015d1a88 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x102033fc8, ((0x10620000 >> (*(uint32_t *)(a0 + 0x20))) & ~ (t14 | ~ 0x102033fd8) < 0x34020000 ? 1 : 0));  /* 0x1015d1aa0 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x1015d1aa8 */
    return 0;  /* 0x1015d1aa8 */
}

uint64_t sub_1015d1aac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d1aac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    t1 = ((((0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18) << 0x1) - ((0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18) * 0xf3696392) & ~ 0xb0c0b092;  /* 0x1015d1b24 */
    t2 = ((((0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18) << 0x1) - ((0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18) * 0xf3696392) | ~ 0xb0c0b092;  /* 0x1015d1b28 */
    t3 = ((((0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18) << 0x1) - ((0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18) * 0xf3696392) & 0xb0c0b092;  /* 0x1015d1b34 */
    t4 = ((((0x7532f026 / 0x415d2d2e) & ~ 0x55ef5f18) << 0x1) - ((0x7532f026 / 0x415d2d2e) ^ 0x55ef5f18) * 0xf3696392) | 0xb0c0b092;  /* 0x1015d1b38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t4 * t3 + (t2 * t1)) > 0xd54a0829)) {
        goto L_1015d1bb8;  /* 0x1015d1b7c */
    L_1015d1b80:;
        return (uint64_t)a0;  /* 0x1015d1b94 */
    }
    t5 = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d1b9c */
    *(uint64_t *)(t5 + 0x20) = 0;  /* 0x1015d1ba0 */
    /* 0x1015d1ba4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t5) = q0;  /* 0x1015d1ba8 */
    *(uint64_t *)(t5 + 0x8) = q0;  /* 0x1015d1ba8 */
    *(uint64_t *)(t5 + 0x20) = 0x3f800000;  /* 0x1015d1bb0 */
    *(uint64_t *)(a0) = t5;  /* 0x1015d1bb4 */
L_1015d1bb8:;
    t6 = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d1bfc */
    *(uint64_t *)(t6 + 0x20) = 0;  /* 0x1015d1c00 */
    /* 0x1015d1c04: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t6) = q0;  /* 0x1015d1c08 */
    *(uint64_t *)(t6 + 0x8) = q0;  /* 0x1015d1c08 */
    *(uint64_t *)(t6 + 0x20) = 0x3f800000;  /* 0x1015d1c10 */
    *(uint64_t *)(a0) = t6;  /* 0x1015d1c14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x1)));  /* runtime-computed target */  /* 0x1015d1c28 */
    return 0;  /* 0x1015d1c28 */
}

uint64_t sub_1015d1c2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d1c2c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)__Znwm(0x28, a1, a2);  /* 0x1015d1c44 */
    *(uint64_t *)(t1 + 0x20) = 0;  /* 0x1015d1c48 */
    /* 0x1015d1c4c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t1) = q0;  /* 0x1015d1c50 */
    *(uint64_t *)(t1 + 0x8) = q0;  /* 0x1015d1c50 */
    *(uint64_t *)(t1 + 0x20) = 0x3f800000;  /* 0x1015d1c58 */
    *(uint64_t *)(a0) = t1;  /* 0x1015d1c5c */
    return (uint64_t)a0;  /* 0x1015d1c6c */
}

uint64_t sub_1015d1c70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d1c70 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x1015d1cec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020341d8, 0x0));  /* table 1020341d8, 37 entries */  /* 0x1015d1d30 */
    return 0;  /* 0x1015d1d30 */
L_1015d1d34:;
    return (uint64_t)a0;  /* 0x1015d1d4c */
L_1015d1d50:;
    t1 = sub_101609234(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d1d58 */
L_1015d1d5c:;
    t2 = ((0xc5b11c13 / 0x132c6799) | 0x70db223) * ((0xc5b11c13 / 0x132c6799) & 0x70db223) + ((0xc5b11c13 / 0x132c6799) & ~ 0x70db223) * (0x70db223 & ~ (0xc5b11c13 / 0x132c6799));  /* 0x1015d1d84 */
    t3 = sub_101609234(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d1db8 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (((((t2 - 0x17e3f3a2) + 0x2a72b56a) & 0x395e09d6) < 0x91c5b9d4 ? 1 : 0)));  /* 0x1015d1dc4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1015d1dcc */
    return 0;  /* 0x1015d1dcc */
}

uint64_t sub_1015d1dd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d1dd0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    t1 = sub_101609234(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d1de8 */
    return (uint64_t)a0;  /* 0x1015d1df8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020341f8, 0x1));  /* table 1020341f8, 33 entries */  /* 0x1015d1eb0 */
    return 0;  /* 0x1015d1eb0 */
L_1015d1eb4:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d1eb8 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d1ebc */
L_1015d1ec0:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d1f10 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d1f14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034208, 0x1));  /* table 102034208, 31 entries */  /* 0x1015d1f28 */
    return 0;  /* 0x1015d1f28 */
L_1015d1f2c:;
    return (uint64_t)a0;  /* 0x1015d1f30 */
L_1015d1f34:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034218, 0x0));  /* table 102034218, 29 entries */  /* 0x1015d2008 */
    return 0;  /* 0x1015d2008 */
L_1015d200c:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d2010 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d2014 */
L_1015d2018:;
    /* 0x1015d2048: umull x11, w11, w12 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d2064 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d2068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034228, 0x1));  /* table 102034228, 27 entries */  /* 0x1015d207c */
    return 0;  /* 0x1015d207c */
L_1015d2080:;
    return (uint64_t)a0;  /* 0x1015d2084 */
}

uint64_t sub_1015d2088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d2088 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = ((0xf0091d84 / 0x90c3fb67) | 0x91600cb) * ((0xf0091d84 / 0x90c3fb67) & 0x91600cb) + ((0xf0091d84 / 0x90c3fb67) | ~ 0x91600cb) * ((0xf0091d84 / 0x90c3fb67) & ~ 0x91600cb);  /* 0x1015d20f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((t1 & ~ (t1 ^ 0x9bd8696a)) & 0xe362475a) < 0x3f2d602d)) {
    L_1015d2154:;
        t2 = sub_101609ab0(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d2158 */
    }
    t3 = sub_101609ab0(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d21ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034248, 0x0));  /* table 102034248, 23 entries */  /* 0x1015d21c0 */
    return 0;  /* 0x1015d21c0 */
L_1015d21c4:;
    return (uint64_t)t3;  /* 0x1015d21d4 */
}

uint64_t sub_1015d21d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d21d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* 0x1015d2268: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034258, 0x1));  /* table 102034258, 21 entries */  /* 0x1015d2414 */
    return 0;  /* 0x1015d2414 */
    /* 0x1015d2444: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034338, 0x0));  /* table 102034338, 64 entries */  /* 0x1015d2498 */
    return 0;  /* 0x1015d2498 */
    t1 = sub_10160b58c(*(uint64_t *)(a0), x21, x21, x23, a4, a5);  /* 0x1015d24ac */
    t2 = sub_10160b58c(*(uint64_t *)(a0), x21, x21, x23, a4, a5);  /* 0x1015d2510 */
    /* ldr w0, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034348, 0x1));  /* table 102034348, 64 entries */  /* 0x1015d2528 */
    return 0;  /* 0x1015d2528 */
L_1015d252c:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1020342e8 */  /* 0x1015d258c */
        case 0: goto L_1015d2590;
        case 1: goto L_1015d2590;
        case 2: goto L_1015d2590;
    }
L_1015d2590:;
    t3 = sub_10160b224(x0, x21, x21, x23, a4, a5);  /* 0x1015d2590 */
L_1015d2594:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020342b8, 0x1));  /* table 1020342b8, 9 entries */  /* 0x1015d2624 */
    return 0;  /* 0x1015d2624 */
L_1015d2628:;
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_1015d2594;  /* 0x1015d2640 */
L_1015d2644:;
    goto L_1015d26f4;  /* 0x1015d2648 */
L_1015d264c:;
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_1015d26f4;  /* 0x1015d2668 */
L_1015d266c:;
    /* 0x1015d2690: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034288, 0x0));  /* table 102034288, 15 entries */  /* 0x1015d26d0 */
    return 0;  /* 0x1015d26d0 */
    return (uint64_t)0x0;  /* 0x1015d26f0 */
L_1015d26f4:;
    /* decoy store removed: slot never read */
    /* 0x1015d2738: umull x16, w15, w12 */
    /* 0x1015d2774: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034388, 0x1));  /* table 102034388, 64 entries */  /* 0x1015d2794 */
    return 0;  /* 0x1015d2794 */
L_1015d2798:;
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x1015d2798 */
L_1015d279c:;
    /* 0x1015d27b0: eon w12, w12, w13 */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x1015d2810 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1020342c8 */  /* 0x1015d2828 */
        case 0: goto L_1015d2798;
        case 1: goto L_1015d282c;
        case 2: goto L_1015d2848;
        case 3: goto L_1015d252c;
        case 4: goto L_1015d2590;
        case 5: goto L_1015d2590;
        case 6: goto L_1015d2590;
    }
L_1015d282c:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1020342d8 */  /* 0x1015d2844 */
        case 0: goto L_1015d2848;
        case 1: goto L_1015d252c;
        case 2: goto L_1015d2590;
        case 3: goto L_1015d2590;
        case 4: goto L_1015d2590;
    }
L_1015d2848:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034308, 0x1));  /* table 102034308, 64 entries */  /* 0x1015d28c0 */
    return 0;  /* 0x1015d28c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034328, ax_dispatch(0x102034308, 0x1)));  /* table 102034328, 64 entries */  /* 0x1015d28d8 */
    return 0;  /* 0x1015d28d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034368, 0x1));  /* table 102034368, 64 entries */  /* 0x1015d2994 */
    return 0;  /* 0x1015d2994 */
    /* 0x1015d29a4: autda x16, x17 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x193d9d8)) + 0x30) */  /* 0x1015d29c0 */
    /* 0x1015d2a18: autda x16, x17 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x193d9d8)) + 0x30) */  /* 0x1015d2a34 */
    /* ldr w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034318, 0x1));  /* table 102034318, 64 entries */  /* 0x1015d2a54 */
    return 0;  /* 0x1015d2a54 */
L_1015d2a58:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x23;  /* 0x1015d2a6c */
L_1015d2a70:;
    t4 = (0x184cc0a5 | (ax_dispatch(0x102034318, 0x1))) * (0x184cc0a5 & (ax_dispatch(0x102034318, 0x1))) + (0x184cc0a5 & ~ (ax_dispatch(0x102034318, 0x1))) * ((ax_dispatch(0x102034318, 0x1)) & ~ 0x184cc0a5);  /* 0x1015d2aa0 */
    /* 0x1015d2ac4: umull x8, w8, w11 */
    t5 = (((t4 | 0xb331361) * (t4 & 0xb331361) + (t4 & ~ 0xb331361) * (0xb331361 & ~ t4) >> 0x3e) != 0x5c890271 ? 1 : 0);  /* 0x1015d2ad8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x23;  /* 0x1015d2af0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034268, t5));  /* table 102034268, 19 entries */  /* 0x1015d2b04 */
    return 0;  /* 0x1015d2b04 */
L_1015d2b08:;
    t6 = sub_10160a100(*(uint64_t *)(a0), ((uint64_t)ax_frame) + 0x0, 0xc6400204, 0x24490, a4, a5);  /* 0x1015d2b10 */
L_1015d2b14:;
    t7 = (((0x4011a5e4 / 0x4e7a6dd) * 0x62bd3f32) | 0x193d9d8) * (((0x4011a5e4 / 0x4e7a6dd) * 0x62bd3f32) & 0x193d9d8) + (((0x4011a5e4 / 0x4e7a6dd) * 0x62bd3f32) & ~ 0x193d9d8) * (0x193d9d8 & ~ ((0x4011a5e4 / 0x4e7a6dd) * 0x62bd3f32));  /* 0x1015d2b48 */
    t8 = sub_10160a100(*(uint64_t *)(a0), ((uint64_t)ax_frame) + 0x0, 0xc6400204, 0x24490, a4, a5);  /* 0x1015d2b70 */
    /* decoy store removed: slot never read */
    if (((t7 | 0xb3186632) > 0xbfd023a0)) goto L_1015d2b08;  /* 0x1015d2b84 */
    goto L_1015d2628;  /* 0x1015d2b84 */
}

uint64_t sub_1015d2b88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d2b88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = (((0xe27b860 / 0xae87bed6) ^ 0x34100313) & ~ 0x8a4bd0ec) - (((0xe27b860 / 0xae87bed6) ^ 0xa4a90a4) & 0x8a4bd0ec) & 0x53cd9d07;  /* 0x1015d2c08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 < 0x77220ca3)) {
    L_1015d2c4c:;
        t2 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2c50 */
        /* 0x1015d2c54: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(t2 + 0x10) = q0;  /* 0x1015d2c58 */
        *(uint64_t *)(t2 + 0x18) = q0;  /* 0x1015d2c58 */
        *(uint64_t *)(t2) = q0;  /* 0x1015d2c5c */
        *(uint64_t *)(t2 + 0x30) = 0;  /* 0x1015d2c60 */
        *(uint64_t *)(t2 + 0x38) = 0;  /* 0x1015d2c60 */
        *(uint64_t *)(t2 + 0x20) = 0x3f800000;  /* 0x1015d2c68 */
        *(uint64_t *)(t2 + 0x2e) = 0;  /* 0x1015d2c6c */
        *(uint64_t *)(t2 + 0x28) = 0;  /* 0x1015d2c70 */
        *(uint64_t *)(a0) = t2;  /* 0x1015d2c74 */
    }
    t3 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2cd0 */
    /* 0x1015d2cd4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t3 + 0x10) = q0;  /* 0x1015d2cd8 */
    *(uint64_t *)(t3 + 0x18) = q0;  /* 0x1015d2cd8 */
    *(uint64_t *)(t3) = q0;  /* 0x1015d2cdc */
    *(uint64_t *)(t3 + 0x30) = 0;  /* 0x1015d2ce0 */
    *(uint64_t *)(t3 + 0x38) = 0;  /* 0x1015d2ce0 */
    *(uint64_t *)(t3 + 0x20) = 0x3f800000;  /* 0x1015d2ce8 */
    *(uint64_t *)(t3 + 0x2e) = 0;  /* 0x1015d2cec */
    *(uint64_t *)(t3 + 0x28) = 0;  /* 0x1015d2cf0 */
    *(uint64_t *)(a0) = t3;  /* 0x1015d2cf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020343a8, 0x1));  /* table 1020343a8, 64 entries */  /* 0x1015d2d08 */
    return 0;  /* 0x1015d2d08 */
L_1015d2d0c:;
    return (uint64_t)a0;  /* 0x1015d2d20 */
}

uint64_t sub_1015d2d24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d2d24 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020343b8, 0x0));  /* table 1020343b8, 64 entries */  /* 0x1015d2ddc */
    return 0;  /* 0x1015d2ddc */
L_1015d2de0:;
    t1 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2de4 */
    /* 0x1015d2de8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t1 + 0x10) = q0;  /* 0x1015d2dec */
    *(uint64_t *)(t1 + 0x18) = q0;  /* 0x1015d2dec */
    *(uint64_t *)(t1) = q0;  /* 0x1015d2df0 */
    *(uint64_t *)(t1 + 0x30) = 0;  /* 0x1015d2df4 */
    *(uint64_t *)(t1 + 0x38) = 0;  /* 0x1015d2df4 */
    *(uint64_t *)(t1 + 0x20) = 0x3f800000;  /* 0x1015d2dfc */
    *(uint64_t *)(t1 + 0x2e) = 0;  /* 0x1015d2e00 */
    *(uint64_t *)(t1 + 0x28) = 0;  /* 0x1015d2e04 */
    *(uint64_t *)(a0) = t1;  /* 0x1015d2e08 */
L_1015d2e0c:;
    t2 = (uint64_t)__Znwm(0x40, a1, a2);  /* 0x1015d2e48 */
    /* 0x1015d2e4c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t2 + 0x10) = q0;  /* 0x1015d2e50 */
    *(uint64_t *)(t2 + 0x18) = q0;  /* 0x1015d2e50 */
    *(uint64_t *)(t2) = q0;  /* 0x1015d2e54 */
    *(uint64_t *)(t2 + 0x30) = 0;  /* 0x1015d2e58 */
    *(uint64_t *)(t2 + 0x38) = 0;  /* 0x1015d2e58 */
    *(uint64_t *)(t2 + 0x20) = 0x3f800000;  /* 0x1015d2e60 */
    *(uint64_t *)(t2 + 0x2e) = 0;  /* 0x1015d2e64 */
    *(uint64_t *)(t2 + 0x28) = 0;  /* 0x1015d2e68 */
    *(uint64_t *)(a0) = t2;  /* 0x1015d2e6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020343c8, 0x1));  /* table 1020343c8, 64 entries */  /* 0x1015d2e80 */
    return 0;  /* 0x1015d2e80 */
L_1015d2e84:;
    return (uint64_t)a0;  /* 0x1015d2e98 */
}

uint64_t sub_1015d2e9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d2e9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008afbc015d2f2c);  /* runtime-computed target */  /* 0x1015d2f04 */
    return 0;  /* 0x1015d2f04 */
    return (uint64_t)a0;  /* 0x1015d2f1c */
    t1 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d2f28 */
    /* 0x1015d2f58: umull x8, w8, w9 */
    t2 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d2f88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x0)));  /* runtime-computed target */  /* 0x1015d2f9c */
    return 0;  /* 0x1015d2f9c */
}

uint64_t sub_1015d2fa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d2fa0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x1015d2ff8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020343f8, 0x0));  /* table 1020343f8, 64 entries */  /* 0x1015d303c */
    return 0;  /* 0x1015d303c */
L_1015d3040:;
    t1 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d3048 */
L_1015d304c:;
    t2 = sub_10160f3f8(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d3098 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034408, 0x1));  /* table 102034408, 64 entries */  /* 0x1015d30ac */
    return 0;  /* 0x1015d30ac */
L_1015d30b0:;
    return (uint64_t)a0;  /* 0x1015d30c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034418, 0x0));  /* table 102034418, 64 entries */  /* 0x1015d3154 */
    return 0;  /* 0x1015d3154 */
L_1015d3158:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d315c */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d3160 */
L_1015d3164:;
    /* 0x1015d3184: umull x10, w10, w11 */
    *(uint64_t *)(0x0) = 0;  /* 0x1015d31bc */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d31c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034428, 0x0));  /* table 102034428, 64 entries */  /* 0x1015d31d4 */
    return 0;  /* 0x1015d31d4 */
L_1015d31d8:;
    return (uint64_t)a0;  /* 0x1015d31dc */
L_1015d31e0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034438, 0x0));  /* table 102034438, 64 entries */  /* 0x1015d3278 */
    return 0;  /* 0x1015d3278 */
L_1015d327c:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d3280 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d3284 */
L_1015d3288:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d32d0 */
    *(uint64_t *)(a0) = *(uint64_t *)(0x0);  /* 0x1015d32d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034448, 0x0));  /* table 102034448, 64 entries */  /* 0x1015d32e8 */
    return 0;  /* 0x1015d32e8 */
L_1015d32ec:;
    return (uint64_t)a0;  /* 0x1015d32f0 */
}

uint64_t sub_1015d32f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d32f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x1015d3358: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034458, 0x0));  /* table 102034458, 64 entries */  /* 0x1015d33bc */
    return 0;  /* 0x1015d33bc */
L_1015d33c0:;
    *(uint64_t *)(a1) = 0;  /* 0x1015d33c4 */
    t1 = sub_10160f3f8(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d33cc */
L_1015d33d0:;
    /* 0x1015d3404: umull x8, w8, w9 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d3420 */
    t2 = sub_10160f3f8(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d3428 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034468, 0x1));  /* table 102034468, 64 entries */  /* 0x1015d343c */
    return 0;  /* 0x1015d343c */
L_1015d3440:;
    return (uint64_t)a0;  /* 0x1015d3458 */
}

uint64_t sub_1015d345c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d345c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034478, 0x0));  /* table 102034478, 64 entries */  /* 0x1015d3504 */
    return 0;  /* 0x1015d3504 */
L_1015d3508:;
    return (uint64_t)a0;  /* 0x1015d3514 */
L_1015d3518:;
    t1 = sub_10160f61c(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d351c */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x38) = 0;  /* 0x1015d3524 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x28) = 0;  /* 0x1015d3528 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x2e) = 0;  /* 0x1015d352c */
L_1015d3530:;
    t2 = sub_10160f61c(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x1015d3564 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x38) = 0;  /* 0x1015d356c */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x28) = 0;  /* 0x1015d3570 */
    *(uint64_t *)((*(uint64_t *)(a0)) + 0x2e) = 0;  /* 0x1015d3574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (0x0)));  /* runtime-computed target */  /* 0x1015d3588 */
    return 0;  /* 0x1015d3588 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ae5f015d35dc);  /* runtime-computed target */  /* 0x1015d35cc */
    return 0;  /* 0x1015d35cc */
L_1015d35d0:;
    return (uint64_t)0x8008ae5f015d35dc;  /* 0x1015d35d8 */
L_1015d35dc:;
    /* 0x1015d35f8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (0x1)));  /* runtime-computed target */  /* 0x1015d3634 */
    return 0;  /* 0x1015d3634 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020344b8, 0x1));  /* table 1020344b8, 64 entries */  /* 0x1015d373c */
    return 0;  /* 0x1015d373c */
L_1015d3740:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020344d8, 0x1042));  /* table 1020344d8, 64 entries */  /* 0x1015d3754 */
    return 0;  /* 0x1015d3754 */
L_1015d3758:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020344e8, 0x0));  /* table 1020344e8, 64 entries */  /* 0x1015d37c8 */
    return 0;  /* 0x1015d37c8 */
L_1015d37cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020344f8, 0x0));  /* table 1020344f8, 64 entries */  /* 0x1015d3834 */
    return 0;  /* 0x1015d3834 */
L_1015d3838:;
    /* 0x1015d3870: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1015d38c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034518, 0x1));  /* table 102034518, 64 entries */  /* 0x1015d38fc */
    return 0;  /* 0x1015d38fc */
L_1015d3900:;
    return (uint64_t)((*(uint32_t *)((ax_dispatch(0x1020344b8, 0x1)) + 0x2c)) > 0x1 ? 1 : 0);  /* 0x1015d3904 */
L_1015d3908:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x32c4d664 + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x1015d3984 */
    return 0;  /* 0x1015d3984 */
}

uint64_t sub_1015d3988(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d3988 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe00];
    /* decoy store removed: slot never read */
    /* ldr w8, [x19 + 0x28] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x2)) goto L_1015d5c90;  /* 0x1015d40c0 */
L_1015d40c4:;
    /* 0x1015d40c4: fmov d8, d0 */
    /* 0x1015d4100: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034538, 0x1));  /* table 102034538, 64 entries */  /* 0x1015d4134 */
    return 0;  /* 0x1015d4134 */
L_1015d4138:;
    /* ldrb w9, [x19 + 0x35] (untracked base) */
    /* ldr d0, [x19 + 0x38] (untracked base) */
    /* 0x1015d419c: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034548, 0x0));  /* table 102034548, 64 entries */  /* 0x1015d41b4 */
    return 0;  /* 0x1015d41b4 */
L_1015d41b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034558, 0));  /* table 102034558, 64 entries */  /* 0x1015d41c8 */
    return 0;  /* 0x1015d41c8 */
L_1015d41cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008535a015d41e8);  /* runtime-computed target */  /* 0x1015d41e0 */
    return 0;  /* 0x1015d41e0 */
L_1015d41e4:;
    /* [x19 + 0x34] = 0; (untracked base) */  /* 0x1015d41e4 */
L_1015d41e8:;
    /* 0x1015d421c: umull x10, w10, w11 */
    /* [x19 + 0x34] = 0; (untracked base) */  /* 0x1015d4234 */
    /* decoy store removed: slot never read */
    if ((((((0xf356b1d3 / 0xb437465c) + 0xb6c60000) & 0xcfbe0000) >> x0) > 0x1af50000)) goto L_1015d41e8;  /* 0x1015d4248 */
L_1015d424c:;
    /* 0x1015d424c: fmov x10, d8 */
    t1 = (((ax_dispatch(0x102034578, (((((0xf356b1d3 / 0xb437465c) + 0xb6c60000) & 0xcfbe0000) >> x0) > 0x1af50000 ? 1 : 0))) & x0) > x0 ? 1 : 0);  /* 0x1015d425c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034588, t1));  /* table 102034588, 64 entries */  /* 0x1015d4270 */
    return 0;  /* 0x1015d4270 */
L_1015d4274:;
    /* 0x1015d4274: fcmp d0, d8 */
    t2 = (((ax_dispatch(0x102034578, (((((0xf356b1d3 / 0xb437465c) + 0xb6c60000) & 0xcfbe0000) >> x0) > 0x1af50000 ? 1 : 0))) & x0) <= x0 ? 0 : x0);  /* 0x1015d4278 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020345b8, t2));  /* table 1020345b8, 64 entries */  /* 0x1015d428c */
    return 0;  /* 0x1015d428c */
L_1015d4290:;
    /* 0x1015d42c0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0x1a7039c21 >> x0) > 0x7a030000)) {
    }
    /* 0x1015d4324: fsub d1, d8, d0 */
    /* 0x1015d4328: fmov d2, #1.00000000 */
    /* 0x1015d432c: fcmp d1, d2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020345d8, 0x1));  /* table 1020345d8, 64 entries */  /* 0x1015d4344 */
    return 0;  /* 0x1015d4344 */
L_1015d4348:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020345e8, x0));  /* table 1020345e8, 64 entries */  /* 0x1015d4358 */
    return 0;  /* 0x1015d4358 */
L_1015d435c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020345f8, 0x0));  /* table 1020345f8, 64 entries */  /* 0x1015d43c8 */
    return 0;  /* 0x1015d43c8 */
L_1015d43cc:;
    /* [x19 + 0x30] = 0; (untracked base) */  /* 0x1015d43cc */
L_1015d43d0:;
    /* 0x1015d4410: umull x9, w9, w10 */
    /* [x19 + 0x30] = 0; (untracked base) */  /* 0x1015d4428 */
    /* decoy store removed: slot never read */
    if (((0xad62ce6ce7aa0000 >> x0) != 0x6b230000)) goto L_1015d4440;  /* 0x1015d443c */
    goto L_1015d43d0;  /* 0x1015d443c */
L_1015d4440:;
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_1015d6324;  /* 0x1015d4458 */
    goto L_1015d44dc;  /* 0x1015d4458 */
L_1015d445c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034598, 0x0));  /* table 102034598, 64 entries */  /* 0x1015d44cc */
    return 0;  /* 0x1015d44cc */
L_1015d44d0:;
    t3 = sub_10160f61c(x19, a1, a2, a3, a4, a5);  /* 0x1015d44d4 */
    /* [x19 + 0x30] = 0; (untracked base) */  /* 0x1015d44d8 */
L_1015d44dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034628, 0x1));  /* table 102034628, 64 entries */  /* 0x1015d4544 */
    return 0;  /* 0x1015d4544 */
L_1015d4548:;
    t4 = (((0xdd923caf / 0xe84c2a17) ^ 0x4ab30000) | 0xc350000) * (((0xdd923caf / 0xe84c2a17) ^ 0x4ab30000) & 0xc350000) + (((0xdd923caf / 0xe84c2a17) ^ 0x4ab30000) | ~ 0xc350000) * (((0xdd923caf / 0xe84c2a17) ^ 0x4ab30000) & ~ 0xc350000);  /* 0x1015d4590 */
    /* decoy store removed: slot never read */
    if (((t4 + 0xc9310000) - (t4 & 0xc9310000) == 0xe0dd0000)) goto L_1015d6228;  /* 0x1015d45c8 */
    goto L_1015d6240;  /* 0x1015d45c8 */
L_1015d45cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034688, 0x1));  /* table 102034688, 64 entries */  /* 0x1015d4640 */
    return 0;  /* 0x1015d4640 */
L_1015d4644:;
    /* ldr w9, [x16 + 0x9a8] (untracked base) */
    t5 = ((((x0 - 0xbd87c8a3) - 0x3d7f0000) + t3) & ~ 0x102034a68) * (0x102034a68 & ~ (((x0 - 0xbd87c8a3) - 0x3d7f0000) + t3));  /* 0x1015d4664 */
    t6 = ((((x0 - 0xbd87c8a3) - 0x3d7f0000) + t3) | 0x102034a68) * ((((x0 - 0xbd87c8a3) - 0x3d7f0000) + t3) & 0x102034a68) + t5;  /* 0x1015d4670 */
    t7 = ((t6 | 0x102034af8) * (t6 & 0x102034af8) + (t6 & ~ 0x102034af8) * (0x102034af8 & ~ t6) == a1 ? 1 : 0);  /* 0x1015d4690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034698, t7));  /* table 102034698, 64 entries */  /* 0x1015d46a8 */
    return 0;  /* 0x1015d46a8 */
L_1015d46ac:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x561c0000)) == x0)) goto L_1015d5824;  /* 0x1015d46c4 */
L_1015d46c8:;
    /* decoy store removed: slot never read */
    t8 = sub_10160fef8(fp - x0, 0x561c0000, 0x561c0000, a3, a4, a5);  /* 0x1015d46d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020346b8, 0x0));  /* table 1020346b8, 64 entries */  /* 0x1015d4708 */
    return 0;  /* 0x1015d4708 */
L_1015d470c:;
    t9 = (((0xb0a43aaf / 0x55875b54) | 0xa290000) + 0x36db0000) - (0x36db0000 & ((0xb0a43aaf / 0x55875b54) | 0xa290000)) + 0x89a0000;  /* 0x1015d4748 */
    /* decoy store removed: slot never read */
    if ((t9 > 0x92840000)) goto L_1015d4774;  /* 0x1015d4770 */
    goto L_1015d47dc;  /* 0x1015d4770 */
L_1015d4774:;
    t10 = (((0xb0a43aaf / 0x55875b54) | 0xa290000) + 0x36db0000) - (0x36db0000 & ((0xb0a43aaf / 0x55875b54) | 0xa290000)) + 0x89a0000;  /* 0x1015d47b0 */
    /* decoy store removed: slot never read */
    if ((t10 > 0x92840000)) goto L_1015d4774;  /* 0x1015d47d8 */
L_1015d47dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020346d8, 0x561c0000 & x0));  /* table 1020346d8, 64 entries */  /* 0x1015d47f4 */
    return 0;  /* 0x1015d47f4 */
L_1015d47f8:;
    t11 = ((0x15242237 / 0x94cdb32c) | 0xa5f90000) * ((0x15242237 / 0x94cdb32c) & 0xa5f90000) + ((0x15242237 / 0x94cdb32c) | ~ 0xa5f90000) * ((0x15242237 / 0x94cdb32c) & ~ 0xa5f90000);  /* 0x1015d482c */
    /* decoy store removed: slot never read */
    if ((((t11 & ~ 0x89380000) - (0x89380000 & ~ t11) - 0xca590000) > 0xd4b70000)) {
    L_1015d4898:;
        /* 0x1015d48a4: umull x9, w8, w14 */
        t12 = ((0xcce20000 | ~ (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) | ~ (0x44da2065 >> x0) + (0x44da2065 >> x0 - 0x8361a32f)) != 0x19ac0000 ? 1 : 0);  /* 0x1015d48c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020346f8, t12));  /* table 1020346f8, 64 entries */  /* 0x1015d48d4 */
        return 0;  /* 0x1015d48d4 */
    }
    goto L_1015d4898;  /* 0x1015d48d8 */
L_1015d48dc:;
    t13 = sub_1016108e8(x19, 0x561c0000, 0x561c0000, a3, a4, a5);  /* 0x1015d48e4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) + x0;  /* 0x1015d4950 */
    /* decoy store removed: slot never read */
    if ((t13 == x0)) {
    L_1015d4970:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102034758, 0x1));  /* table 102034758, 64 entries */  /* 0x1015d49dc */
        return 0;  /* 0x1015d49dc */
    }
    /* 0x1015d4a20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xffffffff73cc1ef5 >> x0) > 0xfe820000)) {
        goto L_1015d4a60;  /* 0x1015d4a50 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1015d4a60:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034728, 0x0));  /* table 102034728, 64 entries */  /* 0x1015d4ac0 */
    return 0;  /* 0x1015d4ac0 */
    t14 = sub_1016119fc(fp - x0, 0x561c0000, 0x561c0000, fp - x0, 0x341d0000, 0xecb50000);  /* 0x1015d4ad4 */
    /* 0x1015d4afc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034748, 0x0));  /* table 102034748, 64 entries */  /* 0x1015d4bc8 */
    return 0;  /* 0x1015d4bc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = 0xa7090000 & ~ (((*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2) & ~ ((*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2) & 0xd96c0000);  /* 0x1015d4c0c */
    t16 = (((*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2) & ~ ((*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2) & 0xd96c0000) & ~ 0xa7090000;  /* 0x1015d4c10 */
    t17 = ((((*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2) & ~ ((*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2) & 0xd96c0000) | 0xa7090000) * ((((*(uint32_t *)(w24 + 0x9f4)) | 0x61e57a2) & ~ ((*(uint32_t *)(w24 + 0x9f4)) & ~ 0x61e57a2) & 0xd96c0000) & 0xa7090000) + (t16 * t15);  /* 0x1015d4c20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t17 - 0x6fa00000) != 0x3d30000)) goto L_1015d4c68;  /* 0x1015d4c64 */
    goto L_1015d4bcc;  /* 0x1015d4c64 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x561c0000 + 0x8)) == (*(uint64_t *)(t14 + 0x18)))) {
        /* decoy store removed: slot never read */
        /* 0x1015d4cb0: ccmp w8, w1, #4, ne */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x561c0000 + 0x8)) < (x0 + 0x561c0000))) {
            *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x8)) + x0;  /* 0x1015d4cdc */
            /* decoy store removed: slot never read */
            goto L_1015d5638;  /* 0x1015d4ce4 */
        }
        t18 = (((0x1fad5 << x0) - 0x4dd7fad5) | 0x2b550000) * (((0x1fad5 << x0) - 0x4dd7fad5) & 0x2b550000) + (((0x1fad5 << x0) - 0x4dd7fad5) | ~ 0x2b550000) * (((0x1fad5 << x0) - 0x4dd7fad5) & ~ 0x2b550000);  /* 0x1015d4d44 */
        /* decoy store removed: slot never read */
        if ((((0x3ab50000 & ~ t18) | (t18 & ~ 0x3ab50000) ^ 0x4f670000) == 0xe4350000)) goto L_1015d4dfc;  /* 0x1015d4d94 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102034798, 0x0));  /* table 102034798, 64 entries */  /* 0x1015d4df8 */
        return 0;  /* 0x1015d4df8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102034798, 0x0));  /* table 102034798, 64 entries */  /* 0x1015d4e5c */
        return 0;  /* 0x1015d4e5c */
        t19 = sub_10161522c(fp - x0, 0x561c0000, 0x561c0000, fp - x0, 0x341d0000, 0xecb50000);  /* 0x1015d4e70 */
        goto L_1015d5738;  /* 0x1015d4e74 */
        }
    /* decoy store removed: slot never read */
    if ((((x0 + 0x91effff) | 0x58da0000) > 0xf9c20000)) goto L_1015d4ee4;  /* 0x1015d4ee0 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x1020347c8, ((0x341d0000 | ~ ((0x26efe5dc & (*(uint32_t *)(0x561c0000 + 0xa18))) * (fp - x0) & ~ 0x13d60000)) < 0xecb50000 ? 1 : 0));  /* 0x1015d4f18 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1015d4f20 */
    return 0;  /* 0x1015d4f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020347d8, (x0 + 0x45420000) | (0x102034798 == x0 ? 1 : 0) & x0));  /* table 1020347d8, 64 entries */  /* 0x1015d4f44 */
    return 0;  /* 0x1015d4f44 */
    /* decoy store removed: slot never read */
    /* 0x1015d4fcc: umull x12, w12, w6 */
    /* decoy store removed: slot never read */
    if ((((/* ubfx */ 0) | 0x42240000) > 0x2510000)) goto L_1015d4ff4;  /* 0x1015d4ff0 */
    goto L_1015d4fbc;  /* 0x1015d4ff0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102034798, 0x0)) < 0x561c0000)) goto L_1015d502c;  /* 0x1015d500c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102034798, 0x0)) == 0x561c0000)) goto L_1015d507c;  /* 0x1015d5028 */
    goto L_1015d5050;  /* 0x1015d5028 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102034798, 0x0)) == 0x10000)) goto L_1015d507c;  /* 0x1015d504c */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x102034838, (((ax_dispatch(0x102034798, 0x0)) & ~ 0x102034798) - (0x102034798 & ~ (ax_dispatch(0x102034798, 0x0))) > x0 ? 1 : 0));  /* 0x1015d5070 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1015d5078 */
    return 0;  /* 0x1015d5078 */
    /* 0x1015d50a0: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    if (((((0xff757f6d >> x0) | 0xbc0f0000) + 0x348e0000) < 0xf2690000)) goto L_1015d5110;  /* 0x1015d510c */
    goto L_1015d5170;  /* 0x1015d510c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034858, 0x0));  /* table 102034858, 64 entries */  /* 0x1015d516c */
    return 0;  /* 0x1015d516c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034858, 0x0));  /* table 102034858, 64 entries */  /* 0x1015d51d0 */
    return 0;  /* 0x1015d51d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034868, 0x45420000));  /* table 102034868, 64 entries */  /* 0x1015d51e4 */
    return 0;  /* 0x1015d51e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034878, 0x1));  /* table 102034878, 64 entries */  /* 0x1015d5260 */
    return 0;  /* 0x1015d5260 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x4) + 0xfffffffecc1e0000) < 0xdb4b0000)) goto L_1015d52b0;  /* 0x1015d52ac */
    goto L_1015d5264;  /* 0x1015d52ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034898, /* csinc */ 0));  /* table 102034898, 64 entries */  /* 0x1015d52c0 */
    return 0;  /* 0x1015d52c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020348a8, 0x1));  /* table 1020348a8, 64 entries */  /* 0x1015d5354 */
    return 0;  /* 0x1015d5354 */
    /* decoy store removed: slot never read */
    /* 0x1015d5378: umull x9, w9, w0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0x233bf7d9 >> x0) < 0x4b000000)) goto L_1015d5638;  /* 0x1015d53a0 */
    goto L_1015d535c;  /* 0x1015d53a0 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x1020348c8, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) < (ax_dispatch(0x1020348b8, ((0x233bf7d9 >> x0) < 0x4b000000 ? 1 : 0))) ? 1 : 0));  /* 0x1015d53b4 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x1015d53bc */
    return 0;  /* 0x1015d53bc */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102034798, 0x0)) < 0x4b000000)) goto L_1015d5498;  /* 0x1015d53d8 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102034798, 0x0)) == 0x4b000000)) goto L_1015d53f8;  /* 0x1015d53f4 */
    goto L_1015d54bc;  /* 0x1015d53f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034908, 0x0));  /* table 102034908, 64 entries */  /* 0x1015d5494 */
    return 0;  /* 0x1015d5494 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102034908, 0x0)) == 0x10000)) goto L_1015d53f8;  /* 0x1015d54b8 */
    t23 = ((((0xadab8db9 / 0x96a14e0c) - 0x47c0000) | 0x8cd90000) | ~ 0xf1f10000) * ((((0xadab8db9 / 0x96a14e0c) - 0x47c0000) | 0x8cd90000) & ~ 0xf1f10000);  /* 0x1015d54fc */
    t24 = ((((0xadab8db9 / 0x96a14e0c) - 0x47c0000) | 0x8cd90000) | 0xf1f10000) * ((((0xadab8db9 / 0x96a14e0c) - 0x47c0000) | 0x8cd90000) & 0xf1f10000) + t23;  /* 0x1015d5508 */
    /* decoy store removed: slot never read */
    if ((t24 != 0x210b0000)) goto L_1015d55cc;  /* 0x1015d5530 */
    goto L_1015d55c8;  /* 0x1015d5530 */
L_1015d5534:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034918, 0x1));  /* table 102034918, 64 entries */  /* 0x1015d55b4 */
    return 0;  /* 0x1015d55b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1015d5534;  /* 0x1015d55c4 */
L_1015d55c8:;
    /* decoy store removed: slot never read */
    /* 0x1015d55ec: umull x10, w8, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x102034938, ((((0x70260000 >> x0) + (0x70260000 >> x0 - 0x5ef0642447a63d40) >> x0) * 0x732d0000) != 0x42770000 ? 1 : 0));  /* 0x1015d5628 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x1015d5634 */
    return 0;  /* 0x1015d5634 */
L_1015d5638:;
    /* 0x1015d5680: umull x9, w8, w9 */
    t26 = (0x19210000 | (0xcb40000 >> x0) + ((0x5300b6680070c01 << x0) - 0x5300b66dc570c01) - (0xcb40000 >> x0)) * (((0xcb40000 >> x0) + ((0x5300b6680070c01 << x0) - 0x5300b66dc570c01) - (0xcb40000 >> x0) >> x0) & ~ 0x19210000);  /* 0x1015d56ac */
    t27 = (0x19210000 | (0xcb40000 >> x0) + ((0x5300b6680070c01 << x0) - 0x5300b66dc570c01) - (0xcb40000 >> x0)) * (0x19210000 & (0xcb40000 >> x0) + ((0x5300b6680070c01 << x0) - 0x5300b66dc570c01) - (0xcb40000 >> x0)) + t26;  /* 0x1015d56b8 */
    /* decoy store removed: slot never read */
    if ((t27 == 0xb3ed0000)) goto L_1015d56fc;  /* 0x1015d56dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008535a015d5718);  /* runtime-computed target */  /* 0x1015d56f8 */
    return 0;  /* 0x1015d56f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008535a015d5718);  /* runtime-computed target */  /* 0x1015d5714 */
    return 0;  /* 0x1015d5714 */
    t28 = sub_10161522c(fp - x0, 0x561c0000, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5728 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x1015d5734 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x14) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x10)) + x0;  /* 0x1015d5734 */
L_1015d5738:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034968, 0x1));  /* table 102034968, 64 entries */  /* 0x1015d57b0 */
    return 0;  /* 0x1015d57b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034978, 0x0));  /* table 102034978, 64 entries */  /* 0x1015d5820 */
    return 0;  /* 0x1015d5820 */
L_1015d5824:;
    /* 0x1015d5844: umull x8, w8, w9 */
    t29 = (0x295e0000 & ~ (((0xffffffffb3ef8104 >> x0) >> x0) * 0xec9d0000)) | ((((0xffffffffb3ef8104 >> x0) >> x0) * 0xec9d0000) & ~ 0x295e0000);  /* 0x1015d5868 */
    /* decoy store removed: slot never read */
    if ((t29 == 0xa86e0000)) goto L_1015d5898;  /* 0x1015d5894 */
    /* ldr w9, [x26 + 0xaa8] (untracked base) */
    t30 = ((w27 & ~ ((*(uint32_t *)(0x64af0000 + 0xaa4)) & x0)) | ~ (w27 | ~ ((*(uint32_t *)(0x64af0000 + 0xaa4)) & x0)) + w25) & 0x6e460000;  /* 0x1015d58b4 */
    /* decoy store removed: slot never read */
    if ((t30 < w28)) goto L_1015d58d4;  /* 0x1015d58d0 */
    goto L_1015d5898;  /* 0x1015d58d0 */
    /* decoy store removed: slot never read */
    if (((x0 + 0x561c0000) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x1c)))) goto L_1015d592c;  /* 0x1015d590c */
    goto L_1015d45cc;  /* 0x1015d5928 */
L_1015d592c:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) + x0) == x0)) goto L_1015d6220;  /* 0x1015d5948 */
    goto L_1015d4548;  /* 0x1015d5948 */
L_1015d5950:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020349c8, 0x0));  /* table 1020349c8, 64 entries */  /* 0x1015d59f8 */
    return 0;  /* 0x1015d59f8 */
    goto L_1015d5a0c;  /* 0x1015d59fc */
L_1015d5a00:;
    goto L_1015d5a08;  /* 0x1015d5a00 */
L_1015d5a04:;
L_1015d5a08:;
L_1015d5a0c:;
    t31 = sub_101600930(fp - x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5a14 */
    t32 = sub_10160fc38(fp - x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5a1c */
    t33 = (uint64_t)__Unwind_Resume(0xb45d0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x99c), 0x561c0000);  /* 0x1015d5a24 */
    /* decoy store removed: slot never read */
    if ((t33 == x0)) goto L_1015d5c78;  /* 0x1015d5a40 */
    /* 0x1015d5a80: umull x8, w8, w12 */
    /* 0x1015d5aa4: umull x12, w8, w12 */
    t34 = (0xb3be0000 < (0x22720000 >> x0) + ((0xffa13efe >> x0) + 0x1aa60000) - ((0xffa13efe >> x0) & x0) - (0x22720000 >> x0) ? 1 : 0);  /* 0x1015d5ac0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034aa8, t34));  /* table 102034aa8, 64 entries */  /* 0x1015d5ad4 */
    return 0;  /* 0x1015d5ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034ab8, 0x1));  /* table 102034ab8, 64 entries */  /* 0x1015d5b38 */
    return 0;  /* 0x1015d5b38 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xb45d0000 + 0x2c)) < x0)) goto L_1015d5b58;  /* 0x1015d5b54 */
    goto L_1015d5c78;  /* 0x1015d5b54 */
    /* 0x1015d5b94: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((((0x596b6ff700cee38 >> x0) | 0x13550000) + 0xac670000) != 0xa3e00000)) goto L_1015d5be8;  /* 0x1015d5bdc */
    *(uint64_t *)(0xb45d0000 + 0x2c) = (*(uint32_t *)(0xb45d0000 + 0x2c)) + x0;  /* 0x1015d5be4 */
    /* 0x1015d5c04: umull x10, w10, w11 */
    t35 = ((0xbf8ed968 >> x0) | 0x6fa70000) * ((0xbf8ed968 >> x0) & 0x6fa70000) + ((0xbf8ed968 >> x0) | ~ 0x6fa70000) * ((0xbf8ed968 >> x0) & ~ 0x6fa70000);  /* 0x1015d5c24 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = (*(uint32_t *)(0xb45d0000 + 0x2c)) + x0;  /* 0x1015d5c3c */
    /* decoy store removed: slot never read */
    if ((t35 > 0x5fce0000)) goto L_1015d5be8;  /* 0x1015d5c50 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xb45d0000 + 0x2c)) == x0)) goto L_1015d5c70;  /* 0x1015d5c6c */
    goto L_1015d5c78;  /* 0x1015d5c6c */
L_1015d5c74:;
    *(uint64_t *)(0xb45d0000 + 0x28) = x0;  /* 0x1015d5c74 */
L_1015d5c78:;
    t36 = sub_101600930(fp - x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5c84 */
    t37 = sub_10160fc38(fp - x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x99c), 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d5c8c */
L_1015d5c90:;
    /* 0x1015d5ccc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1015d5d14:;
    /* 0x1015d5d2c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if ((((0xd125167e >> x0) & 0x72ed0000) + ((0xd125167e >> x0) | 0x72ed0000) != 0x3c9e0000)) goto L_1015d5d5c;  /* 0x1015d5d58 */
    goto L_1015d5d14;  /* 0x1015d5d58 */
L_1015d5d5c:;
    return (uint64_t)*(uint32_t *)(0xb45d0000 + 0x28);  /* 0x1015d5d80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034a38, 0x102017000));  /* table 102034a38, 64 entries */  /* 0x1015d5d94 */
    return 0;  /* 0x1015d5d94 */
    goto L_1015d5c74;  /* 0x1015d5d9c */
L_1015d5da0:;
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d5da8 */
    *(uint64_t *)(0xb45d0000 + 0x34) = (*(uint32_t *)(0xb45d0000 + 0x30)) + x0;  /* 0x1015d5da8 */
    /* 0x1015d5dcc: umull x10, w10, w11 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d5df4 */
    *(uint64_t *)(0xb45d0000 + 0x34) = (*(uint32_t *)(0xb45d0000 + 0x30)) + x0;  /* 0x1015d5df4 */
    /* 0x1015d5dfc: ccmp w10, #0, #4, gt */
    /* 0x1015d5e00: ccmp w10, #1, #0, le */
    t38 = ((ax_dispatch(0x102034b18, (((0xd125167e >> x0) & 0x72ed0000) + ((0xd125167e >> x0) | 0x72ed0000) != 0x3c9e0000 ? 1 : 0))) > x0 ? 1 : 0);  /* 0x1015d5e04 */
    /* decoy store removed: slot never read */
    if (((0xffffffff2052e060 >> x0) & ~ (x0 ^ (0xffffffff2052e060 >> x0)) != 0x22bc0000)) goto L_1015d5d84;  /* 0x1015d5e18 */
    goto L_1015d5dac;  /* 0x1015d5e18 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xa10)) == x0)) goto L_1015d5c78;  /* 0x1015d5e38 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xa08)) == x0)) goto L_1015d5ee4;  /* 0x1015d5e58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034a18, 0x0));  /* table 102034a18, 64 entries */  /* 0x1015d5ee0 */
    return 0;  /* 0x1015d5ee0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008535a015d5f20);  /* runtime-computed target */  /* 0x1015d5f1c */
    return 0;  /* 0x1015d5f1c */
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d5f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034a58, 0x0));  /* table 102034a58, 64 entries */  /* 0x1015d5f64 */
    return 0;  /* 0x1015d5f64 */
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d5f68 */
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d5f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034a58, 0x0));  /* table 102034a58, 64 entries */  /* 0x1015d5fb0 */
    return 0;  /* 0x1015d5fb0 */
    /* decoy store removed: slot never read */
    if (((x0 + w24) > x0)) goto L_1015d5fdc;  /* 0x1015d5fd0 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d5fd4 */
    goto L_1015d5c78;  /* 0x1015d5fd8 */
L_1015d5fdc:;
    t39 = ((0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000) + (((0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000) & 0x9e460000 - 0x9e460000) & 0xb26a0000;  /* 0x1015d6030 */
    t40 = ((0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000) + (((0xc7ae53cc / 0xadbeff8d) | 0xe4fd0000) & 0x9e460000 - 0x9e460000) ^ 0xb26a0000;  /* 0x1015d6034 */
    /* decoy store removed: slot never read */
    /* 0x1015d607c: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x102034a88, ((((((0xc508f9c883a51e4c >> x0) >> x0) & 0xbf990000) - 0x6a560000) + 0xbec20000) < 0x3b5f0000 ? 1 : 0));  /* 0x1015d60a0 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x1015d60a8 */
    return 0;  /* 0x1015d60a8 */
L_1015d60ac:;
    *(uint8_t *)(0xb45d0000 + 0x35) = 0xbf990000;  /* 0x1015d60ac */
    /* 0x1015d60b4: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x99c) = 0;  /* 0x1015d60d4 */
    /* decoy store removed: slot never read */
L_1015d60dc:;
    *(uint8_t *)(0xb45d0000 + 0x35) = 0xbf990000;  /* 0x1015d6124 */
    /* 0x1015d612c: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x99c) = 0;  /* 0x1015d614c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034658, 0x1));  /* table 102034658, 64 entries */  /* 0x1015d6168 */
    return 0;  /* 0x1015d6168 */
L_1015d616c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x64af0000)) == 0xfef2504f4079334e)) goto L_1015d6220;  /* 0x1015d6184 */
L_1015d6188:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1015d45cc;  /* 0x1015d621c */
L_1015d6220:;
    *(uint64_t *)(0xb45d0000 + 0x30) = 0;  /* 0x1015d6220 */
    goto L_1015d5c78;  /* 0x1015d6224 */
L_1015d6228:;
    t42 = sub_10161704c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d6238 */
    *(uint8_t *)(0xb45d0000 + 0x34) = (x0 > x0 ? 1 : 0);  /* 0x1015d623c */
    t43 = ((((0x320761f0 & (*(uint64_t *)(0x64af0000))) | (0x320761f0 & ~ (*(uint64_t *)(0x64af0000))) ^ 0xd5a00000) * 0x1ca10000) > 0xb66f0000 ? 1 : 0);  /* 0x1015d6290 */
    t44 = sub_10161704c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d629c */
    *(uint8_t *)(0xb45d0000 + 0x34) = (x0 > x0 ? 1 : 0);  /* 0x1015d62a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020349e8, t43));  /* table 1020349e8, 64 entries */  /* 0x1015d62b4 */
    return 0;  /* 0x1015d62b4 */
L_1015d62b8:;
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d62b8 */
L_1015d62bc:;
    t45 = 0xb66f0000 & ~ ((0x93363a99 / 0xc5984850) & ~ (ax_dispatch(0x1020349e8, t43)) ^ (0x93363a99 / 0xc5984850) + 0xb3ad0000);  /* 0x1015d62e4 */
    t46 = ((0x93363a99 / 0xc5984850) & ~ (ax_dispatch(0x1020349e8, t43)) ^ (0x93363a99 / 0xc5984850) + 0xb3ad0000) & ~ 0xb66f0000;  /* 0x1015d62e8 */
    t47 = ((0x93363a99 / 0xc5984850) & ~ (ax_dispatch(0x1020349e8, t43)) ^ (0x93363a99 / 0xc5984850) + 0xb3ad0000) & 0xb66f0000;  /* 0x1015d62f0 */
    t48 = ((0x93363a99 / 0xc5984850) & ~ (ax_dispatch(0x1020349e8, t43)) ^ (0x93363a99 / 0xc5984850) + 0xb3ad0000) | 0xb66f0000;  /* 0x1015d62f4 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d630c */
    /* decoy store removed: slot never read */
    if (((t48 * t47 + (t46 * t45)) < 0x18290000)) goto L_1015d62b8;  /* 0x1015d6320 */
L_1015d6324:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008535a015d60dc);  /* runtime-computed target */  /* 0x1015d6338 */
    return 0;  /* 0x1015d6338 */
L_1015d633c:;
    t49 = sub_10160f61c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d6340 */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d6344 */
    *(uint64_t *)(0xb45d0000 + 0x34) = 0;  /* 0x1015d6344 */
    *(uint8_t *)(0xb45d0000 + 0x35) = 0;  /* 0x1015d6348 */
L_1015d634c:;
    t50 = sub_10160f61c(0xb45d0000, fp - x0, 0x561c0000, fp - x0, 0xd4270000, 0xdb4b0000);  /* 0x1015d638c */
    *(uint64_t *)(0xb45d0000 + 0x2c) = 0;  /* 0x1015d6390 */
    *(uint64_t *)(0xb45d0000 + 0x34) = 0;  /* 0x1015d6390 */
    *(uint8_t *)(0xb45d0000 + 0x35) = 0;  /* 0x1015d6394 */
    /* decoy store removed: slot never read */
    if (((((x0 > x0 ? 1 : 0) - 0xf8b58af2) & 0x16f10000) == 0x5b950000)) goto L_1015d633c;  /* 0x1015d63ac */
    goto L_1015d5c90;  /* 0x1015d63ac */
L_1015d4bcc:;  /* target 0x1015d4bcc was not a block leader */
    /* control continues at the address above */
L_1015d4c68:;  /* target 0x1015d4c68 was not a block leader */
    /* control continues at the address above */
L_1015d4dfc:;  /* target 0x1015d4dfc was not a block leader */
    /* control continues at the address above */
L_1015d4ee4:;  /* target 0x1015d4ee4 was not a block leader */
    /* control continues at the address above */
L_1015d4fbc:;  /* target 0x1015d4fbc was not a block leader */
    /* control continues at the address above */
L_1015d4ff4:;  /* target 0x1015d4ff4 was not a block leader */
    /* control continues at the address above */
L_1015d502c:;  /* target 0x1015d502c was not a block leader */
    /* control continues at the address above */
L_1015d5050:;  /* target 0x1015d5050 was not a block leader */
    /* control continues at the address above */
L_1015d507c:;  /* target 0x1015d507c was not a block leader */
    /* control continues at the address above */
L_1015d5110:;  /* target 0x1015d5110 was not a block leader */
    /* control continues at the address above */
L_1015d5170:;  /* target 0x1015d5170 was not a block leader */
    /* control continues at the address above */
L_1015d5264:;  /* target 0x1015d5264 was not a block leader */
    /* control continues at the address above */
L_1015d52b0:;  /* target 0x1015d52b0 was not a block leader */
    /* control continues at the address above */
L_1015d535c:;  /* target 0x1015d535c was not a block leader */
    /* control continues at the address above */
L_1015d53f8:;  /* target 0x1015d53f8 was not a block leader */
    /* control continues at the address above */
L_1015d5498:;  /* target 0x1015d5498 was not a block leader */
    /* control continues at the address above */
L_1015d54bc:;  /* target 0x1015d54bc was not a block leader */
    /* control continues at the address above */
L_1015d55cc:;  /* target 0x1015d55cc was not a block leader */
    /* control continues at the address above */
L_1015d56fc:;  /* target 0x1015d56fc was not a block leader */
    /* control continues at the address above */
L_1015d5898:;  /* target 0x1015d5898 was not a block leader */
    /* control continues at the address above */
L_1015d58d4:;  /* target 0x1015d58d4 was not a block leader */
    /* control continues at the address above */
L_1015d5b58:;  /* target 0x1015d5b58 was not a block leader */
    /* control continues at the address above */
L_1015d5be8:;  /* target 0x1015d5be8 was not a block leader */
    /* control continues at the address above */
L_1015d5c70:;  /* target 0x1015d5c70 was not a block leader */
    /* control continues at the address above */
L_1015d5d84:;  /* target 0x1015d5d84 was not a block leader */
    /* control continues at the address above */
L_1015d5dac:;  /* target 0x1015d5dac was not a block leader */
    /* control continues at the address above */
L_1015d5ee4:;  /* target 0x1015d5ee4 was not a block leader */
    /* control continues at the address above */
L_1015d6240:;  /* target 0x1015d6240 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015d63b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d63b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* 0x1015d640c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034b28, 0x0));  /* table 102034b28, 64 entries */  /* 0x1015d647c */
    return 0;  /* 0x1015d647c */
L_1015d6480:;
    /* 0x1015d6480: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x10) = q0;  /* 0x1015d6484 */
    *(uint64_t *)(a0 + 0x18) = q0;  /* 0x1015d6484 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x1015d6488 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x1015d6488 */
    *(uint64_t *)(a0) = q0;  /* 0x1015d648c */
    *(uint64_t *)(a0 + 0x20) = 0x3f800000;  /* 0x1015d6494 */
    *(uint64_t *)(a0 + 0x2e) = 0;  /* 0x1015d6498 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x1015d649c */
    /* [x20 + 0x0] = a0; (untracked base) */  /* 0x1015d64a0 */
    /* [x20 + 0x10] = 0; (untracked base) */  /* 0x1015d64a4 */
    /* [x20 + 0x18] = 0; (untracked base) */  /* 0x1015d64a8 */
    /* [x20 + 0x20] = 0; (untracked base) */  /* 0x1015d64ac */
    /* [x20 + 0x8] = 0; (untracked base) */  /* 0x1015d64b0 */
    /* [x20 + 0xb] = 0; (untracked base) */  /* 0x1015d64b4 */
L_1015d64bc:;
    /* 0x1015d64bc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x10) = q0;  /* 0x1015d64c0 */
    *(uint64_t *)(a0 + 0x18) = q0;  /* 0x1015d64c0 */
    *(uint64_t *)(a0) = q0;  /* 0x1015d64c4 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x1015d64c8 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x1015d64c8 */
    *(uint64_t *)(a0 + 0x20) = 0x3f800000;  /* 0x1015d64d0 */
    *(uint64_t *)(a0 + 0x2e) = 0;  /* 0x1015d64d4 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x1015d64d8 */
    /* [x20 + 0x0] = a0; (untracked base) */  /* 0x1015d64dc */
    /* [x20 + 0x10] = 0; (untracked base) */  /* 0x1015d64e0 */
    /* [x20 + 0x18] = 0; (untracked base) */  /* 0x1015d64e4 */
    /* [x20 + 0x20] = 0; (untracked base) */  /* 0x1015d64e8 */
    /* [x20 + 0x8] = 0; (untracked base) */  /* 0x1015d64ec */
    /* [x20 + 0xb] = 0; (untracked base) */  /* 0x1015d64f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80089c51015d650c);  /* runtime-computed target */  /* 0x1015d6508 */
    return 0;  /* 0x1015d6508 */
L_1015d650c:;
    return (uint64_t)a0;  /* 0x1015d6520 */
    t1 = (uint64_t)__ZdlPvm(x20, 0x28, a2);  /* 0x1015d6530 */
    __Unwind_Resume(a0, 0x28, a2);  /* 0x1015d6538 */
L_1015d653c:;
    __Znwm(0x40, 0x28, a2);  /* 0x1015d6544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (0x0)));  /* runtime-computed target */  /* 0x1015d65a4 */
    return 0;  /* 0x1015d65a4 */
L_1015d65a8:;
    t2 = (uint64_t)__Znwm(0x28, 0x28, a2);  /* 0x1015d65ac */
    /* 0x1015d65b0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t2) = q0;  /* 0x1015d65b4 */
    *(uint64_t *)(t2 + 0x8) = q0;  /* 0x1015d65b4 */
    *(uint64_t *)(t2 + 0x20) = 0;  /* 0x1015d65b8 */
L_1015d65bc:;
    t3 = ((((0x1dd285c2 / 0x36682977) * 0x943ec6d5) & ~ 0x51a05a11) << 0x1) - (((0x1dd285c2 / 0x36682977) * 0x943ec6d5) ^ 0x51a05a11);  /* 0x1015d65e8 */
    t4 = (uint64_t)__Znwm(0x28, 0x28, a2);  /* 0x1015d660c */
    /* 0x1015d6610: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t4) = q0;  /* 0x1015d6614 */
    *(uint64_t *)(t4 + 0x8) = q0;  /* 0x1015d6614 */
    *(uint64_t *)(t4 + 0x20) = 0;  /* 0x1015d6618 */
    /* decoy store removed: slot never read */
    if (((t3 & 0x2e972e31) > 0xc6a3510b)) goto L_1015d65a8;  /* 0x1015d662c */
    goto L_1015d653c;  /* 0x1015d662c */
    goto L_1015d63b0;  /* 0x1015d6630 */
L_1015d63b0:;  /* target 0x1015d63b0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015d6634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d6634 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x1015d66a0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034b68, 0x1));  /* table 102034b68, 64 entries */  /* 0x1015d66f0 */
    return 0;  /* 0x1015d66f0 */
L_1015d66f4:;
    t1 = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d66fc */
L_1015d6700:;
    t2 = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d6754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034b78, 0x1));  /* table 102034b78, 64 entries */  /* 0x1015d6768 */
    return 0;  /* 0x1015d6768 */
L_1015d676c:;
    return (uint64_t)a0;  /* 0x1015d6780 */
}

uint64_t sub_1015d6784(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d6784 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f57b015d6814);  /* runtime-computed target */  /* 0x1015d67ec */
    return 0;  /* 0x1015d67ec */
    return (uint64_t)a0;  /* 0x1015d6804 */
    t1 = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d6810 */
    /* 0x1015d6848: umull x8, w8, w9 */
    t2 = sub_1016178bc(a0, 0x0, a2, a3, a4, a5);  /* 0x1015d6868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x1)));  /* runtime-computed target */  /* 0x1015d687c */
    return 0;  /* 0x1015d687c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034ba8, 0x1));  /* table 102034ba8, 64 entries */  /* 0x1015d6900 */
    return 0;  /* 0x1015d6900 */
L_1015d6904:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d6908 */
    *(uint64_t *)(t2) = *(uint64_t *)(0x0);  /* 0x1015d690c */
L_1015d6910:;
    *(uint64_t *)(0x0) = 0;  /* 0x1015d6914 */
    *(uint64_t *)(t2) = *(uint64_t *)(0x0);  /* 0x1015d6918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a734015d6934);  /* runtime-computed target */  /* 0x1015d6930 */
    return 0;  /* 0x1015d6930 */
L_1015d6934:;
    return (uint64_t)t2;  /* 0x1015d6938 */
}

uint64_t sub_1015d693c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d693c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x1015d69d0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034bc8, 0x0));  /* table 102034bc8, 64 entries */  /* 0x1015d6a20 */
    return 0;  /* 0x1015d6a20 */
L_1015d6a24:;
    *(uint64_t *)(a1) = 0;  /* 0x1015d6a28 */
    t1 = sub_1016178bc(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d6a30 */
L_1015d6a34:;
    t2 = ((0x529f01c6 / 0xeb3a9909) + 0xb4bb766d) + (0xd9d914e5 & ~ (((0x529f01c6 / 0xeb3a9909) + 0xb4bb766d) ^ 0xd9d914e5) - 0xd9d914e5);  /* 0x1015d6a60 */
    *(uint64_t *)(a1) = 0;  /* 0x1015d6a78 */
    t3 = sub_1016178bc(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x1015d6a80 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x85755b83)) goto L_1015d6a34;  /* 0x1015d6a94 */
L_1015d6a98:;
    return (uint64_t)a0;  /* 0x1015d6ab0 */
}

uint64_t sub_1015d6ab4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d6ab4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x330];
    /* ldr x0, [x190] (untracked base) */
    t1 = sub_10160f61c(x0, a1, a2, a3, a4, a5);  /* 0x1015d6acc */
    /* ldr x8, [x190] (untracked base) */
    *(uint64_t *)(x0 + 0x38) = 0;  /* 0x1015d6ad4 */
    *(uint64_t *)(x0 + 0x28) = 0;  /* 0x1015d6ad8 */
    *(uint64_t *)(x0 + 0x2e) = 0;  /* 0x1015d6adc */
    /* [x19 + 0x18] = 0; (untracked base) */  /* 0x1015d6ae0 */
    /* [x19 + 0x20] = 0; (untracked base) */  /* 0x1015d6ae4 */
    /* [x19 + 0x10] = 0; (untracked base) */  /* 0x1015d6ae8 */
    /* [x19 + 0x8] = 0; (untracked base) */  /* 0x1015d6aec */
    /* [x19 + 0xb] = 0; (untracked base) */  /* 0x1015d6af0 */
    return (uint64_t)t1;  /* 0x1015d6afc */
    /* 0x1015d6b04: fmov x9, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x102034be8, ((x9 & 0x7fffffffffffffff) > 0x7fefffffffffffff ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(t1)) + 0xc)) & 0x1);  /* 0x1015d6b3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1015d6b7c */
    return 0;  /* 0x1015d6b7c */
L_1015d6b80:;
    /* 0x1015d6bac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034bf8, 0x1));  /* table 102034bf8, 64 entries */  /* 0x1015d6bf0 */
    return 0;  /* 0x1015d6bf0 */
L_1015d6bf4:;
    return (uint64_t)t1;  /* 0x1015d6bf8 */
L_1015d6bfc:;
    *(uint8_t *)((*(uint64_t *)(t1)) + 0xc) = 0x1;  /* 0x1015d6c00 */
    *(uint64_t *)((*(uint64_t *)(t1)) + 0x10) = d0;  /* 0x1015d6c04 */
L_1015d6c08:;
    *(uint8_t *)((*(uint64_t *)(t1)) + 0xc) = 0x1;  /* 0x1015d6c70 */
    *(uint64_t *)((*(uint64_t *)(t1)) + 0x10) = d0;  /* 0x1015d6c74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x1)));  /* runtime-computed target */  /* 0x1015d6c88 */
    return 0;  /* 0x1015d6c88 */
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(t1)) + 0x8);  /* 0x1015d6c94 */
L_1015d6c98:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034c18, 0x1));  /* table 102034c18, 64 entries */  /* 0x1015d6d2c */
    return 0;  /* 0x1015d6d2c */
L_1015d6d30:;
    /* 0x1015d6d5c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034c28, 0x1));  /* table 102034c28, 64 entries */  /* 0x1015d6da8 */
    return 0;  /* 0x1015d6da8 */
L_1015d6dac:;
    return (uint64_t)((*(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(t1)) + 0x8))) + 0x8)) != 0x2 ? 1 : 0);  /* 0x1015d6db8 */
L_1015d6dbc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034c38, 0x0));  /* table 102034c38, 64 entries */  /* 0x1015d6e5c */
    return 0;  /* 0x1015d6e5c */
L_1015d6e60:;
    return (uint64_t)ax_dispatch(0x102034c38, 0x0);  /* 0x1015d6e68 */
L_1015d6e6c:;
    /* 0x1015d6e88: umull x8, w8, w10 */
    t3 = (((0x2699314a / 0x9e7f9f3) >> 0x3f) | 0x1bac9706) * (((0x2699314a / 0x9e7f9f3) >> 0x3f) & 0x1bac9706) + (((0x2699314a / 0x9e7f9f3) >> 0x3f) | ~ 0x1bac9706) * (((0x2699314a / 0x9e7f9f3) >> 0x3f) & ~ 0x1bac9706);  /* 0x1015d6ea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (((t3 + 0xf47dd286) < 0x91a59247 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015d6ee0 */
    return 0;  /* 0x1015d6ee0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034c58, 0x0));  /* table 102034c58, 64 entries */  /* 0x1015d6fd8 */
    return 0;  /* 0x1015d6fd8 */
L_1015d6fdc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034c68, 0x1));  /* table 102034c68, 64 entries */  /* 0x1015d703c */
    return 0;  /* 0x1015d703c */
L_1015d7040:;
    /* decoy store removed: slot never read */
    /* 0x1015d704c: movi d1, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x102034c78, *(uint8_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0xc)));  /* table 102034c78, 64 entries */  /* 0x1015d7054 */
    return 0;  /* 0x1015d7054 */
L_1015d7058:;
    t4 = (((0x11cc5edb / 0xf47494fe) + 0x5abc6231) | 0x5f9c4bed) & ~ (((0x11cc5edb / 0xf47494fe) + 0x5abc6231) ^ 0x5f9c4bed) + 0x291e8597;  /* 0x1015d709c */
    /* decoy store removed: slot never read */
    if ((t4 < 0x60adeba9)) {
    }
    /* 0x1015d7110: fsub d1, d0, d1 */
    /* 0x1015d7114: movi d2, #0000000000000000 */
    /* 0x1015d7118: fmaxnm d1, d1, d2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034c98, 0x1));  /* table 102034c98, 64 entries */  /* 0x1015d712c */
    return 0;  /* 0x1015d712c */
L_1015d7130:;
    /* 0x1015d7130: fmov d0, d1 */
    return (uint64_t)ax_dispatch(0x102034c38, 0x0);  /* 0x1015d7138 */
L_1015d713c:;
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x120) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7150 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x110) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71a4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x100) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71b0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xf0) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71bc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xe0) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71c8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xd0) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71d4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xc0) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71e0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xb0) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71ec */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xa0) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d71f8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x90) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7204 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x80) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7210 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x70) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d721c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x60) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7228 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x50) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7234 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x40) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7240 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x30) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d724c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x20) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7258 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x10) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x10201a000;  /* 0x1015d7264 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) = *(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000;  /* 0x1015d7278 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000) + (0x1)));  /* runtime-computed target */  /* 0x1015d72ec */
    return 0;  /* 0x1015d72ec */
L_1015d72f0:;
    /* 0x1015d734c: fmov x12, d0 */
    t5 = ((0x4000000 & (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) < (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10)) ? 1 : 0);  /* 0x1015d735c */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x110)) + (0x0));  /* 0x1015d7368 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1015d7370 */
    return 0;  /* 0x1015d7370 */
L_1015d7374:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x100)) + (t5 & (*(uint8_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0xc))));  /* 0x1015d7384 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x1015d738c */
    return 0;  /* 0x1015d738c */
L_1015d7390:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xf0)) + (0x1));  /* 0x1015d73f4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1015d73fc */
    return 0;  /* 0x1015d73fc */
L_1015d7400:;
    /* 0x1015d743c: umull x10, w10, w11 */
    t9 = (((0x1448b82a / 0xc79a880f) * 0xff7f0000) + 0x5db60000) >> (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10));  /* 0x1015d7440 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xc0)) + ((t9 == 0x611b0000 ? 1 : 0)));  /* 0x1015d745c */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x1015d7464 */
    return 0;  /* 0x1015d7464 */
L_1015d7468:;
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xb0)) + 0x8);  /* 0x1015d7478 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x1015d7480 */
    return 0;  /* 0x1015d7480 */
L_1015d7484:;
    t12 = ((*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10)) ? 1 : 0);  /* 0x1015d7488 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0xa0)) + (t12));  /* 0x1015d7494 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x1015d749c */
    return 0;  /* 0x1015d749c */
L_1015d74a0:;
    /* decoy store removed: slot never read */
L_1015d751c:;
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x20)) + (0x1));  /* 0x1015d752c */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x1015d7534 */
    return 0;  /* 0x1015d7534 */
L_1015d7538:;
    /* 0x1015d756c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1015d75a8:;
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x80)) + (0x1));  /* 0x1015d75cc */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1015d75d4 */
    return 0;  /* 0x1015d75d4 */
L_1015d75d8:;
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x70)) + (a1));  /* 0x1015d75e0 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1015d75ec */
    return 0;  /* 0x1015d75ec */
L_1015d75f0:;
    t17 = ((0x6d4b5301 / 0x67d4f66a) & ~ 0x43df0000) << (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10)) - ((0x6d4b5301 / 0x67d4f66a) ^ 0x43df0000);  /* 0x1015d7628 */
    /* 0x1015d7640: umull x13, w12, w13 */
    t18 = (0x2fff0000 >> (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + (t17 + 0x9da80000) - (0x2fff0000 >> (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10)));  /* 0x1015d764c */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x60)) + ((0xb6240000 > t18 ? 1 : 0)));  /* 0x1015d7668 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x1015d7670 */
    return 0;  /* 0x1015d7670 */
L_1015d7674:;
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x50)) + (0x0));  /* 0x1015d76b8 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1015d76c0 */
    return 0;  /* 0x1015d76c0 */
L_1015d76c4:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) + 0x40)) + (*(uint8_t *)(0x3e470000 + 0xe)));  /* 0x1015d76d0 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1015d76d8 */
    return 0;  /* 0x1015d76d8 */
L_1015d76dc:;
    /* 0x1015d7734: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1015d7778:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10) + 0x102034000) + (0x0)));  /* runtime-computed target */  /* 0x1015d77a8 */
    return 0;  /* 0x1015d77a8 */
L_1015d77ac:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10);  /* 0x1015d77b4 */
L_1015d77b8:;
    /* 0x1015d77bc: fsub d0, d0, d1 */
    /* 0x1015d77c0: movi d1, #0000000000000000 */
    /* 0x1015d77c4: fmaxnm d0, d0, d1 */
    /* 0x1015d77c8: fmov d1, #3.00000000 */
    /* 0x1015d77cc: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    switch ((0x40420000 < 0 ? 1 : 0)) {  /* table 0xffe3f1af0b04fd4e */  /* 0x1015d77e4 */
    }
L_1015d77e8:;
    /* 0x1015d780c: umull x13, w13, w14 */
    t22 = (0x31f9b68e >> (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))) & ~ (0xffe3f1af0b04fd4e ^ (0x31f9b68e >> (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x102034c38, 0x0))) + 0x10))));  /* 0x1015d7818 */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0xfe368e26d5a83cca, ((t22 | (ax_dispatch(0xffe3f1af0b04fd4e, (0x40420000 < 0 ? 1 : 0)))) > 0x63de0000 ? 1 : 0));  /* 0x1015d783c */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x1015d7844 */
    return 0;  /* 0x1015d7844 */
}

uint64_t sub_1015d7848(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d7848 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x600];
    /* 0x1015d786c: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* 0x1015d78a8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034dd8, 0x0));  /* table 102034dd8, 64 entries */  /* 0x1015d7b40 */
    return 0;  /* 0x1015d7b40 */
L_1015d7b44:;
    /* ldrb w8, [x19 + 0xc] (untracked base) */
    /* ldr w0, [x19 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800840ca015d7b8c);  /* runtime-computed target */  /* 0x1015d7b64 */
    return 0;  /* 0x1015d7b64 */
L_1015d7b68:;
    /* ldrb w8, [x19 + 0xc] (untracked base) */
    /* ldr w0, [x19 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800840ca015d7b8c);  /* runtime-computed target */  /* 0x1015d7b88 */
    return 0;  /* 0x1015d7b88 */
L_1015d7b8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034df8, x0));  /* table 102034df8, 64 entries */  /* 0x1015d7b9c */
    return 0;  /* 0x1015d7b9c */
L_1015d7ba0:;
    /* 0x1015d7ba0: fmov x8, d8 */
    /* 0x1015d7bb0: ccmp w0, #2, #4, le */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034e08, (((ax_dispatch(0x102034df8, x0)) & 0x7fffffffffffffff) == 0x7fefffffffffffff ? 1 : 0) ^ 0x1));  /* table 102034e08, 64 entries */  /* 0x1015d7bcc */
    return 0;  /* 0x1015d7bcc */
L_1015d7bd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800840ca015d7bec);  /* runtime-computed target */  /* 0x1015d7be8 */
    return 0;  /* 0x1015d7be8 */
L_1015d7bec:;
    /* 0x1015d7c1c: umull x10, w8, w10 */
    /* ldrb w8, [x19 + 0x18] (untracked base) */
    /* ldr d0, [x19 + 0x20] (untracked base) */
    /* 0x1015d7c60: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034e28, 0x1));  /* table 102034e28, 64 entries */  /* 0x1015d7c78 */
    return 0;  /* 0x1015d7c78 */
L_1015d7c7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034e38, 0));  /* table 102034e38, 64 entries */  /* 0x1015d7c8c */
    return 0;  /* 0x1015d7c8c */
L_1015d7c90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034e48, 0x1));  /* table 102034e48, 64 entries */  /* 0x1015d7cf8 */
    return 0;  /* 0x1015d7cf8 */
L_1015d7cfc:;
    /* [x19 + 0xd] = 0; (untracked base) */  /* 0x1015d7cfc */
L_1015d7d00:;
    t1 = (0x7d250000 & ~ (0x514d3387b30d0000 | (ax_dispatch(0x102034e48, 0x1)))) | ((0x514d3387b30d0000 | (ax_dispatch(0x102034e48, 0x1))) & ~ 0x7d250000);  /* 0x1015d7d40 */
    t2 = ((t1 ^ 0x17f264e48) | ~ ((0x514d3387b30d0000 | (ax_dispatch(0x102034e48, 0x1))) | ~ 0x102034e48) < 0x80280000 ? 1 : 0);  /* 0x1015d7d60 */
    /* [x19 + 0xd] = 0; (untracked base) */  /* 0x1015d7d64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034f18, t2));  /* table 102034f18, 64 entries */  /* 0x1015d7d78 */
    return 0;  /* 0x1015d7d78 */
L_1015d7d7c:;
    /* 0x1015d7d94: eon w12, w12, w13 */
    t3 = (0xfd2d60c7 | (ax_dispatch(0x102034e48, 0x1))) * (0xfd2d60c7 & (ax_dispatch(0x102034e48, 0x1))) + (0xfd2d60c7 & ~ (ax_dispatch(0x102034e48, 0x1))) * ((ax_dispatch(0x102034e48, 0x1)) & ~ 0xfd2d60c7);  /* 0x1015d7db4 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x512e0000)) goto L_1015d7d7c;  /* 0x1015d7ddc */
L_1015d7de0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x2c)) > x0)) {
        goto L_1015d81e0;  /* 0x1015d7df8 */
    }
    /* 0x1015d7e58: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    if (((0xbffd4d71 >> x0) > 0x84fa0000)) {
    }
    /* ldr w0, [x19 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034f38, 0x0));  /* table 102034f38, 64 entries */  /* 0x1015d7ed8 */
    return 0;  /* 0x1015d7ed8 */
L_1015d7edc:;
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_1015d83d8;  /* 0x1015d7ef4 */
    }
    /* decoy store removed: slot never read */
    if ((((0x75f9c8bb110a0000 << x0) - 0x75f9c8bb198a0000) > 0x55b60000)) {
    }
    /* 0x1015d7fa4: umull x10, w10, w12 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x102034f68, (((0x67100000 & ~ (0xd7332fb1 >> x0)) | ((0xd7332fb1 >> x0) & ~ 0x67100000) & 0x1be50000) > 0x640d0000 ? 1 : 0));  /* 0x1015d7fe4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1015d7fec */
    return 0;  /* 0x1015d7fec */
L_1015d7ff0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034f78, *(uint8_t *)((*(uint64_t *)(a0)) + 0xc)));  /* table 102034f78, 64 entries */  /* 0x1015d8004 */
    return 0;  /* 0x1015d8004 */
L_1015d8008:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034f88, 0x0));  /* table 102034f88, 64 entries */  /* 0x1015d8090 */
    return 0;  /* 0x1015d8090 */
L_1015d8094:;
    /* 0x1015d80d4: umull x14, w14, w15 */
    /* 0x1015d80f0: fsub d0, d8, d0 */
    /* 0x1015d80f4: fcmp d0, #0.0 */
    /* 0x1015d80fc: fmov d1, #3.00000000 */
    /* 0x1015d8100: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    if (((0xf2f4be408d0b0000 >> x0) == 0xb900000)) goto L_1015d8094;  /* 0x1015d8118 */
L_1015d811c:;
    t5 = ((0xf2f4be408d0b0000 >> x0) > 0xb900000 ? 1 : 0) & ~ ((0xf2f4be408d0b0000 >> x0) >= 0xb900000 ? 1 : 0) ^ ((0xf2f4be408d0b0000 >> x0) > 0xb900000 ? 1 : 0);  /* 0x1015d8124 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x102034fa8, (t5 | 0xf0bd0000) & (t5 ^ 0xf0bd0000) ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)));  /* 0x1015d8140 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1015d8148 */
    return 0;  /* 0x1015d8148 */
L_1015d814c:;
    /* 0x1015d8178: umull x11, w11, w12 */
    t7 = 0x6bb80000 & ~ ((((0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000) - 0xdab70000) - 0xafad0000);  /* 0x1015d81a4 */
    t8 = ((((0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000) - 0xdab70000) - 0xafad0000) & ~ 0x6bb80000;  /* 0x1015d81a8 */
    t9 = ((((0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000) - 0xdab70000) - 0xafad0000) & 0x6bb80000;  /* 0x1015d81b0 */
    t10 = ((((0x24569f8718dba596 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xafad0000) - 0xdab70000) - 0xafad0000) | 0x6bb80000;  /* 0x1015d81b4 */
    /* decoy store removed: slot never read */
    if (((t10 * t9 + (t8 * t7)) < 0x43e10000)) goto L_1015d84d8;  /* 0x1015d81dc */
    goto L_1015d84d8;  /* 0x1015d81dc */
L_1015d81e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034f08, 0x0));  /* table 102034f08, 64 entries */  /* 0x1015d8278 */
    return 0;  /* 0x1015d8278 */
L_1015d827c:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x102034e98, ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0));  /* 0x1015d828c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x1015d8294 */
    return 0;  /* 0x1015d8294 */
L_1015d8298:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800840ca015d82c8);  /* runtime-computed target */  /* 0x1015d82c4 */
    return 0;  /* 0x1015d82c4 */
L_1015d82c8:;
    /* ldr x8, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((0xc25f2ca1 / 0xa03e6db9 + 0xcc030000) & 0x97550000) != 0xb3ff0000)) goto L_1015d8348;  /* 0x1015d8304 */
L_1015d8308:;
    /* ldr x8, [x190] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((0xc25f2ca1 / 0xa03e6db9 + 0xcc030000) & 0x97550000) != 0xb3ff0000)) goto L_1015d8348;  /* 0x1015d8344 */
    goto L_1015d8308;  /* 0x1015d8344 */
L_1015d8348:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034ec8, *(uint8_t *)(x0 + 0x34)));  /* table 102034ec8, 64 entries */  /* 0x1015d8358 */
    return 0;  /* 0x1015d8358 */
L_1015d835c:;
    /* 0x1015d8394: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x102034ed8, (((0xb39ff1b8 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) | 0xd5a20000) < 0x7e620000 ? 1 : 0));  /* 0x1015d83c0 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1015d83c8 */
    return 0;  /* 0x1015d83c8 */
L_1015d83cc:;
    /* [x19 + 0x8] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d83d0 */
    /* [x19 + 0xd] = 0; (untracked base) */  /* 0x1015d83d4 */
L_1015d83d8:;
    /* decoy store removed: slot never read */
L_1015d8448:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034ff8, 0x1));  /* table 102034ff8, 64 entries */  /* 0x1015d8488 */
    return 0;  /* 0x1015d8488 */
L_1015d848c:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d84a8 */
    /* [x19 + 0x8] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d84b0 */
    goto L_1015d83d8;  /* 0x1015d84b4 */
L_1015d84b8:;
    /* decoy store removed: slot never read */
    if ((0x102017000 > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)))) goto L_1015d84ac;  /* 0x1015d84d4 */
    goto L_1015d83d8;  /* 0x1015d84d4 */
L_1015d84d8:;
    /* 0x1015d84f4: umull x11, w11, w12 */
    t13 = ((0x321c0380 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) | 0x102017000) & ~ ((0x321c0380 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & ~ 0x102017000);  /* 0x1015d8508 */
    /* decoy store removed: slot never read */
    if (((t13 - 0x102034fd8) < 0xfab00000)) goto L_1015d84b8;  /* 0x1015d8534 */
    goto L_1015d84d8;  /* 0x1015d8534 */
L_1015d8538:;
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x102034e68, *(uint32_t *)((ax_dispatch(0x102034fd8, (0x102017000 > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0))) + 0x2c));  /* 0x1015d8540 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x1015d8548 */
    return 0;  /* 0x1015d8548 */
L_1015d854c:;
    /* ldr x0, [x190] (untracked base) */
    t15 = sub_10160f61c(x0, a1, a2, a3, a4, a5);  /* 0x1015d8550 */
    /* ldr x8, [x190] (untracked base) */
    *(uint64_t *)(x0 + 0x38) = 0;  /* 0x1015d8558 */
    *(uint64_t *)(x0 + 0x28) = 0;  /* 0x1015d855c */
    *(uint64_t *)(x0 + 0x2e) = 0;  /* 0x1015d8560 */
L_1015d8564:;
    t16 = (((((0x6723fffe << (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) - 0x673bfffe) & 0xd130000) ^ 0xc3fe0000) > 0xbbaf0000 ? 1 : 0);  /* 0x1015d85c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034e78, t16));  /* table 102034e78, 64 entries */  /* 0x1015d85d8 */
    return 0;  /* 0x1015d85d8 */
L_1015d85dc:;
    /* [x19 + 0x18] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d85e0 */
    /* 0x1015d85f0: fmov d0, d8 */
    t17 = sub_1015d3988(x19, a1, a2, a3, a4, a5);  /* 0x1015d85f4 */
L_1015d85f8:;
    /* 0x1015d8630: umull x8, w8, w9 */
    t18 = ((0x493d107e00000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & ~ 0x307d0000) | ~ ((0x493d107e00000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) | ~ 0x307d0000);  /* 0x1015d8644 */
    /* [x19 + 0x18] = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10); (untracked base) */  /* 0x1015d865c */
    /* 0x1015d866c: fmov d0, d8 */
    t19 = sub_1015d3988(x19, a1, a2, a3, a4, a5);  /* 0x1015d8670 */
    /* decoy store removed: slot never read */
    if ((t18 < 0xdcc90000)) goto L_1015d827c;  /* 0x1015d8684 */
    goto L_1015d85dc;  /* 0x1015d8684 */
L_1015d8688:;
    /* 0x1015d86e0: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102034e58, 0x0));  /* table 102034e58, 64 entries */  /* 0x1015d86f8 */
    return 0;  /* 0x1015d86f8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2e0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8710 */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000) + ((/* csinc */ 0) ^ (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))));  /* 0x1015d8730 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2d0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d873c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2c0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8748 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2b0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8754 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2a0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8768 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x290) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8774 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x280) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8778 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x270) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8794 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x260) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8798 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x250) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87ac */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x240) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87b0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x230) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87bc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x220) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d87c0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x210) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87d0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x200) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87dc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1f0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87e8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1e0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d87f4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1d0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8800 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1c0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d880c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1b0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8818 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1a0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8824 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x190) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8830 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x180) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d883c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8848 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x160) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8858 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x150) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d886c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x140) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8870 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x130) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d887c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x120) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8880 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x110) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8890 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x100) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d889c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xf0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88a8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xe0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88b4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xd0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88c0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xc0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88cc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xb0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88d8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xa0) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88e4 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x90) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88f0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x80) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d88fc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x70) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8908 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x60) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d890c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x50) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d891c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x40) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x102035000;  /* 0x1015d8928 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x30) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d892c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x20) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8938 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x10) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8944 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10) + 0x10201a000;  /* 0x1015d8950 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1015d89c0 */
    return 0;  /* 0x1015d89c0 */
L_1015d89c4:;
    /* decoy store removed: slot never read */
L_1015d8a30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x290)) + (0x0)));  /* runtime-computed target */  /* 0x1015d8a74 */
    return 0;  /* 0x1015d8a74 */
L_1015d8a78:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x270)) + (((*(uint32_t *)((*(uint64_t *)(t19)) + 0x8)) < (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)));  /* 0x1015d8a88 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1015d8a90 */
    return 0;  /* 0x1015d8a90 */
L_1015d8a94:;
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x260)) + (((*(uint32_t *)((*(uint64_t *)(t19)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)));  /* 0x1015d8aa4 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x1015d8aac */
    return 0;  /* 0x1015d8aac */
L_1015d8ab0:;
    t23 = ((0x82000580 & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) != 0xcaa0000 ? 1 : 0);  /* 0x1015d8ad8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2d0)) + (t23)));  /* runtime-computed target */  /* 0x1015d8aec */
    return 0;  /* 0x1015d8aec */
L_1015d8af0:;
    *(uint8_t *)((*(uint64_t *)(t19)) + 0xe) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8af4 */
L_1015d8af8:;
    *(uint8_t *)((*(uint64_t *)(t19)) + 0xe) = *(uint32_t *)((*(uint64_t *)(a0)) + 0x10);  /* 0x1015d8b2c */
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x2c0)) + ((((0xe9114d27 / 0x4532f0aa) | 0xff780000) > 0x93570000 ? 1 : 0)));  /* 0x1015d8b38 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x1015d8b40 */
    return 0;  /* 0x1015d8b40 */
L_1015d8b44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x110)) + (0x1)));  /* runtime-computed target */  /* 0x1015d8bd8 */
    return 0;  /* 0x1015d8bd8 */
L_1015d8bdc:;
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x100)) + (((((((0x85dbb5e7 / 0xd208174e) & 0xa460000) | 0xd5b90000) - 0xfa4f0000) + 0x160940000) < 0x8910000 ? 1 : 0)));  /* 0x1015d8c30 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x1015d8c38 */
    return 0;  /* 0x1015d8c38 */
L_1015d8c3c:;
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xf0)) + (*(uint8_t *)((*(uint64_t *)(t19)) + 0xd)));  /* 0x1015d8c44 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x1015d8c4c */
    return 0;  /* 0x1015d8c4c */
L_1015d8c50:;
    t27 = (((0xd0b711d5 / 0xa2a43a48) + 0x8c520000) | 0x7c440000) * (((0xd0b711d5 / 0xa2a43a48) + 0x8c520000) & 0x7c440000) + (((0xd0b711d5 / 0xa2a43a48) + 0x8c520000) | ~ 0x7c440000) * (((0xd0b711d5 / 0xa2a43a48) + 0x8c520000) & ~ 0x7c440000);  /* 0x1015d8ca0 */
    t28 = ((t27 | 0xe3f00000) * (t27 & 0xe3f00000) + (t27 | ~ 0xe3f00000) * (t27 & ~ 0xe3f00000) == 0x18b60000 ? 1 : 0);  /* 0x1015d8cd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xe0)) + (t28)));  /* runtime-computed target */  /* 0x1015d8ce8 */
    return 0;  /* 0x1015d8ce8 */
L_1015d8cec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xd0)) + (0x0)));  /* runtime-computed target */  /* 0x1015d8d4c */
    return 0;  /* 0x1015d8d4c */
L_1015d8d50:;
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xc0)) + (*(uint8_t *)((*(uint64_t *)(t19)) + 0xc)));  /* 0x1015d8d58 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x1015d8d60 */
    return 0;  /* 0x1015d8d60 */
L_1015d8d64:;
    /* 0x1015d8d88: umull x12, w12, w13 */
    t30 = ((0x7af875c6 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x93fa0000) - (0x7af875c6 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10));  /* 0x1015d8da0 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xb0)) + (((t30 - 0xbca80000) == 0xfb620000 ? 1 : 0)));  /* 0x1015d8dc8 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x1015d8dd0 */
    return 0;  /* 0x1015d8dd0 */
L_1015d8dd4:;
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x250)) + (((*(uint8_t *)((*(uint64_t *)(t19)) + 0xd)) == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)));  /* 0x1015d8de4 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x1015d8dec */
    return 0;  /* 0x1015d8dec */
L_1015d8df0:;
    /* 0x1015d8e5c: umull x14, w10, w14 */
    t33 = (0x3b8b0000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + (0x3b8b0000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) - 0x10581d5e98e80000);  /* 0x1015d8e68 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x240)) + ((0x72030000 > t33 ? 1 : 0)));  /* 0x1015d8e84 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x1015d8e8c */
    return 0;  /* 0x1015d8e8c */
L_1015d8e90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x230)) + (0x1)));  /* runtime-computed target */  /* 0x1015d8f08 */
    return 0;  /* 0x1015d8f08 */
L_1015d8f0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x210)) + (0x1)));  /* runtime-computed target */  /* 0x1015d8f9c */
    return 0;  /* 0x1015d8f9c */
L_1015d8fa0:;
    t35 = ((0x8085c78d / 0x2e990fd0) | 0x22550000) * ((0x8085c78d / 0x2e990fd0) & 0x22550000) + ((0x8085c78d / 0x2e990fd0) & ~ 0x22550000) * (0x22550000 & ~ (0x8085c78d / 0x2e990fd0));  /* 0x1015d8fd8 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x190)) + ((((t35 + (t35 & 0x449c0000 - 0x449c0000)) * 0x1e30000) > 0x54e0000 ? 1 : 0)));  /* 0x1015d9014 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x1015d901c */
    return 0;  /* 0x1015d901c */
L_1015d9020:;
    /* 0x1015d906c: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1e0)) + (((0x64bebfc149540000 >> (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) > 0x938f0000 ? 1 : 0)));  /* 0x1015d908c */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x1015d9094 */
    return 0;  /* 0x1015d9094 */
L_1015d9098:;
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1a0)) + (((*(uint32_t *)(0x6a9a0000 + 0x2c)) > (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)));  /* 0x1015d90b0 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x1015d90b8 */
    return 0;  /* 0x1015d90b8 */
L_1015d90bc:;
    /* 0x1015d90c0: fsub d1, d0, d1 */
    /* 0x1015d90c4: movi d2, #0000000000000000 */
    /* 0x1015d90c8: fmaxnm d1, d1, d2 */
    /* 0x1015d90cc: fmov d2, #3.00000000 */
    /* 0x1015d90d0: fcmp d1, d2 */
    /* decoy store removed: slot never read */
    t39 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1c0)) + (((*(uint32_t *)(0x6a9a0000 + 0x2c)) < (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) ? 1 : 0)));  /* 0x1015d90e0 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x1015d90e8 */
    return 0;  /* 0x1015d90e8 */
L_1015d90ec:;
    /* decoy store removed: slot never read */
    t40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1b0)) + (*(uint8_t *)((*(uint64_t *)(*(uint64_t *)(t19))) + 0x34)));  /* 0x1015d9100 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x1015d9108 */
    return 0;  /* 0x1015d9108 */
L_1015d910c:;
    /* decoy store removed: slot never read */
L_1015d91a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x40)) + (0x1)));  /* runtime-computed target */  /* 0x1015d91dc */
    return 0;  /* 0x1015d91dc */
L_1015d91e0:;
    return (uint64_t)(*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10));  /* 0x1015d91ec */
L_1015d91f0:;
    /* 0x1015d91f8: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x160)) + (0x0)));  /* runtime-computed target */  /* 0x1015d9210 */
    return 0;  /* 0x1015d9210 */
L_1015d9214:;
    /* 0x1015d9214: fsub d0, d0, d1 */
    /* 0x1015d9218: fmov d1, #1.00000000 */
    /* 0x1015d921c: fcmp d0, d1 */
    goto L_1015d9240;  /* 0x1015d9224 */
L_1015d9228:;
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1f0)) + (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x160)));  /* 0x1015d9234 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x1015d923c */
    return 0;  /* 0x1015d923c */
L_1015d9240:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x140)) + (0x1)));  /* runtime-computed target */  /* 0x1015d92c8 */
    return 0;  /* 0x1015d92c8 */
L_1015d92cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + (0xe9c90000)));  /* runtime-computed target */  /* 0x1015d92e0 */
    return 0;  /* 0x1015d92e0 */
    *(uint8_t *)(0x85630000 + 0xd) = *(uint32_t *)(0x85630000 + 0x20);  /* 0x1015d92e8 */
L_1015d92ec:;
    t42 = (0x1cb5e440 / 0x450580f1) | (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) & ~ (0x1cb5e440 / 0x450580f1) & (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170));  /* 0x1015d9308 */
    t43 = (t42 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + (0xe9c90000)))) | ~ (t42 | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + (0xe9c90000))));  /* 0x1015d9314 */
    t44 = (t43 + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x140)) + (0x1)))) - (t43 & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x140)) + (0x1))));  /* 0x1015d9320 */
    *(uint8_t *)(0x85630000 + 0xd) = *(uint32_t *)(0x85630000 + 0x20);  /* 0x1015d9338 */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x70)) + ((t44 > 0xed270000 ? 1 : 0)));  /* 0x1015d9344 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x1015d934c */
    return 0;  /* 0x1015d934c */
L_1015d9350:;
    /* 0x1015d936c: umull x12, w12, w13 */
    t46 = ((0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + (0xe9c90000)));  /* 0x1015d9380 */
    t47 = ((0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000) ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x170)) + (0xe9c90000)));  /* 0x1015d9384 */
    t48 = (((((0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000) + t47) - t46) != 0xd4e30000 ? 1 : 0);  /* 0x1015d939c */
    /* 0x1015d93a4: fsub d1, d0, d1 */
    /* 0x1015d93a8: movi d2, #0000000000000000 */
    /* 0x1015d93ac: fmaxnm d1, d1, d2 */
    /* 0x1015d93b0: fmov d2, #3.00000000 */
    /* 0x1015d93b4: fcmp d1, d2 */
    t49 = (((((0xef870490 / 0x16618006) >> (*(uint32_t *)(0x85630000 + 0x20)) * 0x1edf0000) + t47) - t46) >= 0xd4e30000 ? 1 : 0);  /* 0x1015d93b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0xa0)) + (t48)));  /* runtime-computed target */  /* 0x1015d93cc */
    return 0;  /* 0x1015d93cc */
L_1015d93d0:;
    t50 = (t49 ^ (a1 + (a1 ^ a2)) - (a1 & (a2 ^ (*(uint32_t *)(0x85630000 + 0x10))))) ^ (*(uint32_t *)(0x85630000 + 0x10)) & (a1 + (a1 ^ a2)) - (a1 & (a2 ^ (*(uint32_t *)(0x85630000 + 0x10))));  /* 0x1015d93ec */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x90)) + (t50 & (*(uint32_t *)(0x85630000 + 0x10))));  /* 0x1015d9400 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x1015d9408 */
    return 0;  /* 0x1015d9408 */
    /* 0x1015d9458: umull x10, w10, w14 */
    t52 = (((0x9502db << (*(uint32_t *)(0x85630000 + 0x10))) - 0x82dd16ff) & 0x48dc0000) >> (*(uint32_t *)(0x85630000 + 0x10)) ^ 0x2c2e0000;  /* 0x1015d9468 */
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x80)) + ((t52 > 0x8c900000 ? 1 : 0)));  /* 0x1015d9484 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x1015d948c */
    return 0;  /* 0x1015d948c */
L_1015d9490:;
    t54 = (((0x96041f4a / 0x8ecc0865) + 0xae8e0000) ^ 0x9e4c0000) + ((((0x96041f4a / 0x8ecc0865) + 0xae8e0000) ^ 0x9e4c0000) ^ t53);  /* 0x1015d94c4 */
    /* decoy store removed: slot never read */
    t55 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x180)) + (((t54 - ((((0x96041f4a / 0x8ecc0865) + 0xae8e0000) ^ 0x9e4c0000) & ~ t53)) == 0x44e90000 ? 1 : 0)));  /* 0x1015d94e8 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x1015d94f0 */
    return 0;  /* 0x1015d94f0 */
L_1015d94f4:;
    t56 = (*(uint8_t *)(0x85630000 + 0x18)) & ~ ((0xded3f962 / 0x30da3561) * 0x99080000) | ((0xded3f962 / 0x30da3561) * 0x99080000) & ~ (*(uint8_t *)(0x85630000 + 0x18));  /* 0x1015d9524 */
    t57 = ((t56 ^ ((*(uint8_t *)(0x85630000 + 0x18)) & ~ t53) | (t53 & ~ (*(uint8_t *)(0x85630000 + 0x18)))) == 0x33730000 ? 1 : 0);  /* 0x1015d953c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x200)) + (t57)));  /* runtime-computed target */  /* 0x1015d9554 */
    return 0;  /* 0x1015d9554 */
L_1015d9558:;
    t58 = ((0xb3faf3af & ~ t53) | ~ (0xb3faf3af | t53) ^ 0xc3830000) & (*(uint8_t *)(0x85630000 + 0xc)) | ((0xb3faf3af & ~ t53) | ~ (0xb3faf3af | t53) ^ 0x3c7c0000) & ~ (*(uint8_t *)(0x85630000 + 0xc));  /* 0x1015d95a4 */
    t59 = (*(uint8_t *)(0x85630000 + 0xc)) & ~ (*(uint8_t *)(0x85630000 + 0x18)) | (*(uint8_t *)(0x85630000 + 0x18)) & ~ (*(uint8_t *)(0x85630000 + 0xc));  /* 0x1015d95a8 */
    t60 = (t58 ^ t59) | ~ ((0xb3faf3af & ~ t53) | ~ (0xb3faf3af | t53) ^ 0xc3830000) | ~ (*(uint8_t *)(0x85630000 + 0x18));  /* 0x1015d95b4 */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x1d0)) + ((t60 != 0xb6a40000 ? 1 : 0)));  /* 0x1015d95d4 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x1015d95dc */
    return 0;  /* 0x1015d95dc */
L_1015d95e0:;
    *(uint8_t *)(0x85630000 + 0xd) = t53;  /* 0x1015d95e0 */
L_1015d95e4:;
    t62 = ((0x804120a0 << (*(uint32_t *)(0x85630000 + 0x10))) - 0x804361ae) | (*(uint8_t *)(0x85630000 + 0x18)) & ~ ((0x804120a0 << (*(uint32_t *)(0x85630000 + 0x10))) - 0x804361ae) ^ (*(uint8_t *)(0x85630000 + 0x18));  /* 0x1015d960c */
    t63 = (*(uint8_t *)(0x85630000 + 0xc)) | ~ (t62 + 0xa7bf0000) & ~ (*(uint8_t *)(0x85630000 + 0xc)) & ~ (t62 + 0xa7bf0000);  /* 0x1015d9624 */
    *(uint8_t *)(0x85630000 + 0xd) = t53;  /* 0x1015d9638 */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))) + 0x130)) + ((t63 >= 0x6b9e0000 ? 1 : 0)));  /* 0x1015d9644 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x1015d964c */
    return 0;  /* 0x1015d964c */
    /* decoy store removed: slot never read */
    /* 0x1015d9690: umull x8, w8, w9 */
    t65 = (((*(uint32_t *)(0x85630000 + 0x10) + 0x41e00007) | 0xfdfe0000) >> (*(uint32_t *)(0x85630000 + 0x10)) == 0x33540000 ? 1 : 0);  /* 0x1015d96a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1015d9738:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x85630000 + 0x10) + 0x102035000) + (0x1)));  /* runtime-computed target */  /* 0x1015d97b0 */
    return 0;  /* 0x1015d97b0 */
L_1015d97b4:;
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint32_t *)(0x85630000 + 0x10) + 0x102035000) + ((*(uint32_t *)((*(uint64_t *)(a0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(a0)) + 0x10))));  /* 0x1015d97bc */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x1015d97c4 */
    return 0;  /* 0x1015d97c4 */
L_1015d97c8:;
    /* 0x1015d97cc: fsub d0, d0, d1 */
    /* 0x1015d97d8: fcmp d0, d2 */
    /* 0x1015d97e4: fcmp d1, #0.0 */
    goto L_1015d97f8;  /* 0x1015d97ec */
L_1015d97f0:;
    *(uint64_t *)(a1) = 0x9999999a;  /* 0x1015d97f4 */
L_1015d97f8:;
    /* decoy store removed: slot never read */
L_1015d986c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x85630000 + 0x10) + 0x102035000) + (0x0)));  /* runtime-computed target */  /* 0x1015d98b8 */
    return 0;  /* 0x1015d98b8 */
L_1015d98bc:;
    return (uint64_t)0x9999999a;  /* 0x1015d98c0 */
L_1015d84ac:;  /* target 0x1015d84ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015d98c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d98c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020352a8, 0x0));  /* table 1020352a8, 64 entries */  /* 0x1015d99c4 */
    return 0;  /* 0x1015d99c4 */
L_1015d99c8:;
    /* 0x1015d99e4: umull x9, w9, w10 */
    t1 = ((((0x24622dd6 / 0x21d5567f) >> 0x3d) * 0x1d52b479) & ~ (0x7a9c94b3 ^ (((0x24622dd6 / 0x21d5567f) >> 0x3d) * 0x1d52b479)) != 0x407e60ab ? 1 : 0);  /* 0x1015d9a0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020352b8, t1));  /* table 1020352b8, 64 entries */  /* 0x1015d9a20 */
    return 0;  /* 0x1015d9a20 */
L_1015d9a24:;
    /* decoy store removed: slot never read */
    if (((a3 + -4097) < 0x1)) {
    L_1015d9a4c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020352d8, 0x1));  /* table 1020352d8, 64 entries */  /* 0x1015d9ad4 */
        return 0;  /* 0x1015d9ad4 */
    L_1015d9ad8:;
        t2 = sub_1015d9b90(a0, a1, a2, a3, a4, a5);  /* 0x1015d9aec */
    L_1015d9af0:;
        /* 0x1015d9b10: umull x8, w8, w9 */
        t3 = sub_1015d9b90(a0, a1, a2, a3, a4, a5);  /* 0x1015d9b5c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020352e8, 0x1));  /* table 1020352e8, 64 entries */  /* 0x1015d9b70 */
        return 0;  /* 0x1015d9b70 */
    }
    return (uint64_t)t3;  /* 0x1015d9b8c */
}

uint64_t sub_1015d9b90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015d9b90 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb00];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020352f8, 0x1));  /* table 1020352f8, 64 entries */  /* 0x1015da3f4 */
    return 0;  /* 0x1015da3f4 */
L_1015da3f8:;
L_1015da438:;
    /* 0x1015da460: umull x9, w9, w12 */
    t1 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10;  /* 0x1015da4a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035308, 0x1));  /* table 102035308, 64 entries */  /* 0x1015da4d4 */
    return 0;  /* 0x1015da4d4 */
L_1015da4d8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_1015dc88c;  /* 0x1015da500 */
L_1015da504:;
    /* decoy store removed: slot never read */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1015da50c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = -1;  /* 0x1015da518 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1015da538 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 + (-0xfffffec8)) < 0x7ffefffffff9)) goto L_1015da568;  /* 0x1015da564 */
    goto L_1015dc944;  /* 0x1015da564 */
L_1015da568:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035338, 0x0));  /* table 102035338, 64 entries */  /* 0x1015da5fc */
    return 0;  /* 0x1015da5fc */
L_1015da600:;
    t2 = sub_1015e021c(x22 + 0x138, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x8, a3, a4, a5);  /* 0x1015da60c */
L_1015da618:;
    /* 0x1015da64c: umull x8, w8, w9 */
    t3 = sub_1015e021c(x22 + 0x138, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x8, a3, a4, a5);  /* 0x1015da67c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035348, 0x0));  /* table 102035348, 64 entries */  /* 0x1015da698 */
    return 0;  /* 0x1015da698 */
L_1015da69c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035358, t3));  /* table 102035358, 64 entries */  /* 0x1015da6b8 */
    return 0;  /* 0x1015da6b8 */
L_1015da6bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035368, 0x0));  /* table 102035368, 64 entries */  /* 0x1015da6f0 */
    return 0;  /* 0x1015da6f0 */
L_1015da6f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035378, 0x0));  /* table 102035378, 64 entries */  /* 0x1015da758 */
    return 0;  /* 0x1015da758 */
L_1015da75c:;
    t4 = sub_1015e5204(0x0, a1, a2, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1 - 0x10, a5);  /* 0x1015da770 */
L_1015da774:;
    t5 = sub_1015e5204(0x0, a1, a2, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1 - 0x10, a5);  /* 0x1015da7dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035388, 0x1));  /* table 102035388, 64 entries */  /* 0x1015da7f0 */
    return 0;  /* 0x1015da7f0 */
L_1015da7f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035398, t5));  /* table 102035398, 64 entries */  /* 0x1015da810 */
    return 0;  /* 0x1015da810 */
L_1015da814:;
    t6 = *(uint32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1015da81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020353a8, /* ubfx */ 0));  /* table 1020353a8, 64 entries */  /* 0x1015da834 */
    return 0;  /* 0x1015da834 */
L_1015da838:;
    t7 = (((0x8537f37f / 0xb0c15f3d) & 0x4cc41c99) | 0xa3b87e34) * (((0x8537f37f / 0xb0c15f3d) & 0x4cc41c99) & 0xa3b87e34) + (((0x8537f37f / 0xb0c15f3d) & 0x4cc41c99) & ~ 0xa3b87e34) * (0xa3b87e34 & ~ ((0x8537f37f / 0xb0c15f3d) & 0x4cc41c99));  /* 0x1015da874 */
    /* 0x1015da884: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((t7 >> 0x1) >> 0x3c) > 0x832a67f7)) {
    }
    /* 0x1015da8dc: umull x9, w9, w10 */
    /* 0x1015da904: ccmp x8, x12, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020353c8, 0x0));  /* table 1020353c8, 64 entries */  /* 0x1015da91c */
    return 0;  /* 0x1015da91c */
L_1015da920:;
    /* decoy store removed: slot never read */
    if ((a3 > 0x0)) goto L_1015dc944;  /* 0x1015da934 */
L_1015da938:;
    /* 0x1015da95c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020353e8, 0x1));  /* table 1020353e8, 64 entries */  /* 0x1015da9b4 */
    return 0;  /* 0x1015da9b4 */
L_1015da9b8:;
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = 0;  /* 0x1015da9b8 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = 0;  /* 0x1015da9b8 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = 0;  /* 0x1015da9bc */
L_1015da9c0:;
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = 0;  /* 0x1015daa10 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = 0;  /* 0x1015daa10 */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = 0;  /* 0x1015daa14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020353f8, 0x1));  /* table 1020353f8, 64 entries */  /* 0x1015daa28 */
    return 0;  /* 0x1015daa28 */
L_1015daa2c:;
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) {
    L_1015daa68:;
        /* 0x1015daa98: umull x10, w9, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102035438, 0x0));  /* table 102035438, 64 entries */  /* 0x1015daae4 */
        return 0;  /* 0x1015daae4 */
    L_1015daae8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102035448, 0x0));  /* table 102035448, 64 entries */  /* 0x1015dab2c */
        return 0;  /* 0x1015dab2c */
    L_1015dab30:;
        /* 0x1015dab4c: umaddl x8, w8, w12, x11 */
        t8 = *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x800000000000;  /* 0x1015dab54 */
        /* decoy store removed: slot never read */
        if (((t6 | 0x18) > t8)) goto L_1015dc328;  /* 0x1015dab74 */
    L_1015dab78:;
        t9 = *(int32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1015dab7c */
        /* decoy store removed: slot never read */
        if ((t9 == 0x0)) goto L_1015dbc58;  /* 0x1015dab9c */
    L_1015daba0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008c8a3015dacc8);  /* runtime-computed target */  /* 0x1015dac04 */
        return 0;  /* 0x1015dac04 */
    }
    /* decoy store removed: slot never read */
    if ((((((0xf77ba08e / 0xb5033bbb) + 0x3ccad8d2) ^ 0xc3a8f6c5) + 0x8ddc861f) > 0x77303ed6)) goto L_1015dac6c;  /* 0x1015dac64 */
L_1015dac68:;
    *(uint64_t *)(0x8008c8a3015dacc8) = 0;  /* 0x1015dac68 */
L_1015dac6c:;
    /* 0x1015dac88: umull x8, w8, w9 */
    *(uint64_t *)(0x8008c8a3015dacc8) = 0;  /* 0x1015dacb0 */
    /* decoy store removed: slot never read */
    if (((t6 & 0x18 + 0xf92cf47105fb5c65) == 0xfe66d455)) goto L_1015dac6c;  /* 0x1015dacc4 */
    goto L_1015dbc64;  /* 0x1015dacc4 */
L_1015dacc8:;
    /* decoy store removed: slot never read */
    if ((((0x373b40dde560b30 | ~ a0) ^ 0x9533e82e) > 0xf08e6aa)) goto L_1015dad3c;  /* 0x1015dad38 */
    goto L_1015dacc8;  /* 0x1015dad38 */
L_1015dad3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035498, 0x0));  /* table 102035498, 64 entries */  /* 0x1015dadc0 */
    return 0;  /* 0x1015dadc0 */
L_1015dadc4:;
    t10 = (((ax_dispatch(0x102035428, ((t6 & 0x18 + 0xf92cf47105fb5c65) == 0xfe66d455 ? 1 : 0))) - 0xf92cf47105fb5c65) - 0x0) + 0xf92cf47105fb5c65;  /* 0x1015dae18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020354a8, 0x1));  /* table 1020354a8, 64 entries */  /* 0x1015dae40 */
    return 0;  /* 0x1015dae40 */
L_1015dae44:;
    goto L_1015dadc4;  /* 0x1015dae44 */
L_1015dae48:;
    t11 = sub_1015e021c((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78))) + 0x0, t1, (t10 < 0xaaa ? t10 : 0xaaa) + (t10 < 0xaaa ? t10 : 0xaaa) << 0x3, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1 - 0x10, a5);  /* 0x1015dae64 */
    /* decoy store removed: slot never read */
L_1015daef4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020354c8, 0x0));  /* table 1020354c8, 64 entries */  /* 0x1015daf40 */
    return 0;  /* 0x1015daf40 */
L_1015daf44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020354d8, t11));  /* table 1020354d8, 64 entries */  /* 0x1015daf5c */
    return 0;  /* 0x1015daf5c */
L_1015daf60:;
    /* 0x1015dafc0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020354e8, 0x1));  /* table 1020354e8, 64 entries */  /* 0x1015dafe8 */
    return 0;  /* 0x1015dafe8 */
L_1015dafec:;
    /* 0x1015db058: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020354f8, 0x1));  /* table 1020354f8, 64 entries */  /* 0x1015db0a8 */
    return 0;  /* 0x1015db0a8 */
L_1015db0ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035508, 0x0));  /* table 102035508, 64 entries */  /* 0x1015db0f8 */
    return 0;  /* 0x1015db0f8 */
    /* 0x1015db178: ccmn x8, #1, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035518, 0x1));  /* table 102035518, 64 entries */  /* 0x1015db190 */
    return 0;  /* 0x1015db190 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035528, 0x0));  /* table 102035528, 64 entries */  /* 0x1015db1a8 */
    return 0;  /* 0x1015db1a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a3015db1c8);  /* runtime-computed target */  /* 0x1015db1c4 */
    return 0;  /* 0x1015db1c4 */
L_1015db1c8:;
    t12 = *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1015db228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035548, 0x1));  /* table 102035548, 64 entries */  /* 0x1015db23c */
    return 0;  /* 0x1015db23c */
    goto L_1015db1c8;  /* 0x1015db240 */
L_1015db244:;
    /* decoy store removed: slot never read */
    if ((t12 == 0x88a266c0)) goto L_1015db2a4;  /* 0x1015db260 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t12)) == 0x0)) goto L_1015db2a4;  /* 0x1015db280 */
    /* decoy store removed: slot never read */
    if (((t12 + 0x8) == 0x88a266c0)) goto L_1015db3b4;  /* 0x1015db2a0 */
    goto L_1015db264;  /* 0x1015db2a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035588, 0x0));  /* table 102035588, 64 entries */  /* 0x1015db308 */
    return 0;  /* 0x1015db308 */
L_1015db30c:;
    /* 0x1015db36c: umull x9, w9, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035598, 0x0));  /* table 102035598, 64 entries */  /* 0x1015db394 */
    return 0;  /* 0x1015db394 */
    /* decoy store removed: slot never read */
    if (((t12 + 0x8) == 0x88a266c0)) goto L_1015db3b4;  /* 0x1015db3b0 */
    goto L_1015dba3c;  /* 0x1015db3b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020355b8, 0x1));  /* table 1020355b8, 64 entries */  /* 0x1015db430 */
    return 0;  /* 0x1015db430 */
    t13 = *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10);  /* 0x1015db434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a3015db450);  /* runtime-computed target */  /* 0x1015db44c */
    return 0;  /* 0x1015db44c */
    /* decoy store removed: slot never read */
    if ((0x88a266c0 < t13)) goto L_1015db520;  /* 0x1015db468 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x102035608, (((((t12 - 0x88a266c0) >> 0x3) & 0x1) + (((t12 - 0x88a266c0) >> 0x3) | 0x1) >> 0x3d) != 0x0 ? 1 : 0));  /* 0x1015db494 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x1015db49c */
    return 0;  /* 0x1015db49c */
L_1015db4a0:;
    /* 0x1015db4d0: umull x9, w9, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035618, 0x0));  /* table 102035618, 64 entries */  /* 0x1015db518 */
    return 0;  /* 0x1015db518 */
    goto L_1015db30c;  /* 0x1015db51c */
L_1015db520:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020355e8, 0x1));  /* table 1020355e8, 64 entries */  /* 0x1015db588 */
    return 0;  /* 0x1015db588 */
L_1015db58c:;
L_1015db590:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020355f8, 0x1));  /* table 1020355f8, 64 entries */  /* 0x1015db600 */
    return 0;  /* 0x1015db600 */
L_1015db604:;
    t15 = ((((ax_dispatch(0x1020355f8, 0x1)) - t12) >> 0x2) > 0x55b670bc ? ((ax_dispatch(0x1020355f8, 0x1)) - t12) >> 0x2 : 0x55b670bc);  /* 0x1015db658 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035628, 0x1));  /* table 102035628, 64 entries */  /* 0x1015db67c */
    return 0;  /* 0x1015db67c */
L_1015db680:;
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x102035638, ((((ax_dispatch(0x1020355f8, 0x1)) - t12) < 0x7ffffffffffffff8 ? t15 : 0x1fffffffffffffff) == 0x0 ? 1 : 0));  /* 0x1015db698 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1015db6a0 */
    return 0;  /* 0x1015db6a0 */
L_1015db6a4:;
    /* decoy store removed: slot never read */
L_1015db710:;
    /* 0x1015db730: umull x8, w8, w10 */
    t17 = (((((((0x16b22c94 / 0x10752a0c) >> 0x1) >> 0x39) + 0xa86d6757) - 0x7ee115ba) - 0xa86d6757) | 0x2eecb688) & ~ (((((((0x16b22c94 / 0x10752a0c) >> 0x1) >> 0x39) + 0xa86d6757) - 0x7ee115ba) - 0xa86d6757) ^ 0x2eecb688);  /* 0x1015db74c */
    /* decoy store removed: slot never read */
    if ((t17 < 0xefc89e99)) goto L_1015db774;  /* 0x1015db770 */
    goto L_1015db710;  /* 0x1015db770 */
L_1015db774:;
    t18 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10;  /* 0x1015db774 */
    t19 = sub_100e9bf4c(t18, (((ax_dispatch(0x1020355f8, 0x1)) - t12) < 0x7ffffffffffffff8 ? t15 : 0x1fffffffffffffff), (t10 < 0xaaa ? t10 : 0xaaa) + (t10 < 0xaaa ? t10 : 0xaaa) << 0x3, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1 - 0x10, a5);  /* 0x1015db77c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035668, 0x1));  /* table 102035668, 64 entries */  /* 0x1015db808 */
    return 0;  /* 0x1015db808 */
L_1015db80c:;
    t20 = *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1015db858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035678, 0x0));  /* table 102035678, 64 entries */  /* 0x1015db86c */
    return 0;  /* 0x1015db86c */
L_1015db870:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a3015db888);  /* runtime-computed target */  /* 0x1015db880 */
    return 0;  /* 0x1015db880 */
L_1015db884:;
L_1015db888:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a3015db8a8);  /* runtime-computed target */  /* 0x1015db8a4 */
    return 0;  /* 0x1015db8a4 */
L_1015db8a8:;
    /* decoy store removed: slot never read */
    if ((0x1b68359f == t20)) goto L_1015db8e8;  /* 0x1015db8c0 */
L_1015db8c4:;
    *(uint64_t *)((t19 + ((t12 - 0x88a266c0) >> 0x3)) + -0x8) = *(uint64_t *)(0x1b68359f + -0x8);  /* 0x1015db8c8 */
    /* decoy store removed: slot never read */
    if ((0x1b68359f == t20)) goto L_1015db8e8;  /* 0x1015db8e4 */
    goto L_1015db8c4;  /* 0x1015db8e4 */
L_1015db8e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020356c8, 0x1));  /* table 1020356c8, 64 entries */  /* 0x1015db968 */
    return 0;  /* 0x1015db968 */
L_1015db96c:;
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = t19 + ((t12 - 0x88a266c0) >> 0x3);  /* 0x1015db994 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = t19 + ((t12 - 0x88a266c0) >> 0x3);  /* 0x1015db994 */
    t21 = *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10);  /* 0x1015db998 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = t19 + (((ax_dispatch(0x1020355f8, 0x1)) - t12) < 0x7ffffffffffffff8 ? t15 : 0x1fffffffffffffff);  /* 0x1015db99c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020356d8, 0x1));  /* table 1020356d8, 64 entries */  /* 0x1015db9b0 */
    return 0;  /* 0x1015db9b0 */
L_1015db9b4:;
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = t19 + ((t12 - 0x88a266c0) >> 0x3);  /* 0x1015db9b4 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = t19 + ((t12 - 0x88a266c0) >> 0x3);  /* 0x1015db9b4 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = t19 + ((t12 - 0x88a266c0) >> 0x3);  /* 0x1015db9b8 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = t19 + (((ax_dispatch(0x1020355f8, 0x1)) - t12) < 0x7ffffffffffffff8 ? t15 : 0x1fffffffffffffff);  /* 0x1015db9b8 */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = t19 + ((t12 - 0x88a266c0) >> 0x3);  /* 0x1015db9e4 */
    *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = t19 + (((ax_dispatch(0x1020355f8, 0x1)) - t12) < 0x7ffffffffffffff8 ? t15 : 0x1fffffffffffffff);  /* 0x1015db9ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020356d8, 0x1));  /* table 1020356d8, 64 entries */  /* 0x1015dba00 */
    return 0;  /* 0x1015dba00 */
L_1015dba04:;
    /* decoy store removed: slot never read */
    if ((t20 == 0x0)) {
    L_1015dba24:;
        __ZdlPvm(t20, (t19 + (((ax_dispatch(0x1020355f8, 0x1)) - t12) < 0x7ffffffffffffff8 ? t15 : 0x1fffffffffffffff)) - t20, (t10 < 0xaaa ? t10 : 0xaaa) + (t10 < 0xaaa ? t10 : 0xaaa) << 0x3);  /* 0x1015dba28 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020356f8, 0x1));  /* table 1020356f8, 64 entries */  /* 0x1015dbab4 */
    return 0;  /* 0x1015dbab4 */
L_1015dbab8:;
    goto L_1015db604;  /* 0x1015dbab8 */
L_1015dbabc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035708, 0x0));  /* table 102035708, 64 entries */  /* 0x1015dbb1c */
    return 0;  /* 0x1015dbb1c */
L_1015dbb20:;
    /* decoy store removed: slot never read */
    if ((0x1 == (/* csinc */ 0))) goto L_1015dbb40;  /* 0x1015dbb3c */
    goto L_1015db0ac;  /* 0x1015dbb3c */
L_1015dbb40:;
    /* 0x1015dbb5c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035728, 0x0));  /* table 102035728, 64 entries */  /* 0x1015dbba8 */
    return 0;  /* 0x1015dbba8 */
L_1015dbbac:;
    t22 = *(int32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1015dbbe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035738, 0x0));  /* table 102035738, 64 entries */  /* 0x1015dbbf4 */
    return 0;  /* 0x1015dbbf4 */
L_1015dbbf8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x80) + 0x0) < t22)) goto L_1015dad3c;  /* 0x1015dbc54 */
L_1015dbc58:;
    *(uint64_t *)((t1 - 0x10) - 0x10) = 0;  /* 0x1015dbc58 */
L_1015dbc64:;
    /* 0x1015dbca8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035798, 0x0));  /* table 102035798, 64 entries */  /* 0x1015dbcd0 */
    return 0;  /* 0x1015dbcd0 */
L_1015dbcd4:;
    *(uint64_t *)(((t1 - 0x10) - 0x10) - 0x10) = -1;  /* 0x1015dbcd8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = 0;  /* 0x1015dbcdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a3015dbd24);  /* runtime-computed target */  /* 0x1015dbcf4 */
    return 0;  /* 0x1015dbcf4 */
L_1015dbcf8:;
    *(uint64_t *)(((t1 - 0x10) - 0x10) - 0x10) = -1;  /* 0x1015dbcfc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = 0;  /* 0x1015dbd00 */
    *(uint64_t *)(((t1 - 0x10) - 0x10) - 0x10) = -1;  /* 0x1015dbd04 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = 0;  /* 0x1015dbd08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a3015dbd24);  /* runtime-computed target */  /* 0x1015dbd20 */
    return 0;  /* 0x1015dbd20 */
L_1015dbd24:;
    t23 = sub_1015e021c(((t1 - 0x10) - 0x10) + 0x138, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), 0x8, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1 - 0x10, a5);  /* 0x1015dbd30 */
    /* decoy store removed: slot never read */
L_1015dbd98:;
    /* 0x1015dbdcc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020357c8, 0x0));  /* table 1020357c8, 64 entries */  /* 0x1015dbdf4 */
    return 0;  /* 0x1015dbdf4 */
L_1015dbdf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020357d8, t23));  /* table 1020357d8, 64 entries */  /* 0x1015dbe0c */
    return 0;  /* 0x1015dbe0c */
L_1015dbe10:;
    /* 0x1015dbe30: ccmp x0, x8, #0, lo */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40))) + -4294967296) == 0x7fff00000000)) {
        goto L_1015dc260;  /* 0x1015dbe48 */
    }
    /* 0x1015dbe78: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035808, 0x0));  /* table 102035808, 64 entries */  /* 0x1015dbf3c */
    return 0;  /* 0x1015dbf3c */
    t24 = sub_1015e5204(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)), *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x8, (t1 - 0x10) - 0x10, ((t1 - 0x10) - 0x10) - 0x10, a5);  /* 0x1015dbf4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c8a3015dbfe4);  /* runtime-computed target */  /* 0x1015dbfe0 */
    return 0;  /* 0x1015dbfe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035838, t24));  /* table 102035838, 64 entries */  /* 0x1015dbff8 */
    return 0;  /* 0x1015dbff8 */
    t25 = *(uint32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1015dc004 */
    /* decoy store removed: slot never read */
    if ((t25 == (*(uint32_t *)(((t1 - 0x10) - 0x10) - 0x10)))) goto L_1015dc02c;  /* 0x1015dc028 */
    goto L_1015dc260;  /* 0x1015dc028 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035858, 0x1));  /* table 102035858, 64 entries */  /* 0x1015dc0a8 */
    return 0;  /* 0x1015dc0a8 */
    t26 = ((0xb937c7b0 / 0x9a477fc8) | 0x3ffde738) * ((0xb937c7b0 / 0x9a477fc8) & 0x3ffde738) + ((0xb937c7b0 / 0x9a477fc8) | ~ 0x3ffde738) * ((0xb937c7b0 / 0x9a477fc8) & ~ 0x3ffde738);  /* 0x1015dc0d8 */
    t27 = (((t26 | 0x3845864b) * (t26 & 0x3845864b) + (t26 | ~ 0x3845864b) * (t26 & ~ 0x3845864b) + 0xebadd74c) < 0xaf68cf09 ? 1 : 0);  /* 0x1015dc110 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035868, t27));  /* table 102035868, 64 entries */  /* 0x1015dc124 */
    return 0;  /* 0x1015dc124 */
    /* decoy store removed: slot never read */
    if ((t25 == 0x0)) goto L_1015dc170;  /* 0x1015dc140 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((t1 - 0x10) - 0x10)) == (*(uint64_t *)(0x3c6d29f3)))) goto L_1015dc170;  /* 0x1015dc16c */
    goto L_1015dc260;  /* 0x1015dc16c */
    /* 0x1015dc1bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035898, 0x0));  /* table 102035898, 64 entries */  /* 0x1015dc1e4 */
    return 0;  /* 0x1015dc1e4 */
    t28 = sub_100e9bb2c(a4, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, 0x8, (t1 - 0x10) - 0x10, ((t1 - 0x10) - 0x10) - 0x10, a5);  /* 0x1015dc1f0 */
    t29 = sub_100e9bb2c(a4, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, 0x8, (t1 - 0x10) - 0x10, ((t1 - 0x10) - 0x10) - 0x10, a5);  /* 0x1015dc23c */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x1020358a8, (((((0x74fdd67 / 0x576afa50) - 0xd098c387) + 0x15291a9d2) | 0x416c4d07 + 0x5d8b21b7) < 0x85c72cd1 ? 1 : 0));  /* 0x1015dc248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x1015dc25c */
    return 0;  /* 0x1015dc25c */
L_1015dc260:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020358b8, 0x0));  /* table 1020358b8, 64 entries */  /* 0x1015dc27c */
    return 0;  /* 0x1015dc27c */
L_1015dc280:;
    /* decoy store removed: slot never read */
L_1015dc2d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035788, 0x0));  /* table 102035788, 64 entries */  /* 0x1015dc324 */
    return 0;  /* 0x1015dc324 */
L_1015dc328:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020358b8, 0x0));  /* table 1020358b8, 64 entries */  /* 0x1015dc348 */
    return 0;  /* 0x1015dc348 */
    /* 0x1015dc39c: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020358c8, 0x0));  /* table 1020358c8, 64 entries */  /* 0x1015dc3c4 */
    return 0;  /* 0x1015dc3c4 */
L_1015dc3c8:;
    t31 = *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10);  /* 0x1015dc44c */
    __ZdlPvm(0xd098c387, t31 - 0xd098c387, 0x8);  /* 0x1015dc458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020358d8, 0x0));  /* table 1020358d8, 64 entries */  /* 0x1015dc46c */
    return 0;  /* 0x1015dc46c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020358e8, 0x1));  /* table 1020358e8, 64 entries */  /* 0x1015dc4a8 */
    return 0;  /* 0x1015dc4a8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1015dc4d0 */
    /* decoy store removed: slot never read */
    if (((a0 + (-0xfffffec8)) < 0x7ffefffffff9)) goto L_1015da568;  /* 0x1015dc4f0 */
    goto L_1015dc944;  /* 0x1015dc4f0 */
    t32 = *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10);  /* 0x1015dc4f8 */
    __ZdlPvm(0xd098c387, ((t32 + 0x79d22ea18b3b20eb) - 0xd098c387) - 0x79d22ea18b3b20eb, 0x8);  /* 0x1015dc51c */
    goto L_1015dc3c8;  /* 0x1015dc520 */
L_1015dc524:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035948, 0x0));  /* table 102035948, 64 entries */  /* 0x1015dc590 */
    return 0;  /* 0x1015dc590 */
L_1015dc594:;
    t33 = sub_1015e46c4((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, ((t32 + 0x79d22ea18b3b20eb) - 0xd098c387) - 0x79d22ea18b3b20eb, 0x8, (t1 - 0x10) - 0x10, ((t1 - 0x10) - 0x10) - 0x10, a5);  /* 0x1015dc598 */
    __builtin_trap();  /* brk ##1 */  /* 0x1015dc59c */
L_1015dc5a0:;
    goto L_1015dc69c;  /* 0x1015dc5a4 */
L_1015dc5a8:;
    goto L_1015dc5b0;  /* 0x1015dc5a8 */
L_1015dc5ac:;
L_1015dc5b0:;
    /* 0x1015dc5e0: eon w11, w9, w10 */
    /* decoy store removed: slot never read */
L_1015dc648:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035768, 0x0));  /* table 102035768, 64 entries */  /* 0x1015dc698 */
    return 0;  /* 0x1015dc698 */
L_1015dc69c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020358f8, 0x1));  /* table 1020358f8, 64 entries */  /* 0x1015dc704 */
    return 0;  /* 0x1015dc704 */
    t34 = *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1015dc750 */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x102035908, ((((((0x662541e / 0xe6168eb9) & 0x15a46f8e) - 0xb1096d88) - 0x16afac79) + 0x14ac21295) > 0x3da6b370 ? 1 : 0));  /* 0x1015dc75c */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x1015dc764 */
    return 0;  /* 0x1015dc764 */
    /* decoy store removed: slot never read */
    if ((t34 == 0x0)) {
        *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = t34;  /* 0x1015dc784 */
        t36 = *(uint64_t *)(((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10);  /* 0x1015dc788 */
        __ZdlPvm(t34, t36 - t34, 0x8);  /* 0x1015dc790 */
        /* 0x1015dc7b8: umull x9, w9, w10 */
        /* 0x1015dc7dc: eon w9, w9, w11 */
        t37 = (((((0x4783f5a6 / 0x494d41d6) >> 0x3d) & ~ 0x290147a6) & ~ 0x4d3689fe) << 0x1) - (((0x4783f5a6 / 0x494d41d6) >> 0x3d) & ~ 0x290147a6);  /* 0x1015dc7e8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((((0x231d93ed / 0x45050065) ^ 0x42ccbc94 + 0xa0bbfb0c) == 0x3c240555)) goto L_1015dc818;  /* 0x1015dc844 */
        __Unwind_Resume(t33, t36 - t34, 0x8);  /* 0x1015dc84c */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1015dc868:;
            return (uint64_t)0;  /* 0x1015dc884 */
        }
        ___stack_chk_fail(0, t36 - t34, 0x8);  /* 0x1015dc888 */
    L_1015dc88c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102035998, 0x0));  /* table 102035998, 64 entries */  /* 0x1015dc940 */
        return 0;  /* 0x1015dc940 */
    L_1015dc944:;
        /* 0x1015dc974: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102035978, 0x1));  /* table 102035978, 64 entries */  /* 0x1015dc9e0 */
        return 0;  /* 0x1015dc9e0 */
        /* 0x1015dca18: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102035958, 0x1));  /* table 102035958, 64 entries */  /* 0x1015dca48 */
        return 0;  /* 0x1015dca48 */
    L_1015db264:;  /* target 0x1015db264 was not a block leader */
        /* control continues at the address above */
    L_1015db2a4:;  /* target 0x1015db2a4 was not a block leader */
        /* control continues at the address above */
    L_1015db3b4:;  /* target 0x1015db3b4 was not a block leader */
        /* control continues at the address above */
    L_1015dba3c:;  /* target 0x1015dba3c was not a block leader */
        /* control continues at the address above */
    L_1015dc02c:;  /* target 0x1015dc02c was not a block leader */
        /* control continues at the address above */
    L_1015dc170:;  /* target 0x1015dc170 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_1015dc818:;  /* target 0x1015dc818 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015dca4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015dca4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x1015dcaa0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xb4a3cdfa / 0xce257f04) + 0xc60a4bb4) >> 0x38) == 0x87a6cfe6)) goto L_1015dcae8;  /* 0x1015dcae4 */
    goto L_1015dcb00;  /* 0x1015dcae4 */
L_1015dcae8:;
    t1 = sub_1015d9b90(a0, 0x78, 0x94, 0x0, a1, a5);  /* 0x1015dcafc */
L_1015dcb00:;
    /* 0x1015dcb1c: umull x8, w8, w9 */
    /* 0x1015dcb38: umull x8, w8, w9 */
    t2 = sub_1015d9b90(a0, 0x78, 0x94, 0x0, a1, a5);  /* 0x1015dcb64 */
    /* decoy store removed: slot never read */
    if ((((((0xc433aacc / 0x5f3caca9) >> 0x3f) | 0xadfce09a) >> 0x3b) == 0x7d109f1b)) goto L_1015dcae8;  /* 0x1015dcb78 */
L_1015dcb7c:;
    return (uint64_t)t2;  /* 0x1015dcb8c */
}

uint64_t sub_1015dcb90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015dcb90 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020359c8, 0x0));  /* table 1020359c8, 64 entries */  /* 0x1015dcd08 */
    return 0;  /* 0x1015dcd08 */
L_1015dcd0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020359e8, 0x0));  /* table 1020359e8, 64 entries */  /* 0x1015dcd68 */
    return 0;  /* 0x1015dcd68 */
L_1015dcd6c:;
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x1f) = 0;  /* 0x1015dcd70 */
    /* 0x1015dcd74: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x20 + (ax_dispatch(0x1020359c8, 0x0))) = q0;  /* 0x1015dcd78 */
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x8) = q0;  /* 0x1015dcd78 */
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x24) = q0;  /* 0x1015dcd7c */
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x34) = q0;  /* 0x1015dcd80 */
L_1015dcd84:;
    /* 0x1015dcdf0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x20 + (ax_dispatch(0x1020359c8, 0x0))) = q0;  /* 0x1015dcdf4 */
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x8) = q0;  /* 0x1015dcdf4 */
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x1f) = 0;  /* 0x1015dcdf8 */
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x24) = q0;  /* 0x1015dcdfc */
    *(uint64_t *)((x20 + (ax_dispatch(0x1020359c8, 0x0))) + 0x34) = q0;  /* 0x1015dce00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020359f8, 0x0));  /* table 1020359f8, 64 entries */  /* 0x1015dce14 */
    return 0;  /* 0x1015dce14 */
L_1015dce18:;
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x1020359c8, 0x0)) + 0x48) == 0x180)) goto L_1015dce38;  /* 0x1015dce34 */
    goto L_1015dcd0c;  /* 0x1015dce34 */
L_1015dce38:;
    _bzero(x20 + 0x180, 0x86c);  /* 0x1015dce40 */
    /* 0x1015dce44: movi v0.2d, #0000000000000000 */
    /* [x20 + 0xa00] = q0; (untracked base) */  /* 0x1015dce48 */
    /* [x20 + 0x9f0] = q0; (untracked base) */  /* 0x1015dce4c */
    t1 = (uint64_t)_memcpy(0x1020f60c8, x20, 0x180);  /* 0x1015dce64 */
    t2 = sub_10154915c(0x1020f6248, x20 + 0x180, 0x180, a3, a4, a5);  /* 0x1015dce70 */
    _memcpy(0x1020f6260, x20 + 0x198, 0x878);  /* 0x1015dce80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035a18, 0x0));  /* table 102035a18, 64 entries */  /* 0x1015dcea0 */
    return 0;  /* 0x1015dcea0 */
L_1015dcea4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035a28, 0x1));  /* table 102035a28, 64 entries */  /* 0x1015dcf00 */
    return 0;  /* 0x1015dcf00 */
L_1015dcf04:;
    /* ldr x8, [x20 + 0x190] (untracked base) */
    __ZdlPvm(0x1020f60c8, ((x0 & ~ 0x1020f60c8) << 0x1) - (x0 ^ 0x1020f60c8), 0x878);  /* 0x1015dcf20 */
L_1015dcf24:;
    /* ldr x8, [x20 + 0x190] (untracked base) */
    __ZdlPvm(0x1020f60c8, x0 - 0x1020f60c8, 0x878);  /* 0x1015dcf8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035a38, 0x0));  /* table 102035a38, 64 entries */  /* 0x1015dcfa0 */
    return 0;  /* 0x1015dcfa0 */
L_1015dcfa4:;
    /* 0x1015dcfe8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035a48, 0x1));  /* table 102035a48, 64 entries */  /* 0x1015dd010 */
    return 0;  /* 0x1015dd010 */
L_1015dd014:;
    __ZNSt3__15mutex6unlockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd01c */
L_1015dd020:;
    __ZNSt3__15mutex6unlockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd080 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035a58, 0x1));  /* table 102035a58, 64 entries */  /* 0x1015dd094 */
    return 0;  /* 0x1015dd094 */
L_1015dd098:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015dd0b0:;
        return (uint64_t)0;  /* 0x1015dd0cc */
    }
    ___stack_chk_fail(0, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd0d0 */
L_1015dd0d4:;
    __ZNSt3__15mutex4lockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd0e4 */
    /* 0x1015dd0f4: ldaddal x8, x8, [x9] */
    *(uint64_t *)(0xca9f9194 + 0x50) = 0;  /* 0x1015dd0f8 */
    /* 0x1015dd0fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xca9f9194) = q0;  /* 0x1015dd100 */
    *(uint64_t *)(0xca9f9194 + 0x8) = q0;  /* 0x1015dd100 */
    *(uint64_t *)(0xca9f9194 + 0x20) = q0;  /* 0x1015dd104 */
    *(uint64_t *)(0xca9f9194 + 0x28) = q0;  /* 0x1015dd104 */
    *(uint64_t *)(0xca9f9194 + 0x3f) = q0;  /* 0x1015dd108 */
    *(uint16_t *)(0xaef6cda0) = 0;  /* 0x1015dd10c */
    *(uint8_t *)(0xaef6cda0 + 0x2) = 0;  /* 0x1015dd110 */
    *(uint64_t *)(0x1020f6000 + 0xae0) = 0;  /* 0x1015dd118 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x1015dd120 */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x1015dd128 */
    *(uint64_t *)(0x1020f6000 + 0xaf8) = 0;  /* 0x1015dd130 */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x1015dd138 */
    *(uint64_t *)(0x1020f6000 + 0xb08) = 0;  /* 0x1015dd140 */
    *(uint16_t *)((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) = 0;  /* 0x1015dd144 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x18) = q0;  /* 0x1015dd148 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x28) = q0;  /* 0x1015dd14c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x38) = q0;  /* 0x1015dd150 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x48) = q0;  /* 0x1015dd154 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x58) = q0;  /* 0x1015dd158 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x68) = q0;  /* 0x1015dd15c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x78) = q0;  /* 0x1015dd160 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x88) = q0;  /* 0x1015dd164 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x98) = q0;  /* 0x1015dd168 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0xa8) = q0;  /* 0x1015dd16c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0xb8) = q0;  /* 0x1015dd170 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0xc8) = q0;  /* 0x1015dd174 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0xd8) = q0;  /* 0x1015dd178 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0xe8) = q0;  /* 0x1015dd17c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0xf8) = q0;  /* 0x1015dd180 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x178) = 0;  /* 0x1015dd184 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x8) = q0;  /* 0x1015dd188 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x100) = q0;  /* 0x1015dd18c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x108) = q0;  /* 0x1015dd18c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x120) = q0;  /* 0x1015dd190 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x128) = q0;  /* 0x1015dd190 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x140) = q0;  /* 0x1015dd194 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x148) = q0;  /* 0x1015dd194 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) + 0x160) = q0;  /* 0x1015dd198 */
L_1015dd19c:;
    t3 = (((0xdde87c8 / 0x158aebfb) & 0x338024c7) | 0x1445a51e) * (((0xdde87c8 / 0x158aebfb) & 0x338024c7) & 0x1445a51e) + (((0xdde87c8 / 0x158aebfb) & 0x338024c7) & ~ 0x1445a51e) * (0x1445a51e & ~ ((0xdde87c8 / 0x158aebfb) & 0x338024c7));  /* 0x1015dd1d0 */
    __ZNSt3__15mutex4lockEv(0x102013360, x0 - 0x1020f60c8, 0x878);  /* 0x1015dd200 */
    /* 0x1015dd210: ldaddal x8, x8, [x9] */
    *(uint64_t *)(0xca9f9194 + 0x50) = 0;  /* 0x1015dd214 */
    /* 0x1015dd218: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xca9f9194) = q0;  /* 0x1015dd21c */
    *(uint64_t *)(0xca9f9194 + 0x8) = q0;  /* 0x1015dd21c */
    *(uint64_t *)(0xca9f9194 + 0x20) = q0;  /* 0x1015dd220 */
    *(uint64_t *)(0xca9f9194 + 0x28) = q0;  /* 0x1015dd220 */
    *(uint64_t *)(0xca9f9194 + 0x3f) = q0;  /* 0x1015dd224 */
    *(uint16_t *)(0xaef6cda0) = 0;  /* 0x1015dd228 */
    *(uint8_t *)(0xaef6cda0 + 0x2) = 0;  /* 0x1015dd22c */
    *(uint64_t *)(0x1020f6000 + 0xae0) = 0;  /* 0x1015dd234 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = 0;  /* 0x1015dd23c */
    *(uint64_t *)(0x1020f6000 + 0xaf0) = 0;  /* 0x1015dd244 */
    *(uint64_t *)(0x1020f6000 + 0xaf8) = 0;  /* 0x1015dd24c */
    *(uint64_t *)(0x1020f6000 + 0xb08) = 0;  /* 0x1015dd254 */
    *(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) = 0;  /* 0x1015dd258 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x18) = q0;  /* 0x1015dd25c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x28) = q0;  /* 0x1015dd260 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x38) = q0;  /* 0x1015dd264 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x48) = q0;  /* 0x1015dd268 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x58) = q0;  /* 0x1015dd26c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x68) = q0;  /* 0x1015dd270 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x78) = q0;  /* 0x1015dd274 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x88) = q0;  /* 0x1015dd278 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x98) = q0;  /* 0x1015dd27c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0xa8) = q0;  /* 0x1015dd280 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0xb8) = q0;  /* 0x1015dd284 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0xc8) = q0;  /* 0x1015dd288 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0xd8) = q0;  /* 0x1015dd28c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0xe8) = q0;  /* 0x1015dd290 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0xf8) = q0;  /* 0x1015dd294 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x178) = 0;  /* 0x1015dd298 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x8) = q0;  /* 0x1015dd2a0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x100) = q0;  /* 0x1015dd2a4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x108) = q0;  /* 0x1015dd2a4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x120) = q0;  /* 0x1015dd2a8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x128) = q0;  /* 0x1015dd2a8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x140) = q0;  /* 0x1015dd2ac */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x148) = q0;  /* 0x1015dd2ac */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x10c) - 0xa10) - 0xa10) + 0x160) = q0;  /* 0x1015dd2b0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1020f6000 + 0xb00) = 0;  /* 0x1015dd2c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + (((t3 + 0xc05bcc94) > 0x3a9ca7bc ? 1 : 0))));  /* runtime-computed target */  /* 0x1015dd2d0 */
    return 0;  /* 0x1015dd2d0 */
}

uint64_t sub_1015dd2d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015dd2d4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x9c0];
    /* decoy store removed: slot never read */
    /* 0x1015dd314: ccmp x4, #0, #4, ne */
    /* 0x1015dd318: ccmp x1, #0, #4, ne */
    /* 0x1015dd31c: ccmp x2, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 != 0x0)) {
        goto L_1015de83c;  /* 0x1015dd680 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035a78, 0x1));  /* table 102035a78, 64 entries */  /* 0x1015dd708 */
    return 0;  /* 0x1015dd708 */
L_1015dd70c:;
    __ZNSt3__15mutex4lockEv(0x102013360, a1, a2);  /* 0x1015dd718 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x70) = *(uint32_t *)(0x1020f6b10);  /* 0x1015dd724 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x40) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd730 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x48) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd730 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x60) = 0;  /* 0x1015dd738 */
    __ZNSt3__15mutex6unlockEv(0x102013360, a1, a2);  /* 0x1015dd740 */
L_1015dd744:;
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd794 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x70) = *(uint32_t *)(0x1020f6b10);  /* 0x1015dd7a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x40) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd7b0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x48) = *(uint32_t *)(0x1020f6b10 + 0x28);  /* 0x1015dd7b0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10))) + 0x60) = 0;  /* 0x1015dd7b8 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd7dc */
    /* 0x1015dd7f4: ccmp w25, w3, #0, eq */
    /* 0x1015dd7fc: ccmp x20, #0, #4, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3d0)) + (0x1)));  /* runtime-computed target */  /* 0x1015dd81c */
    return 0;  /* 0x1015dd81c */
L_1015dd820:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3c0)) + ((0xf21d45c1 != a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015dd838 */
    return 0;  /* 0x1015dd838 */
L_1015dd83c:;
    /* 0x1015dd884: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3b0)) + (((0xbe9f487a >> (*(uint32_t *)(0x1020f6b10 + 0x28))) != 0x3e840000 ? 1 : 0)));  /* 0x1015dd8a4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1015dd8ac */
    return 0;  /* 0x1015dd8ac */
L_1015dd8b0:;
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd8b8 */
L_1015dd8bc:;
    /* 0x1015dd8ec: umull x8, w8, w9 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(0x1020f6b10 + 0x28) + 0x102013000, a1, a2);  /* 0x1015dd90c */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x3a0)) + (((0x75b60000 >> (*(uint32_t *)(0x1020f6b10 + 0x28))) < 0xd9e10000 ? 1 : 0)));  /* 0x1015dd920 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1015dd928 */
    return 0;  /* 0x1015dd928 */
L_1015dd92c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x390)) + (*(uint8_t *)(0x1020f6000 + 0xb68))));  /* runtime-computed target */  /* 0x1015dd948 */
    return 0;  /* 0x1015dd948 */
L_1015dd94c:;
    /* decoy store removed: slot never read */
L_1015dd97c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x370)) + (0x0)));  /* runtime-computed target */  /* 0x1015dd9c4 */
    return 0;  /* 0x1015dd9c4 */
L_1015dd9c8:;
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x1015dd9c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x360)) + (0x1)));  /* runtime-computed target */  /* 0x1015dda4c */
    return 0;  /* 0x1015dda4c */
L_1015dda50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2c0)) + (0x1)));  /* runtime-computed target */  /* 0x1015dda9c */
    return 0;  /* 0x1015dda9c */
L_1015ddaa0:;
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x70);  /* 0x1015ddaa4 */
    *(uint64_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddaac */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddaac */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x60);  /* 0x1015ddab4 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40) + 0x102013000, a1, a2);  /* 0x1015ddac0 */
L_1015ddac4:;
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x70);  /* 0x1015ddb24 */
    *(uint64_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddb2c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40);  /* 0x1015ddb2c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x60);  /* 0x1015ddb34 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x40) + 0x102013000, a1, a2);  /* 0x1015ddb40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2b0)) + (0x1)));  /* runtime-computed target */  /* 0x1015ddb5c */
    return 0;  /* 0x1015ddb5c */
L_1015ddb60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2a0)) + (*(uint8_t *)(0x1020f6000 + 0xb69))));  /* runtime-computed target */  /* 0x1015ddb74 */
    return 0;  /* 0x1015ddb74 */
L_1015ddb78:;
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x1015ddb7c */
    /* 0x1015ddb88: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x290)) + ((0xc949800000000 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ddba0 */
    return 0;  /* 0x1015ddba0 */
L_1015ddba4:;
    t3 = (((((0x50084465 << (*(uint32_t *)(0x1020f6000 + 0xaf8))) - 0x54a945ed) | 0x71b50000) * 0xd26a0000 + 0xddcd0000) > 0xbf590000 ? 1 : 0);  /* 0x1015ddbf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x270)) + (t3)));  /* runtime-computed target */  /* 0x1015ddc0c */
    return 0;  /* 0x1015ddc0c */
    goto L_1015de524;  /* 0x1015ddc10 */
L_1015ddc14:;
    t4 = (((0xfb0c52a3 / 0x1881e31a) * 0xccd00000) & 0xf17c0000) + (((0xfb0c52a3 / 0x1881e31a) * 0xccd00000) | 0xf17c0000) + 0x4a610000;  /* 0x1015ddc50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x220)) + ((t4 > 0x87380000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ddc7c */
    return 0;  /* 0x1015ddc7c */
L_1015ddc80:;
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x102013000, a1, a2);  /* 0x1015ddc88 */
L_1015ddc8c:;
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x102013000, a1, a2);  /* 0x1015ddce4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x210)) + (0x0)));  /* runtime-computed target */  /* 0x1015ddcf8 */
    return 0;  /* 0x1015ddcf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x140)) + (0)));  /* runtime-computed target */  /* 0x1015ddd34 */
    return 0;  /* 0x1015ddd34 */
    /* 0x1015ddd54: umull x12, w12, w13 */
    t5 = ((0xffffffffc5a8596b >> (*(uint32_t *)(0x1020f6000 + 0xaf8))) & ~ 0xe7210000) - (0xe7210000 & ~ (0xffffffffc5a8596b >> (*(uint32_t *)(0x1020f6000 + 0xaf8))));  /* 0x1015ddd64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x130)) + ((t5 == 0x67f20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ddd88 */
    return 0;  /* 0x1015ddd88 */
L_1015ddd8c:;
    /* 0x1015dddc0: umull x12, w12, w13 */
    t6 = (0x1e4c0000 & ~ (0x75a514d7aa000000 >> (*(uint32_t *)(0x1020f6000 + 0xaf8)))) | ~ (0x1e4c0000 | ~ (0x75a514d7aa000000 >> (*(uint32_t *)(0x1020f6000 + 0xaf8))));  /* 0x1015dddd0 */
    t7 = ((*(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + (*(uint32_t *)(0x1020f6000 + 0xaf8)) + 0xc)) != (*(uint32_t *)(0x1020f6000 + 0xaf8)) ? 1 : 0);  /* 0x1015dddf0 */
    t8 = ((*(uint32_t *)(0x1020f6000 + 0xaf8)) + (*(uint32_t *)(0x1020f6000 + 0xaf8)) == (*(uint32_t *)(0x1020f6000 + 0xaf8)) ? 0 : t7);  /* 0x1015dddfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x120)) + ((t6 < 0xf8e90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015dde10 */
    return 0;  /* 0x1015dde10 */
    goto L_1015ddd8c;  /* 0x1015dde14 */
L_1015dde18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x110)) + (t8)));  /* runtime-computed target */  /* 0x1015dde2c */
    return 0;  /* 0x1015dde2c */
L_1015dde30:;
    /* 0x1015ddea4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1c0)) + ((((0xffffffffc5b31c6e >> (*(uint32_t *)(0x1020f6000 + 0xaf8))) | 0x5af80000) != 0x58660000 ? 1 : 0)));  /* 0x1015dded0 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1015dded8 */
    return 0;  /* 0x1015dded8 */
L_1015ddedc:;
    *(uint8_t *)(0x1020f6000 + 0xb68) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddee8 */
    /* 0x1015ddef0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xd8) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddef4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc8) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddef8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xb8) = *(uint32_t *)(0x1020f6000 + 0xaf8);  /* 0x1015ddefc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_1015e5ebc(0, a1, a2, a3, a4, a5);  /* 0x1015ddf18 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x1015ddf20 */
    /* 0x1015ddf38: pacda x9, x8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x80) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1015ddf3c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x88) = 0xc0000000;  /* 0x1015ddf4c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x90) = 0x1c15e6000;  /* 0x1015ddf68 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x98) = 0x1c1934000;  /* 0x1015ddf68 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa0) = a0;  /* 0x1015ddf74 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa8) = a1;  /* 0x1015ddf74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = (uint64_t)_dispatch_async(t11, ((uint64_t)ax_frame) + 0x0, a2);  /* 0x1015ddf8c */
    _objc_release(t11);  /* 0x1015ddf94 */
L_1015ddf98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x2f0)) + (0x1)));  /* runtime-computed target */  /* 0x1015de018 */
    return 0;  /* 0x1015de018 */
    /* 0x1015de020: fsub d0, d8, d0 */
    /* 0x1015de024: fcmp d0, d9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x150)) + (0x0)));  /* runtime-computed target */  /* 0x1015de03c */
    return 0;  /* 0x1015de03c */
L_1015de040:;
    /* 0x1015de048: fadd d0, d8, d0 */
    *(uint64_t *)(t11 + 0xaf8) = 0x11111111;  /* 0x1015de04c */
    t13 = ((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | (*(uint64_t *)(*(uint32_t *)(0x1020f6000 + 0xaf8) + 0x102013000));  /* 0x1015de084 */
    t14 = ((*(uint8_t *)(0x113207111 + 0x2)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x2)) ^ 0x11111111) & ~ (*(uint32_t *)(((uint64_t)ax_frame) + 0xbffff9fc));  /* 0x1015de098 */
    t15 = ((*(uint8_t *)(0x113207111 + 0x2)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x2)) ^ 0x11111111) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0xbffff9fc));  /* 0x1015de0a0 */
    t16 = (((*(uint8_t *)(0x113207111 + 0x2)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x2)) ^ 0x11111111) + t15) - t14;  /* 0x1015de0a8 */
    t17 = sub_1015e5ebc(0, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x1015de0ac */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x1015de0b4 */
    /* 0x1015de0cc: pacda x9, x8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x80) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1015de0d0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x88) = 0xc0000000;  /* 0x1015de0dc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x90) = 0x1c1600000;  /* 0x1015de0fc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x98) = 0x1c1934000;  /* 0x1015de0fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30);  /* 0x1015de118 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xb8) = a2;  /* 0x1015de120 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc0) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de128 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc8) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de128 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe0) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20);  /* 0x1015de130 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe8) = 0x1020f6000;  /* 0x1015de130 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t19 = (uint64_t)_dispatch_async(t18, fp - (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)))), a2);  /* 0x1015de160 */
    _objc_release(t18);  /* 0x1015de168 */
L_1015de16c:;
    /* 0x1015de1a8: umull x8, w8, w9 */
    /* 0x1015de1c8: fadd d0, d8, d0 */
    *(uint64_t *)(0x1020f6000 + 0xaf8) = 0x11111111;  /* 0x1015de1cc */
    t20 = sub_1015e5ebc(0, fp - (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)))), a2, a3, a4, a5);  /* 0x1015de218 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x1015de220 */
    /* 0x1015de238: pacda x9, x8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x80) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1015de23c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x88) = 0xc0000000;  /* 0x1015de248 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x90) = 0x1c1600000;  /* 0x1015de268 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x98) = 0x1c1934000;  /* 0x1015de268 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xa8) = *(uint32_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x30);  /* 0x1015de290 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xb8) = a2;  /* 0x1015de298 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc0) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de2a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xc8) = *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)));  /* 0x1015de2a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe0) = *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x20);  /* 0x1015de2a8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0xe8) = 0x1020f6000;  /* 0x1015de2a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t22 = (uint64_t)_dispatch_async(t21, fp - (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28)))), a2);  /* 0x1015de2d8 */
    _objc_release(t21);  /* 0x1015de2e0 */
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffc20)) + (((0xbe6c01b0 >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x1fbe0000 ? 1 : 0)));  /* 0x1015de2ec */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x1015de2f4 */
    return 0;  /* 0x1015de2f4 */
L_1015de2f8:;
    t24 = (((0x29886608 / 0xd29088de) + 0x36920000) + (0xef300000 | ~ (0x29886608 / 0xd29088de)) & ~ 0x730000) * (0x730000 & ~ ((0x29886608 / 0xd29088de) + 0x36920000) + (0xef300000 | ~ (0x29886608 / 0xd29088de)));  /* 0x1015de358 */
    t25 = (((0x29886608 / 0xd29088de) + 0x36920000) + (0xef300000 | ~ (0x29886608 / 0xd29088de)) | 0x730000) * (((0x29886608 / 0xd29088de) + 0x36920000) + (0xef300000 | ~ (0x29886608 / 0xd29088de)) & 0x730000) + t24;  /* 0x1015de364 */
    /* decoy store removed: slot never read */
L_1015de39c:;
    t26 = (0x24400000 & ~ ((0x2af9f042 / 0x246f27fd) & 0xf0020000)) | (((0x2af9f042 / 0x246f27fd) & 0xf0020000) & ~ 0x24400000) ^ 0xdd4d0000;  /* 0x1015de3c8 */
    t27 = ((((t26 | ~ (((0x2af9f042 / 0x246f27fd) & 0xf0020000) | ~ 0xf90d0000)) - 0xdc60000) + 0xe7300000) != 0x26e70000 ? 1 : 0);  /* 0x1015de3e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) + 0x320)) + (t27)));  /* runtime-computed target */  /* 0x1015de3f4 */
    return 0;  /* 0x1015de3f4 */
L_1015de3f8:;
    __Unwind_Resume(((0xbe6c01b0 >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x1fbe0000 ? 1 : 0), 0x4400000, 0xd90d0000);  /* 0x1015de3fc */
L_1015de400:;
    t28 = (uint64_t)__ZNSt3__15mutex4lockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, 0x4400000, 0xd90d0000);  /* 0x1015de408 */
    _memcpy(((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de41c */
L_1015de420:;
    t29 = ((0xbe6c01b0 >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) < 0x1fbe0000 ? 1 : 0) + (0x4f5f16d5 / 0x3271dc88);  /* 0x1015de434 */
    t30 = (uint64_t)__ZNSt3__15mutex4lockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de468 */
    _memcpy(((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffbc0)) + ((((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015de494 */
    return 0;  /* 0x1015de494 */
L_1015de498:;
    t31 = ((((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) == (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000) ? 1 : 0);  /* 0x1015de49c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffbb0)) + (t31)));  /* runtime-computed target */  /* 0x1015de4b0 */
    return 0;  /* 0x1015de4b0 */
L_1015de4b4:;
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de4b4 */
    /* 0x1015de4b8: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffc30)) + (0x1)));  /* runtime-computed target */  /* 0x1015de520 */
    return 0;  /* 0x1015de520 */
L_1015de524:;
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de530 */
    goto L_1015de2f8;  /* 0x1015de534 */
L_1015de538:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffbd0)) + (0x0)));  /* runtime-computed target */  /* 0x1015de5a8 */
    return 0;  /* 0x1015de5a8 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de5b4 */
    t32 = (0x194511955 | ~ (((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0)) * (0x194511955 & ~ (((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0));  /* 0x1015de5d8 */
    t33 = (0x194511955 | (((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0)) * (0x194511955 & (((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0)) + t32;  /* 0x1015de5e4 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de618 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t21 + 0xa0)) + ((((t33 & 0x4ea0000) * 0xe8490000) > 0xdeb80000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015de62c */
    return 0;  /* 0x1015de62c */
    /* 0x1015de688: umull x10, w10, w11 */
    t34 = ((0x2526d6f << (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))))) - 0x3726d6f) >> (*(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de68c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffb50)) + ((t34 < 0x84670000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015de6b0 */
    return 0;  /* 0x1015de6b0 */
    t35 = ((((0x1459f1e6 / 0xb961364e) | 0xcb1d0000) & ~ ((0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000) + 0x8ebb0000) | ~ 0xf7860000) * ((((0x1459f1e6 / 0xb961364e) | 0xcb1d0000) & ~ ((0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000) + 0x8ebb0000) & ~ 0xf7860000);  /* 0x1015de6ec */
    t36 = ((((0x1459f1e6 / 0xb961364e) | 0xcb1d0000) & ~ ((0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000) + 0x8ebb0000) | 0xf7860000) * ((((0x1459f1e6 / 0xb961364e) | 0xcb1d0000) & ~ ((0x1459f1e6 / 0xb961364e) ^ 0xcb1d0000) + 0x8ebb0000) & 0xf7860000) + t35;  /* 0x1015de6f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffb40)) + ((t36 > 0xbb2e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015de724 */
    return 0;  /* 0x1015de724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffae0)) + (0x0)));  /* runtime-computed target */  /* 0x1015de7b4 */
    return 0;  /* 0x1015de7b4 */
    t37 = *(uint8_t *)(((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000);  /* 0x1015de7b8 */
    *(uint8_t *)(((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) = t21 & t37;  /* 0x1015de7c0 */
    /* 0x1015de7c8: fsub d0, d8, d0 */
    /* 0x1015de7cc: fcmp d0, d9 */
    /* 0x1015de7d0: ccmp x20, x27, #0, ls */
    t38 = *(uint8_t *)((((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) + 0x1);  /* 0x1015de7d4 */
    *(uint8_t *)((((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) + 0x1) = 0;  /* 0x1015de7dc */
    __ZNSt3__15mutex6unlockEv(0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de7e8 */
    t39 = *(uint8_t *)(((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000);  /* 0x1015de7ec */
    *(uint8_t *)(((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) = t21 & t39;  /* 0x1015de7f4 */
    /* 0x1015de7fc: fsub d0, d8, d0 */
    /* 0x1015de800: fcmp d0, d9 */
    /* 0x1015de804: ccmp x20, x27, #0, ls */
    t40 = *(uint8_t *)((((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) + 0x1);  /* 0x1015de808 */
    *(uint8_t *)((((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) + 0x1) = 0;  /* 0x1015de810 */
    __ZNSt3__15mutex6unlockEv(0x102013000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de820 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffad0)) + 0x8));  /* runtime-computed target */  /* 0x1015de838 */
    return 0;  /* 0x1015de838 */
L_1015de83c:;
    return (uint64_t)(t21 & t39) | 0;  /* 0x1015de860 */
    _CFAbsoluteTimeGetCurrent((t21 & t39) | 0, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))) + 0x1020f6000, *(uint32_t *)(sp + (*(uint32_t *)(0x1020f6b10 + 0x28))));  /* 0x1015de864 */
    /* 0x1015de868: fmov d8, d0 */
    /* 0x1015de878: fcmp d8, d0 */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffb60)) + (((((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0) == 0x1020f6000 ? 1 : 0)));  /* 0x1015de8a4 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x1015de8ac */
    return 0;  /* 0x1015de8ac */
    goto L_1015de9d0;  /* 0x1015de8b0 */
L_1015de8b4:;
    t42 = (((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) + (*(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de8bc */
    _memcpy(t42, *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de8c4 */
L_1015de8c8:;
    t43 = (0xa6bb9106 & ~ (((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0)) * ((((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0) & ~ 0xa6bb9106);  /* 0x1015de900 */
    t44 = (0xa6bb9106 | (((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0)) * (0xa6bb9106 & (((t29 & 0xe4490000) * 0x1c100000) > 0x45060000 ? 1 : 0)) + t43;  /* 0x1015de90c */
    t45 = (((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) + (*(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de928 */
    _memcpy(t45, *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffb70)) + ((t44 > 0x86580000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015de944 */
    return 0;  /* 0x1015de944 */
L_1015de948:;
    t46 = (*(uint32_t *)(0x1020f6000 + 0xb08)) - (*(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000) >> (*(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de94c */
    t47 = (((*(uint8_t *)(0x113207111 + 0x1)) | 0x11111111) & ((*(uint8_t *)(0x113207111 + 0x1)) ^ 0x11111111) | 0x8000000) + (*(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015de950 */
    t48 = sub_10157c058(t47, *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08), t46, a4, a5);  /* 0x1015de954 */
L_1015de958:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffb80)) + (0x0)));  /* runtime-computed target */  /* 0x1015de9cc */
    return 0;  /* 0x1015de9cc */
L_1015de9d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020f6000 + 0xb08))) + 0xb0)) + (0x0)));  /* runtime-computed target */  /* 0x1015dea4c */
    return 0;  /* 0x1015dea4c */
L_1015dea50:;
    /* 0x1015dea50: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffd20)) + ((0xffffffffad0a2802 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015dea68 */
    return 0;  /* 0x1015dea68 */
L_1015dea6c:;
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xb08) + 0x102013000, *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015dea74 */
L_1015dea78:;
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x1020f6000 + 0xb08) + 0x102013000, *(uint32_t *)(0x1020f6000 + 0xb08) + 0x1020f6000, *(uint32_t *)(0x1020f6000 + 0xb08));  /* 0x1015deac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0)));  /* runtime-computed target */  /* 0x1015deadc */
    return 0;  /* 0x1015deadc */
L_1015deae0:;
    *(uint8_t *)((sp + (*(uint32_t *)(0x1020f6000 + 0xb08))) + 0xb69) = *(uint32_t *)(0x1020f6000 + 0xb08);  /* 0x1015deae4 */
L_1015deae8:;
    /* 0x1015deb04: umull x9, w9, w10 */
    t49 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0))) & ~ (0xfd77fcfb >> (*(uint32_t *)(0x1020f6000 + 0xb08))) | (0xfd77fcfb >> (*(uint32_t *)(0x1020f6000 + 0xb08))) & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0)));  /* 0x1015deb14 */
    /* 0x1015deb20: umull x9, w9, w10 */
    *(uint8_t *)((sp + (*(uint32_t *)(0x1020f6000 + 0xb08))) + 0xb69) = *(uint32_t *)(0x1020f6000 + 0xb08);  /* 0x1015deb3c */
    /* decoy store removed: slot never read */
    t50 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffc40)) + (((t49 >> (*(uint32_t *)(0x1020f6000 + 0xb08))) == 0x3ca50000 ? 1 : 0)));  /* 0x1015deb48 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x1015deb50 */
    return 0;  /* 0x1015deb50 */
L_1015deb54:;
    t51 = (0xd7ffdffb & (t50 & 0x8a50000)) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0))) - (0xd7ffdffb & (t50 & 0x8a50000)) & (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0)));  /* 0x1015deb80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffb90)) + ((t51 > 0x8f5a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015debb0 */
    return 0;  /* 0x1015debb0 */
L_1015debb4:;
    t52 = (0x696fbf77 & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0)))) * ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0))) & ~ 0x696fbf77);  /* 0x1015debd0 */
    t53 = (0x696fbf77 | (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0)))) * (0x696fbf77 & (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffcc0)) + (0x0)))) + t52;  /* 0x1015debdc */
    /* 0x1015debe8: umull x10, w10, w11 */
    t54 = ((t53 >> (*(uint32_t *)(0x1020f6000 + 0xb08))) | t50) & ~ ((t53 >> (*(uint32_t *)(0x1020f6000 + 0xb08))) & t50);  /* 0x1015debf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x17ffffd30)) + ((t54 == 0xd3240000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015dec24 */
    return 0;  /* 0x1015dec24 */
}

uint64_t sub_1015dec28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015dec28 */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035d38, 0x1));  /* table 102035d38, 64 entries */  /* 0x1015df068 */
    return 0;  /* 0x1015df068 */
L_1015df06c:;
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015df08c */
    t1 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015df094 */
L_1015df098:;
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015df10c */
    t2 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015df118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035d48, 0x0));  /* table 102035d48, 64 entries */  /* 0x1015df140 */
    return 0;  /* 0x1015df140 */
L_1015df144:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035d58, t2));  /* table 102035d58, 64 entries */  /* 0x1015df160 */
    return 0;  /* 0x1015df160 */
L_1015df164:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035d68, 0x1));  /* table 102035d68, 64 entries */  /* 0x1015df1e4 */
    return 0;  /* 0x1015df1e4 */
L_1015df1e8:;
    __ZNSt3__15mutex4lockEv(0x102013360, 0x0, a2);  /* 0x1015df1f0 */
L_1015df1f4:;
    /* 0x1015df210: umull x8, w8, w9 */
    __ZNSt3__15mutex4lockEv(0x102013360, 0x0, a2);  /* 0x1015df248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035d78, 0x1));  /* table 102035d78, 64 entries */  /* 0x1015df264 */
    return 0;  /* 0x1015df264 */
L_1015df268:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035d88, 0));  /* table 102035d88, 64 entries */  /* 0x1015df27c */
    return 0;  /* 0x1015df27c */
L_1015df280:;
    t3 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x102013360, 0x0, a2);  /* 0x1015df288 */
    _bzero(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0, 0x2cc);  /* 0x1015df294 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) = 0;  /* 0x1015df2b0 */
    t4 = (((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x88)) + (*(uint64_t *)(0x166476f4 + 0xa08)) + -4294967296) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015df2c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035e18, t4));  /* table 102035e18, 64 entries */  /* 0x1015df2dc */
    return 0;  /* 0x1015df2dc */
L_1015df2e0:;
    /* 0x1015df310: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x61d65d55 / 0xcf535002) ^ 0xf01e1690) >> 0x3e) | 0x175a4f34) < 0x584224fe)) goto L_1015e01b0;  /* 0x1015df344 */
    goto L_1015e01a0;  /* 0x1015df344 */
L_1015df348:;
    /* 0x1015df39c: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035d98, 0x0));  /* table 102035d98, 64 entries */  /* 0x1015df3dc */
    return 0;  /* 0x1015df3dc */
L_1015df3e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035da8, 0x1));  /* table 102035da8, 64 entries */  /* 0x1015df438 */
    return 0;  /* 0x1015df438 */
L_1015df43c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035db8, 0x0));  /* table 102035db8, 64 entries */  /* 0x1015df498 */
    return 0;  /* 0x1015df498 */
L_1015df49c:;
    /* 0x1015df4c4: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035dc8, 0x1));  /* table 102035dc8, 64 entries */  /* 0x1015df4f8 */
    return 0;  /* 0x1015df4f8 */
L_1015df4fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035dd8, 0x0));  /* table 102035dd8, 64 entries */  /* 0x1015df518 */
    return 0;  /* 0x1015df518 */
L_1015df51c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035de8, 0x1));  /* table 102035de8, 64 entries */  /* 0x1015df574 */
    return 0;  /* 0x1015df574 */
L_1015df578:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035df8, 0x0));  /* table 102035df8, 64 entries */  /* 0x1015df5b0 */
    return 0;  /* 0x1015df5b0 */
L_1015df5b4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((0x16647700) + (0x60))) == 0x1)) goto L_1015df5d0;  /* 0x1015df5cc */
    goto L_1015df43c;  /* 0x1015df5cc */
L_1015df5d0:;
    t5 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x102013360, 0x2cc, a2);  /* 0x1015df5d8 */
    goto L_1015dfa1c;  /* 0x1015df5e0 */
L_1015df5e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035e48, 0x0));  /* table 102035e48, 64 entries */  /* 0x1015df5fc */
    return 0;  /* 0x1015df5fc */
L_1015df600:;
    /* 0x1015df64c: umull x9, w9, w10 */
    t6 = (((0xf0d86012 / 0x5551e737) + 0x7e24ed2e) & ~ 0xb9ee5239) | ~ (((0xf0d86012 / 0x5551e737) + 0x7e24ed2e) | ~ 0xb9ee5239) >> 0x3e;  /* 0x1015df650 */
    /* decoy store removed: slot never read */
    if ((t6 > 0x28bf968a)) {
    }
    t7 = ((*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10)) ^ 0xffffffff00000000) + ((*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10)) & 0x7fffffff00000000);  /* 0x1015df6cc */
    /* 0x1015df6dc: ccmp x9, x11, #0, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035e68, 0x1));  /* table 102035e68, 64 entries */  /* 0x1015df6f4 */
    return 0;  /* 0x1015df6f4 */
L_1015df6f8:;
    /* decoy store removed: slot never read */
    if ((t7 == 0x7fff00000000)) {
        goto L_1015dffe0;  /* 0x1015df70c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035e88, 0x0));  /* table 102035e88, 64 entries */  /* 0x1015df794 */
    return 0;  /* 0x1015df794 */
L_1015df798:;
    t8 = sub_1015e021c(*(uint64_t *)(0x166476f4 + 0xa00), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0, 0x2cc, a3, a4, a5);  /* 0x1015df7a4 */
L_1015df7a8:;
    t9 = sub_1015e021c(*(uint64_t *)(0x166476f4 + 0xa00), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0, 0x2cc, a3, a4, a5);  /* 0x1015df7b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c857015df7cc);  /* runtime-computed target */  /* 0x1015df7c8 */
    return 0;  /* 0x1015df7c8 */
L_1015df7cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035ea8, t9));  /* table 102035ea8, 64 entries */  /* 0x1015df7e4 */
    return 0;  /* 0x1015df7e4 */
L_1015df7e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035eb8, 0x1));  /* table 102035eb8, 64 entries */  /* 0x1015df858 */
    return 0;  /* 0x1015df858 */
L_1015df85c:;
    /* 0x1015df8a0: umull x9, w9, w10 */
    t10 = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0) + (*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x60)));  /* 0x1015df8bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035ec8, 0x1));  /* table 102035ec8, 64 entries */  /* 0x1015df8d0 */
    return 0;  /* 0x1015df8d0 */
L_1015df8d4:;
    /* decoy store removed: slot never read */
    if ((t10 == 0x5)) {
        goto L_1015dffe0;  /* 0x1015df8f0 */
    }
    t11 = (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0) + (*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x70));  /* 0x1015df900 */
    t12 = (uint64_t)_memcmp((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x70) + 0x166476f4) + 0x720, t11, 0x28);  /* 0x1015df908 */
    /* decoy store removed: slot never read */
    if ((t12 == 0x0)) {
        goto L_1015dffe0;  /* 0x1015df92c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((0x16647700) + (0x18))) == 0x1)) goto L_1015df99c;  /* 0x1015df954 */
L_1015df958:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035ef8, 0x0));  /* table 102035ef8, 64 entries */  /* 0x1015df978 */
    return 0;  /* 0x1015df978 */
L_1015df97c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((0x16647700) + (0x60))) == 0x1)) goto L_1015df99c;  /* 0x1015df998 */
    goto L_1015df958;  /* 0x1015df998 */
L_1015df99c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035f18, 0x0));  /* table 102035f18, 64 entries */  /* 0x1015dfa18 */
    return 0;  /* 0x1015dfa18 */
L_1015dfa1c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015dfa34:;
        return (uint64_t)0x1;  /* 0x1015dfa50 */
    }
    ___stack_chk_fail(0x1, t11, 0x28);  /* 0x1015dfa54 */
    /* 0x1015dfa70: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b) != 0x9e54993b)) goto L_1015dffe0;  /* 0x1015dfb10 */
    goto L_1015dfae0;  /* 0x1015dfb10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035f48, 0x0));  /* table 102035f48, 64 entries */  /* 0x1015dfb64 */
    return 0;  /* 0x1015dfb64 */
    /* 0x1015dfb84: umull x17, w17, w0 */
    /* 0x1015dfbbc: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035f58, 0x0));  /* table 102035f58, 64 entries */  /* 0x1015dfbf0 */
    return 0;  /* 0x1015dfbf0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x14274b7210 + 0xc)) == 0x1)) goto L_1015dfc10;  /* 0x1015dfc0c */
    goto L_1015dfd28;  /* 0x1015dfc0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035f78, 0x0));  /* table 102035f78, 64 entries */  /* 0x1015dfc74 */
    return 0;  /* 0x1015dfc74 */
L_1015dfc78:;
    t13 = ((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x30)) | ~ 0x47a828b2) * ((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x30)) & ~ 0x47a828b2);  /* 0x1015dfce4 */
    t14 = ((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x30)) | 0x47a828b2) * ((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x30)) & 0x47a828b2) + t13;  /* 0x1015dfcf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035f88, 0x1));  /* table 102035f88, 64 entries */  /* 0x1015dfd08 */
    return 0;  /* 0x1015dfd08 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x102035f98, ((*(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0) - 0x590) + (t14))) == 0x0 ? 1 : 0));  /* 0x1015dfd1c */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1015dfd24 */
    return 0;  /* 0x1015dfd24 */
    t16 = (ax_dispatch(0x102036028, (((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b) != 0x9e54993b ? 1 : 0))) & ~ 0x18dc1acdf23f1ff1;  /* 0x1015dfd5c */
    t17 = 0x18dc1acdf23f1ff1 & ~ (ax_dispatch(0x102036028, (((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b) != 0x9e54993b ? 1 : 0)));  /* 0x1015dfd60 */
    t18 = 0x18dc1acdf23f1ff1 & (ax_dispatch(0x102036028, (((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b) != 0x9e54993b ? 1 : 0)));  /* 0x1015dfd68 */
    t19 = 0x18dc1acdf23f1ff1 | (ax_dispatch(0x102036028, (((0xc7e9c868 / 0xc45e0d15 + 0x47a828b2) | 0xf9bf673b) != 0x9e54993b ? 1 : 0)));  /* 0x1015dfd6c */
    /* decoy store removed: slot never read */
    if (((t19 * t18 + (t17 * t16)) != 0xcadaa90d)) goto L_1015dfd9c;  /* 0x1015dfd94 */
    goto L_1015dfd9c;  /* 0x1015dfd94 */
    goto L_1015dfc78;  /* 0x1015dfd98 */
L_1015dfd9c:;
    /* 0x1015dfddc: umull x17, w17, w0 */
    t20 = (0x1 & (ax_dispatch(0x102035e08, ((*(uint32_t *)((0x16647700) + (0x60))) == 0x1 ? 1 : 0)))) | ~ (0x1 | ~ (ax_dispatch(0x102035e08, ((*(uint32_t *)((0x16647700) + (0x60))) == 0x1 ? 1 : 0))));  /* 0x1015dfdf0 */
    /* decoy store removed: slot never read */
    if ((t20 != 0x70f02c48)) goto L_1015dfe18;  /* 0x1015dfe14 */
    goto L_1015dfd9c;  /* 0x1015dfe14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035fc8, 0x0));  /* table 102035fc8, 64 entries */  /* 0x1015dfe3c */
    return 0;  /* 0x1015dfe3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036008, 0x1));  /* table 102036008, 64 entries */  /* 0x1015dfef8 */
    return 0;  /* 0x1015dfef8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035fe8, 0x1));  /* table 102035fe8, 64 entries */  /* 0x1015dffdc */
    return 0;  /* 0x1015dffdc */
L_1015dffe0:;
    /* decoy store removed: slot never read */
L_1015e004c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036048, 0x1));  /* table 102036048, 64 entries */  /* 0x1015e0074 */
    return 0;  /* 0x1015e0074 */
L_1015e0078:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035f38, 0x0));  /* table 102035f38, 64 entries */  /* 0x1015e00cc */
    return 0;  /* 0x1015e00cc */
L_1015e00d0:;
    _bzero((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0) - 0x590, 0x588);  /* 0x1015e00d8 */
    uint64_t t_110 = sub_1015e021c((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x28)) + (*(uint64_t *)(0x166476f4 + 0x9f8)), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0) - 0x590, 0x0, 0x102008000, a4, a5);  /* 0x1015e0110 */
L_1015e0114:;
    /* 0x1015e0150: umull x8, w8, w9 */
    _bzero((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0) - 0x590, 0x588);  /* 0x1015e0170 */
    uint64_t t_188 = sub_1015e021c((*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x28)) + (*(uint64_t *)(0x166476f4 + 0x9f8)), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10) - 0x2d0) - 0x590, 0x2, 0x102008000, a4, a5);  /* 0x1015e0188 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035f28, 0x1));  /* table 102035f28, 64 entries */  /* 0x1015e019c */
    return 0;  /* 0x1015e019c */
L_1015e01a0:;
    uint64_t t_1ac = sub_1015e021c(*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x88)) + (*(uint64_t *)(0x166476f4 + 0xa08), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10, 0x8, 0x102008000, a4, a5);  /* 0x1015e01ac */
L_1015e01b0:;
    uint64_t t_204 = sub_1015e021c(*(uint64_t *)((t2 != 0x0 ? 0x10207ada0 : 0) + 0x88)) + (*(uint64_t *)(0x166476f4 + 0xa08), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x2d0) - 0x590) - 0x10, 0x8, 0x102008000, a4, a5);  /* 0x1015e0204 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102035e38, 0x0));  /* table 102035e38, 64 entries */  /* 0x1015e0218 */
    return 0;  /* 0x1015e0218 */
L_1015dfae0:;  /* target 0x1015dfae0 was not a block leader */
    /* control continues at the address above */
L_1015dfc10:;  /* target 0x1015dfc10 was not a block leader */
    /* control continues at the address above */
L_1015dfd28:;  /* target 0x1015dfd28 was not a block leader */
    /* control continues at the address above */
L_1015dfe18:;  /* target 0x1015dfe18 was not a block leader */
    /* control continues at the address above */
}