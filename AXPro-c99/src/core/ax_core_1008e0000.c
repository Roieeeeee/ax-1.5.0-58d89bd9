/* helpers around 0x1008e0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1008e023c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008e023c */
{
    uint64_t v14_724 = 0;  /* reconstructed temporary */
    uint64_t v14_7ec = 0;  /* reconstructed temporary */
    uint64_t v15_7e8 = 0;  /* reconstructed temporary */
    uint64_t v23_878 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* 0x1008e0294: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3be18, 0x1));  /* table 101c3be18, 64 entries */  /* 0x1008e0404 */
    return 0;  /* 0x1008e0404 */
L_1008e0408:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3be28, 0x0));  /* table 101c3be28, 64 entries */  /* 0x1008e048c */
    return 0;  /* 0x1008e048c */
L_1008e0490:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b63c008e04cc);  /* runtime-computed target */  /* 0x1008e04b4 */
    return 0;  /* 0x1008e04b4 */
L_1008e04b8:;
    uint64_t t_4c0 = sub_1001b04a0(0x1018e0693, 0x91, a2, a3, a4, a5);  /* 0x1008e04c0 */
    _objc_retainAutoreleasedReturnValue(t_4c0);  /* 0x1008e04c8 */
L_1008e04cc:;
    uint64_t t_4d4 = sub_1001b04a0(0x1018e0693, 0x91, a2, a3, a4, a5);  /* 0x1008e04d4 */
    _objc_retainAutoreleasedReturnValue(t_4d4);  /* 0x1008e04dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b63c008e04f8);  /* runtime-computed target */  /* 0x1008e04f4 */
    return 0;  /* 0x1008e04f4 */
L_1008e04f8:;
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x1008e0510 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3be58, 0x0));  /* table 101c3be58, 64 entries */  /* 0x1008e058c */
    return 0;  /* 0x1008e058c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3be98, 0x1));  /* table 101c3be98, 64 entries */  /* 0x1008e05f4 */
    return 0;  /* 0x1008e05f4 */
L_1008e05f8:;
    return (uint64_t)x20;  /* 0x1008e0610 */
L_1008e0614:;
    _objc_release(0);  /* 0x1008e0618 */
L_1008e061c:;
    _objc_release(0);  /* 0x1008e066c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bea8, 0x0));  /* table 101c3bea8, 64 entries */  /* 0x1008e0680 */
    return 0;  /* 0x1008e0680 */
L_1008e0684:;
    /* decoy store removed: slot never read */
L_1008e0700:;
    /* 0x1008e0710: umull x14, w14, w12 */
    v14_724 = (((((0x960095b9 / 0x3841693a) + 0xfab3854b) >> 0x3f) & ~ 0x8716ba13) << 0x1) - ((((0x960095b9 / 0x3841693a) + 0xfab3854b) >> 0x3f) ^ 0x8716ba13);  /* 0x1008e0724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + ((v14_724 == 0xa0ceaaf8 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008e0740 */
    return 0;  /* 0x1008e0740 */
L_1008e0744:;
    __Unwind_Resume(x20, -0x11559, 0);  /* 0x1008e0748 */
L_1008e074c:;
    /* 0x1008e0778: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1008e07cc:;
    v15_7e8 = 0xe3b2ea8e & (((0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870) & ~ 0x9a24b6a7) - (0x9a24b6a7 & ~ ((0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870));  /* 0x1008e07e8 */
    v14_7ec = (((0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870) & ~ 0x9a24b6a7) - (0x9a24b6a7 & ~ ((0xeb9fba0b / 0xc2d70d4b) * 0x7fce3870)) + 0xe3b2ea8e;  /* 0x1008e07ec */
    /* decoy store removed: slot never read */
    if (((v14_7ec - v15_7e8) < 0x2e856a64)) goto L_1008e07cc;  /* 0x1008e080c */
    goto L_1008e05f8;  /* 0x1008e080c */
L_1008e0810:;
    _objc_release(0);  /* 0x1008e0814 */
L_1008e0818:;
    v23_878 = (((0x370941d0d615c504 ^ (0x137ac7ec & ~ x20) | (x20 & ~ 0x137ac7ec)) | ~ (0x370941d0c56f02e8 | ~ x20) + 0xc14c8dc0) < 0x55da69d8 ? 1 : 0);  /* 0x1008e0878 */
    _objc_release(0);  /* 0x1008e0880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3be68, v23_878));  /* table 101c3be68, 64 entries */  /* 0x1008e0894 */
    return 0;  /* 0x1008e0894 */
}

uint64_t sub_1008e0898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008e0898 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101c3bed8, 0x0));  /* table 101c3bed8, 64 entries */  /* 0x1008e0a28 */
    return 0;  /* 0x1008e0a28 */
L_1008e0a2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bee8, 0x0));  /* table 101c3bee8, 64 entries */  /* 0x1008e0a7c */
    return 0;  /* 0x1008e0a7c */
L_1008e0a80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008238a008e0d3c);  /* runtime-computed target */  /* 0x1008e0aa4 */
    return 0;  /* 0x1008e0aa4 */
L_1008e0aa8:;
    return (uint64_t)a0;  /* 0x1008e0ac0 */
L_1008e0ac4:;
    /* decoy store removed: slot never read */
L_1008e0b44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x0)));  /* runtime-computed target */  /* 0x1008e0b78 */
    return 0;  /* 0x1008e0b78 */
L_1008e0b7c:;
    __Unwind_Resume(x20, a1, a2);  /* 0x1008e0b80 */
L_1008e0b84:;
    uint64_t t_b9c = sub_1008e0df4(x20, -0x11559, 0, 0x0, a4, a5);  /* 0x1008e0b9c */
    /* 0x1008e0bbc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bf18, 0x1));  /* table 101c3bf18, 64 entries */  /* 0x1008e0c10 */
    return 0;  /* 0x1008e0c10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bf58, 0x1));  /* table 101c3bf58, 64 entries */  /* 0x1008e0cb4 */
    return 0;  /* 0x1008e0cb4 */
L_1008e0cb8:;
    _objc_release(0);  /* 0x1008e0cbc */
L_1008e0cc0:;
    /* 0x1008e0ce8: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1008e0d0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bf68, 0x0));  /* table 101c3bf68, 64 entries */  /* 0x1008e0d20 */
    return 0;  /* 0x1008e0d20 */
L_1008e0d24:;
    uint64_t t_d30 = sub_1001b04a0(0x67e5eb7a, 0xa1, 0, 0x0, a4, a5);  /* 0x1008e0d30 */
    _objc_retainAutoreleasedReturnValue(t_d30);  /* 0x1008e0d38 */
L_1008e0d3c:;
    uint64_t t_d7c = sub_1001b04a0(0x67e5eb7a, 0xa1, 0, 0x0, a4, a5);  /* 0x1008e0d7c */
    _objc_retainAutoreleasedReturnValue(t_d7c);  /* 0x1008e0d84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bf08, 0x1));  /* table 101c3bf08, 64 entries */  /* 0x1008e0d98 */
    return 0;  /* 0x1008e0d98 */
L_1008e0d9c:;
    /* decoy store removed: slot never read */
L_1008e0db4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bf48, 0x1));  /* table 101c3bf48, 64 entries */  /* 0x1008e0dcc */
    return 0;  /* 0x1008e0dcc */
L_1008e0dd0:;
    _objc_release(0);  /* 0x1008e0dd4 */
L_1008e0dd8:;
    _objc_release(0);  /* 0x1008e0ddc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008238a008e0d9c);  /* runtime-computed target */  /* 0x1008e0df0 */
    return 0;  /* 0x1008e0df0 */
}

uint64_t sub_1008e0df4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008e0df4 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x9c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1008e0e88: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bf98, 0x0));  /* table 101c3bf98, 64 entries */  /* 0x1008e15b8 */
    return 0;  /* 0x1008e15b8 */
L_1008e15bc:;
    /* 0x1008e15f8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c048, 0x1));  /* table 101c3c048, 64 entries */  /* 0x1008e1644 */
    return 0;  /* 0x1008e1644 */
L_1008e1648:;
    /* 0x1008e166c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c058, 0x1));  /* table 101c3c058, 64 entries */  /* 0x1008e168c */
    return 0;  /* 0x1008e168c */
L_1008e1690:;
    /* 0x1008e16c8: umull x9, w8, w9 */
    t1 = ((0x1b0a2d61 ^ (((0x5ea1b5fb / 0x9bc4b3f8) & 0x980630c3) + ((0x5ea1b5fb / 0x9bc4b3f8) | 0x980630c3) - 0x0 + 0x0)) > 0x2d79f079 ? 1 : 0);  /* 0x1008e16f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c068, t1));  /* table 101c3c068, 64 entries */  /* 0x1008e1708 */
    return 0;  /* 0x1008e1708 */
L_1008e170c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c138, 0x0));  /* table 101c3c138, 64 entries */  /* 0x1008e1774 */
    return 0;  /* 0x1008e1774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085aa4008e30d0);  /* runtime-computed target */  /* 0x1008e17ac */
    return 0;  /* 0x1008e17ac */
L_1008e17b0:;
    /* 0x1008e1804: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c088, 0x1));  /* table 101c3c088, 64 entries */  /* 0x1008e1834 */
    return 0;  /* 0x1008e1834 */
    _objc_release(a3);  /* 0x1008e183c */
    _objc_release(a2);  /* 0x1008e1844 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f0));  /* 0x1008e184c */
    __Unwind_Resume(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628), a1, a2);  /* 0x1008e1854 */
L_1008e1858:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c0b8, 0x0));  /* table 101c3c0b8, 64 entries */  /* 0x1008e18dc */
    return 0;  /* 0x1008e18dc */
L_1008e18e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c0c8, 0x0));  /* table 101c3c0c8, 64 entries */  /* 0x1008e1908 */
    return 0;  /* 0x1008e1908 */
L_1008e190c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c0d8, 0x1));  /* table 101c3c0d8, 64 entries */  /* 0x1008e1988 */
    return 0;  /* 0x1008e1988 */
L_1008e198c:;
    /* 0x1008e19bc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c008, 0x1));  /* table 101c3c008, 64 entries */  /* 0x1008e19e4 */
    return 0;  /* 0x1008e19e4 */
L_1008e19e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c018, 0x1));  /* table 101c3c018, 64 entries */  /* 0x1008e1a40 */
    return 0;  /* 0x1008e1a40 */
L_1008e1a44:;
    /* 0x1008e1a64: eon w10, w10, w11 */
    /* decoy store removed: slot never read */
L_1008e1ad8:;
    t2 = ((0x58c0c3f8 & ~ ((0x30291e03 / 0xadcf535e) & ~ 0x9702d1a5) | ~ ((0x30291e03 / 0xadcf535e) | 0x9702d1a5)) | ~ 0x57a5e97e) | ~ ((0x58c0c3f8 & ~ ((0x30291e03 / 0xadcf535e) & ~ 0x9702d1a5) | ~ ((0x30291e03 / 0xadcf535e) | 0x9702d1a5)) | 0x57a5e97e);  /* 0x1008e1b08 */
    /* decoy store removed: slot never read */
    if ((t2 < 0x6c45d2b2)) goto L_1008e1ad8;  /* 0x1008e1b24 */
    goto L_1008e15bc;  /* 0x1008e1b24 */
L_1008e1b28:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628)) == 0x0)) goto L_1008e2630;  /* 0x1008e1b44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c1a8, 0x1));  /* table 101c3c1a8, 64 entries */  /* 0x1008e1bc8 */
    return 0;  /* 0x1008e1bc8 */
    /* 0x1008e1be8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c1b8, 0x1));  /* table 101c3c1b8, 64 entries */  /* 0x1008e1c28 */
    return 0;  /* 0x1008e1c28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xc82c65f4 / 0x5d9d4e8a) & 0x16d739fc) + 0xcbffaed2) | 0xe50cfb24) > 0x4f58cacf)) goto L_1008e1ce8;  /* 0x1008e1ce4 */
    goto L_1008e1cb4;  /* 0x1008e1ce4 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101c3c1e8, ((*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) ? 1 : 0));  /* 0x1008e1d08 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1008e1d10 */
    return 0;  /* 0x1008e1d10 */
    /* decoy store removed: slot never read */
    /* 0x1008e1dc4: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101c3c208, (((((((0x6b83b41f / 0xf4c530f9) ^ 0x3d79a7d0) - 0x0 + 0x0) >> 0x1e) - 0x4d021f0c) + 0x16a) < 0x77542552 ? 1 : 0));  /* 0x1008e1df8 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1008e1e00 */
    return 0;  /* 0x1008e1e00 */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff608), a1, a2);  /* 0x1008e1e08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085aa4008e1e28);  /* runtime-computed target */  /* 0x1008e1e24 */
    return 0;  /* 0x1008e1e24 */
L_1008e1e28:;
    /* 0x1008e1e64: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c228, 0x0));  /* table 101c3c228, 64 entries */  /* 0x1008e1e90 */
    return 0;  /* 0x1008e1e90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c238, 0x0));  /* table 101c3c238, 64 entries */  /* 0x1008e1f34 */
    return 0;  /* 0x1008e1f34 */
    goto L_1008e1e28;  /* 0x1008e1f38 */
L_1008e1f3c:;
    /* 0x1008e1f78: umull x13, w13, w14 */
    /* 0x1008e1f98: pacda x14, x9 */
    *(uint64_t *)(0x3150cda6) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1008e1f9c */
    *(uint64_t *)(0x3150cda6 + 0x8) = 0xc2000000;  /* 0x1008e1fa4 */
    *(uint64_t *)(0x3150cda6 + 0x10) = 0x1008fa2a0;  /* 0x1008e1fb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c248, 0x1));  /* table 101c3c248, 64 entries */  /* 0x1008e1fc4 */
    return 0;  /* 0x1008e1fc4 */
    /* 0x1008e1fcc: pacda x13, x9 */
    *(uint64_t *)(0x3150cda6) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1008e1fd0 */
    *(uint64_t *)(0x3150cda6 + 0x8) = 0xc2000000;  /* 0x1008e1fd8 */
    *(uint64_t *)(0x3150cda6 + 0x10) = 0x1008fa2a0;  /* 0x1008e1fe4 */
    goto L_1008e1f3c;  /* 0x1008e1fe8 */
L_1008e1fec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c258, 0x0));  /* table 101c3c258, 64 entries */  /* 0x1008e2080 */
    return 0;  /* 0x1008e2080 */
    t5 = (uint64_t)_objc_retain(a2);  /* 0x1008e2090 */
    _objc_retain(a3);  /* 0x1008e209c */
    /* 0x1008e20c4: umull x8, w8, w9 */
    t6 = (uint64_t)_objc_retain(a2);  /* 0x1008e2100 */
    _objc_retain(a3);  /* 0x1008e210c */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101c3c268, (((((0x1a2e8c4797f81493 >> 0xc2000000) >> 0xc2000000) ^ 0x1a790000) + 0xa1610000) > 0xfc5a0000 ? 1 : 0));  /* 0x1008e211c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x1008e2124 */
    return 0;  /* 0x1008e2124 */
    t8 = sub_10062eb14(0x3150cda6, a1, a2, a3, a4, a5);  /* 0x1008e212c */
    /* decoy store removed: slot never read */
    if (((((0x67c98aa7 / 0xbf300e2b) | ~ 0x897c0000) + 0xe27b0000) < 0xaaab0000)) goto L_1008e21f0;  /* 0x1008e218c */
L_1008e2190:;
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x28));  /* 0x1008e21d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c288, 0x0));  /* table 101c3c288, 64 entries */  /* 0x1008e21ec */
    return 0;  /* 0x1008e21ec */
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x28));  /* 0x1008e21f4 */
    goto L_1008e2190;  /* 0x1008e21f8 */
L_1008e21fc:;
    /* 0x1008e2234: umull x8, w8, w9 */
    t9 = ((0x1727aa62248397f1 >> 0xc2000000) | 0x93850000) * ((0x1727aa62248397f1 >> 0xc2000000) & 0x93850000) + ((0x1727aa62248397f1 >> 0xc2000000) | ~ 0x93850000) * ((0x1727aa62248397f1 >> 0xc2000000) & ~ 0x93850000);  /* 0x1008e225c */
    /* decoy store removed: slot never read */
    if ((t9 > 0xf91a0000)) goto L_1008e2314;  /* 0x1008e228c */
L_1008e2290:;
    /* 0x1008e22e0: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x20));  /* 0x1008e22fc */
    /* decoy store removed: slot never read */
    if (((0x54750000 >> 0xc2000000) < 0xe4b50000)) goto L_1008e2320;  /* 0x1008e2310 */
    _objc_release(*(uint64_t *)(0x3150cda6 + 0x20));  /* 0x1008e2318 */
    goto L_1008e2290;  /* 0x1008e231c */
L_1008e2320:;
    /* decoy store removed: slot never read */
    if ((0xc2000000 == (*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628)))) goto L_1008e2380;  /* 0x1008e2348 */
    t10 = ((*(uint64_t *)(*(uint64_t *)(((0x54750000 >> 0xc2000000) < 0xe4b50000 ? 1 : 0) + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x10207b000 + 0x10))) ? 1 : 0);  /* 0x1008e2360 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c1e8, t10));  /* table 101c3c1e8, 64 entries */  /* 0x1008e237c */
    return 0;  /* 0x1008e237c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c2d8, 0x1));  /* table 101c3c2d8, 64 entries */  /* 0x1008e2428 */
    return 0;  /* 0x1008e2428 */
    t11 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f8));  /* 0x1008e2440 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628) = t11;  /* 0x1008e2444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c2e8, 0x1));  /* table 101c3c2e8, 64 entries */  /* 0x1008e24c8 */
    return 0;  /* 0x1008e24c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c2f8, 0x0));  /* table 101c3c2f8, 64 entries */  /* 0x1008e2530 */
    return 0;  /* 0x1008e2530 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c318, 0x1));  /* table 101c3c318, 64 entries */  /* 0x1008e260c */
    return 0;  /* 0x1008e260c */
    /* decoy store removed: slot never read */
    if ((t11 == 0xc2000000)) goto L_1008e2630;  /* 0x1008e262c */
    goto L_1008e1ce8;  /* 0x1008e262c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c338, 0x0));  /* table 101c3c338, 64 entries */  /* 0x1008e2684 */
    return 0;  /* 0x1008e2684 */
    _objc_release(((0x54750000 >> 0xc2000000) < 0xe4b50000 ? 1 : 0));  /* 0x1008e268c */
    /* 0x1008e26b8: umull x8, w8, w9 */
    _objc_release(((0x54750000 >> 0xc2000000) < 0xe4b50000 ? 1 : 0));  /* 0x1008e26d4 */
    /* decoy store removed: slot never read */
    if (((0x9ff1da51f60000 >> 0xc2000000) != 0xa820000)) goto L_1008e26ec;  /* 0x1008e26e8 */
    goto L_1008e2690;  /* 0x1008e26e8 */
    /* 0x1008e2728: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x251a6812 >> 0xc2000000) >> 0xc2000000) + 0x3b1c0000) > 0x6d450000)) goto L_1008e34a4;  /* 0x1008e2760 */
    goto L_1008e34ac;  /* 0x1008e2760 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628) = 0;  /* 0x1008e2764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085aa4008e30d0);  /* runtime-computed target */  /* 0x1008e279c */
    return 0;  /* 0x1008e279c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628) = 0;  /* 0x1008e27a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085aa4008e30d0);  /* runtime-computed target */  /* 0x1008e27d8 */
    return 0;  /* 0x1008e27d8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628) = 0;  /* 0x1008e27dc */
    _objc_release(*(uint64_t *)(0x31500000 + 0x28));  /* 0x1008e27e4 */
    _objc_release(*(uint64_t *)(0x31500000 + 0x20));  /* 0x1008e27ec */
    t12 = (((0xb92bd24b / 0x16cad032) ^ 0x48fa0000) | 0x8b330000) * (((0xb92bd24b / 0x16cad032) ^ 0x48fa0000) & 0x8b330000) + (((0xb92bd24b / 0x16cad032) ^ 0x48fa0000) & ~ 0x8b330000) * (((0xb92bd24b / 0x16cad032) ^ 0x83010000) & 0x8b330000);  /* 0x1008e2858 */
    /* 0x1008e2864: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c408, 0x0));  /* table 101c3c408, 64 entries */  /* 0x1008e28e4 */
    return 0;  /* 0x1008e28e4 */
L_1008e28e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c098, 0x1));  /* table 101c3c098, 64 entries */  /* 0x1008e2958 */
    return 0;  /* 0x1008e2958 */
L_1008e295c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x10207b000 + 0x1c0)) == 0x54750000)) goto L_1008e1858;  /* 0x1008e2978 */
L_1008e297c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c118, 0x0));  /* table 101c3c118, 64 entries */  /* 0x1008e2a14 */
    return 0;  /* 0x1008e2a14 */
L_1008e2a18:;
    _objc_sync_exit(0xd37a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f8), ((0x54750000 >> 0xc2000000) < 0xe4b50000 ? 1 : 0));  /* 0x1008e2a1c */
L_1008e2a20:;
    t13 = ((((0xa58024 << 0xc2000000) - 0x45af88e4) ^ 0x88480000) | 0x84730000) & ~ ((((0xa58024 << 0xc2000000) - 0x45af88e4) ^ 0x77b70000) & ~ 0x84730000);  /* 0x1008e2a60 */
    /* 0x1008e2a6c: umull x8, w8, w9 */
    _objc_sync_exit(0xd37a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f8), ((0x54750000 >> 0xc2000000) < 0xe4b50000 ? 1 : 0));  /* 0x1008e2a88 */
    /* decoy store removed: slot never read */
    if (((t13 >> 0xc2000000) != 0xe130000)) goto L_1008e170c;  /* 0x1008e2a9c */
    goto L_1008e2a20;  /* 0x1008e2a9c */
L_1008e2aa0:;
    _objc_release(0x10207b000);  /* 0x1008e2aa4 */
    *(uint64_t *)(0xd37a0000 + 0x1c8) = 0;  /* 0x1008e2aa8 */
L_1008e2aac:;
    _objc_release(0x10207b000);  /* 0x1008e2b20 */
    *(uint64_t *)(0xd37a0000 + 0x1c8) = 0;  /* 0x1008e2b28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c168, 0x1));  /* table 101c3c168, 64 entries */  /* 0x1008e2b3c */
    return 0;  /* 0x1008e2b3c */
L_1008e2b40:;
    _objc_release(*(uint64_t *)(0xd37a0000 + 0x1c8));  /* 0x1008e2b40 */
    t14 = (uint64_t)_objc_sync_exit(0xd37a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f8), ((0x54750000 >> 0xc2000000) < 0xe4b50000 ? 1 : 0));  /* 0x1008e2b4c */
    _objc_release(0xd37a0000);  /* 0x1008e2b54 */
    /* 0x1008e2b58: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x20) = 0xc2000000;  /* 0x1008e2b60 */
    *(uint64_t *)(0x1 + 0x28) = 0xc2000000;  /* 0x1008e2b60 */
    *(uint64_t *)(0x1) = 0xc2000000;  /* 0x1008e2b64 */
    *(uint64_t *)(0x1 + 0x8) = 0xc2000000;  /* 0x1008e2b64 */
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff608));  /* 0x1008e2b6c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f8) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x1008e2b78 */
    t15 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, 0x1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff600), 0xc2000000);  /* 0x1008e2b88 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628) = t15;  /* 0x1008e2b8c */
    /* decoy store removed: slot never read */
L_1008e2bf8:;
    /* 0x1008e2c0c: umull x14, w14, w12 */
    t16 = (((0x1cafe6cfe >> 0xc2000000) >> 0xc2000000) & ~ (0x62760000 ^ ((0x1cafe6cfe >> 0xc2000000) >> 0xc2000000)) < 0xf3ac0000 ? 1 : 0);  /* 0x1008e2c20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c188, t16));  /* table 101c3c188, 64 entries */  /* 0x1008e2c34 */
    return 0;  /* 0x1008e2c34 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628) = t15;  /* 0x1008e2c38 */
    /* decoy store removed: slot never read */
    /* 0x1008e2cd0: umull x14, w14, w12 */
    t17 = ((((0x62116491 / 0xcc067b80) >> 0xc2000000) + 0x1c250000) | ~ 0x7bae0000) & ((((0x62116491 / 0xcc067b80) >> 0xc2000000) + 0x1c250000) | 0x7bae0000);  /* 0x1008e2ce8 */
    /* decoy store removed: slot never read */
    if ((t17 > 0xbf190000)) goto L_1008e2cc4;  /* 0x1008e2d04 */
    goto L_1008e1778;  /* 0x1008e2d04 */
L_1008e2d08:;
    t18 = (((((0x18a7652 / 0x89f372b6) & 0xd8330000) - 0x32d10000) + 0xa7c80000) + 0x81020000) - (((((0x18a7652 / 0x89f372b6) & 0xd8330000) - 0x32d10000) + 0xa7c80000) & 0x81020000);  /* 0x1008e2d70 */
    /* decoy store removed: slot never read */
L_1008e2dac:;
    t19 = (0x66690000 & ((0xce908cca / 0xe6439227) & ~ (0x9a310000 ^ (0xce908cca / 0xe6439227)) ^ 0x19b00000)) | (((0xce908cca / 0xe6439227) & ~ (0x9a310000 ^ (0xce908cca / 0xe6439227)) ^ 0xe64f0000) & ~ 0x66690000);  /* 0x1008e2dd8 */
    /* decoy store removed: slot never read */
    if (((t19 ^ 0xea590000) == 0xc42a0000)) goto L_1008e2dac;  /* 0x1008e2dfc */
L_1008e2e00:;
    ax_msg(t15, "copy", 1, ax_dispatch(0x101c3c108, ((t19 ^ 0xea590000) == 0xc42a0000 ? 1 : 0)));  /* 0x1008e2e00 */
    *(uint64_t *)(0x10207b000 + 0x1c0) = 0;  /* 0x1008e2e10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff608) = 0;  /* 0x1008e2e18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c158, 0x1));  /* table 101c3c158, 64 entries */  /* 0x1008e2e8c */
    return 0;  /* 0x1008e2e8c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff628) = 0;  /* 0x1008e2e90 */
    _objc_sync_exit(0x1, ax_selector("copy"), ax_dispatch(0x101c3c108, ((t19 ^ 0xea590000) == 0xc42a0000 ? 1 : 0)));  /* 0x1008e2e9c */
    /* 0x1008e2ed0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101c3c3b8, (((0x9ee41d6b >> 0xc2000000) + 0x5e280000) - ((0x9ee41d6b >> 0xc2000000) & 0xc2000000) == 0x1cf70000 ? 1 : 0));  /* 0x1008e2f04 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1008e2f10 */
    return 0;  /* 0x1008e2f10 */
    _objc_release(0x1);  /* 0x1008e2f18 */
    /* 0x1008e2f78: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x1008e2f94 */
    /* decoy store removed: slot never read */
    if ((((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000) < 0xa7880000)) goto L_1008e1838;  /* 0x1008e2fa8 */
    goto L_1008e2f1c;  /* 0x1008e2fa8 */
    _objc_release(0x57ee0000);  /* 0x1008e2fb0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1008e2fcc:;
        return (uint64_t)0;  /* 0x1008e2fe8 */
    }
    ___stack_chk_fail(0, ax_selector("copy"), ax_dispatch(0x101c3c108, ((t19 ^ 0xea590000) == 0xc42a0000 ? 1 : 0)));  /* 0x1008e2fec */
L_1008e2ff0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == 0xc2000000)) goto L_1008e198c;  /* 0x1008e3008 */
L_1008e300c:;
    t21 = sub_10171a9fc(0, ax_selector("copy"), ax_dispatch(0x101c3c108, ((t19 ^ 0xea590000) == 0xc42a0000 ? 1 : 0)), 0x88100000, 0xc2000000, a5);  /* 0x1008e300c */
    t22 = (0x360f0000 & ~ ((0x247292a4 / 0x13cf9d64) | ~ 0x70290000)) + (0x360f0000 | ~ ((0x247292a4 / 0x13cf9d64) | ~ 0x70290000));  /* 0x1008e304c */
    /* decoy store removed: slot never read */
L_1008e3088:;
    /* 0x1008e3094: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101c3bff8, (((((0xf65c5d5a / 0xe9a392a8) >> 0xc2000000) ^ 0x4e140000) + 0x45d50000) == 0xb4cb0000 ? 1 : 0));  /* 0x1008e30b4 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x1008e30bc */
    return 0;  /* 0x1008e30bc */
    _objc_release(0x1);  /* 0x1008e30c4 */
    _objc_release(0x1);  /* 0x1008e30cc */
    t24 = (((((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000) < 0xa7880000 ? 1 : 0) + 0x7440ec6f) - 0x1) - (((0xbe04c70000000000 >> 0xc2000000) >> 0xc2000000) < 0xa7880000 ? 1 : 0);  /* 0x1008e30ec */
    _objc_release(0x1);  /* 0x1008e3114 */
    _objc_release(0x1);  /* 0x1008e311c */
    /* decoy store removed: slot never read */
    if ((((0xa1320000 & ~ t24) | (t24 & ~ 0xa1320000) + 0x10207b000) != 0x2c040000)) goto L_1008e1838;  /* 0x1008e3130 */
    goto L_1008e30c0;  /* 0x1008e3130 */
    _objc_release(a3);  /* 0x1008e3138 */
    _objc_release(a2);  /* 0x1008e3140 */
    _objc_release(a3);  /* 0x1008e3190 */
    _objc_release(a2);  /* 0x1008e3198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c3a8, 0x1));  /* table 101c3c3a8, 64 entries */  /* 0x1008e31ac */
    return 0;  /* 0x1008e31ac */
L_1008e31b0:;
    t25 = (uint64_t)_objc_retain(a2);  /* 0x1008e31b4 */
    _objc_retain(a3);  /* 0x1008e31bc */
L_1008e31c0:;
    t26 = (uint64_t)_objc_retain(a2);  /* 0x1008e3210 */
    _objc_retain(a3);  /* 0x1008e3218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bfc8, 0x1));  /* table 101c3bfc8, 64 entries */  /* 0x1008e3234 */
    return 0;  /* 0x1008e3234 */
    /* 0x1008e327c: umull x9, w9, w10 */
    t27 = ((((0x244eaa2f >> 0xc2000000) + 0x50e50000) & 0xf48a0000) + (((0x244eaa2f >> 0xc2000000) + 0x50e50000) | 0xf48a0000) == 0xe96c0000 ? 1 : 0);  /* 0x1008e32b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c388, 0x0));  /* table 101c3c388, 64 entries */  /* 0x1008e3300 */
    return 0;  /* 0x1008e3300 */
L_1008e3304:;
    /* 0x1008e3330: umull x8, w8, w9 */
    t28 = ((0xe2990000 & ~ (0xffffffffdae089d0 >> 0xc2000000)) | ((0xffffffffdae089d0 >> 0xc2000000) & ~ 0xe2990000) ^ 0x54ff0000) | ~ ((0xffffffffdae089d0 >> 0xc2000000) | ~ 0xb6660000);  /* 0x1008e3368 */
    /* decoy store removed: slot never read */
    if (((t28 ^ 0x5ecc0000) > 0x45d60000)) goto L_1008e3144;  /* 0x1008e3398 */
    goto L_1008e3134;  /* 0x1008e3398 */
L_1008e339c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff600) = ax_dispatch(0x101c3c388, 0x0);  /* 0x1008e339c */
    /* decoy store removed: slot never read */
    _objc_retain((((0xa1320000 & ~ t24) | (t24 & ~ 0xa1320000) + 0x10207b000) != 0x2c040000 ? 1 : 0));  /* 0x1008e33b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bfb8, 0x0));  /* table 101c3bfb8, 64 entries */  /* 0x1008e3400 */
    return 0;  /* 0x1008e3400 */
L_1008e3404:;
    _objc_release(0x5b1c0000);  /* 0x1008e3408 */
L_1008e340c:;
    _objc_release(0x5b1c0000);  /* 0x1008e3410 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085aa4008e3304);  /* runtime-computed target */  /* 0x1008e3428 */
    return 0;  /* 0x1008e3428 */
L_1008e342c:;
L_1008e343c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3bfa8, 0x1));  /* table 101c3bfa8, 64 entries */  /* 0x1008e34a0 */
    return 0;  /* 0x1008e34a0 */
    _objc_release(0x1);  /* 0x1008e34a8 */
    _objc_release(0x1);  /* 0x1008e34fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c368, 0x0));  /* table 101c3c368, 64 entries */  /* 0x1008e3510 */
    return 0;  /* 0x1008e3510 */
L_1008e3514:;
    _objc_retain(*(uint64_t *)(0x1 + 0x130));  /* 0x1008e3518 */
    _objc_sync_enter(0, ax_selector("copy"), ax_dispatch(0x101c3c108, ((t19 ^ 0xea590000) == 0xc42a0000 ? 1 : 0)));  /* 0x1008e351c */
L_1008e3520:;
    _objc_retain(0x5b1c0000);  /* 0x1008e3578 */
    _objc_sync_enter(0, ax_selector("copy"), ax_dispatch(0x101c3c108, ((t19 ^ 0xea590000) == 0xc42a0000 ? 1 : 0)));  /* 0x1008e357c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c078, 0x1));  /* table 101c3c078, 64 entries */  /* 0x1008e3590 */
    return 0;  /* 0x1008e3590 */
L_1008e3594:;
    t29 = (ax_dispatch(0x101c3c078, 0x1)) - (ax_dispatch(0x101c3c078, 0x1)) & ~ (0x20820000 ^ (ax_dispatch(0x101c3c078, 0x1))) + 0x20820000;  /* 0x1008e35c0 */
    /* decoy store removed: slot never read */
    if (((t29 * 0x3ca40000) < 0x47020000)) goto L_1008e3594;  /* 0x1008e35f0 */
    goto L_1008e2d08;  /* 0x1008e35f0 */
L_1008e1778:;  /* target 0x1008e1778 was not a block leader */
    /* control continues at the address above */
L_1008e1838:;  /* target 0x1008e1838 was not a block leader */
    /* control continues at the address above */
L_1008e1cb4:;  /* target 0x1008e1cb4 was not a block leader */
    /* control continues at the address above */
L_1008e1ce8:;  /* target 0x1008e1ce8 was not a block leader */
    /* control continues at the address above */
L_1008e21f0:;  /* target 0x1008e21f0 was not a block leader */
    /* control continues at the address above */
L_1008e2314:;  /* target 0x1008e2314 was not a block leader */
    /* control continues at the address above */
L_1008e2380:;  /* target 0x1008e2380 was not a block leader */
    /* control continues at the address above */
L_1008e2630:;  /* target 0x1008e2630 was not a block leader */
    /* control continues at the address above */
L_1008e2690:;  /* target 0x1008e2690 was not a block leader */
    /* control continues at the address above */
L_1008e26ec:;  /* target 0x1008e26ec was not a block leader */
    /* control continues at the address above */
L_1008e2cc4:;  /* target 0x1008e2cc4 was not a block leader */
    /* control continues at the address above */
L_1008e2f1c:;  /* target 0x1008e2f1c was not a block leader */
    /* control continues at the address above */
L_1008e30c0:;  /* target 0x1008e30c0 was not a block leader */
    /* control continues at the address above */
L_1008e3134:;  /* target 0x1008e3134 was not a block leader */
    /* control continues at the address above */
L_1008e3144:;  /* target 0x1008e3144 was not a block leader */
    /* control continues at the address above */
L_1008e34a4:;  /* target 0x1008e34a4 was not a block leader */
    /* control continues at the address above */
L_1008e34ac:;  /* target 0x1008e34ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1008e35f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008e35f4 */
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
    uint64_t t147 = 0;  /* reconstructed temporary */
    uint64_t t148 = 0;  /* reconstructed temporary */
    uint64_t t149 = 0;  /* reconstructed temporary */
    uint64_t t150 = 0;  /* reconstructed temporary */
    uint64_t t151 = 0;  /* reconstructed temporary */
    uint64_t t152 = 0;  /* reconstructed temporary */
    uint64_t v8_b58 = 0;  /* reconstructed temporary */
    uint64_t v9_8b0 = 0;  /* reconstructed temporary */
    uint64_t v9_b0 = 0;  /* reconstructed temporary */
    uint64_t v9_ca4 = 0;  /* reconstructed temporary */
    uint64_t v10_674 = 0;  /* reconstructed temporary */
    uint64_t v10_e38 = 0;  /* reconstructed temporary */
    uint64_t v10_f48 = 0;  /* reconstructed temporary */
    uint64_t v10_f5c = 0;  /* reconstructed temporary */
    uint64_t v11_f38 = 0;  /* reconstructed temporary */
    uint64_t v12_f3c = 0;  /* reconstructed temporary */
    uint64_t v12_f44 = 0;  /* reconstructed temporary */
    uint64_t v20_b90 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c438, 0x0));  /* table 101c3c438, 64 entries */  /* 0x1008e5f38 */
    return 0;  /* 0x1008e5f38 */
    t1 = (ax_dispatch(0x101c3c438, 0x0)) & ~ (*(uint32_t *)(0x2154a + 0x7cc)) - (*(uint32_t *)(0x21545 + 0x7d0)) | (*(uint32_t *)(0x2154a + 0x7cc)) - (*(uint32_t *)(0x21545 + 0x7d0)) & ~ (ax_dispatch(0x101c3c438, 0x0));  /* 0x1008e5f50 */
    /* decoy store removed: slot never read */
    if ((((t1 | 0xadc85b09) ^ 0xf30c629) > 0x91ddbb14)) goto L_1008e9fac;  /* 0x1008e5f8c */
    goto L_1008ea42c;  /* 0x1008e5f8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3db58, 0x0));  /* table 101c3db58, 64 entries */  /* 0x1008e6004 */
    return 0;  /* 0x1008e6004 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1008e6020:;
        return (uint64_t)0x21443;  /* 0x1008e603c */
    }
    ___stack_chk_fail(0x21443, 0x101c3d518, 0x21461);  /* 0x1008e6040 */
    /* 0x1008e6044: fcvtzs x2, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d838, 0x1));  /* table 101c3d838, 64 entries */  /* 0x1008e60bc */
    return 0;  /* 0x1008e60bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ed9a0);  /* runtime-computed target */  /* 0x1008e60e0 */
    return 0;  /* 0x1008e60e0 */
L_1008e60e4:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x1008e60e8 */
L_1008e60ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d5f8, 0x0));  /* table 101c3d5f8, 64 entries */  /* 0x1008e6160 */
    return 0;  /* 0x1008e6160 */
    _objc_release(0x8c201022);  /* 0x1008e6168 */
    /* 0x1008e6188: umull x8, w8, w9 */
    _objc_release(0x8c201022);  /* 0x1008e61bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d608, 0x1));  /* table 101c3d608, 64 entries */  /* 0x1008e61d0 */
    return 0;  /* 0x1008e61d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008e61ec);  /* runtime-computed target */  /* 0x1008e61e8 */
    return 0;  /* 0x1008e61e8 */
    t2 = (((0x5eb79277 / 0x50f750f4) & 0xdca30af6) + ((0x5eb79277 / 0x50f750f4) | 0xdca30af6) + 0x197678fa) + (0xc4d9d05b | ~ ((0x5eb79277 / 0x50f750f4) & 0xdca30af6) + ((0x5eb79277 / 0x50f750f4) | 0xdca30af6));  /* 0x1008e6230 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t2 + 0x1) < 0x70ad998b)) goto L_1008e61ec;  /* 0x1008e6264 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d398, 0x1));  /* table 101c3d398, 64 entries */  /* 0x1008e62e0 */
    return 0;  /* 0x1008e62e0 */
    /* 0x1008e632c: eon w8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d3a8, 0x0));  /* table 101c3d3a8, 64 entries */  /* 0x1008e6364 */
    return 0;  /* 0x1008e6364 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101c3d3b8, ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x10))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) ? 1 : 0));  /* 0x1008e637c */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1008e6384 */
    return 0;  /* 0x1008e6384 */
    /* decoy store removed: slot never read */
    /* 0x1008e6404: umull x8, w8, w9 */
    /* 0x1008e6424: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d3d8, 0x0));  /* table 101c3d3d8, 64 entries */  /* 0x1008e644c */
    return 0;  /* 0x1008e644c */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x48), 0x101c3d518, 0x21461);  /* 0x1008e6454 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d3e8, 0x1));  /* table 101c3d3e8, 64 entries */  /* 0x1008e64c4 */
    return 0;  /* 0x1008e64c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d3f8, 0x0));  /* table 101c3d3f8, 64 entries */  /* 0x1008e6530 */
    return 0;  /* 0x1008e6530 */
    t4 = objc_msgSend(0, a1);  /* 0x1008e653c */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1008e6544 */
    _objc_release(t5);  /* 0x1008e654c */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_1008e691c;  /* 0x1008e6568 */
    /* 0x1008e65ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1008e6618: eon w8, w8, w9 */
    /* 0x1008e6630: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d428, 0x0));  /* table 101c3d428, 64 entries */  /* 0x1008e6658 */
    return 0;  /* 0x1008e6658 */
    t6 = objc_msgSend(0, a1);  /* 0x1008e6664 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x1008e666c */
    /* decoy store removed: slot never read */
    /* 0x1008e6704: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101c3d448, (((((((w25 - 0x2589aad0) - 0x44b9b687) + w25) ^ 0xd8aaea3d) * 0xa819e321) >> 0x3e) < 0xe642a9a0 ? 1 : 0));  /* 0x1008e6724 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1008e672c */
    return 0;  /* 0x1008e672c */
    t9 = ((0xf3d85b20 / 0xe1d06416) | 0x57d67c9d) * ((0xf3d85b20 / 0xe1d06416) & 0x57d67c9d) + ((0xf3d85b20 / 0xe1d06416) | ~ 0x57d67c9d) * ((0xf3d85b20 / 0xe1d06416) & ~ 0x57d67c9d);  /* 0x1008e6764 */
    /* decoy store removed: slot never read */
    t10 = ((w27 & ~ 0xac574a98) | (0xac574a98 & ~ w27) ^ (w27 & ~ 0xfad0dbac) | (0xfad0dbac & ~ w27) | ~ 0xffffffffad7f6edb) & 0x461fac21;  /* 0x1008e67e0 */
    /* decoy store removed: slot never read */
    if (((t10 * 0x36c0ef16) != 0xd19e1c1d)) goto L_1008e6814;  /* 0x1008e6810 */
    goto L_1008e67a0;  /* 0x1008e6810 */
    ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), "setObject:forKeyedSubscript:", 2, t7, 0);  /* 0x1008e6824 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d478, 0x1));  /* table 101c3d478, 64 entries */  /* 0x1008e688c */
    return 0;  /* 0x1008e688c */
    _objc_release(t7);  /* 0x1008e6894 */
    /* 0x1008e68c0: umull x8, w8, w9 */
    _objc_release(t7);  /* 0x1008e6904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d488, 0x0));  /* table 101c3d488, 64 entries */  /* 0x1008e6918 */
    return 0;  /* 0x1008e6918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d638, 0x0));  /* table 101c3d638, 64 entries */  /* 0x1008e6994 */
    return 0;  /* 0x1008e6994 */
L_1008e6998:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d648, 0x1));  /* table 101c3d648, 64 entries */  /* 0x1008e69f0 */
    return 0;  /* 0x1008e69f0 */
    goto L_1008e6998;  /* 0x1008e69f4 */
L_1008e69f8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((w23 + 0x90064) != 0x53b0cd15)) goto L_1008e6a84;  /* 0x1008e6a80 */
    goto L_1008e6a3c;  /* 0x1008e6a80 */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)))) goto L_1008e6aa4;  /* 0x1008e6aa0 */
    goto L_1008e6268;  /* 0x1008e6aa0 */
    /* decoy store removed: slot never read */
    /* 0x1008e6b50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d698, 0x1));  /* table 101c3d698, 64 entries */  /* 0x1008e6b80 */
    return 0;  /* 0x1008e6b80 */
    t11 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x1008e6b98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = t11;  /* 0x1008e6b9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d6a8, 0x0));  /* table 101c3d6a8, 64 entries */  /* 0x1008e6c18 */
    return 0;  /* 0x1008e6c18 */
    /* 0x1008e6c60: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d6b8, 0x0));  /* table 101c3d6b8, 64 entries */  /* 0x1008e6c88 */
    return 0;  /* 0x1008e6c88 */
    /* decoy store removed: slot never read */
    /* 0x1008e6ce8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d6d8, 0x0));  /* table 101c3d6d8, 64 entries */  /* 0x1008e6d14 */
    return 0;  /* 0x1008e6d14 */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_1008ec9e4;  /* 0x1008e6d34 */
    goto L_1008e61d4;  /* 0x1008e6d34 */
    goto L_1008e6e0c;  /* 0x1008e6d38 */
L_1008e6d3c:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101c3d618, ((((-2078932992 & ~ (0xfa5d83da / 0xb2dab879)) | ~ 0xa4d64230) + 0xf530cee6) < 0xc080cb4d ? 1 : 0));  /* 0x1008e6d90 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1008e6d98 */
    return 0;  /* 0x1008e6d98 */
    _objc_release(t7);  /* 0x1008e6da0 */
    _objc_release(t7);  /* 0x1008e6df0 */
    /* decoy store removed: slot never read */
    if ((((((0x2386bdeb / 0x591e162c) & 0x51c8b424) + 0x84af5069) | 0x9da06d42) > 0x3faf0de)) goto L_1008e6e08;  /* 0x1008e6e04 */
    goto L_1008e6da4;  /* 0x1008e6e04 */
    goto L_1008e6e10;  /* 0x1008e6e08 */
L_1008e6e0c:;
L_1008e6e10:;
    /* decoy store removed: slot never read */
    if ((((((0xb251a3b9 / 0x7c38723b) - 0x70780be6) - 0x5022ca6d) + 0x237ab24f2) > 0x7fa0b2f1)) goto L_1008efa88;  /* 0x1008e6e8c */
    goto L_1008efa90;  /* 0x1008e6e8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d7d8, 0x1));  /* table 101c3d7d8, 64 entries */  /* 0x1008e6f08 */
    return 0;  /* 0x1008e6f08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c6e8, w25));  /* table 101c3c6e8, 64 entries */  /* 0x1008e6f1c */
    return 0;  /* 0x1008e6f1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c6f8, 0x1));  /* table 101c3c6f8, 64 entries */  /* 0x1008e6fbc */
    return 0;  /* 0x1008e6fbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c708, 0x1));  /* table 101c3c708, 64 entries */  /* 0x1008e701c */
    return 0;  /* 0x1008e701c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c718, 0x0));  /* table 101c3c718, 64 entries */  /* 0x1008e709c */
    return 0;  /* 0x1008e709c */
    t13 = (0x241169a0 & ~ (((0xc9f9896e / 0x5b715a8) * 0x3ce1e667) & 0xe53e87fb)) | ((((0xc9f9896e / 0x5b715a8) * 0x3ce1e667) & 0xe53e87fb) & ~ 0x241169a0);  /* 0x1008e70e0 */
    t14 = ((t13 ^ 0x8c3092aa) | ~ ((((0xc9f9896e / 0x5b715a8) * 0x3ce1e667) & 0xe53e87fb) | ~ 0xa821fb0a) == 0xcc27939 ? 1 : 0);  /* 0x1008e7100 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c728, t14));  /* table 101c3c728, 64 entries */  /* 0x1008e7114 */
    return 0;  /* 0x1008e7114 */
    t15 = sub_1001b04a0(0x1018e0693, 0x91, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint64_t *)(((uint64_t)ax_frame) + 0x28), 0x10, 0x101c3d7d8);  /* 0x1008e7124 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1008e712c */
    /* 0x1008e7170: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1008e71c8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c748, 0x0));  /* table 101c3c748, 64 entries */  /* 0x1008e71e8 */
    return 0;  /* 0x1008e71e8 */
    t17 = (((0x46d81d37 / 0xa4aff1c3) & 0xdadaa786) | ~ ((0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786) | ~ 0xf0b59785) * (((0x46d81d37 / 0xa4aff1c3) & 0xdadaa786) | ~ ((0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786) & ~ 0xf0b59785);  /* 0x1008e723c */
    t18 = (((0x46d81d37 / 0xa4aff1c3) & 0xdadaa786) | ~ ((0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786) | 0xf0b59785) * (((0x46d81d37 / 0xa4aff1c3) & 0xdadaa786) | ~ ((0x46d81d37 / 0xa4aff1c3) | ~ 0xdadaa786) & 0xf0b59785) + t17;  /* 0x1008e7248 */
    /* 0x1008e7254: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c768, 0x0));  /* table 101c3c768, 64 entries */  /* 0x1008e72c0 */
    return 0;  /* 0x1008e72c0 */
    t19 = sub_1008e0df4(x23, -0x11559, t16, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e72d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ef3ec);  /* runtime-computed target */  /* 0x1008e72f0 */
    return 0;  /* 0x1008e72f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c858, 0x0));  /* table 101c3c858, 64 entries */  /* 0x1008e7364 */
    return 0;  /* 0x1008e7364 */
    t20 = ((0xab9ec18f / 0x35a43660) ^ 0x86ccf403) + (((0xab9ec18f / 0x35a43660) ^ 0x86ccf403) ^ 0xce9cf1f7) - (((0xab9ec18f / 0x35a43660) ^ 0x86ccf403) & ~ 0xce9cf1f7);  /* 0x1008e738c */
    /* ldr x1, [x27 + 0x28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t20 == 0xfeb31239)) goto L_1008e73b8;  /* 0x1008e73b4 */
    goto L_1008e7408;  /* 0x1008e73b4 */
    t21 = ((0xab9ec18f / 0x35a43660) ^ 0x86ccf403) + (((0xab9ec18f / 0x35a43660) ^ 0x86ccf403) ^ 0xce9cf1f7) - (((0xab9ec18f / 0x35a43660) ^ 0x86ccf403) & ~ 0xce9cf1f7);  /* 0x1008e73dc */
    /* ldr x1, [x27 + 0x28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t21 == 0xfeb31239)) goto L_1008e73b8;  /* 0x1008e7404 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c888, 0x0));  /* table 101c3c888, 64 entries */  /* 0x1008e74e4 */
    return 0;  /* 0x1008e74e4 */
    t22 = sub_1008f0f90(a3, x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e74f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c898, t22));  /* table 101c3c898, 64 entries */  /* 0x1008e7504 */
    return 0;  /* 0x1008e7504 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c8b8, 0x1));  /* table 101c3c8b8, 64 entries */  /* 0x1008e75ec */
    return 0;  /* 0x1008e75ec */
    t23 = sub_1001badf4(t22, x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e75f0 */
    /* 0x1008e75fc: svc #0x80 */
    /* 0x1008e7604: svc #0x80 */
    goto L_1008e7620;  /* 0x1008e760c */
L_1008e7610:;
    /* 0x1008e761c: svc #0x80 */
L_1008e7620:;
    /* 0x1008e7684: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c8c8, 0x1));  /* table 101c3c8c8, 64 entries */  /* 0x1008e7704 */
    return 0;  /* 0x1008e7704 */
    /* 0x1008e774c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cad8, 0x0));  /* table 101c3cad8, 64 entries */  /* 0x1008e778c */
    return 0;  /* 0x1008e778c */
    _objc_retain(a3);  /* 0x1008e7790 */
    t24 = ((((0xb19e9e78 / 0xf9ab018e) & ~ (0x6d38a383 ^ (0xb19e9e78 / 0xf9ab018e)) * 0x6dd5be5d) ^ 0xfadf036) < 0x95437905 ? 1 : 0);  /* 0x1008e77d4 */
    _objc_retain(0);  /* 0x1008e77dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cae8, t24));  /* table 101c3cae8, 64 entries */  /* 0x1008e77f0 */
    return 0;  /* 0x1008e77f0 */
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x1008e77f8 */
    /* 0x1008e7830: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1008e78b0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cb08, 0x1));  /* table 101c3cb08, 64 entries */  /* 0x1008e78e0 */
    return 0;  /* 0x1008e78e0 */
    t25 = sub_1008f0f90(a3, 0xa660a3ec, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e78f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cb18, t25));  /* table 101c3cb18, 64 entries */  /* 0x1008e7904 */
    return 0;  /* 0x1008e7904 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cb58, 0x0));  /* table 101c3cb58, 64 entries */  /* 0x1008e79ec */
    return 0;  /* 0x1008e79ec */
    t26 = sub_1001b04a0(0x76d7c499, 0x81, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e79f8 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x1008e7a00 */
    /* 0x1008e7a4c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cb78, 0x1));  /* table 101c3cb78, 64 entries */  /* 0x1008e7abc */
    return 0;  /* 0x1008e7abc */
    /* 0x1008e7b08: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cb98, 0x0));  /* table 101c3cb98, 64 entries */  /* 0x1008e7b88 */
    return 0;  /* 0x1008e7b88 */
    t28 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), a1);  /* 0x1008e7b98 */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x1008e7ba0 */
    t30 = sub_10062cba4(t29, a1, t27, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e7ba8 */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x1008e7bb0 */
    /* 0x1008e7c08: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cba8, 0x0));  /* table 101c3cba8, 64 entries */  /* 0x1008e7c54 */
    return 0;  /* 0x1008e7c54 */
    _objc_release(t29);  /* 0x1008e7c60 */
    /* 0x1008e7cc8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cca8, 0x1));  /* table 101c3cca8, 64 entries */  /* 0x1008e7d3c */
    return 0;  /* 0x1008e7d3c */
    /* decoy store removed: slot never read */
    /* 0x1008e7dfc: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cc88, 0x1));  /* table 101c3cc88, 64 entries */  /* 0x1008e7e28 */
    return 0;  /* 0x1008e7e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ccb8, 0x0));  /* table 101c3ccb8, 64 entries */  /* 0x1008e7ea4 */
    return 0;  /* 0x1008e7ea4 */
    goto L_1008ee080;  /* 0x1008e7eac */
L_1008e7eb0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cb38, 0x1));  /* table 101c3cb38, 64 entries */  /* 0x1008e7f60 */
    return 0;  /* 0x1008e7f60 */
    _objc_release(t29);  /* 0x1008e7f6c */
    /* 0x1008e7fa0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c848, 0x1));  /* table 101c3c848, 64 entries */  /* 0x1008e8024 */
    return 0;  /* 0x1008e8024 */
    /* decoy store removed: slot never read */
    if ((((((0x657b5aa7 / 0xbd647a4e) | 0x1edae118) * 0xcb75f9e8) | 0xe0f2a87b) != 0xad7d47d7)) goto L_1008e8094;  /* 0x1008e8090 */
    /* 0x1008e80c8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d278, 0x1));  /* table 101c3d278, 64 entries */  /* 0x1008e80f0 */
    return 0;  /* 0x1008e80f0 */
    /* 0x1008e8154: umull x12, w11, w12 */
    /* decoy store removed: slot never read */
    t32 = ((0xf70fc2f3 & ~ (0x4200339e / 0xcf935ed1)) | ((0x4200339e / 0xcf935ed1) & ~ 0xf70fc2f3) ^ 0x38b9e3ce) | ~ ((0x4200339e / 0xcf935ed1) | ~ 0xcfb6213d);  /* 0x1008e81c0 */
    /* decoy store removed: slot never read */
    if ((((t32 | ~ 0x6116aa0) + 0xc3f16add) > 0xce61ffd3)) goto L_1008e8190;  /* 0x1008e81ec */
    t33 = ax_msg(t31, "arrayByAddingObjectsFromArray:", 1, 0x0);  /* 0x1008e8204 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x1008e820c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = t34;  /* 0x1008e8210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d2a8, 0x1));  /* table 101c3d2a8, 64 entries */  /* 0x1008e8284 */
    return 0;  /* 0x1008e8284 */
    _objc_release(0x0);  /* 0x1008e8294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008f07fc);  /* runtime-computed target */  /* 0x1008e82b4 */
    return 0;  /* 0x1008e82b4 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x1008e82bc */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x1008e8304 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d568, 0x1));  /* table 101c3d568, 64 entries */  /* 0x1008e8318 */
    return 0;  /* 0x1008e8318 */
    goto L_1008e8e58;  /* 0x1008e831c */
L_1008e8320:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d918, 0x0));  /* table 101c3d918, 64 entries */  /* 0x1008e836c */
    return 0;  /* 0x1008e836c */
    /* 0x1008e83bc: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d938, 0x0));  /* table 101c3d938, 64 entries */  /* 0x1008e843c */
    return 0;  /* 0x1008e843c */
    t35 = sub_1001b04a0(0x2e58, 0xa1, 0x0, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8448 */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x1008e8450 */
    t37 = (((0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5) | ~ ((0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5) | ~ 0xd238d3b6) * (((0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5) | ~ ((0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5) & ~ 0xd238d3b6);  /* 0x1008e84a0 */
    t38 = (((0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5) | ~ ((0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5) | 0xd238d3b6) * (((0xd0ea5890 / 0x9b13b4bf) & 0xc708ecb5) | ~ ((0xd0ea5890 / 0x9b13b4bf) | ~ 0xc708ecb5) & 0xd238d3b6) + t37;  /* 0x1008e84ac */
    t39 = ((t38 | 0xa049d045) * (t38 & 0xa049d045) + (t38 | ~ 0xa049d045) * (t38 & ~ 0xa049d045) < 0x5dc72c9 ? 1 : 0);  /* 0x1008e84e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d958, 0x1));  /* table 101c3d958, 64 entries */  /* 0x1008e854c */
    return 0;  /* 0x1008e854c */
    /* 0x1008e859c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d978, 0x0));  /* table 101c3d978, 64 entries */  /* 0x1008e8620 */
    return 0;  /* 0x1008e8620 */
    t40 = sub_1008e0df4(t29, -0x1155a, t36, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8638 */
    goto L_1008eccdc;  /* 0x1008e863c */
L_1008e8640:;
    _objc_release(t36);  /* 0x1008e8648 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3da78, 0x0));  /* table 101c3da78, 64 entries */  /* 0x1008e86e4 */
    return 0;  /* 0x1008e86e4 */
    t41 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), -0x1155a);  /* 0x1008e86f0 */
    _objc_release(t36);  /* 0x1008e86f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008e8720);  /* runtime-computed target */  /* 0x1008e871c */
    return 0;  /* 0x1008e871c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d788, 0x1));  /* table 101c3d788, 64 entries */  /* 0x1008e8780 */
    return 0;  /* 0x1008e8780 */
    t42 = ((0xfd21ec73 / 0x1530e4cf) | 0x45e0f96e) * ((0xfd21ec73 / 0x1530e4cf) & 0x45e0f96e) + ((0xfd21ec73 / 0x1530e4cf) | ~ 0x45e0f96e) * ((0xfd21ec73 / 0x1530e4cf) & ~ 0x45e0f96e);  /* 0x1008e87c0 */
    /* decoy store removed: slot never read */
    if ((((t42 ^ 0xfca54168) + 0xfbbd8f53) > 0xd6d18f43)) goto L_1008ed34c;  /* 0x1008e87fc */
    goto L_1008ed34c;  /* 0x1008e87fc */
    _objc_release(t36);  /* 0x1008e8808 */
    /* 0x1008e885c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d9b8, 0x1));  /* table 101c3d9b8, 64 entries */  /* 0x1008e88e4 */
    return 0;  /* 0x1008e88e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d178, 0x0));  /* table 101c3d178, 64 entries */  /* 0x1008e894c */
    return 0;  /* 0x1008e894c */
    t43 = sub_1001b04a0(0x274e1f37, 0x81, t36, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8960 */
    t44 = (uint64_t)_objc_retainAutoreleasedReturnValue(t43);  /* 0x1008e8968 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = t44;  /* 0x1008e896c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d188, 0x0));  /* table 101c3d188, 64 entries */  /* 0x1008e8a04 */
    return 0;  /* 0x1008e8a04 */
    /* 0x1008e8a18: eon w10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d198, 0x1));  /* table 101c3d198, 64 entries */  /* 0x1008e8a5c */
    return 0;  /* 0x1008e8a5c */
    /* 0x1008e8a98: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t45 = ((0x212ddadd / 0xc4c6275f) | 0x33444db1) + (0x9b74850b & ~ (((0x212ddadd / 0xc4c6275f) | 0x33444db1) ^ 0x9b74850b) - 0x9b74850b);  /* 0x1008e8b10 */
    /* 0x1008e8b14: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((t45 >> 0x3b) == 0xbcb88e21)) goto L_1008e8af4;  /* 0x1008e8b34 */
    t46 = ((0x5fb9f72e / 0xd5d2a4e2) + 0xff6ab33) + (((0x5fb9f72e / 0xd5d2a4e2) + 0xff6ab33) ^ 0xd6327598) - (((0x5fb9f72e / 0xd5d2a4e2) + 0xff6ab33) & ~ 0xd6327598);  /* 0x1008e8b74 */
    /* decoy store removed: slot never read */
    if (((t46 + 0x288a4d32) < 0x31ac92b6)) goto L_1008e8bb0;  /* 0x1008e8ba8 */
    *(uint64_t *)(0xc7b5e704 + 0x30) = t44;  /* 0x1008e8bac */
    *(uint64_t *)(0xc7b5e704 + 0x30) = t44;  /* 0x1008e8c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d1d8, 0x1));  /* table 101c3d1d8, 64 entries */  /* 0x1008e8c18 */
    return 0;  /* 0x1008e8c18 */
    t47 = sub_1001b04a0(0x274e1fb8, 0x81, t36, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008e8c28 */
    t48 = (uint64_t)_objc_retainAutoreleasedReturnValue(t47);  /* 0x1008e8c30 */
    /* 0x1008e8c58: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d1e8, 0x1));  /* table 101c3d1e8, 64 entries */  /* 0x1008e8ca0 */
    return 0;  /* 0x1008e8ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d1f8, 0x0));  /* table 101c3d1f8, 64 entries */  /* 0x1008e8cf4 */
    return 0;  /* 0x1008e8cf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d1f8, 0x0));  /* table 101c3d1f8, 64 entries */  /* 0x1008e8d48 */
    return 0;  /* 0x1008e8d48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008e8d74);  /* runtime-computed target */  /* 0x1008e8d6c */
    return 0;  /* 0x1008e8d6c */
    t49 = (((0x27a43c07 & ~ (0x1ee9c684 / 0x2415ceb1)) & ~ ((0x1ee9c684 / 0x2415ceb1) & ~ 0x27a43c07) + 0x17e81e72e) < 0x32018de8 ? 1 : 0);  /* 0x1008e8db8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d218, t49));  /* table 101c3d218, 64 entries */  /* 0x1008e8dd0 */
    return 0;  /* 0x1008e8dd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d228, 0x1));  /* table 101c3d228, 64 entries */  /* 0x1008e8e40 */
    return 0;  /* 0x1008e8e40 */
    goto L_1008ecf08;  /* 0x1008e8e4c */
L_1008e8e50:;
L_1008e8e58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d578, 0x0));  /* table 101c3d578, 64 entries */  /* 0x1008e8ecc */
    return 0;  /* 0x1008e8ecc */
L_1008e8ed0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c498, 0x0));  /* table 101c3c498, 64 entries */  /* 0x1008e8eec */
    return 0;  /* 0x1008e8eec */
L_1008e8ef0:;
    /* 0x1008e8f38: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c4a8, 0x0));  /* table 101c3c4a8, 64 entries */  /* 0x1008e8f60 */
    return 0;  /* 0x1008e8f60 */
L_1008e8f64:;
    goto L_1008ed058;  /* 0x1008e8f64 */
L_1008e8f68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3db48, 0x16f6d27a));  /* table 101c3db48, 64 entries */  /* 0x1008e8f80 */
    return 0;  /* 0x1008e8f80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dc18, 0x1));  /* table 101c3dc18, 64 entries */  /* 0x1008e9010 */
    return 0;  /* 0x1008e9010 */
    t50 = ((((0x9b0eea4c / 0xe7766d1a) + 0xec11a400) + 0x6c21643d) - (((0x9b0eea4c / 0xe7766d1a) + 0xec11a400) & 0x6c21643d) != 0xa04c9c52 ? 1 : 0);  /* 0x1008e905c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cd38, t50));  /* table 101c3cd38, 64 entries */  /* 0x1008e9070 */
    return 0;  /* 0x1008e9070 */
    t51 = ((((0x81460e3e / 0x2491586c) * 0x5806906b) ^ 0xd3d0ff6c) & ~ 0xa155c7f6) | ~ ((((0x81460e3e / 0x2491586c) * 0x5806906b) ^ 0x2c2f0093) | 0xa155c7f6);  /* 0x1008e90b4 */
    /* decoy store removed: slot never read */
    if ((t51 == 0x9fb80545)) goto L_1008e9074;  /* 0x1008e90d8 */
    /* 0x1008e9124: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cd68, 0x0));  /* table 101c3cd68, 64 entries */  /* 0x1008e91b4 */
    return 0;  /* 0x1008e91b4 */
    t52 = ax_msg(t27, "setObject:forKeyedSubscript:", 2, t36, 0x16f6d27a);  /* 0x1008e91c8 */
    _objc_release(0x16f6d27a);  /* 0x1008e91d0 */
    /* 0x1008e9214: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1008e9290: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cd88, 0x0));  /* table 101c3cd88, 64 entries */  /* 0x1008e92b0 */
    return 0;  /* 0x1008e92b0 */
    t53 = sub_100257698(t27, 0x1230810, 0x180126, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e92b8 */
    /* 0x1008e9314: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce38, 0x1));  /* table 101c3ce38, 64 entries */  /* 0x1008e933c */
    return 0;  /* 0x1008e933c */
    t54 = ((0xaf368d96 / 0xc8034806) | 0x4a292d1c) * ((0xaf368d96 / 0xc8034806) & 0x4a292d1c) + ((0xaf368d96 / 0xc8034806) | ~ 0x4a292d1c) * ((0xaf368d96 / 0xc8034806) & ~ 0x4a292d1c);  /* 0x1008e938c */
    /* decoy store removed: slot never read */
    t55 = ax_dispatch(0x101c3cdb8, ((0x5324c41 & ~ (t54 + 0x2926edc3)) | ((t54 + 0x2926edc3) & ~ 0x5324c41) == 0xe5fff061 ? 1 : 0));  /* 0x1008e93c8 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x1008e93d0 */
    return 0;  /* 0x1008e93d0 */
    _objc_release(t53);  /* 0x1008e93d8 */
    t56 = 0x723f9917 ^ (0xa2f0014b & ~ ((0xaa95cd4f / 0xea99be84) * 0x50a64115)) | (((0xaa95cd4f / 0xea99be84) * 0x50a64115) & ~ 0xa2f0014b);  /* 0x1008e9408 */
    t57 = (0xa2f0014b & ~ ((0xaa95cd4f / 0xea99be84) * 0x50a64115)) | (((0xaa95cd4f / 0xea99be84) * 0x50a64115) & ~ 0xa2f0014b) & ~ t56;  /* 0x1008e940c */
    _objc_release(t53);  /* 0x1008e9424 */
    /* decoy store removed: slot never read */
    if ((t57 < 0xd1eeaf67)) goto L_1008e943c;  /* 0x1008e9438 */
    goto L_1008e93dc;  /* 0x1008e9438 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cde8, 0x0));  /* table 101c3cde8, 64 entries */  /* 0x1008e94fc */
    return 0;  /* 0x1008e94fc */
    t58 = (0x5132ba90 & ~ (((0xef64c725 / 0x9402f56e) & ~ 0x20155512) + 0x958d8f4f)) | ((((0xef64c725 / 0x9402f56e) & ~ 0x20155512) + 0x958d8f4f) & ~ 0x5132ba90);  /* 0x1008e954c */
    /* decoy store removed: slot never read */
    if ((t58 != 0xa64088fa)) goto L_1008efca8;  /* 0x1008e9570 */
    goto L_1008efca0;  /* 0x1008e9570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce98, t53));  /* table 101c3ce98, 64 entries */  /* 0x1008e9590 */
    return 0;  /* 0x1008e9590 */
    /* 0x1008e95c0: eon w10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1008e9644: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cfd8, 0x0));  /* table 101c3cfd8, 64 entries */  /* 0x1008e9668 */
    return 0;  /* 0x1008e9668 */
    t59 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), t53);  /* 0x1008e9674 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = t59;  /* 0x1008e9678 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cfe8, 0x0));  /* table 101c3cfe8, 64 entries */  /* 0x1008e96c0 */
    return 0;  /* 0x1008e96c0 */
    /* 0x1008e96c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x723f9917 + 0x20) = q0;  /* 0x1008e96c8 */
    *(uint64_t *)(0x723f9917 + 0x28) = q0;  /* 0x1008e96c8 */
    *(uint64_t *)(0x723f9917) = q0;  /* 0x1008e96cc */
    *(uint64_t *)(0x723f9917 + 0x8) = q0;  /* 0x1008e96cc */
    /* 0x1008e9748: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x723f9917) = q0;  /* 0x1008e974c */
    *(uint64_t *)(0x723f9917 + 0x8) = q0;  /* 0x1008e974c */
    *(uint64_t *)(0x723f9917 + 0x20) = q0;  /* 0x1008e9750 */
    *(uint64_t *)(0x723f9917 + 0x28) = q0;  /* 0x1008e9750 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cff8, 0x0));  /* table 101c3cff8, 64 entries */  /* 0x1008e9764 */
    return 0;  /* 0x1008e9764 */
    /* decoy store removed: slot never read */
    /* 0x1008e9804: eon w14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d018, 0x1));  /* table 101c3d018, 64 entries */  /* 0x1008e982c */
    return 0;  /* 0x1008e982c */
    t60 = sub_1008d6a8c(t59, t53, 0x180126, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e9830 */
    t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x1008e9838 */
    t62 = ((((0xdbd6326f & ~ (0xda9c41a1 / 0x3564bf0c)) | ((0xda9c41a1 / 0x3564bf0c) & 0x4204810) ^ 0xed24000) | 0xb10db7ef) < 0x7a5a234e ? 1 : 0);  /* 0x1008e9898 */
    /* decoy store removed: slot never read */
    /* 0x1008e98d4: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d038, 0x0));  /* table 101c3d038, 64 entries */  /* 0x1008e98fc */
    return 0;  /* 0x1008e98fc */
    /* decoy store removed: slot never read */
    if ((((((0x84330747 / 0x9144f47f) + 0xc2e35989) & 0xd5afdade) + 0x3cb408f3) == 0x767a3a8d)) goto L_1008ed6e4;  /* 0x1008e9970 */
    goto L_1008ed6e4;  /* 0x1008e9970 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008efb18);  /* runtime-computed target */  /* 0x1008e99f4 */
    return 0;  /* 0x1008e99f4 */
    goto L_1008eb9dc;  /* 0x1008e99f8 */
L_1008e99fc:;
    goto L_1008e60e4;  /* 0x1008e9a00 */
L_1008e9a04:;
    /* 0x1008e9a50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de38, 0x1));  /* table 101c3de38, 64 entries */  /* 0x1008e9a78 */
    return 0;  /* 0x1008e9a78 */
    t63 = sub_1001b04a0(0xca3b9deb, 0x81, 0x180126, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e9a88 */
    t64 = (uint64_t)_objc_retainAutoreleasedReturnValue(t63);  /* 0x1008e9a90 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x8a2ccf0f + 0x20) = t64;  /* 0x1008e9a9c */
    /* 0x1008e9b14: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d148, 0x0));  /* table 101c3d148, 64 entries */  /* 0x1008e9b3c */
    return 0;  /* 0x1008e9b3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d158, 0x1));  /* table 101c3d158, 64 entries */  /* 0x1008e9bac */
    return 0;  /* 0x1008e9bac */
    t65 = sub_1001b04a0(0xca3b91b5, 0x81, 0x180126, 0x16f6d27a, 0x10, 0x101c3d7d8);  /* 0x1008e9bbc */
    t66 = (uint64_t)_objc_retainAutoreleasedReturnValue(t65);  /* 0x1008e9bc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d168, 0x1));  /* table 101c3d168, 64 entries */  /* 0x1008e9c4c */
    return 0;  /* 0x1008e9c4c */
    /* decoy store removed: slot never read */
    /* 0x1008e9ca0: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d508, 0x0));  /* table 101c3d508, 64 entries */  /* 0x1008e9cc4 */
    return 0;  /* 0x1008e9cc4 */
    /* 0x1008e9cfc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d4e8, 0x0));  /* table 101c3d4e8, 64 entries */  /* 0x1008e9d84 */
    return 0;  /* 0x1008e9d84 */
    /* 0x1008e9dd8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c7c8, 0x1));  /* table 101c3c7c8, 64 entries */  /* 0x1008e9e50 */
    return 0;  /* 0x1008e9e50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d318, 0x1));  /* table 101c3d318, 64 entries */  /* 0x1008e9ed0 */
    return 0;  /* 0x1008e9ed0 */
    /* 0x1008e9f08: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d328, 0x1));  /* table 101c3d328, 64 entries */  /* 0x1008e9f30 */
    return 0;  /* 0x1008e9f30 */
    t67 = (0x9a2c9d31 & ~ (0x5435f7f5 & ~ (0x92d09da2 / 0xfe6dfb0d)) | ((0x92d09da2 / 0xfe6dfb0d) & ~ 0x5435f7f5)) | ((0x5435f7f5 & ~ (0x92d09da2 / 0xfe6dfb0d)) | ((0x92d09da2 / 0xfe6dfb0d) & ~ 0x5435f7f5) & ~ 0x9a2c9d31);  /* 0x1008e9f74 */
    /* decoy store removed: slot never read */
    if (((t67 + 0x8d882000) < 0x15b50498)) goto L_1008f0c4c;  /* 0x1008e9fa8 */
    goto L_1008f0c4c;  /* 0x1008e9fa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c668, 0x0));  /* table 101c3c668, 64 entries */  /* 0x1008ea028 */
    return 0;  /* 0x1008ea028 */
    /* 0x1008ea048: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c678, 0x0));  /* table 101c3c678, 64 entries */  /* 0x1008ea094 */
    return 0;  /* 0x1008ea094 */
    /* 0x1008ea0e8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c698, 0x0));  /* table 101c3c698, 64 entries */  /* 0x1008ea16c */
    return 0;  /* 0x1008ea16c */
    t68 = ax_msg(t53, "isEqual:", 1, *(uint64_t *)(t36 + 0x28));  /* 0x1008ea174 */
    /* 0x1008ea1b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x2f4cf23a / 0x866bb3b2) | 0xd6aff8db) >> 0x3f) | 0x7ea42cbe) < 0xe1e3ed37)) goto L_1008f0d5c;  /* 0x1008ea1e8 */
    goto L_1008f0d54;  /* 0x1008ea1e8 */
    /* decoy store removed: slot never read */
    if (((((0x986d1277 / 0xe4dd886f) + 0x1343e92f) ^ 0x359f4c68) < 0x66e12bdb)) goto L_1008ef2a4;  /* 0x1008ea244 */
    goto L_1008ef29c;  /* 0x1008ea244 */
L_1008ea248:;
    /* 0x1008ea284: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d5d8, 0x1));  /* table 101c3d5d8, 64 entries */  /* 0x1008ea2c4 */
    return 0;  /* 0x1008ea2c4 */
L_1008ea2c8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1008ea350:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c638, 0x0));  /* table 101c3c638, 64 entries */  /* 0x1008ea388 */
    return 0;  /* 0x1008ea388 */
    t69 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), "objectForKeyedSubscript:", 1, t61);  /* 0x1008ea398 */
    t70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t69);  /* 0x1008ea3a0 */
    /* 0x1008ea3e0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c648, 0x0));  /* table 101c3c648, 64 entries */  /* 0x1008ea428 */
    return 0;  /* 0x1008ea428 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c658, 0x1));  /* table 101c3c658, 64 entries */  /* 0x1008ea47c */
    return 0;  /* 0x1008ea47c */
    /* 0x1008ea4d0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1008ea520: umull x15, w15, w12 */
    /* 0x1008ea544: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c7e8, 0x0));  /* table 101c3c7e8, 64 entries */  /* 0x1008ea564 */
    return 0;  /* 0x1008ea564 */
L_1008ea568:;
    /* 0x1008ea594: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c518, 0x0));  /* table 101c3c518, 64 entries */  /* 0x1008ea5cc */
    return 0;  /* 0x1008ea5cc */
L_1008ea5d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c528, 0x0));  /* table 101c3c528, 64 entries */  /* 0x1008ea61c */
    return 0;  /* 0x1008ea61c */
L_1008ea620:;
    /* decoy store removed: slot never read */
L_1008ea6d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c548, 0x0));  /* table 101c3c548, 64 entries */  /* 0x1008ea704 */
    return 0;  /* 0x1008ea704 */
L_1008ea708:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c558, 0x0));  /* table 101c3c558, 64 entries */  /* 0x1008ea724 */
    return 0;  /* 0x1008ea724 */
L_1008ea728:;
    /* decoy store removed: slot never read */
L_1008ea784:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ea798);  /* runtime-computed target */  /* 0x1008ea794 */
    return 0;  /* 0x1008ea794 */
L_1008ea798:;
    t71 = sub_1008e0df4(0x8211058, ax_selector("objectForKeyedSubscript:"), t61, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ea79c */
    goto L_1008ed51c;  /* 0x1008ea7a0 */
L_1008ea7a4:;
    /* 0x1008ea7f8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1008ea824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c5b8, 0x1));  /* table 101c3c5b8, 64 entries */  /* 0x1008ea850 */
    return 0;  /* 0x1008ea850 */
L_1008ea854:;
    t72 = sub_100238df0(t71, ax_selector("objectForKeyedSubscript:"), t61, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ea854 */
    t73 = (uint64_t)_objc_retainAutoreleasedReturnValue(t72);  /* 0x1008ea85c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = t73;  /* 0x1008ea860 */
    /* decoy store removed: slot never read */
L_1008ea8c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c5d8, 0x0));  /* table 101c3c5d8, 64 entries */  /* 0x1008ea8f0 */
    return 0;  /* 0x1008ea8f0 */
L_1008ea8f4:;
    /* decoy store removed: slot never read */
L_1008ea984:;
    /* 0x1008ea9b4: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c5f8, 0x0));  /* table 101c3c5f8, 64 entries */  /* 0x1008ea9d4 */
    return 0;  /* 0x1008ea9d4 */
L_1008ea9d8:;
    t74 = sub_1001b04a0(0x1018e03ce, 0x81, t61, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ea9e4 */
    t75 = (uint64_t)_objc_retainAutoreleasedReturnValue(t74);  /* 0x1008ea9ec */
    /* decoy store removed: slot never read */
    if ((((((0xbafcc3f7 / 0x966b7e0e) | 0x3c003c00) ^ 0x80404019) & 0xa0545439) == 0xa8ccfe03)) goto L_1008efdc4;  /* 0x1008eaa4c */
    goto L_1008efdc4;  /* 0x1008eaa4c */
    /* 0x1008eaa80: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x1008eaaf0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c7a8, 0x1));  /* table 101c3c7a8, 64 entries */  /* 0x1008eab10 */
    return 0;  /* 0x1008eab10 */
    /* 0x1008eab7c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
L_1008eabd0:;
    /* 0x1008eabe4: umull x14, w14, w11 */
    /* 0x1008eabf8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c598, 0x0));  /* table 101c3c598, 64 entries */  /* 0x1008eac18 */
    return 0;  /* 0x1008eac18 */
L_1008eac1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de78, 0x1));  /* table 101c3de78, 64 entries */  /* 0x1008eac74 */
    return 0;  /* 0x1008eac74 */
    t76 = objc_msgSend(t75, 0x81);  /* 0x1008eac80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3db08, 0x1));  /* table 101c3db08, 64 entries */  /* 0x1008eacfc */
    return 0;  /* 0x1008eacfc */
    _objc_release(t75);  /* 0x1008ead04 */
    _objc_release(t75);  /* 0x1008ead58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3db18, 0x0));  /* table 101c3db18, 64 entries */  /* 0x1008ead6c */
    return 0;  /* 0x1008ead6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3db38, 0x1));  /* table 101c3db38, 64 entries */  /* 0x1008eae30 */
    return 0;  /* 0x1008eae30 */
    _objc_release(t75);  /* 0x1008eae3c */
    goto L_1008efb18;  /* 0x1008eae40 */
L_1008eae44:;
    /* 0x1008eae6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c8e8, 0x1));  /* table 101c3c8e8, 64 entries */  /* 0x1008eae94 */
    return 0;  /* 0x1008eae94 */
    /* 0x1008eaed0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c8f8, 0x1));  /* table 101c3c8f8, 64 entries */  /* 0x1008eaefc */
    return 0;  /* 0x1008eaefc */
    /* indirect call through *(uint64_t *)(ax_dispatch(0x101c3db38, 0x1)) */  /* 0x1008eaf00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c918, 0x1));  /* table 101c3c918, 64 entries */  /* 0x1008eaff8 */
    return 0;  /* 0x1008eaff8 */
    _getpid();  /* 0x1008eaffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c928, 0x0));  /* table 101c3c928, 64 entries */  /* 0x1008eb074 */
    return 0;  /* 0x1008eb074 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c938, 0x0));  /* table 101c3c938, 64 entries */  /* 0x1008eb0bc */
    return 0;  /* 0x1008eb0bc */
    /* decoy store removed: slot never read */
    /* 0x1008eb150: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t77 = ax_dispatch(0x101c3c958, (((((0x635c33be905a014 & ~ 0) << 0x1) - (0x635c33be905a014 ^ 0) - 0x89128bbe) >> 0x3e) < 0x4b061476 ? 1 : 0));  /* 0x1008eb170 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x1008eb178 */
    return 0;  /* 0x1008eb178 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1008eb198;  /* 0x1008eb194 */
    goto L_1008eb268;  /* 0x1008eb194 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c988, 0x1));  /* table 101c3c988, 64 entries */  /* 0x1008eb25c */
    return 0;  /* 0x1008eb25c */
    _kill(0, 0x9, t59);  /* 0x1008eb264 */
    /* 0x1008eb284: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c9a8, 0x0));  /* table 101c3c9a8, 64 entries */  /* 0x1008eb320 */
    return 0;  /* 0x1008eb320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c9b8, 0x0));  /* table 101c3c9b8, 64 entries */  /* 0x1008eb398 */
    return 0;  /* 0x1008eb398 */
    *(uint64_t *)(0x0) = 0x0;  /* 0x1008eb3a4 */
    t78 = ((0x11d2b6f1 | t75) * (0x11d2b6f1 & t75) + (0x11d2b6f1 | ~ t75) * (0x11d2b6f1 & ~ t75) & ~ 0x71260000) << 0x0;  /* 0x1008eb3f0 */
    t79 = t78 - ((0x11d2b6f1 | t75) * (0x11d2b6f1 & t75) + (0x11d2b6f1 | ~ t75) * (0x11d2b6f1 & ~ t75) ^ 0x71260000);  /* 0x1008eb3f4 */
    /* 0x1008eb400: umull x9, w9, w10 */
    *(uint64_t *)(0x0) = 0x0;  /* 0x1008eb420 */
    /* decoy store removed: slot never read */
    if (((t79 >> 0x0) < 0xdf7c0000)) goto L_1008eb438;  /* 0x1008eb434 */
    goto L_1008eb3a8;  /* 0x1008eb434 */
    t80 = (((0x17f1a012b | t36) * (0x17f1a012b & t36) + (0x17f1a012b | ~ t36) * (0x17f1a012b & ~ t36) * 0xb9f60000) < 0xe9570000 ? 1 : 0);  /* 0x1008eb480 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c9e8, 0x1));  /* table 101c3c9e8, 64 entries */  /* 0x1008eb4dc */
    return 0;  /* 0x1008eb4dc */
    _nanosleep(0x0, 0x0, t59);  /* 0x1008eb4e8 */
    /* 0x1008eb510: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c9f8, 0x0));  /* table 101c3c9f8, 64 entries */  /* 0x1008eb550 */
    return 0;  /* 0x1008eb550 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ca08, 0x0));  /* table 101c3ca08, 64 entries */  /* 0x1008eb5a8 */
    return 0;  /* 0x1008eb5a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ca08, 0x0));  /* table 101c3ca08, 64 entries */  /* 0x1008eb600 */
    return 0;  /* 0x1008eb600 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1008eb620;  /* 0x1008eb61c */
    goto L_1008eb874;  /* 0x1008eb61c */
    t81 = ((((0x6f71d048 / 0x7b344922) * 0x81d60000 + 0xeb380000) & ~ 0x26170000) << 0x0) - (((0x6f71d048 / 0x7b344922) * 0x81d60000 + 0xeb380000) ^ 0x26170000);  /* 0x1008eb65c */
    /* decoy store removed: slot never read */
    /* 0x1008eb690: umull x8, w8, w9 */
    t82 = ((t76 + 0x8f964208) | 0x624eb703) * ((t76 + 0x8f964208) & 0x624eb703) + ((t76 + 0x8f964208) | ~ 0x624eb703) * ((t76 + 0x8f964208) & ~ 0x624eb703);  /* 0x1008eb6b4 */
    /* decoy store removed: slot never read */
    if ((t82 > 0x69850000)) goto L_1008eb6dc;  /* 0x1008eb6d8 */
    goto L_1008eb674;  /* 0x1008eb6d8 */
    t83 = (uint64_t)___error(0, 0x0, t59);  /* 0x1008eb6dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ca48, 0x1));  /* table 101c3ca48, 64 entries */  /* 0x1008eb748 */
    return 0;  /* 0x1008eb748 */
    /* 0x1008eb788: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ca58, 0x0));  /* table 101c3ca58, 64 entries */  /* 0x1008eb7b0 */
    return 0;  /* 0x1008eb7b0 */
    /* 0x1008eb7dc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ca78, 0x0));  /* table 101c3ca78, 64 entries */  /* 0x1008eb854 */
    return 0;  /* 0x1008eb854 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t83)) == 0x0)) goto L_1008eb438;  /* 0x1008eb870 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3caa8, 0x0));  /* table 101c3caa8, 64 entries */  /* 0x1008eb92c */
    return 0;  /* 0x1008eb92c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cac8, 0x1));  /* table 101c3cac8, 64 entries */  /* 0x1008eb9d4 */
    return 0;  /* 0x1008eb9d4 */
L_1008eb9dc:;
    _objc_release(t73);  /* 0x1008eb9e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de78, 0x1));  /* table 101c3de78, 64 entries */  /* 0x1008eba44 */
    return 0;  /* 0x1008eba44 */
    goto L_1008eeed4;  /* 0x1008eba50 */
L_1008eba54:;
    /* 0x1008eba8c: umull x11, w11, w12 */
    t84 = (0x25d607c9a59b9a0 ^ (0x8cef0000 & ~ (ax_dispatch(0x101c3de78, 0x1))) | ((ax_dispatch(0x101c3de78, 0x1)) & ~ 0x8cef0000)) | ~ (0x25d607c16b6b9a0 | ~ (ax_dispatch(0x101c3de78, 0x1)));  /* 0x1008ebab8 */
    /* decoy store removed: slot never read */
    if ((t84 == 0xb97b0000)) goto L_1008eba54;  /* 0x1008ebadc */
    goto L_1008e9a7c;  /* 0x1008ebadc */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1008ebcbc;  /* 0x1008ebaf8 */
    t85 = objc_msgSend(a3, 0);  /* 0x1008ebb0c */
    /* 0x1008ebb70: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ccf8, 0x1));  /* table 101c3ccf8, 64 entries */  /* 0x1008ebb98 */
    return 0;  /* 0x1008ebb98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cd08, 0x1));  /* table 101c3cd08, 64 entries */  /* 0x1008ebbec */
    return 0;  /* 0x1008ebbec */
    t86 = sub_1001b04a0(0xaaf10000, 0x0, t59, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ebbfc */
    t87 = (uint64_t)_objc_retainAutoreleasedReturnValue(t86);  /* 0x1008ebc04 */
    /* 0x1008ebc30: umull x9, w8, w9 */
    /* 0x1008ebc48: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* 0x1008ebc98: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cd28, 0x0));  /* table 101c3cd28, 64 entries */  /* 0x1008ebcb8 */
    return 0;  /* 0x1008ebcb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cc58, 0x0));  /* table 101c3cc58, 64 entries */  /* 0x1008ebd2c */
    return 0;  /* 0x1008ebd2c */
    _objc_release(t75);  /* 0x1008ebd34 */
    _objc_release(t75);  /* 0x1008ebd80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cc68, 0x0));  /* table 101c3cc68, 64 entries */  /* 0x1008ebd94 */
    return 0;  /* 0x1008ebd94 */
    t88 = ((((0x509a0000 & ~ (0xec1b065b / 0x20c42b5f)) | ((0xec1b065b / 0x20c42b5f) & ~ 0x509a0000) ^ 0x12c0000) | ~ 0xd7c0000) > 0xf6200000 ? 1 : 0);  /* 0x1008ebdfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cea8, t88));  /* table 101c3cea8, 64 entries */  /* 0x1008ebe14 */
    return 0;  /* 0x1008ebe14 */
    _objc_release(t87);  /* 0x1008ebe1c */
    _objc_release(t87);  /* 0x1008ebe70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ceb8, 0x0));  /* table 101c3ceb8, 64 entries */  /* 0x1008ebe84 */
    return 0;  /* 0x1008ebe84 */
    /* 0x1008ebed0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cec8, 0x0));  /* table 101c3cec8, 64 entries */  /* 0x1008ebf0c */
    return 0;  /* 0x1008ebf0c */
    _objc_release(t87);  /* 0x1008ebf14 */
    _objc_release(t87);  /* 0x1008ebf6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ced8, 0x1));  /* table 101c3ced8, 64 entries */  /* 0x1008ebf80 */
    return 0;  /* 0x1008ebf80 */
    /* decoy store removed: slot never read */
    /* 0x1008ec024: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cef8, 0x0));  /* table 101c3cef8, 64 entries */  /* 0x1008ec048 */
    return 0;  /* 0x1008ec048 */
    /* 0x1008ec07c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cf08, 0x0));  /* table 101c3cf08, 64 entries */  /* 0x1008ec0bc */
    return 0;  /* 0x1008ec0bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ec0d4);  /* runtime-computed target */  /* 0x1008ec0d0 */
    return 0;  /* 0x1008ec0d0 */
    t89 = sub_1001b04a0(0x1018dd000, 0x0, t59, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec0e0 */
    t90 = (uint64_t)_objc_retainAutoreleasedReturnValue(t89);  /* 0x1008ec0e8 */
    /* decoy store removed: slot never read */
    /* 0x1008ec17c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cf38, 0x1));  /* table 101c3cf38, 64 entries */  /* 0x1008ec1a8 */
    return 0;  /* 0x1008ec1a8 */
    t91 = sub_1008e0df4(t87, 0xfffe0000, t90, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec1c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cf48, 0x0));  /* table 101c3cf48, 64 entries */  /* 0x1008ec248 */
    return 0;  /* 0x1008ec248 */
    _objc_release(t90);  /* 0x1008ec250 */
    _objc_release(t90);  /* 0x1008ec298 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cf58, 0x0));  /* table 101c3cf58, 64 entries */  /* 0x1008ec2ac */
    return 0;  /* 0x1008ec2ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cf78, 0x1));  /* table 101c3cf78, 64 entries */  /* 0x1008ec348 */
    return 0;  /* 0x1008ec348 */
    /* 0x1008ec384: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cda8, 0x1));  /* table 101c3cda8, 64 entries */  /* 0x1008ec41c */
    return 0;  /* 0x1008ec41c */
    _objc_release(t85);  /* 0x1008ec424 */
    goto L_1008eeed4;  /* 0x1008ec428 */
L_1008ec42c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d8f8, 0));  /* table 101c3d8f8, 64 entries */  /* 0x1008ec43c */
    return 0;  /* 0x1008ec43c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008e8320);  /* runtime-computed target */  /* 0x1008ec458 */
    return 0;  /* 0x1008ec458 */
    /* decoy store removed: slot never read */
    /* 0x1008ec510: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3da98, 0x1));  /* table 101c3da98, 64 entries */  /* 0x1008ec530 */
    return 0;  /* 0x1008ec530 */
    t92 = sub_10087f97c(t59, 0xfffe0000, t90, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec538 */
    /* decoy store removed: slot never read */
    /* 0x1008ec5a4: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    if ((((((0xd9982972 / 0xf55aa6c4) >> 0x0) & ~ 0x94c70000) + 0x34fa0000) < 0x2a250000)) goto L_1008ec598;  /* 0x1008ec5d4 */
    t93 = sub_100238df0(t92, 0xfffe0000, t90, 0x0, 0x10, 0x101c3d7d8);  /* 0x1008ec5d8 */
    t94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t93);  /* 0x1008ec5e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dad8, 0x0));  /* table 101c3dad8, 64 entries */  /* 0x1008ec6d4 */
    return 0;  /* 0x1008ec6d4 */
    t95 = ((0x8413b6b8 / 0xb883f3d8) | 0x2c4f0000) * ((0x8413b6b8 / 0xb883f3d8) & 0x2c4f0000) + ((0x8413b6b8 / 0xb883f3d8) & ~ 0x2c4f0000) * (0x2c4f0000 & ~ (0x8413b6b8 / 0xb883f3d8));  /* 0x1008ec718 */
    /* decoy store removed: slot never read */
    /* 0x1008ec770: umull x14, w14, w11 */
    /* 0x1008ec784: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3daf8, 0x0));  /* table 101c3daf8, 64 entries */  /* 0x1008ec7ac */
    return 0;  /* 0x1008ec7ac */
    _objc_release(t90);  /* 0x1008ec7b4 */
    _objc_release(t90);  /* 0x1008ec804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce08, 0x0));  /* table 101c3ce08, 64 entries */  /* 0x1008ec818 */
    return 0;  /* 0x1008ec818 */
L_1008ec81c:;
    _objc_sync_enter(t85, ax_selector("isEqualToDictionary:"), t90);  /* 0x1008ec820 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c4e8, 0x0));  /* table 101c3c4e8, 64 entries */  /* 0x1008ec8b8 */
    return 0;  /* 0x1008ec8b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008f07fc);  /* runtime-computed target */  /* 0x1008ec8d8 */
    return 0;  /* 0x1008ec8d8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x1008ec8e8 */
    t96 = ax_msg(t34, "countByEnumeratingWithState:objects:count:", 3, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint64_t *)(((uint64_t)ax_frame) + 0x28), 0x0);  /* 0x1008ec8f8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = t96;  /* 0x1008ec8fc */
    /* 0x1008ec930: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d2f8, 0x1));  /* table 101c3d2f8, 64 entries */  /* 0x1008ec9c0 */
    return 0;  /* 0x1008ec9c0 */
    /* decoy store removed: slot never read */
    if ((t96 == 0x0)) goto L_1008ec9e4;  /* 0x1008ec9e0 */
    goto L_1008e9e54;  /* 0x1008ec9e0 */
    /* 0x1008eca20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d6f8, 0x1));  /* table 101c3d6f8, 64 entries */  /* 0x1008eca68 */
    return 0;  /* 0x1008eca68 */
    goto L_1008e6e0c;  /* 0x1008eca6c */
L_1008eca70:;
    /* decoy store removed: slot never read */
    if ((0x101c3d6f8 == t96)) goto L_1008ea568;  /* 0x1008eca88 */
    goto L_1008ed51c;  /* 0x1008eca88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3db88, 0x1));  /* table 101c3db88, 64 entries */  /* 0x1008ecad8 */
    return 0;  /* 0x1008ecad8 */
    /* decoy store removed: slot never read */
    /* 0x1008ecb84: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dba8, 0x1));  /* table 101c3dba8, 64 entries */  /* 0x1008ecbc0 */
    return 0;  /* 0x1008ecbc0 */
    t97 = sub_1001b04a0(t96 + 0x0, 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint64_t *)(((uint64_t)ax_frame) + 0x28), 0x0, 0x101c3d7d8);  /* 0x1008ecbcc */
    t98 = (uint64_t)_objc_retainAutoreleasedReturnValue(t97);  /* 0x1008ecbd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dbc8, 0x0));  /* table 101c3dbc8, 64 entries */  /* 0x1008eccc0 */
    return 0;  /* 0x1008eccc0 */
    t99 = sub_1008e0df4(t87, 0xfffe0000, t98, 0x0, 0x0, 0x101c3d7d8);  /* 0x1008eccd8 */
L_1008eccdc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dcf8, 0x0));  /* table 101c3dcf8, 64 entries */  /* 0x1008ecd40 */
    return 0;  /* 0x1008ecd40 */
    _objc_release(t98);  /* 0x1008ecd48 */
    _objc_release(t98);  /* 0x1008ecdb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dd08, 0x1));  /* table 101c3dd08, 64 entries */  /* 0x1008ecdc4 */
    return 0;  /* 0x1008ecdc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dbd8, 0x0));  /* table 101c3dbd8, 64 entries */  /* 0x1008ece2c */
    return 0;  /* 0x1008ece2c */
    t100 = ax_msg(0, "date", 1, t98);  /* 0x1008ece38 */
    t101 = (uint64_t)_objc_retainAutoreleasedReturnValue(t100);  /* 0x1008ece40 */
    /* 0x1008ece84: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x1008ececc: umull x14, w14, w11 */
    t102 = (((((0x9557f94c / 0xcf7af482) >> 0x0) & ~ 0x6ea70000) | ~ (((0x9557f94c / 0xcf7af482) >> 0x0) | 0x6ea70000) + 0xe2c90000) < 0x5bbd0000 ? 1 : 0);  /* 0x1008ecef0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d7c8, t102));  /* table 101c3d7c8, 64 entries */  /* 0x1008ecf04 */
    return 0;  /* 0x1008ecf04 */
L_1008ecf08:;
    /* 0x1008ecf34: umull x8, w8, w9 */
    /* 0x1008ecf50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d558, 0x1));  /* table 101c3d558, 64 entries */  /* 0x1008ecf78 */
    return 0;  /* 0x1008ecf78 */
    _objc_release(t87);  /* 0x1008ecf80 */
    /* 0x1008ecf9c: eon w9, w8, w21 */
    _objc_release(t87);  /* 0x1008ecfd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cbb8, 0x1));  /* table 101c3cbb8, 64 entries */  /* 0x1008ecfe8 */
    return 0;  /* 0x1008ecfe8 */
L_1008ecfec:;
    t103 = sub_10171ac04(0, ax_selector("date"), t98, 0x0, 0x0, 0x101c3d7d8);  /* 0x1008ecfec */
L_1008ecff0:;
    t104 = sub_10171ac04(t103, ax_selector("date"), t98, 0x0, 0x0, 0x101c3d7d8);  /* 0x1008ed040 */
    /* decoy store removed: slot never read */
    if (((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0)) goto L_1008ed058;  /* 0x1008ed054 */
    goto L_1008ecfec;  /* 0x1008ed054 */
L_1008ed058:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c4c8, 0x1));  /* table 101c3c4c8, 64 entries */  /* 0x1008ed0c0 */
    return 0;  /* 0x1008ed0c0 */
    /* 0x1008ed0e8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t105 = ax_dispatch(0x101c3d748, (((0x10f21c717 & ~ ((ax_dispatch(0x101c3c4c8, 0x1)) ^ 0x10f21c717)) >> 0x0 + 0x101c3c4c8) > 0xd1b00000 ? 1 : 0));  /* 0x1008ed10c */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x1008ed114 */
    return 0;  /* 0x1008ed114 */
    /* 0x1008ed170: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d768, 0x0));  /* table 101c3d768, 64 entries */  /* 0x1008ed1f0 */
    return 0;  /* 0x1008ed1f0 */
    /* 0x1008ed218: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dcd8, 0x1));  /* table 101c3dcd8, 64 entries */  /* 0x1008ed258 */
    return 0;  /* 0x1008ed258 */
    /* 0x1008ed280: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dce8, 0x0));  /* table 101c3dce8, 64 entries */  /* 0x1008ed2c8 */
    return 0;  /* 0x1008ed2c8 */
    t106 = sub_1008e0df4(*(uint64_t *)(t90 + 0x20), 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ed2d8 */
    /* 0x1008ed31c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dd18, 0x0));  /* table 101c3dd18, 64 entries */  /* 0x1008ed348 */
    return 0;  /* 0x1008ed348 */
    /* 0x1008ed374: umull x9, w9, w10 */
    t107 = (((ax_dispatch(0x101c3dd18, 0x0)) & ~ 0x23a68807) | (0x23a68807 & ~ (ax_dispatch(0x101c3dd18, 0x0))) < 0xe8d70000 ? 1 : 0);  /* 0x1008ed3a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d7a8, t107));  /* table 101c3d7a8, 64 entries */  /* 0x1008ed3b4 */
    return 0;  /* 0x1008ed3b4 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ed3bc */
    t108 = (t101 & ~ 0x100491043) | (0x100491043 & ~ t101) ^ (t101 & ~ 0xae770000) | (0xae770000 & ~ t101) | ~ 0xffffffff51c9ffff;  /* 0x1008ed3f8 */
    t109 = ((t108 | 0x9a7f0000) & ~ (t108 ^ 0x9a7f0000) | ~ 0x2fa40000) & ((t108 | 0x9a7f0000) & ~ (t108 ^ 0x9a7f0000) | 0x2fa40000);  /* 0x1008ed414 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ed42c */
    /* decoy store removed: slot never read */
    if ((t109 > 0xc2a70000)) goto L_1008ed3c0;  /* 0x1008ed440 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dd88, 0x0));  /* table 101c3dd88, 64 entries */  /* 0x1008ed518 */
    return 0;  /* 0x1008ed518 */
L_1008ed51c:;
    _objc_sync_exit(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0), 0x0, a2);  /* 0x1008ed524 */
    t110 = (0x95080000 & ~ (0x287f4920 / 0x5c656239) & ~ ((0x287f4920 / 0x5c656239) ^ 0x9000000)) | ((0x287f4920 / 0x5c656239) & ~ ((0x287f4920 / 0x5c656239) ^ 0x9000000) & 0xaf70000);  /* 0x1008ed56c */
    /* decoy store removed: slot never read */
    if (((t110 * 0xf7d30000) < 0xc3200000)) goto L_1008ed5c0;  /* 0x1008ed5a4 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ed5ac */
    _objc_release(0x2fa40000);  /* 0x1008ed5b4 */
    _objc_release(t101);  /* 0x1008ed5bc */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ed604 */
    _objc_release(0x2fa40000);  /* 0x1008ed60c */
    _objc_release(t101);  /* 0x1008ed614 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dda8, 0x0));  /* table 101c3dda8, 64 entries */  /* 0x1008ed628 */
    return 0;  /* 0x1008ed628 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ddc8, 0x0));  /* table 101c3ddc8, 64 entries */  /* 0x1008ed6e0 */
    return 0;  /* 0x1008ed6e0 */
    t111 = ((0x69279da0 / 0x95fa96eb) | 0x101a29000) * ((0x69279da0 / 0x95fa96eb) & 0x101a29000) + ((0x69279da0 / 0x95fa96eb) | ~ 0x101a29000) * ((0x69279da0 / 0x95fa96eb) & ~ 0x101a29000);  /* 0x1008ed710 */
    /* decoy store removed: slot never read */
    t112 = ax_dispatch(0x101c3d058, (((t111 + (t111 ^ 0x101a29000)) - (t111 & ~ 0x101a29000) + 0x846b0000) > 0x93780000 ? 1 : 0));  /* 0x1008ed748 */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x1008ed750 */
    return 0;  /* 0x1008ed750 */
    t113 = ((((0xb1899054 / 0x970de628) ^ 0x15410000) | 0xaa960000) & ~ 0xea80000) * (0xea80000 & ~ (((0xb1899054 / 0x970de628) ^ 0x15410000) | 0xaa960000));  /* 0x1008ed7a4 */
    t114 = ((((0xb1899054 / 0x970de628) ^ 0x15410000) | 0xaa960000) | 0xea80000) * ((((0xb1899054 / 0x970de628) ^ 0x15410000) | 0xaa960000) & 0xea80000) + t113;  /* 0x1008ed7b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d078, 0x1));  /* table 101c3d078, 64 entries */  /* 0x1008ed818 */
    return 0;  /* 0x1008ed818 */
    t115 = sub_1001b04a0(0x66d20000, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ed828 */
    t116 = (uint64_t)_objc_retainAutoreleasedReturnValue(t115);  /* 0x1008ed830 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ed86c);  /* runtime-computed target */  /* 0x1008ed868 */
    return 0;  /* 0x1008ed868 */
    t117 = sub_1001b04a0(0x66d20000, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ed880 */
    t118 = (uint64_t)_objc_retainAutoreleasedReturnValue(t117);  /* 0x1008ed888 */
    t119 = ((((0xe435a198 / 0x2f59d355) & 0xb8160000) | 0x7a90000) & ~ 0x19240000) | ~ ((((0xe435a198 / 0x2f59d355) & 0xb8160000) | 0x7a90000) | ~ 0x19240000);  /* 0x1008ed8cc */
    /* decoy store removed: slot never read */
    if ((t119 != 0x15a20000)) goto L_1008ed8f8;  /* 0x1008ed8f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ed914);  /* runtime-computed target */  /* 0x1008ed910 */
    return 0;  /* 0x1008ed910 */
    /* 0x1008ed93c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d0c8, 0x0));  /* table 101c3d0c8, 64 entries */  /* 0x1008ed98c */
    return 0;  /* 0x1008ed98c */
    goto L_1008e60ec;  /* 0x1008ed994 */
L_1008ed998:;
    _objc_release(t101);  /* 0x1008ed99c */
    _objc_release(t101);  /* 0x1008ed9e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cf98, 0x1));  /* table 101c3cf98, 64 entries */  /* 0x1008ed9f8 */
    return 0;  /* 0x1008ed9f8 */
    /* decoy store removed: slot never read */
    /* 0x1008eda9c: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cfb8, 0x0));  /* table 101c3cfb8, 64 entries */  /* 0x1008edae8 */
    return 0;  /* 0x1008edae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d2c8, 0x0));  /* table 101c3d2c8, 64 entries */  /* 0x1008edb84 */
    return 0;  /* 0x1008edb84 */
    _objc_release(0xf8c10000);  /* 0x1008edb8c */
    _objc_release(0xf8c10000);  /* 0x1008edb94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008edbac);  /* runtime-computed target */  /* 0x1008edba8 */
    return 0;  /* 0x1008edba8 */
L_1008edbac:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x1008edbb0 */
    goto L_1008ea248;  /* 0x1008edbb4 */
L_1008edbb8:;
    t120 = sub_1001b04a0(0x1018dd000, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008edbcc */
    t121 = (uint64_t)_objc_retainAutoreleasedReturnValue(t120);  /* 0x1008edbd4 */
    t122 = ((0x81395cb3 / 0x9cedc81d) | 0xeffd0000) * ((0x81395cb3 / 0x9cedc81d) & 0xeffd0000) + ((0x81395cb3 / 0x9cedc81d) & ~ 0xeffd0000) * (0xeffd0000 & ~ (0x81395cb3 / 0x9cedc81d));  /* 0x1008edc10 */
    /* 0x1008edc20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008edc5c);  /* runtime-computed target */  /* 0x1008edc58 */
    return 0;  /* 0x1008edc58 */
    /* 0x1008edcc8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d738, 0x1));  /* table 101c3d738, 64 entries */  /* 0x1008edcf0 */
    return 0;  /* 0x1008edcf0 */
    _objc_release(t121);  /* 0x1008edcf8 */
    /* 0x1008edd20: umull x8, w8, w9 */
    _objc_release(t121);  /* 0x1008edd60 */
    /* decoy store removed: slot never read */
    t123 = ax_dispatch(0x101c3dcc8, (0x859e944c00000000 == (((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0) + 0x0) ? 1 : 0));  /* 0x1008edd6c */
    ax_indirect_jump(t123);  /* runtime-computed target */  /* 0x1008edd74 */
    return 0;  /* 0x1008edd74 */
    _objc_release(t121);  /* 0x1008edd7c */
    _objc_release(t118);  /* 0x1008edd84 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008edd8c */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008edd94 */
    _objc_release(t90);  /* 0x1008edd9c */
    _objc_release(0x0);  /* 0x1008edda4 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x1008eddac */
    _objc_release(0xf8c10000);  /* 0x1008eddb4 */
    _objc_release((0x859e944c00000000 == (((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0) + 0x0) ? 1 : 0));  /* 0x1008eddbc */
    /* 0x1008edddc: umull x8, w8, w9 */
    _objc_release(t121);  /* 0x1008ede10 */
    _objc_release(t118);  /* 0x1008ede18 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ede20 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ede28 */
    _objc_release(t90);  /* 0x1008ede30 */
    _objc_release(0x0);  /* 0x1008ede38 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x1008ede40 */
    _objc_release(0xf8c10000);  /* 0x1008ede48 */
    _objc_release((0x859e944c00000000 == (((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0) + 0x0) ? 1 : 0));  /* 0x1008ede50 */
    /* decoy store removed: slot never read */
    if (((((0xd9afe04c / 0x3fc06b3a) >> 0x0 + 0x9d340000) & 0x4eca0000) < 0xe83c0000)) goto L_1008edaec;  /* 0x1008ede64 */
    goto L_1008edd78;  /* 0x1008ede64 */
    t124 = objc_msgSend(t121, 0x0);  /* 0x1008ede6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d818, 0x0));  /* table 101c3d818, 64 entries */  /* 0x1008edec8 */
    return 0;  /* 0x1008edec8 */
    /* 0x1008edf10: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d828, 0x1));  /* table 101c3d828, 64 entries */  /* 0x1008edf40 */
    return 0;  /* 0x1008edf40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d4c8, 0x0));  /* table 101c3d4c8, 64 entries */  /* 0x1008ee010 */
    return 0;  /* 0x1008ee010 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ee018 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ee068 */
    /* decoy store removed: slot never read */
    if ((((((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000) + 0xf780000) | 0x2ca90000) < 0xc4400000)) goto L_1008ee080;  /* 0x1008ee07c */
    goto L_1008ee014;  /* 0x1008ee07c */
L_1008ee080:;
    /* 0x1008ee0b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce18, 0x1));  /* table 101c3ce18, 64 entries */  /* 0x1008ee0f0 */
    return 0;  /* 0x1008ee0f0 */
    _objc_release((0x859e944c00000000 == (((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0) + 0x0) ? 1 : 0));  /* 0x1008ee0f8 */
    t125 = (((((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000) + 0xf780000) | 0x2ca90000) < 0xc4400000 ? 1 : 0) & ~ (0x2b18f8e0 / 0x619dba19);  /* 0x1008ee110 */
    t126 = (0x2b18f8e0 / 0x619dba19) & ~ (((((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000) + 0xf780000) | 0x2ca90000) < 0xc4400000 ? 1 : 0);  /* 0x1008ee114 */
    t127 = (0x2b18f8e0 / 0x619dba19) | (((((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000) + 0xf780000) | 0x2ca90000) < 0xc4400000 ? 1 : 0) * (0x2b18f8e0 / 0x619dba19) & (((((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000) + 0xf780000) | 0x2ca90000) < 0xc4400000 ? 1 : 0) + (t126 * t125);  /* 0x1008ee124 */
    /* 0x1008ee130: umull x9, w8, w9 */
    _objc_release((0x859e944c00000000 == (((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0) + 0x0) ? 1 : 0));  /* 0x1008ee160 */
    /* decoy store removed: slot never read */
    if (((0xa00000 | (t127 - 0x70680000 + 0x70680000)) < 0xe5da0000)) goto L_1008edbb8;  /* 0x1008ee174 */
    goto L_1008ee0f4;  /* 0x1008ee174 */
    _objc_release(t121);  /* 0x1008ee17c */
    t128 = (0x3dafd7de5ce5467 | ((0xa00000 | (t127 - 0x70680000 + 0x70680000)) < 0xe5da0000 ? 1 : 0)) & ~ (0x3dafd7de5ce5467 & ~ ((0xa00000 | (t127 - 0x70680000 + 0x70680000)) < 0xe5da0000 ? 1 : 0));  /* 0x1008ee1a0 */
    /* 0x1008ee1ac: umull x8, w8, w9 */
    t129 = ((((((0xb03c6117 / 0xa64f0b9c) & 0xc3d40000) + 0xf780000) | 0x2ca90000) < 0xc4400000 ? 1 : 0) + (t128 >> 0x0) < 0x6cf80000 ? 1 : 0);  /* 0x1008ee1c4 */
    _objc_release(t121);  /* 0x1008ee1cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de68, t129));  /* table 101c3de68, 64 entries */  /* 0x1008ee1e0 */
    return 0;  /* 0x1008ee1e0 */
    /* decoy store removed: slot never read */
    /* 0x1008ee27c: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d9f8, 0x0));  /* table 101c3d9f8, 64 entries */  /* 0x1008ee2a0 */
    return 0;  /* 0x1008ee2a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dc28, 0x1));  /* table 101c3dc28, 64 entries */  /* 0x1008ee2ec */
    return 0;  /* 0x1008ee2ec */
    /* 0x1008ee32c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1008ee3b4: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dc48, 0x1));  /* table 101c3dc48, 64 entries */  /* 0x1008ee3dc */
    return 0;  /* 0x1008ee3dc */
    t130 = sub_1001b04a0(0 + 0x0, 0x0, a2, a3, 0x0, 0x101c3d7d8);  /* 0x1008ee3e8 */
    t131 = (uint64_t)_objc_retainAutoreleasedReturnValue(t130);  /* 0x1008ee3f0 */
    /* 0x1008ee450: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dc68, 0x1));  /* table 101c3dc68, 64 entries */  /* 0x1008ee4dc */
    return 0;  /* 0x1008ee4dc */
    /* 0x1008ee510: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x1008ee564: umull x15, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dc88, 0x0));  /* table 101c3dc88, 64 entries */  /* 0x1008ee594 */
    return 0;  /* 0x1008ee594 */
    t132 = ax_msg(t59, "objectForKeyedSubscript:", 1, t131);  /* 0x1008ee5a4 */
    t133 = (uint64_t)_objc_retainAutoreleasedReturnValue(t132);  /* 0x1008ee5ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dca8, 0x1));  /* table 101c3dca8, 64 entries */  /* 0x1008ee6a0 */
    return 0;  /* 0x1008ee6a0 */
    t134 = sub_1008fb168(t133, ax_selector("objectForKeyedSubscript:"), t131, a3, 0x0, 0x101c3d7d8);  /* 0x1008ee6a8 */
    _objc_release(t133);  /* 0x1008ee6b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dcb8, 0x0));  /* table 101c3dcb8, 64 entries */  /* 0x1008ee738 */
    return 0;  /* 0x1008ee738 */
    /* 0x1008ee764: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ddf8, 0x0));  /* table 101c3ddf8, 64 entries */  /* 0x1008ee7c0 */
    return 0;  /* 0x1008ee7c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008e9a04);  /* runtime-computed target */  /* 0x1008ee824 */
    return 0;  /* 0x1008ee824 */
    goto L_1008edbac;  /* 0x1008ee830 */
L_1008ee834:;
    _objc_release(0xe3560000);  /* 0x1008ee838 */
    _objc_release(0xe3560000);  /* 0x1008ee87c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de08, 0x0));  /* table 101c3de08, 64 entries */  /* 0x1008ee890 */
    return 0;  /* 0x1008ee890 */
    t135 = ((0xb5210000 & ~ (0x5c5d9b35 / 0xc2664fe8)) | ((0x5c5d9b35 / 0xc2664fe8) & ~ 0xb5210000) & 0x50110000) | ~ ((0xb5210000 & ~ (0x5c5d9b35 / 0xc2664fe8)) | ((0x5c5d9b35 / 0xc2664fe8) & ~ 0xb5210000) | ~ 0x50110000);  /* 0x1008ee8e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de28, 0x0));  /* table 101c3de28, 64 entries */  /* 0x1008ee970 */
    return 0;  /* 0x1008ee970 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ebae0);  /* runtime-computed target */  /* 0x1008ee9d4 */
    return 0;  /* 0x1008ee9d4 */
    _objc_release(0xe3560000);  /* 0x1008ee9dc */
    t136 = (0x0 & ~ (0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e)) | ((0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e) & ~ 0x0);  /* 0x1008eea20 */
    _objc_release(0xe3560000);  /* 0x1008eea48 */
    /* decoy store removed: slot never read */
    t137 = ax_dispatch(0x101c3dd28, ((t136 ^ 0x18b10000) | ~ ((0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e) | ~ 0x18b10000) < 0x16410000 ? 1 : 0));  /* 0x1008eea54 */
    ax_indirect_jump(t137);  /* runtime-computed target */  /* 0x1008eea5c */
    return 0;  /* 0x1008eea5c */
    /* 0x1008eea8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dd48, 0x1));  /* table 101c3dd48, 64 entries */  /* 0x1008eeb18 */
    return 0;  /* 0x1008eeb18 */
    _objc_release(((t136 ^ 0x18b10000) | ~ ((0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e) | ~ 0x18b10000) < 0x16410000 ? 1 : 0));  /* 0x1008eeb20 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008eeb28 */
    _objc_release(t129);  /* 0x1008eeb30 */
    /* 0x1008eeb5c: umull x8, w8, w9 */
    _objc_release(((t136 ^ 0x18b10000) | ~ ((0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e) | ~ 0x18b10000) < 0x16410000 ? 1 : 0));  /* 0x1008eeb84 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008eeb8c */
    _objc_release(t129);  /* 0x1008eeb94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce68, 0x0));  /* table 101c3ce68, 64 entries */  /* 0x1008eeba8 */
    return 0;  /* 0x1008eeba8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce88, 0x1));  /* table 101c3ce88, 64 entries */  /* 0x1008eec98 */
    return 0;  /* 0x1008eec98 */
    /* 0x1008eece0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cbf8, 0x0));  /* table 101c3cbf8, 64 entries */  /* 0x1008eed78 */
    return 0;  /* 0x1008eed78 */
    ax_msg(((t136 ^ 0x18b10000) | ~ ((0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e) | ~ 0x18b10000) < 0x16410000 ? 1 : 0), "length", 1, t131);  /* 0x1008eed80 */
    t138 = (((0xa24b78bd / 0x298787a2) | 0x61410000) | 0xacfd0000) * (((0xa24b78bd / 0x298787a2) | 0x61410000) & 0xacfd0000) + (((0xa24b78bd / 0x298787a2) | 0x61410000) | ~ 0xacfd0000) * (((0xa24b78bd / 0x298787a2) | 0x61410000) & ~ 0xacfd0000);  /* 0x1008eedd4 */
    /* 0x1008eede0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((t138 >> 0x0) < 0x70040000)) goto L_1008f0f24;  /* 0x1008eee08 */
    goto L_1008f0f24;  /* 0x1008eee08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cce8, 0x1));  /* table 101c3cce8, 64 entries */  /* 0x1008eeed0 */
    return 0;  /* 0x1008eeed0 */
L_1008eeed4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3cdf8, 0x0));  /* table 101c3cdf8, 64 entries */  /* 0x1008eef3c */
    return 0;  /* 0x1008eef3c */
    t139 = sub_1001b04a0(ax_dispatch(0x101c3cdf8, 0x0) + 0xc0030000, 0x0, t131, a3, 0x0, 0x101c3d7d8);  /* 0x1008eef48 */
    t140 = (uint64_t)_objc_retainAutoreleasedReturnValue(t139);  /* 0x1008eef50 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x8a420000 + 0x18) = t140;  /* 0x1008eef5c */
    /* decoy store removed: slot never read */
    if ((((((0x9c3d9d6a / 0x1c7d89be) + 0x546c0000) | ~ 0x21f20000) ^ 0x50d90000) < 0xd560000)) goto L_1008eba54;  /* 0x1008eefd4 */
    goto L_1008eba54;  /* 0x1008eefd4 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008eefdc */
    /* 0x1008ef008: umull x8, w8, w9 */
    _objc_release(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0));  /* 0x1008ef034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d588, 0x0));  /* table 101c3d588, 64 entries */  /* 0x1008ef048 */
    return 0;  /* 0x1008ef048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d598, 0x1));  /* table 101c3d598, 64 entries */  /* 0x1008ef0d8 */
    return 0;  /* 0x1008ef0d8 */
    _objc_release(0xc0030000);  /* 0x1008ef0e0 */
    _objc_release(0xc0030000);  /* 0x1008ef0e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ef100);  /* runtime-computed target */  /* 0x1008ef0fc */
    return 0;  /* 0x1008ef0fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d5b8, 0x0));  /* table 101c3d5b8, 64 entries */  /* 0x1008ef174 */
    return 0;  /* 0x1008ef174 */
    _objc_release(0xe3560000);  /* 0x1008ef17c */
    /* 0x1008ef19c: umull x8, w8, w9 */
    /* 0x1008ef1b8: umull x8, w8, w9 */
    _objc_release(0xe3560000);  /* 0x1008ef1d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d888, 0x0));  /* table 101c3d888, 64 entries */  /* 0x1008ef1e8 */
    return 0;  /* 0x1008ef1e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d898, 0x0));  /* table 101c3d898, 64 entries */  /* 0x1008ef22c */
    return 0;  /* 0x1008ef22c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce58, 0x0));  /* table 101c3ce58, 64 entries */  /* 0x1008ef298 */
    return 0;  /* 0x1008ef298 */
    _objc_release(0xe3560000);  /* 0x1008ef2a0 */
    _objc_release(0xe3560000);  /* 0x1008ef2dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c808, 0x1));  /* table 101c3c808, 64 entries */  /* 0x1008ef2f0 */
    return 0;  /* 0x1008ef2f0 */
    /* 0x1008ef33c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c818, 0x1));  /* table 101c3c818, 64 entries */  /* 0x1008ef364 */
    return 0;  /* 0x1008ef364 */
    _objc_release(((t136 ^ 0x18b10000) | ~ ((0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e) | ~ 0x18b10000) < 0x16410000 ? 1 : 0));  /* 0x1008ef36c */
    /* 0x1008ef3b0: umull x8, w8, w9 */
    _objc_release(((t136 ^ 0x18b10000) | ~ ((0xf56d665e & ~ t129) - (t129 & ~ 0xf56d665e) | ~ 0x18b10000) < 0x16410000 ? 1 : 0));  /* 0x1008ef3cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c828, 0x1));  /* table 101c3c828, 64 entries */  /* 0x1008ef3e0 */
    return 0;  /* 0x1008ef3e0 */
    _objc_release(0xe3560000);  /* 0x1008ef3e8 */
    _objc_release(0xe3560000);  /* 0x1008ef3f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ef408);  /* runtime-computed target */  /* 0x1008ef404 */
    return 0;  /* 0x1008ef404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dd58, 0x0));  /* table 101c3dd58, 64 entries */  /* 0x1008ef48c */
    return 0;  /* 0x1008ef48c */
    /* 0x1008ef4ac: umull x9, w9, w10 */
    t141 = (0x12687ea52 | (ax_dispatch(0x101c3dd58, 0x0))) * (0x12687ea52 & (ax_dispatch(0x101c3dd58, 0x0))) + (0x12687ea52 | ~ (ax_dispatch(0x101c3dd58, 0x0))) * (0x12687ea52 & ~ (ax_dispatch(0x101c3dd58, 0x0)));  /* 0x1008ef4d8 */
    /* decoy store removed: slot never read */
    if ((t141 > 0x12490000)) goto L_1008ef500;  /* 0x1008ef4fc */
    goto L_1008ef490;  /* 0x1008ef4fc */
    t142 = ax_msg(((((t87 - 0xdec8ffff) - 0xdea00000) * 0xf99b0000 + 0xf99b0000) < 0x0 ? 1 : 0), "numberWithInteger:", 1, t131);  /* 0x1008ef50c */
    t143 = (uint64_t)_objc_retainAutoreleasedReturnValue(t142);  /* 0x1008ef514 */
    t144 = sub_1001b04a0(0xb6cc0000, 0x0, t131, a3, 0x0, 0x101c3d7d8);  /* 0x1008ef528 */
    t145 = (uint64_t)_objc_retainAutoreleasedReturnValue(t144);  /* 0x1008ef530 */
    /* 0x1008ef570: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0xfe128772 / 0xdf587b10 + 0xb5010000) ^ 0xe6380000) > 0x13460000)) goto L_1008ef5ec;  /* 0x1008ef5e8 */
    goto L_1008ef5bc;  /* 0x1008ef5e8 */
    ax_msg(t59, "setObject:forKeyedSubscript:", 2, t143, t145);  /* 0x1008ef5fc */
    t146 = (0x4512181c / 0x99afd1a6) + ((0x4512181c / 0x99afd1a6) ^ 0xfe500000) - ((0x4512181c / 0x99afd1a6) & ~ 0xfe500000) + 0xaa490000;  /* 0x1008ef63c */
    /* decoy store removed: slot never read */
    if (((t146 & 0x30a0000) == 0xe0e40000)) goto L_1008ef178;  /* 0x1008ef66c */
    goto L_1008ef180;  /* 0x1008ef66c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3da08, 0x1));  /* table 101c3da08, 64 entries */  /* 0x1008ef70c */
    return 0;  /* 0x1008ef70c */
    _objc_release(t145);  /* 0x1008ef714 */
    _objc_release(t145);  /* 0x1008ef71c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ef738);  /* runtime-computed target */  /* 0x1008ef734 */
    return 0;  /* 0x1008ef734 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3da38, 0x1));  /* table 101c3da38, 64 entries */  /* 0x1008ef7e8 */
    return 0;  /* 0x1008ef7e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3da48, 0x1));  /* table 101c3da48, 64 entries */  /* 0x1008ef878 */
    return 0;  /* 0x1008ef878 */
    /* decoy store removed: slot never read */
    /* 0x1008ef91c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d9d8, 0x0));  /* table 101c3d9d8, 64 entries */  /* 0x1008ef950 */
    return 0;  /* 0x1008ef950 */
    _objc_release(0x65980000);  /* 0x1008ef958 */
    _objc_release(0x65980000);  /* 0x1008ef9c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de48, 0x1));  /* table 101c3de48, 64 entries */  /* 0x1008ef9dc */
    return 0;  /* 0x1008ef9dc */
    /* 0x1008efa54: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088cd8008ede68);  /* runtime-computed target */  /* 0x1008efa84 */
    return 0;  /* 0x1008efa84 */
    _objc_release(0x65980000);  /* 0x1008efa8c */
    /* 0x1008efac4: umull x8, w8, w9 */
    /* 0x1008efae4: umull x8, w8, w9 */
    _objc_release(0x65980000);  /* 0x1008efb00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d998, 0x0));  /* table 101c3d998, 64 entries */  /* 0x1008efb14 */
    return 0;  /* 0x1008efb14 */
L_1008efb18:;
    /* 0x1008efb7c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de58, 0x0));  /* table 101c3de58, 64 entries */  /* 0x1008efba8 */
    return 0;  /* 0x1008efba8 */
    goto L_1008efb18;  /* 0x1008efbb0 */
L_1008efbb4:;
    t147 = sub_1001b04a0(ax_dispatch(0x101c3de58, 0x0) + 0x6b110000, 0x0, t143, t145, 0x0, 0x101c3d7d8);  /* 0x1008efbbc */
    t148 = (uint64_t)_objc_retainAutoreleasedReturnValue(t147);  /* 0x1008efbc4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t148;  /* 0x1008efbc8 */
    *(uint64_t *)(0x19e80000 + 0x10) = t148;  /* 0x1008efbcc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d118, 0x1));  /* table 101c3d118, 64 entries */  /* 0x1008efc9c */
    return 0;  /* 0x1008efc9c */
    _objc_release(t143);  /* 0x1008efca4 */
    t149 = (0x6b110000 & ~ (((0x8c3db032 / 0x43d0409d) | 0xa0600000) & 0xab610000)) | ((((0x8c3db032 / 0x43d0409d) | 0xa0600000) & 0xab610000) & ~ 0x6b110000);  /* 0x1008efcdc */
    _objc_release(t143);  /* 0x1008efcf4 */
    /* decoy store removed: slot never read */
    if ((t149 > 0xf98b0000)) goto L_1008efca0;  /* 0x1008efd08 */
    goto L_1008eec9c;  /* 0x1008efd08 */
    t150 = sub_100257698(t59, 0x0, t143, t145, 0x0, 0x101c3d7d8);  /* 0x1008efd10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d8e8, 0x1));  /* table 101c3d8e8, 64 entries */  /* 0x1008efdc0 */
    return 0;  /* 0x1008efdc0 */
L_1008efdc4:;
    /* 0x1008efdec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c618, 0x0));  /* table 101c3c618, 64 entries */  /* 0x1008efe38 */
    return 0;  /* 0x1008efe38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d238, 0x0));  /* table 101c3d238, 64 entries */  /* 0x1008efe90 */
    return 0;  /* 0x1008efe90 */
    t151 = ax_msg(0x4008000000000216, "arrayWithObjects:count:", 2, (t149 > 0xf98b0000 ? 1 : 0), 0x0);  /* 0x1008efea4 */
    t152 = (uint64_t)_objc_retainAutoreleasedReturnValue(t151);  /* 0x1008efeac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d258, 0x0));  /* table 101c3d258, 64 entries */  /* 0x1008eff6c */
    return 0;  /* 0x1008eff6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d528, 0x0));  /* table 101c3d528, 64 entries */  /* 0x1008effd0 */
    return 0;  /* 0x1008effd0 */
L_1008effd4:;
    _objc_retain(t152);  /* 0x1008effd4 */
L_1008effd8:;
    _objc_retain(0);  /* 0x1008f0030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c468, 0x0));  /* table 101c3c468, 64 entries */  /* 0x1008f0044 */
    return 0;  /* 0x1008f0044 */
L_1008f0048:;
    /* 0x1008f009c: umull x9, w9, w10 */
    v9_b0 = (((((0xa9394cae / 0xb5a4411a) & 0x20180000) | ~ ((0xa9394cae / 0xb5a4411a) | ~ 0xdce70000) | ~ 0xacdf0000) >> 0x0) > 0x809c0000 ? 1 : 0);  /* 0x1008f00b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c478, v9_b0));  /* table 101c3c478, 64 entries */  /* 0x1008f00c4 */
    return 0;  /* 0x1008f00c4 */
L_1008f00c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c488, 0x0));  /* table 101c3c488, 64 entries */  /* 0x1008f0120 */
    return 0;  /* 0x1008f0120 */
    /* 0x1008f014c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3db68, 0x0));  /* table 101c3db68, 64 entries */  /* 0x1008f019c */
    return 0;  /* 0x1008f019c */
    /* 0x1008f01d0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xe7140000 & ~ (((0x2a64b875 / 0x1d9cb34e) | ~ 0x94050000) >> 0x0)) > 0xed1e0000)) goto L_1008eca8c;  /* 0x1008f0204 */
    goto L_1008eca8c;  /* 0x1008f0204 */
    /* 0x1008f0264: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dc08, 0x1));  /* table 101c3dc08, 64 entries */  /* 0x1008f02cc */
    return 0;  /* 0x1008f02cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c6c8, 0x0));  /* table 101c3c6c8, 64 entries */  /* 0x1008f033c */
    return 0;  /* 0x1008f033c */
    _objc_release(0x65980000);  /* 0x1008f0344 */
    _objc_release(0x65980000);  /* 0x1008f03ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c6d8, 0x1));  /* table 101c3c6d8, 64 entries */  /* 0x1008f03c0 */
    return 0;  /* 0x1008f03c0 */
    _objc_release(0x734f0000);  /* 0x1008f03c8 */
    _objc_release(0x734f0000);  /* 0x1008f0414 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d5e8, 0x1));  /* table 101c3d5e8, 64 entries */  /* 0x1008f0428 */
    return 0;  /* 0x1008f0428 */
L_1008f042c:;
    /* 0x1008f0468: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c458, 0x1));  /* table 101c3c458, 64 entries */  /* 0x1008f04ac */
    return 0;  /* 0x1008f04ac */
    _objc_release(t143);  /* 0x1008f04b4 */
    /* 0x1008f04e8: umull x9, w8, w9 */
    _objc_release(t143);  /* 0x1008f0518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3da58, 0x1));  /* table 101c3da58, 64 entries */  /* 0x1008f052c */
    return 0;  /* 0x1008f052c */
    _objc_release(t143);  /* 0x1008f0534 */
    _objc_release(t143);  /* 0x1008f056c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d8a8, 0x0));  /* table 101c3d8a8, 64 entries */  /* 0x1008f0580 */
    return 0;  /* 0x1008f0580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d8b8, 0x0));  /* table 101c3d8b8, 64 entries */  /* 0x1008f0604 */
    return 0;  /* 0x1008f0604 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0x1120000;  /* 0x1008f0608 */
    v10_674 = (((0x95cbd9a1 / 0x96c6d905) | 0xda6b0000) | 0xe2b00000) * (((0x95cbd9a1 / 0x96c6d905) | 0xda6b0000) & 0xe2b00000) + (((0x95cbd9a1 / 0x96c6d905) | 0xda6b0000) | ~ 0xe2b00000) * (((0x95cbd9a1 / 0x96c6d905) | 0xda6b0000) & ~ 0xe2b00000);  /* 0x1008f0674 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d368, 0x0));  /* table 101c3d368, 64 entries */  /* 0x1008f0700 */
    return 0;  /* 0x1008f0700 */
    _objc_release(0xf1d50000);  /* 0x1008f0708 */
    _objc_release(0xf1d50000);  /* 0x1008f074c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce48, 0x1));  /* table 101c3ce48, 64 entries */  /* 0x1008f0760 */
    return 0;  /* 0x1008f0760 */
L_1008f0764:;
    _objc_retain(*(uint64_t *)(0x1 + 0x130));  /* 0x1008f0768 */
L_1008f076c:;
    /* 0x1008f07bc: umull x8, w8, w9 */
    _objc_retain(0xf1d50000);  /* 0x1008f07dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c4d8, 0x1));  /* table 101c3c4d8, 64 entries */  /* 0x1008f07f0 */
    return 0;  /* 0x1008f07f0 */
    _objc_release(0xf1ac0000);  /* 0x1008f07f8 */
    /* 0x1008f0830: umull x8, w8, w9 */
    _objc_release(0xf1ac0000);  /* 0x1008f0850 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d548, 0x0));  /* table 101c3d548, 64 entries */  /* 0x1008f0864 */
    return 0;  /* 0x1008f0864 */
    /* decoy store removed: slot never read */
    v9_8b0 = ax_dispatch(0x101c3d0d8, (((0xd51fe7cf / 0x84ab02f3) + ((ax_dispatch(0x101c3d548, 0x0)) + 0x77790000) | 0xe8320000) > 0xe7ee0000 ? 1 : 0));  /* 0x1008f08b0 */
    ax_indirect_jump(v9_8b0);  /* runtime-computed target */  /* 0x1008f08b8 */
    return 0;  /* 0x1008f08b8 */
    /* decoy store removed: slot never read */
    /* 0x1008f0964: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d0f8, 0x0));  /* table 101c3d0f8, 64 entries */  /* 0x1008f0984 */
    return 0;  /* 0x1008f0984 */
    _objc_release(0x3ba80000);  /* 0x1008f098c */
    _objc_release(0x3ba80000);  /* 0x1008f09c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d8c8, 0x0));  /* table 101c3d8c8, 64 entries */  /* 0x1008f09d8 */
    return 0;  /* 0x1008f09d8 */
    _objc_release(0x3ba80000);  /* 0x1008f09e0 */
    _objc_release(0x3ba80000);  /* 0x1008f0a40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3d2d8, 0x1));  /* table 101c3d2d8, 64 entries */  /* 0x1008f0a54 */
    return 0;  /* 0x1008f0a54 */
    uint64_t t_a5c = (uint64_t)_objc_sync_exit(0xf1d50000, ax_selector("arrayWithObjects:count:"), (t149 > 0xf98b0000 ? 1 : 0));  /* 0x1008f0a5c */
    _objc_release(0xf1d50000);  /* 0x1008f0a64 */
    _objc_release(0x3ba80000);  /* 0x1008f0a6c */
    _objc_release(0x1);  /* 0x1008f0a74 */
    /* 0x1008f0aac: umull x8, w8, w9 */
    uint64_t t_ac8 = (uint64_t)_objc_sync_exit(0xf1d50000, ax_selector("arrayWithObjects:count:"), (t149 > 0xf98b0000 ? 1 : 0));  /* 0x1008f0ac8 */
    _objc_release(0xf1d50000);  /* 0x1008f0ad0 */
    _objc_release(0x3ba80000);  /* 0x1008f0ad8 */
    _objc_release(0x1);  /* 0x1008f0ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3de88, 0x1));  /* table 101c3de88, 64 entries */  /* 0x1008f0af4 */
    return 0;  /* 0x1008f0af4 */
    __Unwind_Resume(t152, ax_selector("arrayWithObjects:count:"), (t149 > 0xf98b0000 ? 1 : 0));  /* 0x1008f0afc */
L_1008f0b00:;
    _objc_retain(a2);  /* 0x1008f0b2c */
L_1008f0b30:;
    v8_b58 = ((0x7e0e9cc0 / 0x8c252af) | 0x1) * ((0x7e0e9cc0 / 0x8c252af) & 0x1) + ((0x7e0e9cc0 / 0x8c252af) & ~ 0x1) * (0x1 & ~ (0x7e0e9cc0 / 0x8c252af));  /* 0x1008f0b58 */
    /* 0x1008f0b64: umull x8, w8, w9 */
    v20_b90 = (((v8_b58 >> 0x0) | 0x1) * ((v8_b58 >> 0x0) & 0x1) + ((v8_b58 >> 0x0) & ~ 0x1) * (0x1 & ~ (v8_b58 >> 0x0)) < 0xc1d90000 ? 1 : 0);  /* 0x1008f0b90 */
    _objc_retain(a2);  /* 0x1008f0bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c448, v20_b90));  /* table 101c3c448, 64 entries */  /* 0x1008f0bd4 */
    return 0;  /* 0x1008f0bd4 */
    _objc_release(t73);  /* 0x1008f0bdc */
    _objc_release(a3);  /* 0x1008f0be4 */
    /* 0x1008f0c04: umull x8, w8, w9 */
    _objc_release(t73);  /* 0x1008f0c2c */
    _objc_release(a3);  /* 0x1008f0c34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ce28, 0x0));  /* table 101c3ce28, 64 entries */  /* 0x1008f0c48 */
    return 0;  /* 0x1008f0c48 */
    v9_ca4 = (0x5ffe242690d7958 & (ax_dispatch(0x101c3ce28, 0x0))) | ~ (0x5ffe24216f27958 | ~ (ax_dispatch(0x101c3ce28, 0x0))) * 0x5c290000;  /* 0x1008f0ca4 */
    /* decoy store removed: slot never read */
    if ((v9_ca4 < 0x7c60000)) goto L_1008f0c4c;  /* 0x1008f0cd0 */
    goto L_1008f0608;  /* 0x1008f0cd0 */
    _objc_release((((((((uint64_t)(((uint64_t)ax_frame) + 0x760) - 0x0) - 0x0) - 0x0) - 0x0) - 0x0) - 0x0) - 0x0);  /* 0x1008f0cd8 */
    /* 0x1008f0d20: umull x8, w8, w9 */
    _objc_release((((((((uint64_t)(((uint64_t)ax_frame) + 0x760) - 0x0) - 0x0) - 0x0) - 0x0) - 0x0) - 0x0) - 0x0);  /* 0x1008f0d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3dbe8, 0x1));  /* table 101c3dbe8, 64 entries */  /* 0x1008f0d50 */
    return 0;  /* 0x1008f0d50 */
    _objc_release(0x1);  /* 0x1008f0d58 */
    _objc_release(0x1);  /* 0x1008f0db8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3c6b8, 0x1));  /* table 101c3c6b8, 64 entries */  /* 0x1008f0dcc */
    return 0;  /* 0x1008f0dcc */
L_1008f0dd0:;
    /* 0x1008f0e04: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    v10_e38 = ax_dispatch(0x101c3c4f8, ((0xc6c26820eb06d000 & ~ ((ax_dispatch(0x101c3c6b8, 0x1)) ^ 0xc6c26820eb06d000)) == 0x1a40000 ? 1 : 0));  /* 0x1008f0e38 */
    ax_indirect_jump(v10_e38);  /* runtime-computed target */  /* 0x1008f0e40 */
    return 0;  /* 0x1008f0e40 */
    *(uint64_t *)(0xc8081000) = 0x100837000;  /* 0x1008f0e50 */
    /* 0x1008f0e78: umull x9, w9, w10 */
    *(uint64_t *)(0xc8081000) = 0x100837000;  /* 0x1008f0eac */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101c3c6b8, 0x1) - 0x5104055) + 0xb1310000) < 0xb82c0000)) goto L_1008f0e44;  /* 0x1008f0ec0 */
    goto L_1008eae44;  /* 0x1008f0ec0 */
    /* 0x1008f0ee0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x67ac9ab8 / 0xb2971173) >> 0x0) | 0xa590000) + 0x24a50000) > 0x3e010000)) goto L_1008f0ec4;  /* 0x1008f0f20 */
    goto L_1008ef9e0;  /* 0x1008f0f20 */
    v11_f38 = (ax_dispatch(0x101c3d7e8, (((((0x67ac9ab8 / 0xb2971173) >> 0x0) | 0xa590000) + 0x24a50000) > 0x3e010000 ? 1 : 0))) & ~ 0x40120a14;  /* 0x1008f0f38 */
    v12_f3c = 0x40120a14 & ~ (ax_dispatch(0x101c3d7e8, (((((0x67ac9ab8 / 0xb2971173) >> 0x0) | 0xa590000) + 0x24a50000) > 0x3e010000 ? 1 : 0)));  /* 0x1008f0f3c */
    v12_f44 = 0x40120a14 & (ax_dispatch(0x101c3d7e8, (((((0x67ac9ab8 / 0xb2971173) >> 0x0) | 0xa590000) + 0x24a50000) > 0x3e010000 ? 1 : 0)));  /* 0x1008f0f44 */
    v10_f48 = 0x40120a14 | (ax_dispatch(0x101c3d7e8, (((((0x67ac9ab8 / 0xb2971173) >> 0x0) | 0xa590000) + 0x24a50000) > 0x3e010000 ? 1 : 0)));  /* 0x1008f0f48 */
    v10_f5c = (v10_f48 * v12_f44 + (v12_f3c * v11_f38)) + ((v10_f48 * v12_f44 + (v12_f3c * v11_f38)) ^ 0x101c3d7e8) - ((v10_f48 * v12_f44 + (v12_f3c * v11_f38)) & ~ 0x101c3d7e8);  /* 0x1008f0f5c */
    /* decoy store removed: slot never read */
    if (((v10_f5c | 0xf3ba0000) == 0x43b80000)) goto L_1008f0f24;  /* 0x1008f0f8c */
    goto L_1008ee974;  /* 0x1008f0f8c */
L_1008e61d4:;  /* target 0x1008e61d4 was not a block leader */
    /* control continues at the address above */
L_1008e61ec:;  /* target 0x1008e61ec was not a block leader */
    /* control continues at the address above */
L_1008e6268:;  /* target 0x1008e6268 was not a block leader */
    /* control continues at the address above */
L_1008e67a0:;  /* target 0x1008e67a0 was not a block leader */
    /* control continues at the address above */
L_1008e6814:;  /* target 0x1008e6814 was not a block leader */
    /* control continues at the address above */
L_1008e691c:;  /* target 0x1008e691c was not a block leader */
    /* control continues at the address above */
L_1008e6a3c:;  /* target 0x1008e6a3c was not a block leader */
    /* control continues at the address above */
L_1008e6a84:;  /* target 0x1008e6a84 was not a block leader */
    /* control continues at the address above */
L_1008e6aa4:;  /* target 0x1008e6aa4 was not a block leader */
    /* control continues at the address above */
L_1008e6da4:;  /* target 0x1008e6da4 was not a block leader */
    /* control continues at the address above */
L_1008e6e08:;  /* target 0x1008e6e08 was not a block leader */
    /* control continues at the address above */
L_1008e73b8:;  /* target 0x1008e73b8 was not a block leader */
    /* control continues at the address above */
L_1008e7408:;  /* target 0x1008e7408 was not a block leader */
    /* control continues at the address above */
L_1008e8094:;  /* target 0x1008e8094 was not a block leader */
    /* control continues at the address above */
L_1008e8190:;  /* target 0x1008e8190 was not a block leader */
    /* control continues at the address above */
L_1008e8af4:;  /* target 0x1008e8af4 was not a block leader */
    /* control continues at the address above */
L_1008e8bb0:;  /* target 0x1008e8bb0 was not a block leader */
    /* control continues at the address above */
L_1008e9074:;  /* target 0x1008e9074 was not a block leader */
    /* control continues at the address above */
L_1008e93dc:;  /* target 0x1008e93dc was not a block leader */
    /* control continues at the address above */
L_1008e943c:;  /* target 0x1008e943c was not a block leader */
    /* control continues at the address above */
L_1008e9a7c:;  /* target 0x1008e9a7c was not a block leader */
    /* control continues at the address above */
L_1008e9e54:;  /* target 0x1008e9e54 was not a block leader */
    /* control continues at the address above */
L_1008e9fac:;  /* target 0x1008e9fac was not a block leader */
    /* control continues at the address above */
L_1008ea42c:;  /* target 0x1008ea42c was not a block leader */
    /* control continues at the address above */
L_1008eb198:;  /* target 0x1008eb198 was not a block leader */
    /* control continues at the address above */
L_1008eb268:;  /* target 0x1008eb268 was not a block leader */
    /* control continues at the address above */
L_1008eb3a8:;  /* target 0x1008eb3a8 was not a block leader */
    /* control continues at the address above */
L_1008eb438:;  /* target 0x1008eb438 was not a block leader */
    /* control continues at the address above */
L_1008eb620:;  /* target 0x1008eb620 was not a block leader */
    /* control continues at the address above */
L_1008eb674:;  /* target 0x1008eb674 was not a block leader */
    /* control continues at the address above */
L_1008eb6dc:;  /* target 0x1008eb6dc was not a block leader */
    /* control continues at the address above */
L_1008eb874:;  /* target 0x1008eb874 was not a block leader */
    /* control continues at the address above */
L_1008ebcbc:;  /* target 0x1008ebcbc was not a block leader */
    /* control continues at the address above */
L_1008ec598:;  /* target 0x1008ec598 was not a block leader */
    /* control continues at the address above */
L_1008ec9e4:;  /* target 0x1008ec9e4 was not a block leader */
    /* control continues at the address above */
L_1008eca8c:;  /* target 0x1008eca8c was not a block leader */
    /* control continues at the address above */
L_1008ed34c:;  /* target 0x1008ed34c was not a block leader */
    /* control continues at the address above */
L_1008ed3c0:;  /* target 0x1008ed3c0 was not a block leader */
    /* control continues at the address above */
L_1008ed5c0:;  /* target 0x1008ed5c0 was not a block leader */
    /* control continues at the address above */
L_1008ed6e4:;  /* target 0x1008ed6e4 was not a block leader */
    /* control continues at the address above */
L_1008ed8f8:;  /* target 0x1008ed8f8 was not a block leader */
    /* control continues at the address above */
L_1008edaec:;  /* target 0x1008edaec was not a block leader */
    /* control continues at the address above */
L_1008edd78:;  /* target 0x1008edd78 was not a block leader */
    /* control continues at the address above */
L_1008ee014:;  /* target 0x1008ee014 was not a block leader */
    /* control continues at the address above */
L_1008ee0f4:;  /* target 0x1008ee0f4 was not a block leader */
    /* control continues at the address above */
L_1008ee974:;  /* target 0x1008ee974 was not a block leader */
    /* control continues at the address above */
L_1008eec9c:;  /* target 0x1008eec9c was not a block leader */
    /* control continues at the address above */
L_1008ef178:;  /* target 0x1008ef178 was not a block leader */
    /* control continues at the address above */
L_1008ef180:;  /* target 0x1008ef180 was not a block leader */
    /* control continues at the address above */
L_1008ef29c:;  /* target 0x1008ef29c was not a block leader */
    /* control continues at the address above */
L_1008ef2a4:;  /* target 0x1008ef2a4 was not a block leader */
    /* control continues at the address above */
L_1008ef490:;  /* target 0x1008ef490 was not a block leader */
    /* control continues at the address above */
L_1008ef500:;  /* target 0x1008ef500 was not a block leader */
    /* control continues at the address above */
L_1008ef5bc:;  /* target 0x1008ef5bc was not a block leader */
    /* control continues at the address above */
L_1008ef5ec:;  /* target 0x1008ef5ec was not a block leader */
    /* control continues at the address above */
L_1008ef9e0:;  /* target 0x1008ef9e0 was not a block leader */
    /* control continues at the address above */
L_1008efa88:;  /* target 0x1008efa88 was not a block leader */
    /* control continues at the address above */
L_1008efa90:;  /* target 0x1008efa90 was not a block leader */
    /* control continues at the address above */
L_1008efca0:;  /* target 0x1008efca0 was not a block leader */
    /* control continues at the address above */
L_1008efca8:;  /* target 0x1008efca8 was not a block leader */
    /* control continues at the address above */
L_1008f0608:;  /* target 0x1008f0608 was not a block leader */
    /* control continues at the address above */
L_1008f0c4c:;  /* target 0x1008f0c4c was not a block leader */
    /* control continues at the address above */
L_1008f0d54:;  /* target 0x1008f0d54 was not a block leader */
    /* control continues at the address above */
L_1008f0d5c:;  /* target 0x1008f0d5c was not a block leader */
    /* control continues at the address above */
L_1008f0e44:;  /* target 0x1008f0e44 was not a block leader */
    /* control continues at the address above */
L_1008f0ec4:;  /* target 0x1008f0ec4 was not a block leader */
    /* control continues at the address above */
L_1008f0f24:;  /* target 0x1008f0f24 was not a block leader */
    /* control continues at the address above */
}