/* helpers around 0x101550000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1015501fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015501fc */
{
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x10200e6f0, 0x1));  /* table 10200e6f0, 64 entries */  /* 0x1015502fc */
    return 0;  /* 0x1015502fc */
L_101550300:;
    /* 0x10155034c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e700, 0x1));  /* table 10200e700, 64 entries */  /* 0x101550390 */
    return 0;  /* 0x101550390 */
L_101550394:;
    /* decoy store removed: slot never read */
    if ((a1 > (-0xf555555555555556))) {
    L_1015503b0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10200e720, 0x0));  /* table 10200e720, 64 entries */  /* 0x101550444 */
        return 0;  /* 0x101550444 */
    }
    uint64_t t_448 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x101550448 */
L_10155044c:;
    return (uint64_t)t_448;  /* 0x101550464 */
L_101550468:;
    __Znwm((a1 | 0x18) * (a1 & 0x18) + (a1 & 0xffffffffffffffe7) * (a1 & 0x18), a1, a2);  /* 0x101550484 */
L_101550488:;
    __Znwm((a1 | 0x18) * (a1 & 0x18) + (a1 & 0xffffffffffffffe7) * (a1 & 0x18), a1, a2);  /* 0x1015504e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (0x1)));  /* runtime-computed target */  /* 0x1015504fc */
    return 0;  /* 0x1015504fc */
}

uint64_t sub_101550500(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101550500 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t v8_b8c = 0;  /* reconstructed temporary */
    uint64_t v8_e7c = 0;  /* reconstructed temporary */
    uint64_t v8_e90 = 0;  /* reconstructed temporary */
    uint64_t v8_e94 = 0;  /* reconstructed temporary */
    uint64_t v8_fb8 = 0;  /* reconstructed temporary */
    uint64_t v8_fcc = 0;  /* reconstructed temporary */
    uint64_t v9_d6c = 0;  /* reconstructed temporary */
    uint64_t v9_d74 = 0;  /* reconstructed temporary */
    uint64_t v10_bfc = 0;  /* reconstructed temporary */
    uint64_t v10_c00 = 0;  /* reconstructed temporary */
    uint64_t v10_c5c = 0;  /* reconstructed temporary */
    uint64_t v11_c7c = 0;  /* reconstructed temporary */
    uint64_t v11_cbc = 0;  /* reconstructed temporary */
    uint64_t v11_cc4 = 0;  /* reconstructed temporary */
    uint64_t v11_ccc = 0;  /* reconstructed temporary */
    uint64_t v12_c78 = 0;  /* reconstructed temporary */
    uint64_t v12_cc0 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e740, 0x0));  /* table 10200e740, 64 entries */  /* 0x1015507c4 */
    return 0;  /* 0x1015507c4 */
L_1015507c8:;
L_1015507f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e750, 0x1));  /* table 10200e750, 64 entries */  /* 0x10155088c */
    return 0;  /* 0x10155088c */
L_101550890:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e760, (/* csinc */ 0) ^ 0x1));  /* table 10200e760, 64 entries */  /* 0x1015508a8 */
    return 0;  /* 0x1015508a8 */
L_1015508ac:;
    uint64_t t_8ac = (uint64_t)_getpagesize(0x0, a1, a2);  /* 0x1015508ac */
    /* 0x1015508d8: ccmp w8, w9, #2, eq */
    /* decoy store removed: slot never read */
    if ((t_8ac <= (t_8ac - 0x1))) {
        goto L_101550b60;  /* 0x1015508f0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e780, 0x1));  /* table 10200e780, 64 entries */  /* 0x101550950 */
    return 0;  /* 0x101550950 */
L_101550954:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e790, 0x1));  /* table 10200e790, 64 entries */  /* 0x10155097c */
    return 0;  /* 0x10155097c */
L_101550980:;
    /* decoy store removed: slot never read */
    if ((a0 > -145)) goto L_101550b60;  /* 0x1015509a0 */
L_1015509a4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e7b0, 0x1));  /* table 10200e7b0, 64 entries */  /* 0x101550a0c */
    return 0;  /* 0x101550a0c */
L_101550a10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800818da01551074);  /* runtime-computed target */  /* 0x101550a2c */
    return 0;  /* 0x101550a2c */
L_101550a30:;
    /* 0x101550a34: fmov s1, w9 */
    /* 0x101550a4c: cmeq v0.4s, v1.4s, v0.4s */
    /* 0x101550a5c: addv s0, v0.4s */
    /* 0x101550a60: fmov w8, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e820, 0x0));  /* table 10200e820, 64 entries */  /* 0x101550a80 */
    return 0;  /* 0x101550a80 */
L_101550a84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e830, 0x0));  /* table 10200e830, 64 entries */  /* 0x101550b0c */
    return 0;  /* 0x101550b0c */
L_101550b10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e810, 0x1));  /* table 10200e810, 64 entries */  /* 0x101550b5c */
    return 0;  /* 0x101550b5c */
L_101550b60:;
    return (uint64_t)0x0;  /* 0x101550b7c */
L_101550b80:;
    v8_b8c = ((*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) - 0x10)) == (/* ubfiz */ 0) ? 1 : 0);  /* 0x101550b8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e850, v8_b8c));  /* table 10200e850, 64 entries */  /* 0x101550ba0 */
    return 0;  /* 0x101550ba0 */
L_101550ba4:;
    /* 0x101550bf4: umull x11, w10, w11 */
    v10_bfc = 0xc87f0000 >> (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30)) - 0xffffffff412631b4;  /* 0x101550bfc */
    v10_c00 = (0xc87f0000 >> (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30))) + v10_bfc;  /* 0x101550c00 */
    /* decoy store removed: slot never read */
    if ((0xaec90000 < v10_c00)) goto L_101550c28;  /* 0x101550c24 */
L_101550c28:;
    /* 0x101550c58: umull x10, w10, w11 */
    v10_c5c = 0xd23a0f61eda60000 >> (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30));  /* 0x101550c5c */
    v12_c78 = ((*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) - 0x10)) >= (*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x101550c78 */
    v11_c7c = ((*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) - 0x10)) < (*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x101550c7c */
    /* decoy store removed: slot never read */
    if ((v10_c5c > 0x66150000)) goto L_101550c28;  /* 0x101550cb4 */
L_101550cb8:;
    v11_cbc = (/* cinc */ 0) - ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10)) >= 0x58110814 ? 0 : v11_c7c);  /* 0x101550cbc */
    v12_cc0 = (((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10)) + 0x58110814) <= a0 ? 1 : 0) & ~ v11_cbc;  /* 0x101550cc0 */
    v11_cc4 = v11_cbc | (((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10)) + 0x58110814) > a0 ? 1 : 0);  /* 0x101550cc4 */
    v11_ccc = (v12_cc0 ^ (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30))) & v11_cc4;  /* 0x101550ccc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e880, v11_ccc));  /* table 10200e880, 64 entries */  /* 0x101550ce0 */
    return 0;  /* 0x101550ce0 */
L_101550ce4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800818da01550d08);  /* runtime-computed target */  /* 0x101550d04 */
    return 0;  /* 0x101550d04 */
L_101550d08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e8a0, 0x1));  /* table 10200e8a0, 64 entries */  /* 0x101550d60 */
    return 0;  /* 0x101550d60 */
L_101550d64:;
    v9_d6c = (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) - 0x10)) + (*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10));  /* 0x101550d6c */
    v9_d74 = ((a0 + (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30))) > v9_d6c ? 1 : 0);  /* 0x101550d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e8b0, v9_d74));  /* table 10200e8b0, 64 entries */  /* 0x101550d88 */
    return 0;  /* 0x101550d88 */
L_101550d8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e8c0, 0x1));  /* table 10200e8c0, 64 entries */  /* 0x101550ddc */
    return 0;  /* 0x101550ddc */
L_101550de0:;
    *(uint64_t *)(a1) = *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10);  /* 0x101550de0 */
    *(uint64_t *)(a1) = 0x58110814;  /* 0x101550de4 */
L_101550de8:;
    *(uint64_t *)(a1) = *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10);  /* 0x101550e2c */
    *(uint64_t *)(a1) = 0x58110814;  /* 0x101550e30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e8d0, 0x0));  /* table 10200e8d0, 64 entries */  /* 0x101550e48 */
    return 0;  /* 0x101550e48 */
L_101550e4c:;
    v8_e7c = ((0xd63a00fe / 0xf6b89396) + (0xca6d0000 | ~ (0xd63a00fe / 0xf6b89396)) - 0xea290000) + (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30));  /* 0x101550e7c */
    /* 0x101550e88: umull x9, w8, w9 */
    v8_e90 = v8_e7c - (0x26b70000 >> (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30)));  /* 0x101550e90 */
    v8_e94 = (0x26b70000 >> (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30))) + v8_e90;  /* 0x101550e94 */
    /* decoy store removed: slot never read */
L_101550eb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800818da01550b60);  /* runtime-computed target */  /* 0x101550ec0 */
    return 0;  /* 0x101550ec0 */
L_101550ec4:;
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x101550ec8 */
    /* 0x101550ecc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30);  /* 0x101550ed0 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) + 0x8) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30);  /* 0x101550ed0 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) + 0x20) = 0;  /* 0x101550ed4 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) - 0x10) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30);  /* 0x101550edc */
    *(uint64_t *)(0x5a0bcd16) = 0;  /* 0x101550ee0 */
    _vm_region_64(*(uint32_t *)(*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10)), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x101550f00 */
L_101550f0c:;
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x101550f68 */
    /* 0x101550f6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30);  /* 0x101550f70 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) + 0x8) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30);  /* 0x101550f70 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) + 0x20) = 0;  /* 0x101550f74 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30) - 0x10) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30);  /* 0x101550f7c */
    *(uint64_t *)(0x5a0bcd16) = 0;  /* 0x101550f80 */
    _vm_region_64(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x101550fa0 */
    /* decoy store removed: slot never read */
    v8_fb8 = ax_dispatch(0x10200e7c0, ((((((0x6f96490b / 0x957973cc) | 0x10510000) & 0xb5530000) - 0xf170000) + 0xe6840000) == 0x79170000 ? 1 : 0));  /* 0x101550fb8 */
    ax_indirect_jump(v8_fb8);  /* runtime-computed target */  /* 0x101550fc0 */
    return 0;  /* 0x101550fc0 */
L_101550fc4:;
    /* decoy store removed: slot never read */
    v8_fcc = ((*(uint32_t *)(0x5a0bcd16)) == (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x30)) ? 1 : 0);  /* 0x101550fcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e7d0, v8_fcc));  /* table 10200e7d0, 64 entries */  /* 0x101550fe0 */
    return 0;  /* 0x101550fe0 */
L_101550fe4:;
    t1 = (0xffffffffbbf5de38 | ~ (ax_dispatch(0x10200e7d0, v8_fcc))) * (0xffffffffbbf5de38 & ~ (ax_dispatch(0x10200e7d0, v8_fcc)));  /* 0x10155101c */
    t2 = (0xffffffffbbf5de38 | (ax_dispatch(0x10200e7d0, v8_fcc))) * (0xffffffffbbf5de38 & (ax_dispatch(0x10200e7d0, v8_fcc))) + t1;  /* 0x101551028 */
    t3 = ((t2 | ~ (*(uint64_t *)(0x101931000 + 0xb0))) & ~ (t2 & ~ (*(uint64_t *)(0x101931000 + 0xb0))) > 0x65870000 ? 1 : 0);  /* 0x101551044 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e840, t3));  /* table 10200e840, 64 entries */  /* 0x10155105c */
    return 0;  /* 0x10155105c */
L_101551060:;
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)(0x5a0bcd16), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x101551068 */
L_101551074:;
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)(0x5a0bcd16), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1015510cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e7f0, 0x0));  /* table 10200e7f0, 64 entries */  /* 0x1015510e8 */
    return 0;  /* 0x1015510e8 */
L_1015510ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800818da01550b10);  /* runtime-computed target */  /* 0x101551108 */
    return 0;  /* 0x101551108 */
}

uint64_t sub_10155110c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10155110c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e900, 0x0));  /* table 10200e900, 64 entries */  /* 0x101551270 */
    return 0;  /* 0x101551270 */
L_101551274:;
    return (uint64_t)a0;  /* 0x10155128c */
L_101551290:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e960, 0x1));  /* table 10200e960, 64 entries */  /* 0x101551340 */
    return 0;  /* 0x101551340 */
L_101551344:;
    /* decoy store removed: slot never read */
L_1015513a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085a8a01551274);  /* runtime-computed target */  /* 0x1015513b0 */
    return 0;  /* 0x1015513b0 */
L_1015513b4:;
    /* 0x1015513c8: umull x12, w13, w12 */
    *(uint64_t *)(a0) = 0x431be26b;  /* 0x1015513d0 */
L_1015513d4:;
    /* 0x1015513fc: umull x12, w11, w12 */
    /* 0x101551450: umull x13, w14, w13 */
    *(uint64_t *)(a0) = 0x431bde83;  /* 0x101551458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e970, 0x0));  /* table 10200e970, 64 entries */  /* 0x101551470 */
    return 0;  /* 0x101551470 */
L_101551474:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_101551344;  /* 0x101551490 */
L_101551494:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e930, 0x0));  /* table 10200e930, 64 entries */  /* 0x101551508 */
    return 0;  /* 0x101551508 */
L_10155150c:;
    _clock_gettime(0x6, x20, a2);  /* 0x101551514 */
L_101551518:;
    /* 0x10155154c: umull x8, w8, w9 */
    t1 = (uint64_t)_clock_gettime(0x6, x20, a2);  /* 0x10155156c */
    /* ldp x8, [x200] (untracked base) */
    /* 0x101551578: ccmp x8, #0, #8, eq */
    /* 0x10155157c: ccmp x9, x23, #2, ge */
    /* 0x101551580: ccmp x8, x22, #2, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e940, 0x1));  /* table 10200e940, 64 entries */  /* 0x101551598 */
    return 0;  /* 0x101551598 */
L_10155159c:;
    /* decoy store removed: slot never read */
    if ((t1 > 0x0)) goto L_101551344;  /* 0x1015515b0 */
    goto L_101551290;  /* 0x1015515b0 */
L_1015515b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1015515c4:;
    /* 0x1015515e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200e910, 0x1));  /* table 10200e910, 64 entries */  /* 0x101551624 */
    return 0;  /* 0x101551624 */
}

uint64_t sub_101551628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101551628 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5d74)) == 0x0)) {
        goto L_101552100;  /* 0x1015517b4 */
        *(uint8_t *)(0x101fd33f0) = 0x69;  /* 0x1015517e4 */
        /* 0x1015517f0: bfxil w12, w9, #0, #4 */
        *(uint8_t *)(0x101fd33f0 + 0x1) = 0x9e;  /* 0x1015517f4 */
        *(uint8_t *)(0x101fd33f0 + 0x2) = 0x76;  /* 0x10155180c */
        *(uint8_t *)(0x101fd33f0 + 0x3) = 0x65;  /* 0x10155181c */
        *(uint8_t *)(0x101fd33f0 + 0x4) = 0x67;  /* 0x10155182c */
        *(uint8_t *)(0x101fd33f0 + 0x5) = 0xaaaaaa72;  /* 0x101551838 */
        *(uint8_t *)(0x101fd33f0 + 0x6) = 0x96;  /* 0x101551858 */
        *(uint8_t *)(0x101fd33f0 + 0x7) = 0x74;  /* 0x101551868 */
        *(uint8_t *)(0x101fd33f0 + 0x8) = 0x80;  /* 0x101551888 */
        *(uint8_t *)(0x101fd33f0 + 0x9) = 0x5f;  /* 0x1015518a4 */
        *(uint8_t *)(0x101fd33f0 + 0xa) = 0x67;  /* 0x1015518b8 */
        *(uint8_t *)(0x101fd33f0 + 0xb) = 0x8f;  /* 0x1015518d4 */
        *(uint8_t *)(0x101fd33f0 + 0xc) = 0x69;  /* 0x1015518e0 */
        *(uint8_t *)(0x101fd33f0 + 0xd) = 0x20;  /* 0x101551900 */
        *(uint8_t *)(0x101fd33f0 + 0xe) = 0xfffffffffffffffd;  /* 0x101551914 */
        *(uint8_t *)(0x101fd33f0 + 0xf) = 0x91;  /* 0x101551934 */
        *(uint8_t *)(0x101fd33f0 + 0x10) = 0xa2;  /* 0x101551954 */
        *(uint8_t *)(0x101fd33f0 + 0x11) = 0x65;  /* 0x101551964 */
        *(uint8_t *)(0x101fd33f0 + 0x12) = 0xf3;  /* 0x101551980 */
        *(uint8_t *)(0x101fd2910) = 0x64;  /* 0x1015519a0 */
        *(uint8_t *)(0x101fd2910 + 0x1) = 0x96;  /* 0x1015519bc */
        *(uint8_t *)(0x101fd2910 + 0x2) = 0x62;  /* 0x1015519cc */
        *(uint8_t *)(0x101fd2910 + 0x3) = 0x75;  /* 0x1015519d8 */
        *(uint8_t *)(0x101fd2910 + 0x4) = 0xba;  /* 0x1015519f0 */
        *(uint8_t *)(0x101fd2910 + 0x5) = 0xa0;  /* 0x101551a10 */
        *(uint8_t *)(0x101fd2910 + 0x6) = 0x65;  /* 0x101551a2c */
        *(uint8_t *)(0x101fd2910 + 0x7) = 0x7f;  /* 0x101551a44 */
        *(uint8_t *)(0x101fd2910 + 0x8) = 0x74;  /* 0x101551a54 */
        *(uint8_t *)(0x101fd2910 + 0x9) = 0x69;  /* 0x101551a64 */
        *(uint8_t *)(0x101fd2910 + 0xa) = 0x74;  /* 0x101551a70 */
        *(uint8_t *)(0x101fd2910 + 0xb) = 0x6c;  /* 0x101551a80 */
        *(uint8_t *)(0x101fd2910 + 0xc) = 0xffffff65;  /* 0x101551a8c */
        *(uint8_t *)(0x101fd2910 + 0xd) = 0x6d;  /* 0x101551ab0 */
        *(uint8_t *)(0x101fd2910 + 0xe) = 0x65;  /* 0x101551acc */
        *(uint8_t *)(0x101fd2910 + 0xf) = 0xffffff6e;  /* 0x101551ad8 */
        *(uint8_t *)(0x101fd2910 + 0x10) = 0x74;  /* 0x101551ae4 */
        *(uint8_t *)(0x101fd2910 + 0x11) = 0x0;  /* 0x101551af4 */
        *(uint8_t *)(0x101fd28d0) = 0x64;  /* 0x101551b28 */
        *(uint8_t *)(0x101fd28d0 + 0x1) = 0x65;  /* 0x101551b44 */
        *(uint8_t *)(0x101fd28d0 + 0x2) = 0x62;  /* 0x101551b50 */
        *(uint8_t *)(0x101fd28d0 + 0x3) = 0x75;  /* 0x101551b60 */
        *(uint8_t *)(0x101fd28d0 + 0x4) = 0x67;  /* 0x101551b70 */
        *(uint8_t *)(0x101fd28d0 + 0x5) = 0x67;  /* 0x101551b7c */
        *(uint8_t *)(0x101fd28d0 + 0x6) = 0x65;  /* 0x101551b98 */
        *(uint8_t *)(0x101fd28d0 + 0x7) = 0xf1;  /* 0x101551bb4 */
        *(uint8_t *)(0x101fd28d0 + 0x8) = 0x5f;  /* 0x101551bc4 */
        *(uint8_t *)(0x101fd28d0 + 0x9) = 0xffffff61;  /* 0x101551bd0 */
        *(uint8_t *)(0x101fd28d0 + 0xa) = 0x74;  /* 0x101551be0 */
        *(uint8_t *)(0x101fd28d0 + 0xb) = 0x74;  /* 0x101551bec */
        *(uint8_t *)(0x101fd28d0 + 0xc) = 0x6f;  /* 0x101551c00 */
        *(uint8_t *)(0x101fd28d0 + 0xd) = 0x63;  /* 0x101551c10 */
        *(uint8_t *)(0x101fd28d0 + 0xe) = 0x68;  /* 0x101551c20 */
        *(uint8_t *)(0x101fd28d0 + 0xf) = 0x65;  /* 0x101551c2c */
        *(uint8_t *)(0x101fd28d0 + 0x10) = 0x64;  /* 0x101551c40 */
        *(uint8_t *)(0x101fd28d0 + 0x11) = 0x0;  /* 0x101551c4c */
        *(uint8_t *)(0x101fd2850) = 0xffffff69;  /* 0x101551c7c */
        *(uint8_t *)(0x101fd2850 + 0x1) = 0x6e;  /* 0x101551c88 */
        *(uint8_t *)(0x101fd2850 + 0x2) = 0x74;  /* 0x101551c98 */
        *(uint8_t *)(0x101fd2850 + 0x3) = 0x65;  /* 0x101551ca8 */
        *(uint8_t *)(0x101fd2850 + 0x4) = 0x67;  /* 0x101551cb8 */
        *(uint8_t *)(0x101fd2850 + 0x5) = 0x72;  /* 0x101551cc8 */
        *(uint8_t *)(0x101fd2850 + 0x6) = 0x69;  /* 0x101551ce4 */
        *(uint8_t *)(0x101fd2850 + 0x7) = 0x74;  /* 0x101551d04 */
        *(uint8_t *)(0x101fd2850 + 0x8) = 0x79;  /* 0x101551d20 */
        *(uint8_t *)(0x101fd2850 + 0x9) = 0x5f;  /* 0x101551d3c */
        *(uint8_t *)(0x101fd2850 + 0xa) = 0x73;  /* 0x101551d4c */
        *(uint8_t *)(0x101fd2850 + 0xb) = 0x96;  /* 0x101551d68 */
        *(uint8_t *)(0x101fd2850 + 0xc) = 0x67;  /* 0x101551d78 */
        *(uint8_t *)(0x101fd2850 + 0xd) = 0x1e;  /* 0x101551d94 */
        *(uint8_t *)(0x101fd2850 + 0xe) = 0x11111161;  /* 0x101551da0 */
        *(uint8_t *)(0x101fd2850 + 0xf) = 0x6a;  /* 0x101551db8 */
        *(uint8_t *)(0x101fd2850 + 0x10) = 0x75;  /* 0x101551dc4 */
        *(uint8_t *)(0x101fd2850 + 0x11) = 0x88888872;  /* 0x101551dd0 */
        *(uint8_t *)(0x101fd2850 + 0x12) = 0x65;  /* 0x101551ddc */
        *(uint8_t *)(0x101fd2850 + 0x13) = 0x65;  /* 0x101551df4 */
        *(uint8_t *)(0x101fd2890) = 0x69;  /* 0x101551e18 */
        *(uint8_t *)(0x101fd2890 + 0x1) = 0x7f;  /* 0x101551e2c */
        *(uint8_t *)(0x101fd2890 + 0x2) = 0x74;  /* 0x101551e3c */
        *(uint8_t *)(0x101fd2890 + 0x3) = 0x9a;  /* 0x101551e5c */
        *(uint8_t *)(0x101fd2890 + 0x4) = 0x67;  /* 0x101551e6c */
        *(uint8_t *)(0x101fd2890 + 0x5) = 0x72;  /* 0x101551e88 */
        *(uint8_t *)(0x101fd2890 + 0x6) = 0x17;  /* 0x101551ea0 */
        *(uint8_t *)(0x101fd2890 + 0x7) = 0xffffff74;  /* 0x101551eac */
        *(uint8_t *)(0x101fd2890 + 0x8) = 0x79;  /* 0x101551ecc */
        *(uint8_t *)(0x101fd2890 + 0x9) = 0x5f;  /* 0x101551edc */
        *(uint8_t *)(0x101fd2890 + 0xa) = 0x65;  /* 0x101551efc */
        *(uint8_t *)(0x101fd2890 + 0xb) = 0x6e;  /* 0x101551f14 */
        *(uint8_t *)(0x101fd2890 + 0xc) = 0x44444474;  /* 0x101551f20 */
        *(uint8_t *)(0x101fd2890 + 0xd) = 0x72;  /* 0x101551f3c */
        *(uint8_t *)(0x101fd2890 + 0xe) = 0x69;  /* 0x101551f48 */
        *(uint8_t *)(0x101fd2890 + 0xf) = 0xffffff65;  /* 0x101551f54 */
        *(uint8_t *)(0x101fd2890 + 0x10) = 0x8c;  /* 0x101551f74 */
        *(uint8_t *)(0x101fd2890 + 0x11) = 0x66;  /* 0x101551f88 */
        *(uint8_t *)(0x101fd2810) = 0x69;  /* 0x101551fa4 */
        *(uint8_t *)(0x101fd2810 + 0x1) = 0x6e;  /* 0x101551fb4 */
        *(uint8_t *)(0x101fd2810 + 0x2) = 0xb;  /* 0x101551fcc */
        *(uint8_t *)(0x101fd2810 + 0x3) = 0x65;  /* 0x101551fd8 */
        *(uint8_t *)(0x101fd2810 + 0x4) = 0x67;  /* 0x101551ff0 */
        *(uint8_t *)(0x101fd2810 + 0x5) = 0x72;  /* 0x101552008 */
        *(uint8_t *)(0x101fd2810 + 0x6) = 0x7b;  /* 0x10155201c */
        *(uint8_t *)(0x101fd2810 + 0x7) = 0x76;  /* 0x101552030 */
        *(uint8_t *)(0x101fd2810 + 0x8) = 0x66666679;  /* 0x10155203c */
        *(uint8_t *)(0x101fd2810 + 0x9) = 0x5f;  /* 0x101552048 */
        *(uint8_t *)(0x101fd2810 + 0xa) = 0x65;  /* 0x101552064 */
        *(uint8_t *)(0x101fd2810 + 0xb) = 0xffffff76;  /* 0x101552070 */
        *(uint8_t *)(0x101fd2810 + 0xc) = 0x69;  /* 0x101552080 */
        *(uint8_t *)(0x101fd2810 + 0xd) = 0xdf;  /* 0x1015520a0 */
        *(uint8_t *)(0x101fd2810 + 0xe) = 0xeeeeee65;  /* 0x1015520ac */
        *(uint8_t *)(0x101fd2810 + 0xf) = 0x6e;  /* 0x1015520bc */
        *(uint8_t *)(0x101fd2810 + 0x10) = 0x77;  /* 0x1015520d4 */
        *(uint8_t *)(0x101fd2810 + 0x11) = 0x65;  /* 0x1015520e8 */
        *(uint8_t *)(0x101fd2810 + 0x12) = 0x0;  /* 0x1015520fc */
        /* 0x10155215c: eon w12, w12, w13 */
        t1 = (((0xb01e6092 / 0xb549232) ^ 0x72008812) & ~ 0x8d3f64cc) | ~ (((0xb01e6092 / 0xb549232) ^ 0x9104444) | ~ 0x8d3f64cc) & ~ (((0xb01e6092 / 0xb549232) ^ 0x72008812) & ~ 0x8d3f64cc) | ~ (((0xb01e6092 / 0xb549232) ^ 0x9104444) | ~ 0x8d3f64cc);  /* 0x101552160 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x151489e1)) {
            goto L_101552190;  /* 0x101552184 */
            *(uint64_t *)(0x1020f5d74) = 0x1;  /* 0x10155218c */
            /* 0x1015521a4: eon w11, w11, w12 */
            /* 0x1015521bc: umull x11, w11, w12 */
            *(uint64_t *)(0x1020f5d74) = 0x1;  /* 0x1015521dc */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200e9c0, 0x1));  /* table 10200e9c0, 64 entries */  /* 0x1015521f0 */
            return 0;  /* 0x1015521f0 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            if ((a0 == 0x0)) goto L_1015526f8;  /* 0x101552214 */
            t2 = ((((0xb1592fd0 / 0x163a43db) | 0x62b6322a) & ~ (((0xb1592fd0 / 0x163a43db) | 0x62b6322a) ^ 0x8ca80bff) + 0x99878d04) > 0xd0d0df95 ? 1 : 0);  /* 0x101552268 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200e9e0, t2));  /* table 10200e9e0, 64 entries */  /* 0x101552280 */
            return 0;  /* 0x101552280 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200e9f0, 0x1));  /* table 10200e9f0, 64 entries */  /* 0x1015522e0 */
            return 0;  /* 0x1015522e0 */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)(a0)) == 0x0)) goto L_1015526f8;  /* 0x101552300 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200ea10, 0x1));  /* table 10200ea10, 64 entries */  /* 0x10155238c */
            return 0;  /* 0x10155238c */
            _strcmp(0xa4, 0x101fd33f0);  /* 0x10155239c */
            _strcmp(0xa4, 0x101fd33f0);  /* 0x1015523f0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200ea20, 0x0));  /* table 10200ea20, 64 entries */  /* 0x101552404 */
            return 0;  /* 0x101552404 */
            /* decoy store removed: slot never read */
            if ((0 == 0x0)) goto L_1015526f8;  /* 0x101552440 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(0x8008df750155245c);  /* runtime-computed target */  /* 0x101552458 */
            return 0;  /* 0x101552458 */
            /* 0x101552478: umull x8, w8, w9 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200ea50, 0x1));  /* table 10200ea50, 64 entries */  /* 0x1015524bc */
            return 0;  /* 0x1015524bc */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200ea60, 0x0));  /* table 10200ea60, 64 entries */  /* 0x1015524dc */
            return 0;  /* 0x1015524dc */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200ea70, 0x1));  /* table 10200ea70, 64 entries */  /* 0x101552544 */
            return 0;  /* 0x101552544 */
            _strcmp(x26, ax_dispatch(0x101934ab0, 0x1));  /* 0x101552550 */
            _strcmp(x26, ax_dispatch(0x101934ab0, 0x1));  /* 0x1015525c0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200ea80, 0x1));  /* table 10200ea80, 64 entries */  /* 0x1015525d4 */
            return 0;  /* 0x1015525d4 */
            /* decoy store removed: slot never read */
            if ((0 == 0x0)) goto L_1015525f4;  /* 0x1015525f0 */
            goto L_101552444;  /* 0x1015525f0 */
            /* 0x101552640: umull x11, w10, w11 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200eaa0, 0x1));  /* table 10200eaa0, 64 entries */  /* 0x101552688 */
            return 0;  /* 0x101552688 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x10200eab0, 0x0));  /* table 10200eab0, 64 entries */  /* 0x1015526f4 */
            return 0;  /* 0x1015526f4 */
            return (uint64_t)0x1;  /* 0x101552718 */
        }
        /* control continues at the address above */
    L_101552100:;  /* target 0x101552100 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_101552190:;  /* target 0x101552190 was not a block leader */
    /* control continues at the address above */
L_101552444:;  /* target 0x101552444 was not a block leader */
    /* control continues at the address above */
L_1015525f4:;  /* target 0x1015525f4 was not a block leader */
    /* control continues at the address above */
L_1015526f8:;  /* target 0x1015526f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10155271c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10155271c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* 0x101552770: svc #0x80 */
    /* 0x101552778: svc #0x80 */
    goto L_101552794;  /* 0x101552780 */
L_101552784:;
    /* 0x101552790: svc #0x80 */
L_101552794:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1015528bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eac0, 0x0));  /* table 10200eac0, 64 entries */  /* 0x101552940 */
    return 0;  /* 0x101552940 */
    /* indirect call through 0x101552cb8 */  /* 0x101552948 */
    _getpid();  /* 0x10155294c */
    /* indirect call through 0x101552cb8 */  /* 0x101552954 */
    _getpid();  /* 0x101552958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf801552970);  /* runtime-computed target */  /* 0x10155296c */
    return 0;  /* 0x10155296c */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1015529e8;  /* 0x101552988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eaf0, 0x1));  /* table 10200eaf0, 64 entries */  /* 0x1015529e4 */
    return 0;  /* 0x1015529e4 */
    _kill(0, 0x0, 0x1);  /* 0x1015529ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eaf0, 0x1));  /* table 10200eaf0, 64 entries */  /* 0x101552a48 */
    return 0;  /* 0x101552a48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eb00, 0x1));  /* table 10200eb00, 64 entries */  /* 0x101552af0 */
    return 0;  /* 0x101552af0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eb10, 0x1));  /* table 10200eb10, 64 entries */  /* 0x101552b54 */
    return 0;  /* 0x101552b54 */
    _nanosleep(((uint64_t)ax_frame) + 0x1c0, ((uint64_t)ax_frame) + 0x1c0, 0x1);  /* 0x101552b60 */
    _nanosleep(((uint64_t)ax_frame) + 0x1c0, ((uint64_t)ax_frame) + 0x1c0, 0x1);  /* 0x101552b94 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x90101000 */  /* 0x101552bb0 */
    }
    /* decoy store removed: slot never read */
    switch ((0 == 0x0 ? 1 : 0)) {  /* table 0x0 */  /* 0x101552bd4 */
    }
    /* 0x101552c08: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eb40, 0x0));  /* table 10200eb40, 64 entries */  /* 0x101552c4c */
    return 0;  /* 0x101552c4c */
    ___error(0, ((uint64_t)ax_frame) + 0x1c0, 0x1);  /* 0x101552c50 */
    t1 = (uint64_t)___error(0, ((uint64_t)ax_frame) + 0x1c0, 0x1);  /* 0x101552c70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eb50, 0x0));  /* table 10200eb50, 64 entries */  /* 0x101552c88 */
    return 0;  /* 0x101552c88 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == 0x0)) goto L_101552af4;  /* 0x101552cb0 */
    goto L_1015528bc;  /* 0x101552cb4 */
L_1015529e8:;  /* target 0x1015529e8 was not a block leader */
    /* control continues at the address above */
L_101552af4:;  /* target 0x101552af4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101552cb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101552cb8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101552e10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eb70, 0x1));  /* table 10200eb70, 64 entries */  /* 0x101552e84 */
    return 0;  /* 0x101552e84 */
    _nanosleep(((uint64_t)ax_frame) + 0x1b0, ((uint64_t)ax_frame) + 0x1b0, a2);  /* 0x101552e90 */
    _nanosleep(((uint64_t)ax_frame) + 0x1b0, ((uint64_t)ax_frame) + 0x1b0, a2);  /* 0x101552eb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eb80, 0x0));  /* table 10200eb80, 64 entries */  /* 0x101552ec8 */
    return 0;  /* 0x101552ec8 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101552ee8;  /* 0x101552ee4 */
    goto L_101553018;  /* 0x101552ee4 */
    t1 = ((((0x7b7c4714 / 0x7c01f54f) & 0xc4100000) + 0xdb3a0000) & ~ 0x6e061c7b) * (0x6e061c7b & ~ (((0x7b7c4714 / 0x7c01f54f) & 0xc4100000) + 0xdb3a0000));  /* 0x101552f04 */
    t2 = ((((0x7b7c4714 / 0x7c01f54f) & 0xc4100000) + 0xdb3a0000) | 0x6e061c7b) * ((((0x7b7c4714 / 0x7c01f54f) & 0xc4100000) + 0xdb3a0000) & 0x6e061c7b) + t1;  /* 0x101552f10 */
    /* decoy store removed: slot never read */
    if ((t2 < 0xaeb90000)) goto L_101552f3c;  /* 0x101552f34 */
    ___error(0, ((uint64_t)ax_frame) + 0x1b0, a2);  /* 0x101552f38 */
    /* 0x101552f54: eon w8, w8, w9 */
    t3 = (uint64_t)___error(0, ((uint64_t)ax_frame) + 0x1b0, a2);  /* 0x101552f88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ebb0, 0x0));  /* table 10200ebb0, 64 entries */  /* 0x101552fa0 */
    return 0;  /* 0x101552fa0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3)) == 0x0)) goto L_101552fc0;  /* 0x101552fbc */
    goto L_101553018;  /* 0x101552fbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200eb70, 0x1));  /* table 10200eb70, 64 entries */  /* 0x101553014 */
    return 0;  /* 0x101553014 */
    /* 0x101553034: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ebd0, 0x1));  /* table 10200ebd0, 64 entries */  /* 0x10155307c */
    return 0;  /* 0x10155307c */
L_101553080:;
    _getpid();  /* 0x1015530b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ebe0, 0x1));  /* table 10200ebe0, 64 entries */  /* 0x1015530c8 */
    return 0;  /* 0x1015530c8 */
    _getpid();  /* 0x1015530cc */
    goto L_101553080;  /* 0x1015530d0 */
L_1015530d4:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_10155311c;  /* 0x101553118 */
    goto L_1015531e0;  /* 0x101553118 */
    t4 = ((((0x5231cb42 / 0xa38e451) | ~ 0xc0de0000) | 0xfa030000) | 0xac2d0000) & ~ ((((0x5231cb42 / 0xa38e451) | ~ 0xc0de0000) | 0xfa030000) & 0xac2d0000);  /* 0x10155315c */
    /* decoy store removed: slot never read */
    if ((t4 < 0x7d470000)) goto L_101553190;  /* 0x101553180 */
    _kill(0, 0x0, a2);  /* 0x10155318c */
    /* 0x1015531b0: umull x8, w8, w24 */
    _kill(0, 0x0, a2);  /* 0x1015531c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec10, 0x0));  /* table 10200ec10, 64 entries */  /* 0x1015531dc */
    return 0;  /* 0x1015531dc */
    goto L_101552e10;  /* 0x1015531f8 */
L_101552ee8:;  /* target 0x101552ee8 was not a block leader */
    /* control continues at the address above */
L_101552f3c:;  /* target 0x101552f3c was not a block leader */
    /* control continues at the address above */
L_101552fc0:;  /* target 0x101552fc0 was not a block leader */
    /* control continues at the address above */
L_101553018:;  /* target 0x101553018 was not a block leader */
    /* control continues at the address above */
L_10155311c:;  /* target 0x10155311c was not a block leader */
    /* control continues at the address above */
L_101553190:;  /* target 0x101553190 was not a block leader */
    /* control continues at the address above */
L_1015531e0:;  /* target 0x1015531e0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015531fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015531fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_dispatch_time(0x0, 0x1dcd65000, a2);  /* 0x10155321c */
    t2 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, a2);  /* 0x10155322c */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x101553234 */
    t4 = (uint64_t)_dispatch_after(t1, t3, 0x101934af8);  /* 0x10155324c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101553268:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101553268 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x10155326c */
}

uint64_t sub_101553270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101553270 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec20, 0x0));  /* table 10200ec20, 64 entries */  /* 0x101553318 */
    return 0;  /* 0x101553318 */
L_10155331c:;
    return (uint64_t)a0;  /* 0x101553328 */
L_10155332c:;
    /* decoy store removed: slot never read */
    /* 0x10155335c: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x101553360 */
L_101553370:;
    /* decoy store removed: slot never read */
    /* 0x1015533d8: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x1015533dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec30, 0x1));  /* table 10200ec30, 64 entries */  /* 0x1015533fc */
    return 0;  /* 0x1015533fc */
}

uint64_t sub_101553400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101553400 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x101553468: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec40, 0x0));  /* table 10200ec40, 64 entries */  /* 0x1015534ac */
    return 0;  /* 0x1015534ac */
L_1015534b0:;
    return (uint64_t)a0;  /* 0x1015534bc */
L_1015534c0:;
    /* decoy store removed: slot never read */
    /* 0x1015534f0: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x1015534f4 */
L_101553504:;
    /* decoy store removed: slot never read */
    /* 0x10155356c: fmov d0, #2.00000000 */
    /* indirect call through 0x101553594 */  /* 0x101553570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec50, 0x0));  /* table 10200ec50, 64 entries */  /* 0x101553590 */
    return 0;  /* 0x101553590 */
}

uint64_t sub_101553594(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101553594 */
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
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* 0x1015535b4: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* 0x1015535e4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec60, 0x1));  /* table 10200ec60, 64 entries */  /* 0x10155378c */
    return 0;  /* 0x10155378c */
L_101553790:;
L_101553794:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec70, 0x1));  /* table 10200ec70, 64 entries */  /* 0x101553800 */
    return 0;  /* 0x101553800 */
L_101553804:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec80, 0x1));  /* table 10200ec80, 64 entries */  /* 0x10155381c */
    return 0;  /* 0x10155381c */
L_101553820:;
    *(uint8_t *)(0x101fd344a) = 0x4d;  /* 0x10155383c */
    *(uint8_t *)(0x101fd344a + 0x1) = 0x7a;  /* 0x101553860 */
    *(uint8_t *)(0x101fd344a + 0x2) = 0x98;  /* 0x101553880 */
    *(uint8_t *)(0x101fd344a + 0x3) = 0x35;  /* 0x101553890 */
    *(uint8_t *)(0x101fd344a + 0x4) = 0x4d;  /* 0x1015538a0 */
    *(uint8_t *)(0x101fd344a + 0x5) = 0x67;  /* 0x1015538b0 */
    *(uint8_t *)(0x101fd344a + 0x6) = 0xc2;  /* 0x1015538d0 */
    *(uint8_t *)(0x101fd344a + 0x7) = 0xbbbbbb3d;  /* 0x1015538dc */
    *(uint8_t *)(0x101fd344a + 0x8) = 0xffffff00;  /* 0x1015538fc */
    *(uint8_t *)(0x101fd3430) = 0x4d;  /* 0x10155391c */
    *(uint8_t *)(0x101fd3430 + 0x1) = 0x54;  /* 0x101553938 */
    *(uint8_t *)(0x101fd3430 + 0x2) = 0x45;  /* 0x101553948 */
    *(uint8_t *)(0x101fd3430 + 0x3) = 0xcc;  /* 0x101553968 */
    *(uint8_t *)(0x101fd3430 + 0x4) = 0x5555554c;  /* 0x101553974 */
    *(uint8_t *)(0x101fd3430 + 0x5) = 0x6a;  /* 0x101553980 */
    *(uint8_t *)(0x101fd3430 + 0x6) = 0x9c;  /* 0x101553998 */
    *(uint8_t *)(0x101fd3430 + 0x7) = 0x79;  /* 0x1015539a8 */
    *(uint8_t *)(0x101fd3430 + 0x8) = 0x4c;  /* 0x1015539b4 */
    *(uint8_t *)(0x101fd3430 + 0x9) = 0xbbbbbb6a;  /* 0x1015539e4 */
    *(uint8_t *)(0x101fd3430 + 0xa) = 0x45;  /* 0x101553a00 */
    *(uint8_t *)(0x101fd3430 + 0xb) = 0x34;  /* 0x101553a0c */
    *(uint8_t *)(0x101fd3430 + 0xc) = 0xb0;  /* 0x101553a24 */
    *(uint8_t *)(0x101fd3430 + 0xd) = 0xb2;  /* 0x101553a3c */
    *(uint8_t *)(0x101fd3430 + 0xe) = 0x34;  /* 0x101553a48 */
    *(uint8_t *)(0x101fd3430 + 0xf) = 0x32;  /* 0x101553a60 */
    *(uint8_t *)(0x101fd3430 + 0x10) = 0x0;  /* 0x101553a70 */
L_101553a74:;
    /* 0x101553acc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ec90, 0x0));  /* table 10200ec90, 64 entries */  /* 0x101553af4 */
    return 0;  /* 0x101553af4 */
L_101553af8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008008301553b28);  /* runtime-computed target */  /* 0x101553b0c */
    return 0;  /* 0x101553b0c */
L_101553b10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008008301553b28);  /* runtime-computed target */  /* 0x101553b24 */
    return 0;  /* 0x101553b24 */
L_101553b28:;
    t1 = objc_msgSend(0x1020f5d7c, *(uint64_t *)((ax_dispatch(0x10200ec90, 0x0)) + 0xef0));  /* 0x101553b2c */
    _objc_release(0x1020f5d7c);  /* 0x101553b38 */
    /* 0x101553b44: fmov d0, d8 */
    t2 = sub_1015544bc(x19, t1, a2, a3, a4, a5);  /* 0x101553b48 */
    /* 0x101553b90: umull x9, w9, w10 */
    t3 = (((0x19efe5f9 / 0x2647cf5e) * 0x14c27a71) + 0x65b54d81) - (((0x19efe5f9 / 0x2647cf5e) * 0x14c27a71) & 0x65b54d81) >> 0x3c;  /* 0x101553b94 */
    /* decoy store removed: slot never read */
L_101553bcc:;
    /* 0x101553bd8: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ece0, 0x1));  /* table 10200ece0, 64 entries */  /* 0x101553c14 */
    return 0;  /* 0x101553c14 */
L_101553c18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ecf0, t2));  /* table 10200ecf0, 64 entries */  /* 0x101553c28 */
    return 0;  /* 0x101553c28 */
L_101553c2c:;
    /* decoy store removed: slot never read */
L_101553c80:;
    /* decoy store removed: slot never read */
    if (((0x77ac3f52 / 0xbd4f3448) != 0x86d0116f)) goto L_101553ca8;  /* 0x101553ca4 */
    goto L_101553c80;  /* 0x101553ca4 */
L_101553ca8:;
    t4 = sub_101571eb0(t2, t1, a2, a3, a4, a5);  /* 0x101553ca8 */
    goto L_101553d78;  /* 0x101553cac */
L_101553cb0:;
    /* decoy store removed: slot never read */
L_101553d40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ed10, 0x0));  /* table 10200ed10, 64 entries */  /* 0x101553d70 */
    return 0;  /* 0x101553d70 */
L_101553d74:;
    t5 = sub_1015719a4(t4, t1, a2, a3, a4, a5);  /* 0x101553d74 */
L_101553d78:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101553da0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101553da0 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101553da4 */
L_101553da8:;
    _objc_release(0x1020f5d7c);  /* 0x101553db4 */
    goto L_101553e64;  /* 0x101553db8 */
L_101553dbc:;
    goto L_101553e60;  /* 0x101553dbc */
L_101553dc0:;
    __Unwind_Resume(x19, 0x1020f5d7c, a2);  /* 0x101553dc4 */
L_101553dc8:;
    t6 = sub_101553fb4(0x101fd3480, 0x1020f5d7c, a2, a3, a4, a5);  /* 0x101553dd4 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101553ddc */
    /* 0x101553e30: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ecb0, 0x1));  /* table 10200ecb0, 64 entries */  /* 0x101553e5c */
    return 0;  /* 0x101553e5c */
L_101553e60:;
L_101553e64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ed40, 0x1));  /* table 10200ed40, 64 entries */  /* 0x101553ef0 */
    return 0;  /* 0x101553ef0 */
L_101553ef4:;
    _objc_release(0);  /* 0x101553ef8 */
L_101553efc:;
    /* 0x101553f34: umull x8, w8, w9 */
    _objc_release(0);  /* 0x101553f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x0)));  /* runtime-computed target */  /* 0x101553f64 */
    return 0;  /* 0x101553f64 */
L_101553f68:;
    *(uint64_t *)(t7) = 0x1;  /* 0x101553f6c */
    t8 = sub_101553fb4(0x101fd3460, 0x1020f5d7c, a2, a3, a4, a5);  /* 0x101553f78 */
    _objc_retainAutoreleasedReturnValue(t8);  /* 0x101553f80 */
L_101553f84:;
    *(uint64_t *)(t7) = 0x1;  /* 0x101553f88 */
    t9 = sub_101553fb4(0x101fd3460, 0x1020f5d7c, a2, a3, a4, a5);  /* 0x101553f94 */
    _objc_retainAutoreleasedReturnValue(t9);  /* 0x101553f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xd0)) + 0x8));  /* runtime-computed target */  /* 0x101553fb0 */
    return 0;  /* 0x101553fb0 */
}

uint64_t sub_101553fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101553fb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ed60, 0x0));  /* table 10200ed60, 64 entries */  /* 0x1015540e4 */
    return 0;  /* 0x1015540e4 */
    _objc_release(0x203a4226);  /* 0x1015540f0 */
L_1015540f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ede0, 0x1));  /* table 10200ede0, 64 entries */  /* 0x101554178 */
    return 0;  /* 0x101554178 */
L_10155417c:;
    _objc_release(a0);  /* 0x101554180 */
L_101554184:;
    /* 0x1015541bc: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x1015541d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200edf0, 0x1));  /* table 10200edf0, 64 entries */  /* 0x1015541ec */
    return 0;  /* 0x1015541ec */
L_1015541f0:;
    __Unwind_Resume(a0, a1, a2);  /* 0x1015541f4 */
L_1015541f8:;
    t1 = ax_msg(0, "initWithData:encoding:", 2, 0xf7f235bf, 0x4);  /* 0x101554208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x20)) + (0x1)));  /* runtime-computed target */  /* 0x101554258 */
    return 0;  /* 0x101554258 */
    goto L_1015540f4;  /* 0x101554260 */
L_101554264:;
    _objc_release(0xf7f235bf);  /* 0x101554268 */
    _objc_release(a0);  /* 0x101554270 */
    _objc_autoreleaseReturnValue(t1);  /* 0x101554278 */
L_10155427c:;
    _objc_release(0xf7f235bf);  /* 0x1015542dc */
    _objc_release(a0);  /* 0x1015542e4 */
    _objc_autoreleaseReturnValue(t1);  /* 0x1015542ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x101554300 */
    return 0;  /* 0x101554300 */
L_101554304:;
    return (uint64_t)t1;  /* 0x101554320 */
L_101554324:;
    _objc_alloc(t1, ax_selector("initWithData:encoding:"), 0xf7f235bf);  /* 0x101554324 */
    t2 = ax_msg(0, "initWithBase64EncodedString:options:", 2, a0, 0x0);  /* 0x101554338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x60)) + (0x1)));  /* runtime-computed target */  /* 0x1015543ac */
    return 0;  /* 0x1015543ac */
L_1015543b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x30)) + 0x8));  /* runtime-computed target */  /* 0x1015543c4 */
    return 0;  /* 0x1015543c4 */
L_1015543c8:;
    _objc_retain(a0);  /* 0x1015543cc */
L_1015543d0:;
    /* 0x101554404: umull x8, w8, w9 */
    t3 = (uint64_t)_objc_retain(a0);  /* 0x101554420 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x70)) + (((((t2 + 0xc7c63c6c) - (0xc7c63c6c & t2) + 0x52baaa04) >> 0x3f) != 0xa7575a4c ? 1 : 0)));  /* 0x101554434 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10155443c */
    return 0;  /* 0x10155443c */
L_101554440:;
    _objc_alloc(0x4008000000000211, ax_selector("initWithBase64EncodedString:options:"), a0);  /* 0x101554440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x24e76105 + 0x40)));  /* runtime-computed target */  /* 0x101554454 */
    return 0;  /* 0x101554454 */
L_101554458:;
    t5 = (0xf9a3cb3c & ~ (*(uint64_t *)(*(uint64_t *)(0x24e76105 + 0x40)))) - ((*(uint64_t *)(*(uint64_t *)(0x24e76105 + 0x40))) & ~ 0xf9a3cb3c);  /* 0x101554480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x24e76105 + 0x50)) + (((t5 | 0x7bb6ffd0) > 0x684948b5 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015544b8 */
    return 0;  /* 0x1015544b8 */
}

uint64_t sub_1015544bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015544bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t2_2 = 0;  /* reconstructed temporary */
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
    uint64_t t27_2 = 0;  /* reconstructed temporary */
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
    uint64_t t67_2 = 0;  /* reconstructed temporary */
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
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t t166 = 0;  /* reconstructed temporary */
    uint64_t t167 = 0;  /* reconstructed temporary */
    uint64_t t168 = 0;  /* reconstructed temporary */
    uint64_t t169 = 0;  /* reconstructed temporary */
    uint64_t t170 = 0;  /* reconstructed temporary */
    uint64_t t171 = 0;  /* reconstructed temporary */
    uint64_t t172 = 0;  /* reconstructed temporary */
    uint64_t t173 = 0;  /* reconstructed temporary */
    uint64_t t174 = 0;  /* reconstructed temporary */
    uint64_t t175 = 0;  /* reconstructed temporary */
    uint64_t t176 = 0;  /* reconstructed temporary */
    uint64_t t177 = 0;  /* reconstructed temporary */
    uint64_t t178 = 0;  /* reconstructed temporary */
    uint64_t t179 = 0;  /* reconstructed temporary */
    uint64_t t180 = 0;  /* reconstructed temporary */
    uint64_t t181 = 0;  /* reconstructed temporary */
    uint64_t t182 = 0;  /* reconstructed temporary */
    uint64_t t183 = 0;  /* reconstructed temporary */
    uint64_t t184 = 0;  /* reconstructed temporary */
    uint64_t t185 = 0;  /* reconstructed temporary */
    uint64_t t186 = 0;  /* reconstructed temporary */
    uint64_t t187 = 0;  /* reconstructed temporary */
    uint64_t t188 = 0;  /* reconstructed temporary */
    uint64_t t189 = 0;  /* reconstructed temporary */
    uint64_t t190 = 0;  /* reconstructed temporary */
    uint64_t t191 = 0;  /* reconstructed temporary */
    uint64_t t192 = 0;  /* reconstructed temporary */
    uint64_t t193 = 0;  /* reconstructed temporary */
    uint64_t t194 = 0;  /* reconstructed temporary */
    uint64_t t195 = 0;  /* reconstructed temporary */
    uint64_t t196 = 0;  /* reconstructed temporary */
    uint64_t t197 = 0;  /* reconstructed temporary */
    uint64_t t198 = 0;  /* reconstructed temporary */
    uint64_t t199 = 0;  /* reconstructed temporary */
    uint64_t t200 = 0;  /* reconstructed temporary */
    uint64_t t201 = 0;  /* reconstructed temporary */
    uint64_t t202 = 0;  /* reconstructed temporary */
    uint64_t t203 = 0;  /* reconstructed temporary */
    uint64_t t204 = 0;  /* reconstructed temporary */
    uint64_t t205 = 0;  /* reconstructed temporary */
    uint64_t t206 = 0;  /* reconstructed temporary */
    uint64_t t207 = 0;  /* reconstructed temporary */
    uint64_t t208 = 0;  /* reconstructed temporary */
    uint64_t t209 = 0;  /* reconstructed temporary */
    uint64_t t210 = 0;  /* reconstructed temporary */
    uint64_t t211 = 0;  /* reconstructed temporary */
    uint64_t t212 = 0;  /* reconstructed temporary */
    uint64_t t213 = 0;  /* reconstructed temporary */
    uint64_t t214 = 0;  /* reconstructed temporary */
    uint64_t t215 = 0;  /* reconstructed temporary */
    uint64_t t216 = 0;  /* reconstructed temporary */
    uint64_t t217 = 0;  /* reconstructed temporary */
    uint64_t t218 = 0;  /* reconstructed temporary */
    uint64_t t219 = 0;  /* reconstructed temporary */
    uint64_t t220 = 0;  /* reconstructed temporary */
    uint64_t t221 = 0;  /* reconstructed temporary */
    uint64_t t222 = 0;  /* reconstructed temporary */
    uint64_t t223 = 0;  /* reconstructed temporary */
    uint64_t t224 = 0;  /* reconstructed temporary */
    uint64_t t225 = 0;  /* reconstructed temporary */
    uint64_t t226 = 0;  /* reconstructed temporary */
    uint64_t t227 = 0;  /* reconstructed temporary */
    uint64_t t228 = 0;  /* reconstructed temporary */
    uint64_t t229 = 0;  /* reconstructed temporary */
    uint64_t t230 = 0;  /* reconstructed temporary */
    uint64_t t231 = 0;  /* reconstructed temporary */
    uint64_t t232 = 0;  /* reconstructed temporary */
    uint64_t t233 = 0;  /* reconstructed temporary */
    uint64_t t234 = 0;  /* reconstructed temporary */
    uint64_t t235 = 0;  /* reconstructed temporary */
    uint64_t t236 = 0;  /* reconstructed temporary */
    uint64_t t237 = 0;  /* reconstructed temporary */
    uint64_t t238 = 0;  /* reconstructed temporary */
    uint64_t t239 = 0;  /* reconstructed temporary */
    uint64_t t240 = 0;  /* reconstructed temporary */
    uint64_t t241 = 0;  /* reconstructed temporary */
    uint64_t t242 = 0;  /* reconstructed temporary */
    uint64_t t243 = 0;  /* reconstructed temporary */
    uint64_t t244 = 0;  /* reconstructed temporary */
    uint64_t t245 = 0;  /* reconstructed temporary */
    uint64_t t246 = 0;  /* reconstructed temporary */
    uint64_t t247 = 0;  /* reconstructed temporary */
    uint64_t t248 = 0;  /* reconstructed temporary */
    uint64_t t249 = 0;  /* reconstructed temporary */
    uint64_t t250 = 0;  /* reconstructed temporary */
    uint64_t t251 = 0;  /* reconstructed temporary */
    uint64_t t252 = 0;  /* reconstructed temporary */
    uint64_t t253 = 0;  /* reconstructed temporary */
    uint64_t t254 = 0;  /* reconstructed temporary */
    uint64_t t255 = 0;  /* reconstructed temporary */
    uint64_t t256 = 0;  /* reconstructed temporary */
    uint64_t t257 = 0;  /* reconstructed temporary */
    uint64_t t258 = 0;  /* reconstructed temporary */
    uint64_t t259 = 0;  /* reconstructed temporary */
    uint64_t t260 = 0;  /* reconstructed temporary */
    uint64_t t261 = 0;  /* reconstructed temporary */
    uint64_t t262 = 0;  /* reconstructed temporary */
    uint64_t t263 = 0;  /* reconstructed temporary */
    uint64_t t264 = 0;  /* reconstructed temporary */
    uint64_t t265 = 0;  /* reconstructed temporary */
    uint64_t t266 = 0;  /* reconstructed temporary */
    uint64_t t267 = 0;  /* reconstructed temporary */
    uint64_t t268 = 0;  /* reconstructed temporary */
    uint64_t t269 = 0;  /* reconstructed temporary */
    uint64_t t270 = 0;  /* reconstructed temporary */
    uint64_t t271 = 0;  /* reconstructed temporary */
    uint64_t t272 = 0;  /* reconstructed temporary */
    uint64_t t273 = 0;  /* reconstructed temporary */
    uint64_t t274 = 0;  /* reconstructed temporary */
    uint64_t t275 = 0;  /* reconstructed temporary */
    uint64_t t276 = 0;  /* reconstructed temporary */
    uint64_t t277 = 0;  /* reconstructed temporary */
    uint64_t t278 = 0;  /* reconstructed temporary */
    uint64_t t279 = 0;  /* reconstructed temporary */
    uint64_t t280 = 0;  /* reconstructed temporary */
    uint64_t t281 = 0;  /* reconstructed temporary */
    uint64_t t282 = 0;  /* reconstructed temporary */
    uint64_t t283 = 0;  /* reconstructed temporary */
    uint64_t t284 = 0;  /* reconstructed temporary */
    uint64_t t285 = 0;  /* reconstructed temporary */
    uint64_t t286 = 0;  /* reconstructed temporary */
    uint64_t t287 = 0;  /* reconstructed temporary */
    uint64_t t288 = 0;  /* reconstructed temporary */
    uint64_t t289 = 0;  /* reconstructed temporary */
    uint64_t t290 = 0;  /* reconstructed temporary */
    uint64_t t291 = 0;  /* reconstructed temporary */
    uint64_t t292 = 0;  /* reconstructed temporary */
    uint64_t t293 = 0;  /* reconstructed temporary */
    uint64_t t294 = 0;  /* reconstructed temporary */
    uint64_t t295 = 0;  /* reconstructed temporary */
    uint64_t t296 = 0;  /* reconstructed temporary */
    uint64_t t297 = 0;  /* reconstructed temporary */
    uint64_t t298 = 0;  /* reconstructed temporary */
    uint64_t t299 = 0;  /* reconstructed temporary */
    uint64_t t300 = 0;  /* reconstructed temporary */
    uint64_t t301 = 0;  /* reconstructed temporary */
    uint64_t t302 = 0;  /* reconstructed temporary */
    uint64_t t303 = 0;  /* reconstructed temporary */
    uint64_t t304 = 0;  /* reconstructed temporary */
    uint64_t t305 = 0;  /* reconstructed temporary */
    uint64_t t306 = 0;  /* reconstructed temporary */
    uint64_t t307 = 0;  /* reconstructed temporary */
    uint64_t t308 = 0;  /* reconstructed temporary */
    uint64_t t309 = 0;  /* reconstructed temporary */
    uint64_t t310 = 0;  /* reconstructed temporary */
    uint64_t t311 = 0;  /* reconstructed temporary */
    uint64_t t312 = 0;  /* reconstructed temporary */
    uint64_t t313 = 0;  /* reconstructed temporary */
    uint64_t t314 = 0;  /* reconstructed temporary */
    uint64_t t315 = 0;  /* reconstructed temporary */
    uint64_t t316 = 0;  /* reconstructed temporary */
    uint64_t t317 = 0;  /* reconstructed temporary */
    uint64_t t318 = 0;  /* reconstructed temporary */
    uint64_t t319 = 0;  /* reconstructed temporary */
    uint64_t t320 = 0;  /* reconstructed temporary */
    uint64_t t321 = 0;  /* reconstructed temporary */
    uint64_t t322 = 0;  /* reconstructed temporary */
    uint64_t t323 = 0;  /* reconstructed temporary */
    uint64_t t324 = 0;  /* reconstructed temporary */
    uint64_t t325 = 0;  /* reconstructed temporary */
    uint64_t t326 = 0;  /* reconstructed temporary */
    uint64_t t327 = 0;  /* reconstructed temporary */
    uint64_t t328 = 0;  /* reconstructed temporary */
    uint64_t t329 = 0;  /* reconstructed temporary */
    uint64_t t330 = 0;  /* reconstructed temporary */
    uint64_t t331 = 0;  /* reconstructed temporary */
    uint64_t t332 = 0;  /* reconstructed temporary */
    uint64_t t333 = 0;  /* reconstructed temporary */
    uint64_t t334 = 0;  /* reconstructed temporary */
    uint64_t t335 = 0;  /* reconstructed temporary */
    uint64_t t336 = 0;  /* reconstructed temporary */
    uint64_t t337 = 0;  /* reconstructed temporary */
    uint64_t t338 = 0;  /* reconstructed temporary */
    uint64_t t339 = 0;  /* reconstructed temporary */
    uint64_t t340 = 0;  /* reconstructed temporary */
    uint64_t t341 = 0;  /* reconstructed temporary */
    uint64_t t342 = 0;  /* reconstructed temporary */
    uint64_t t343 = 0;  /* reconstructed temporary */
    uint64_t t344 = 0;  /* reconstructed temporary */
    uint64_t t345 = 0;  /* reconstructed temporary */
    uint64_t t346 = 0;  /* reconstructed temporary */
    uint64_t t347 = 0;  /* reconstructed temporary */
    uint64_t t348 = 0;  /* reconstructed temporary */
    uint64_t t349 = 0;  /* reconstructed temporary */
    uint64_t t350 = 0;  /* reconstructed temporary */
    uint64_t t351 = 0;  /* reconstructed temporary */
    uint64_t t352 = 0;  /* reconstructed temporary */
    uint64_t t353 = 0;  /* reconstructed temporary */
    uint64_t t354 = 0;  /* reconstructed temporary */
    uint64_t t355 = 0;  /* reconstructed temporary */
    uint64_t t356 = 0;  /* reconstructed temporary */
    uint64_t t357 = 0;  /* reconstructed temporary */
    uint64_t t358 = 0;  /* reconstructed temporary */
    uint64_t t359 = 0;  /* reconstructed temporary */
    uint64_t t360 = 0;  /* reconstructed temporary */
    uint64_t t361 = 0;  /* reconstructed temporary */
    uint64_t t362 = 0;  /* reconstructed temporary */
    uint64_t t363 = 0;  /* reconstructed temporary */
    uint64_t t364 = 0;  /* reconstructed temporary */
    uint64_t t365 = 0;  /* reconstructed temporary */
    uint64_t t366 = 0;  /* reconstructed temporary */
    uint64_t t367 = 0;  /* reconstructed temporary */
    uint64_t t368 = 0;  /* reconstructed temporary */
    uint64_t t369 = 0;  /* reconstructed temporary */
    uint64_t t370 = 0;  /* reconstructed temporary */
    uint64_t t371 = 0;  /* reconstructed temporary */
    uint64_t t372 = 0;  /* reconstructed temporary */
    uint64_t t373 = 0;  /* reconstructed temporary */
    uint64_t t374 = 0;  /* reconstructed temporary */
    uint64_t t375 = 0;  /* reconstructed temporary */
    uint64_t t376 = 0;  /* reconstructed temporary */
    uint64_t t377 = 0;  /* reconstructed temporary */
    uint64_t t378 = 0;  /* reconstructed temporary */
    uint64_t t379 = 0;  /* reconstructed temporary */
    uint64_t t380 = 0;  /* reconstructed temporary */
    uint64_t t381 = 0;  /* reconstructed temporary */
    uint64_t t382 = 0;  /* reconstructed temporary */
    uint64_t t383 = 0;  /* reconstructed temporary */
    uint64_t t384 = 0;  /* reconstructed temporary */
    uint64_t t385 = 0;  /* reconstructed temporary */
    uint64_t t386 = 0;  /* reconstructed temporary */
    uint64_t t387 = 0;  /* reconstructed temporary */
    uint64_t t388 = 0;  /* reconstructed temporary */
    uint64_t t389 = 0;  /* reconstructed temporary */
    uint64_t t390 = 0;  /* reconstructed temporary */
    uint64_t t391 = 0;  /* reconstructed temporary */
    uint64_t t392 = 0;  /* reconstructed temporary */
    uint64_t t393 = 0;  /* reconstructed temporary */
    uint64_t t394 = 0;  /* reconstructed temporary */
    uint64_t t395 = 0;  /* reconstructed temporary */
    uint64_t t396 = 0;  /* reconstructed temporary */
    uint64_t t397 = 0;  /* reconstructed temporary */
    uint64_t t398 = 0;  /* reconstructed temporary */
    uint64_t t399 = 0;  /* reconstructed temporary */
    uint64_t t400 = 0;  /* reconstructed temporary */
    uint64_t t401 = 0;  /* reconstructed temporary */
    uint64_t t402 = 0;  /* reconstructed temporary */
    uint64_t t403 = 0;  /* reconstructed temporary */
    uint64_t t404 = 0;  /* reconstructed temporary */
    uint64_t t405 = 0;  /* reconstructed temporary */
    uint64_t t406 = 0;  /* reconstructed temporary */
    uint64_t t407 = 0;  /* reconstructed temporary */
    uint64_t t408 = 0;  /* reconstructed temporary */
    uint64_t t409 = 0;  /* reconstructed temporary */
    uint64_t t410 = 0;  /* reconstructed temporary */
    uint64_t t411 = 0;  /* reconstructed temporary */
    uint64_t t412 = 0;  /* reconstructed temporary */
    uint64_t t413 = 0;  /* reconstructed temporary */
    uint64_t t414 = 0;  /* reconstructed temporary */
    uint64_t t415 = 0;  /* reconstructed temporary */
    uint64_t t416 = 0;  /* reconstructed temporary */
    uint64_t t417 = 0;  /* reconstructed temporary */
    uint64_t t418 = 0;  /* reconstructed temporary */
    uint64_t t419 = 0;  /* reconstructed temporary */
    uint64_t t420 = 0;  /* reconstructed temporary */
    uint64_t t421 = 0;  /* reconstructed temporary */
    uint64_t t422 = 0;  /* reconstructed temporary */
    uint64_t t423 = 0;  /* reconstructed temporary */
    uint64_t t424 = 0;  /* reconstructed temporary */
    uint64_t t425 = 0;  /* reconstructed temporary */
    uint64_t t426 = 0;  /* reconstructed temporary */
    uint64_t t427 = 0;  /* reconstructed temporary */
    uint64_t t428 = 0;  /* reconstructed temporary */
    uint64_t t429 = 0;  /* reconstructed temporary */
    uint64_t t430 = 0;  /* reconstructed temporary */
    uint64_t t431 = 0;  /* reconstructed temporary */
    uint64_t t432 = 0;  /* reconstructed temporary */
    uint64_t t433 = 0;  /* reconstructed temporary */
    uint64_t t434 = 0;  /* reconstructed temporary */
    uint64_t t435 = 0;  /* reconstructed temporary */
    uint64_t t436 = 0;  /* reconstructed temporary */
    uint64_t t437 = 0;  /* reconstructed temporary */
    uint64_t t438 = 0;  /* reconstructed temporary */
    uint64_t t439 = 0;  /* reconstructed temporary */
    uint64_t t440 = 0;  /* reconstructed temporary */
    uint64_t t441 = 0;  /* reconstructed temporary */
    uint64_t t442 = 0;  /* reconstructed temporary */
    uint64_t t443 = 0;  /* reconstructed temporary */
    uint64_t t444 = 0;  /* reconstructed temporary */
    uint64_t t445 = 0;  /* reconstructed temporary */
    uint64_t t446 = 0;  /* reconstructed temporary */
    uint64_t t447 = 0;  /* reconstructed temporary */
    uint64_t t448 = 0;  /* reconstructed temporary */
    uint64_t t449 = 0;  /* reconstructed temporary */
    uint64_t t450 = 0;  /* reconstructed temporary */
    uint64_t t451 = 0;  /* reconstructed temporary */
    uint64_t t452 = 0;  /* reconstructed temporary */
    uint64_t t453 = 0;  /* reconstructed temporary */
    uint64_t t454 = 0;  /* reconstructed temporary */
    uint64_t t455 = 0;  /* reconstructed temporary */
    uint64_t t456 = 0;  /* reconstructed temporary */
    uint64_t t457 = 0;  /* reconstructed temporary */
    uint64_t t458 = 0;  /* reconstructed temporary */
    uint64_t t459 = 0;  /* reconstructed temporary */
    uint64_t t460 = 0;  /* reconstructed temporary */
    uint64_t t461 = 0;  /* reconstructed temporary */
    uint64_t t462 = 0;  /* reconstructed temporary */
    uint64_t t463 = 0;  /* reconstructed temporary */
    uint64_t t464 = 0;  /* reconstructed temporary */
    uint64_t t465 = 0;  /* reconstructed temporary */
    uint64_t t466 = 0;  /* reconstructed temporary */
    uint64_t t467 = 0;  /* reconstructed temporary */
    uint64_t t468 = 0;  /* reconstructed temporary */
    uint64_t t469 = 0;  /* reconstructed temporary */
    uint64_t t470 = 0;  /* reconstructed temporary */
    uint64_t t471 = 0;  /* reconstructed temporary */
    uint64_t t472 = 0;  /* reconstructed temporary */
    uint64_t t473 = 0;  /* reconstructed temporary */
    uint64_t t474 = 0;  /* reconstructed temporary */
    uint64_t t475 = 0;  /* reconstructed temporary */
    uint64_t t476 = 0;  /* reconstructed temporary */
    uint64_t t477 = 0;  /* reconstructed temporary */
    uint64_t t478 = 0;  /* reconstructed temporary */
    uint64_t t479 = 0;  /* reconstructed temporary */
    uint64_t t480 = 0;  /* reconstructed temporary */
    uint64_t t481 = 0;  /* reconstructed temporary */
    uint64_t t482 = 0;  /* reconstructed temporary */
    uint64_t t483 = 0;  /* reconstructed temporary */
    uint64_t t484 = 0;  /* reconstructed temporary */
    uint64_t t485 = 0;  /* reconstructed temporary */
    uint64_t t486 = 0;  /* reconstructed temporary */
    uint64_t t487 = 0;  /* reconstructed temporary */
    uint64_t t488 = 0;  /* reconstructed temporary */
    uint64_t t489 = 0;  /* reconstructed temporary */
    uint64_t t490 = 0;  /* reconstructed temporary */
    uint64_t t491 = 0;  /* reconstructed temporary */
    uint64_t t492 = 0;  /* reconstructed temporary */
    uint64_t t493 = 0;  /* reconstructed temporary */
    uint64_t t494 = 0;  /* reconstructed temporary */
    uint64_t t495 = 0;  /* reconstructed temporary */
    uint64_t t496 = 0;  /* reconstructed temporary */
    uint64_t t497 = 0;  /* reconstructed temporary */
    uint64_t t498 = 0;  /* reconstructed temporary */
    uint64_t t499 = 0;  /* reconstructed temporary */
    uint64_t t500 = 0;  /* reconstructed temporary */
    uint64_t t501 = 0;  /* reconstructed temporary */
    uint64_t t502 = 0;  /* reconstructed temporary */
    uint64_t t503 = 0;  /* reconstructed temporary */
    uint64_t t504 = 0;  /* reconstructed temporary */
    uint64_t t505 = 0;  /* reconstructed temporary */
    uint64_t t506 = 0;  /* reconstructed temporary */
    uint64_t t507 = 0;  /* reconstructed temporary */
    uint64_t t508 = 0;  /* reconstructed temporary */
    uint64_t t509 = 0;  /* reconstructed temporary */
    uint64_t t510 = 0;  /* reconstructed temporary */
    uint64_t t511 = 0;  /* reconstructed temporary */
    uint64_t t512 = 0;  /* reconstructed temporary */
    uint64_t t513 = 0;  /* reconstructed temporary */
    uint64_t t514 = 0;  /* reconstructed temporary */
    uint64_t t515 = 0;  /* reconstructed temporary */
    uint64_t t516 = 0;  /* reconstructed temporary */
    uint64_t t517 = 0;  /* reconstructed temporary */
    uint64_t t518 = 0;  /* reconstructed temporary */
    uint64_t t519 = 0;  /* reconstructed temporary */
    uint64_t t520 = 0;  /* reconstructed temporary */
    uint64_t t521 = 0;  /* reconstructed temporary */
    uint64_t t522 = 0;  /* reconstructed temporary */
    uint64_t t523 = 0;  /* reconstructed temporary */
    uint64_t t524 = 0;  /* reconstructed temporary */
    uint64_t t525 = 0;  /* reconstructed temporary */
    uint64_t t526 = 0;  /* reconstructed temporary */
    uint64_t t527 = 0;  /* reconstructed temporary */
    uint64_t t528 = 0;  /* reconstructed temporary */
    uint64_t t529 = 0;  /* reconstructed temporary */
    uint64_t t530 = 0;  /* reconstructed temporary */
    uint64_t t531 = 0;  /* reconstructed temporary */
    uint64_t t532 = 0;  /* reconstructed temporary */
    uint64_t t533 = 0;  /* reconstructed temporary */
    uint64_t t534 = 0;  /* reconstructed temporary */
    uint64_t t535 = 0;  /* reconstructed temporary */
    uint64_t t536 = 0;  /* reconstructed temporary */
    uint64_t t537 = 0;  /* reconstructed temporary */
    uint64_t t538 = 0;  /* reconstructed temporary */
    uint64_t t539 = 0;  /* reconstructed temporary */
    uint64_t t540 = 0;  /* reconstructed temporary */
    uint64_t t541 = 0;  /* reconstructed temporary */
    uint64_t t542 = 0;  /* reconstructed temporary */
    uint64_t t543 = 0;  /* reconstructed temporary */
    uint64_t t544 = 0;  /* reconstructed temporary */
    uint64_t t545 = 0;  /* reconstructed temporary */
    uint64_t t546 = 0;  /* reconstructed temporary */
    uint64_t t547 = 0;  /* reconstructed temporary */
    uint64_t t548 = 0;  /* reconstructed temporary */
    uint64_t t549 = 0;  /* reconstructed temporary */
    uint64_t t550 = 0;  /* reconstructed temporary */
    uint64_t t551 = 0;  /* reconstructed temporary */
    uint64_t t552 = 0;  /* reconstructed temporary */
    uint64_t t553 = 0;  /* reconstructed temporary */
    uint64_t t554 = 0;  /* reconstructed temporary */
    uint64_t t555 = 0;  /* reconstructed temporary */
    uint64_t t556 = 0;  /* reconstructed temporary */
    uint64_t t557 = 0;  /* reconstructed temporary */
    uint64_t t558 = 0;  /* reconstructed temporary */
    uint64_t t559 = 0;  /* reconstructed temporary */
    uint64_t t560 = 0;  /* reconstructed temporary */
    uint64_t t561 = 0;  /* reconstructed temporary */
    uint64_t t562 = 0;  /* reconstructed temporary */
    uint64_t t563 = 0;  /* reconstructed temporary */
    uint64_t t564 = 0;  /* reconstructed temporary */
    uint64_t t565 = 0;  /* reconstructed temporary */
    uint64_t t566 = 0;  /* reconstructed temporary */
    uint64_t t567 = 0;  /* reconstructed temporary */
    uint64_t t568 = 0;  /* reconstructed temporary */
    uint64_t t569 = 0;  /* reconstructed temporary */
    uint64_t t570 = 0;  /* reconstructed temporary */
    uint64_t t571 = 0;  /* reconstructed temporary */
    uint64_t t572 = 0;  /* reconstructed temporary */
    uint64_t t573 = 0;  /* reconstructed temporary */
    uint64_t t574 = 0;  /* reconstructed temporary */
    uint64_t t575 = 0;  /* reconstructed temporary */
    uint64_t t576 = 0;  /* reconstructed temporary */
    uint64_t t577 = 0;  /* reconstructed temporary */
    uint64_t t578 = 0;  /* reconstructed temporary */
    uint64_t t579 = 0;  /* reconstructed temporary */
    uint64_t t580 = 0;  /* reconstructed temporary */
    uint64_t t581 = 0;  /* reconstructed temporary */
    uint64_t t582 = 0;  /* reconstructed temporary */
    uint64_t t583 = 0;  /* reconstructed temporary */
    uint64_t t584 = 0;  /* reconstructed temporary */
    uint64_t t585 = 0;  /* reconstructed temporary */
    uint64_t t586 = 0;  /* reconstructed temporary */
    uint64_t t587 = 0;  /* reconstructed temporary */
    uint64_t t588 = 0;  /* reconstructed temporary */
    uint64_t t589 = 0;  /* reconstructed temporary */
    uint64_t t590 = 0;  /* reconstructed temporary */
    uint64_t t591 = 0;  /* reconstructed temporary */
    uint64_t t592 = 0;  /* reconstructed temporary */
    uint64_t t593 = 0;  /* reconstructed temporary */
    uint64_t t594 = 0;  /* reconstructed temporary */
    uint64_t t595 = 0;  /* reconstructed temporary */
    uint64_t t596 = 0;  /* reconstructed temporary */
    uint64_t t597 = 0;  /* reconstructed temporary */
    uint64_t t598 = 0;  /* reconstructed temporary */
    uint64_t t599 = 0;  /* reconstructed temporary */
    uint64_t t600 = 0;  /* reconstructed temporary */
    uint64_t t601 = 0;  /* reconstructed temporary */
    uint64_t t602 = 0;  /* reconstructed temporary */
    uint64_t t603 = 0;  /* reconstructed temporary */
    uint64_t t604 = 0;  /* reconstructed temporary */
    uint64_t t605 = 0;  /* reconstructed temporary */
    uint64_t t606 = 0;  /* reconstructed temporary */
    uint64_t t607 = 0;  /* reconstructed temporary */
    uint64_t t608 = 0;  /* reconstructed temporary */
    uint64_t t609 = 0;  /* reconstructed temporary */
    uint64_t t610 = 0;  /* reconstructed temporary */
    uint64_t t611 = 0;  /* reconstructed temporary */
    uint64_t t612 = 0;  /* reconstructed temporary */
    uint64_t t613 = 0;  /* reconstructed temporary */
    uint64_t t614 = 0;  /* reconstructed temporary */
    uint64_t t615 = 0;  /* reconstructed temporary */
    uint64_t t616 = 0;  /* reconstructed temporary */
    uint64_t t617 = 0;  /* reconstructed temporary */
    uint64_t t618 = 0;  /* reconstructed temporary */
    uint64_t t619 = 0;  /* reconstructed temporary */
    uint64_t t620 = 0;  /* reconstructed temporary */
    uint64_t t621 = 0;  /* reconstructed temporary */
    uint64_t t622 = 0;  /* reconstructed temporary */
    uint64_t t623 = 0;  /* reconstructed temporary */
    uint64_t t624 = 0;  /* reconstructed temporary */
    uint64_t t625 = 0;  /* reconstructed temporary */
    uint64_t t626 = 0;  /* reconstructed temporary */
    uint64_t t627 = 0;  /* reconstructed temporary */
    uint64_t t628 = 0;  /* reconstructed temporary */
    uint64_t t629 = 0;  /* reconstructed temporary */
    uint64_t t630 = 0;  /* reconstructed temporary */
    uint64_t t631 = 0;  /* reconstructed temporary */
    uint64_t t632 = 0;  /* reconstructed temporary */
    uint64_t t633 = 0;  /* reconstructed temporary */
    uint64_t t634 = 0;  /* reconstructed temporary */
    uint64_t t635 = 0;  /* reconstructed temporary */
    uint64_t t636 = 0;  /* reconstructed temporary */
    uint64_t t637 = 0;  /* reconstructed temporary */
    uint64_t t638 = 0;  /* reconstructed temporary */
    uint64_t t639 = 0;  /* reconstructed temporary */
    uint64_t t640 = 0;  /* reconstructed temporary */
    uint64_t t641 = 0;  /* reconstructed temporary */
    uint64_t t642 = 0;  /* reconstructed temporary */
    uint64_t t643 = 0;  /* reconstructed temporary */
    uint64_t t644 = 0;  /* reconstructed temporary */
    uint64_t t645 = 0;  /* reconstructed temporary */
    uint64_t t646 = 0;  /* reconstructed temporary */
    uint64_t t647 = 0;  /* reconstructed temporary */
    uint64_t t648 = 0;  /* reconstructed temporary */
    uint64_t t649 = 0;  /* reconstructed temporary */
    uint64_t t650 = 0;  /* reconstructed temporary */
    uint64_t t651 = 0;  /* reconstructed temporary */
    uint64_t t652 = 0;  /* reconstructed temporary */
    uint64_t t653 = 0;  /* reconstructed temporary */
    uint64_t t654 = 0;  /* reconstructed temporary */
    uint64_t t655 = 0;  /* reconstructed temporary */
    uint64_t t656 = 0;  /* reconstructed temporary */
    uint64_t t657 = 0;  /* reconstructed temporary */
    uint64_t t658 = 0;  /* reconstructed temporary */
    uint64_t t659 = 0;  /* reconstructed temporary */
    uint64_t t660 = 0;  /* reconstructed temporary */
    uint64_t t661 = 0;  /* reconstructed temporary */
    uint64_t t662 = 0;  /* reconstructed temporary */
    uint64_t t663 = 0;  /* reconstructed temporary */
    uint64_t t664 = 0;  /* reconstructed temporary */
    uint64_t t665 = 0;  /* reconstructed temporary */
    uint64_t t666 = 0;  /* reconstructed temporary */
    uint64_t t667 = 0;  /* reconstructed temporary */
    uint64_t t668 = 0;  /* reconstructed temporary */
    uint64_t t669 = 0;  /* reconstructed temporary */
    uint64_t t670 = 0;  /* reconstructed temporary */
    uint64_t t671 = 0;  /* reconstructed temporary */
    uint64_t t672 = 0;  /* reconstructed temporary */
    uint64_t t673 = 0;  /* reconstructed temporary */
    uint64_t t674 = 0;  /* reconstructed temporary */
    uint64_t t675 = 0;  /* reconstructed temporary */
    uint64_t t676 = 0;  /* reconstructed temporary */
    uint64_t t677 = 0;  /* reconstructed temporary */
    uint64_t t678 = 0;  /* reconstructed temporary */
    uint64_t t679 = 0;  /* reconstructed temporary */
    uint64_t t680 = 0;  /* reconstructed temporary */
    uint64_t t681 = 0;  /* reconstructed temporary */
    uint64_t t682 = 0;  /* reconstructed temporary */
    uint64_t t683 = 0;  /* reconstructed temporary */
    uint64_t t684 = 0;  /* reconstructed temporary */
    uint64_t t685 = 0;  /* reconstructed temporary */
    uint64_t t686 = 0;  /* reconstructed temporary */
    uint64_t t687 = 0;  /* reconstructed temporary */
    uint64_t t688 = 0;  /* reconstructed temporary */
    uint64_t t689 = 0;  /* reconstructed temporary */
    uint64_t t690 = 0;  /* reconstructed temporary */
    uint64_t t691 = 0;  /* reconstructed temporary */
    uint64_t t692 = 0;  /* reconstructed temporary */
    uint64_t t693 = 0;  /* reconstructed temporary */
    uint64_t t694 = 0;  /* reconstructed temporary */
    uint64_t t695 = 0;  /* reconstructed temporary */
    uint64_t t696 = 0;  /* reconstructed temporary */
    uint64_t t697 = 0;  /* reconstructed temporary */
    uint64_t t698 = 0;  /* reconstructed temporary */
    uint64_t t699 = 0;  /* reconstructed temporary */
    uint64_t t700 = 0;  /* reconstructed temporary */
    uint64_t t701 = 0;  /* reconstructed temporary */
    uint64_t t702 = 0;  /* reconstructed temporary */
    uint64_t t703 = 0;  /* reconstructed temporary */
    uint64_t t704 = 0;  /* reconstructed temporary */
    uint64_t t705 = 0;  /* reconstructed temporary */
    uint64_t t706 = 0;  /* reconstructed temporary */
    uint64_t t707 = 0;  /* reconstructed temporary */
    uint64_t t708 = 0;  /* reconstructed temporary */
    uint64_t t709 = 0;  /* reconstructed temporary */
    uint64_t t710 = 0;  /* reconstructed temporary */
    uint64_t t711 = 0;  /* reconstructed temporary */
    uint64_t t712 = 0;  /* reconstructed temporary */
    uint64_t t713 = 0;  /* reconstructed temporary */
    uint64_t t714 = 0;  /* reconstructed temporary */
    uint64_t t715 = 0;  /* reconstructed temporary */
    uint64_t t716 = 0;  /* reconstructed temporary */
    uint64_t t717 = 0;  /* reconstructed temporary */
    uint64_t t718 = 0;  /* reconstructed temporary */
    uint64_t t719 = 0;  /* reconstructed temporary */
    uint64_t t720 = 0;  /* reconstructed temporary */
    uint64_t t721 = 0;  /* reconstructed temporary */
    uint64_t t722 = 0;  /* reconstructed temporary */
    uint64_t t723 = 0;  /* reconstructed temporary */
    uint64_t t724 = 0;  /* reconstructed temporary */
    uint64_t t725 = 0;  /* reconstructed temporary */
    uint64_t t726 = 0;  /* reconstructed temporary */
    uint64_t t727 = 0;  /* reconstructed temporary */
    uint64_t t728 = 0;  /* reconstructed temporary */
    uint64_t t729 = 0;  /* reconstructed temporary */
    uint64_t t730 = 0;  /* reconstructed temporary */
    uint64_t t731 = 0;  /* reconstructed temporary */
    uint64_t t732 = 0;  /* reconstructed temporary */
    uint64_t t733 = 0;  /* reconstructed temporary */
    uint64_t t734 = 0;  /* reconstructed temporary */
    uint64_t t735 = 0;  /* reconstructed temporary */
    uint64_t t736 = 0;  /* reconstructed temporary */
    uint64_t t737 = 0;  /* reconstructed temporary */
    uint64_t t738 = 0;  /* reconstructed temporary */
    uint64_t t739 = 0;  /* reconstructed temporary */
    uint64_t t740 = 0;  /* reconstructed temporary */
    uint64_t t741 = 0;  /* reconstructed temporary */
    uint64_t t742 = 0;  /* reconstructed temporary */
    uint64_t t743 = 0;  /* reconstructed temporary */
    uint64_t t744 = 0;  /* reconstructed temporary */
    uint64_t t745 = 0;  /* reconstructed temporary */
    uint64_t t746 = 0;  /* reconstructed temporary */
    uint64_t t747 = 0;  /* reconstructed temporary */
    uint64_t t748 = 0;  /* reconstructed temporary */
    uint64_t t749 = 0;  /* reconstructed temporary */
    uint64_t t750 = 0;  /* reconstructed temporary */
    uint64_t t751 = 0;  /* reconstructed temporary */
    uint64_t t752 = 0;  /* reconstructed temporary */
    uint64_t t753 = 0;  /* reconstructed temporary */
    uint64_t t754 = 0;  /* reconstructed temporary */
    uint64_t t755 = 0;  /* reconstructed temporary */
    uint64_t t756 = 0;  /* reconstructed temporary */
    uint64_t t757 = 0;  /* reconstructed temporary */
    uint64_t t758 = 0;  /* reconstructed temporary */
    uint64_t t759 = 0;  /* reconstructed temporary */
    uint64_t t760 = 0;  /* reconstructed temporary */
    uint64_t t761 = 0;  /* reconstructed temporary */
    uint64_t t762 = 0;  /* reconstructed temporary */
    uint64_t t763 = 0;  /* reconstructed temporary */
    uint64_t t764 = 0;  /* reconstructed temporary */
    uint64_t t765 = 0;  /* reconstructed temporary */
    uint64_t t766 = 0;  /* reconstructed temporary */
    uint64_t t767 = 0;  /* reconstructed temporary */
    uint64_t t768 = 0;  /* reconstructed temporary */
    uint64_t t769 = 0;  /* reconstructed temporary */
    uint64_t t770 = 0;  /* reconstructed temporary */
    uint64_t t771 = 0;  /* reconstructed temporary */
    uint64_t t772 = 0;  /* reconstructed temporary */
    uint64_t t773 = 0;  /* reconstructed temporary */
    uint64_t t774 = 0;  /* reconstructed temporary */
    uint64_t t775 = 0;  /* reconstructed temporary */
    uint64_t t776 = 0;  /* reconstructed temporary */
    uint64_t t777 = 0;  /* reconstructed temporary */
    uint64_t t778 = 0;  /* reconstructed temporary */
    uint64_t t779 = 0;  /* reconstructed temporary */
    uint64_t t780 = 0;  /* reconstructed temporary */
    uint64_t t781 = 0;  /* reconstructed temporary */
    uint64_t t782 = 0;  /* reconstructed temporary */
    uint64_t t783 = 0;  /* reconstructed temporary */
    uint64_t t784 = 0;  /* reconstructed temporary */
    uint64_t t785 = 0;  /* reconstructed temporary */
    uint64_t t786 = 0;  /* reconstructed temporary */
    uint64_t t787 = 0;  /* reconstructed temporary */
    uint64_t t788 = 0;  /* reconstructed temporary */
    uint64_t t789 = 0;  /* reconstructed temporary */
    uint64_t t790 = 0;  /* reconstructed temporary */
    uint64_t t791 = 0;  /* reconstructed temporary */
    uint64_t t792 = 0;  /* reconstructed temporary */
    uint64_t t793 = 0;  /* reconstructed temporary */
    uint64_t t794 = 0;  /* reconstructed temporary */
    uint64_t t795 = 0;  /* reconstructed temporary */
    uint64_t t796 = 0;  /* reconstructed temporary */
    uint64_t t797 = 0;  /* reconstructed temporary */
    uint64_t t798 = 0;  /* reconstructed temporary */
    uint64_t t799 = 0;  /* reconstructed temporary */
    uint64_t t800 = 0;  /* reconstructed temporary */
    uint64_t t801 = 0;  /* reconstructed temporary */
    uint64_t t802 = 0;  /* reconstructed temporary */
    uint64_t t803 = 0;  /* reconstructed temporary */
    uint64_t t804 = 0;  /* reconstructed temporary */
    uint64_t t805 = 0;  /* reconstructed temporary */
    uint64_t t806 = 0;  /* reconstructed temporary */
    uint64_t t807 = 0;  /* reconstructed temporary */
    uint64_t t808 = 0;  /* reconstructed temporary */
    uint64_t t809 = 0;  /* reconstructed temporary */
    uint64_t t810 = 0;  /* reconstructed temporary */
    uint64_t t811 = 0;  /* reconstructed temporary */
    uint64_t t812 = 0;  /* reconstructed temporary */
    uint64_t t813 = 0;  /* reconstructed temporary */
    uint64_t t814 = 0;  /* reconstructed temporary */
    uint64_t t815 = 0;  /* reconstructed temporary */
    uint64_t t816 = 0;  /* reconstructed temporary */
    uint64_t t817 = 0;  /* reconstructed temporary */
    uint64_t t818 = 0;  /* reconstructed temporary */
    uint64_t t819 = 0;  /* reconstructed temporary */
    uint64_t t820 = 0;  /* reconstructed temporary */
    uint64_t t821 = 0;  /* reconstructed temporary */
    uint64_t t822 = 0;  /* reconstructed temporary */
    uint64_t t823 = 0;  /* reconstructed temporary */
    uint64_t t824 = 0;  /* reconstructed temporary */
    uint64_t t825 = 0;  /* reconstructed temporary */
    uint64_t t826 = 0;  /* reconstructed temporary */
    uint64_t t827 = 0;  /* reconstructed temporary */
    uint64_t t828 = 0;  /* reconstructed temporary */
    uint64_t t829 = 0;  /* reconstructed temporary */
    uint64_t t830 = 0;  /* reconstructed temporary */
    uint64_t t831 = 0;  /* reconstructed temporary */
    uint64_t t832 = 0;  /* reconstructed temporary */
    uint64_t t833 = 0;  /* reconstructed temporary */
    uint64_t t834 = 0;  /* reconstructed temporary */
    uint64_t t835 = 0;  /* reconstructed temporary */
    uint64_t t836 = 0;  /* reconstructed temporary */
    uint64_t t837 = 0;  /* reconstructed temporary */
    uint64_t t838 = 0;  /* reconstructed temporary */
    uint64_t t839 = 0;  /* reconstructed temporary */
    uint64_t t840 = 0;  /* reconstructed temporary */
    uint64_t t841 = 0;  /* reconstructed temporary */
    uint64_t t842 = 0;  /* reconstructed temporary */
    uint64_t t843 = 0;  /* reconstructed temporary */
    uint64_t t844 = 0;  /* reconstructed temporary */
    uint64_t t845 = 0;  /* reconstructed temporary */
    uint64_t t846 = 0;  /* reconstructed temporary */
    uint64_t t847 = 0;  /* reconstructed temporary */
    uint64_t t848 = 0;  /* reconstructed temporary */
    uint64_t t849 = 0;  /* reconstructed temporary */
    uint64_t t850 = 0;  /* reconstructed temporary */
    uint64_t t851 = 0;  /* reconstructed temporary */
    uint64_t t852 = 0;  /* reconstructed temporary */
    uint64_t t853 = 0;  /* reconstructed temporary */
    uint64_t t854 = 0;  /* reconstructed temporary */
    uint64_t t855 = 0;  /* reconstructed temporary */
    uint64_t t856 = 0;  /* reconstructed temporary */
    uint64_t t857 = 0;  /* reconstructed temporary */
    uint64_t t858 = 0;  /* reconstructed temporary */
    uint64_t t859 = 0;  /* reconstructed temporary */
    uint64_t t860 = 0;  /* reconstructed temporary */
    uint64_t t861 = 0;  /* reconstructed temporary */
    uint64_t t862 = 0;  /* reconstructed temporary */
    uint64_t t863 = 0;  /* reconstructed temporary */
    uint64_t t864 = 0;  /* reconstructed temporary */
    uint64_t t865 = 0;  /* reconstructed temporary */
    uint64_t t866 = 0;  /* reconstructed temporary */
    uint64_t t867 = 0;  /* reconstructed temporary */
    uint64_t t868 = 0;  /* reconstructed temporary */
    uint64_t t869 = 0;  /* reconstructed temporary */
    uint64_t t870 = 0;  /* reconstructed temporary */
    uint64_t t871 = 0;  /* reconstructed temporary */
    uint64_t t872 = 0;  /* reconstructed temporary */
    uint64_t t873 = 0;  /* reconstructed temporary */
    uint64_t t874 = 0;  /* reconstructed temporary */
    uint64_t t875 = 0;  /* reconstructed temporary */
    uint64_t t876 = 0;  /* reconstructed temporary */
    uint64_t t877 = 0;  /* reconstructed temporary */
    uint64_t t878 = 0;  /* reconstructed temporary */
    uint64_t t879 = 0;  /* reconstructed temporary */
    uint64_t t880 = 0;  /* reconstructed temporary */
    uint64_t t881 = 0;  /* reconstructed temporary */
    uint64_t t882 = 0;  /* reconstructed temporary */
    uint64_t t883 = 0;  /* reconstructed temporary */
    uint64_t t884 = 0;  /* reconstructed temporary */
    uint64_t t885 = 0;  /* reconstructed temporary */
    uint64_t t886 = 0;  /* reconstructed temporary */
    uint64_t t887 = 0;  /* reconstructed temporary */
    uint64_t t888 = 0;  /* reconstructed temporary */
    uint64_t t889 = 0;  /* reconstructed temporary */
    uint64_t t890 = 0;  /* reconstructed temporary */
    uint64_t t891 = 0;  /* reconstructed temporary */
    uint64_t t892 = 0;  /* reconstructed temporary */
    uint64_t t893 = 0;  /* reconstructed temporary */
    uint64_t t894 = 0;  /* reconstructed temporary */
    uint64_t t895 = 0;  /* reconstructed temporary */
    uint64_t t896 = 0;  /* reconstructed temporary */
    uint64_t t897 = 0;  /* reconstructed temporary */
    uint64_t t898 = 0;  /* reconstructed temporary */
    uint64_t t899 = 0;  /* reconstructed temporary */
    uint64_t t900 = 0;  /* reconstructed temporary */
    uint64_t t901 = 0;  /* reconstructed temporary */
    uint64_t t902 = 0;  /* reconstructed temporary */
    uint64_t t903 = 0;  /* reconstructed temporary */
    uint64_t t904 = 0;  /* reconstructed temporary */
    uint64_t t905 = 0;  /* reconstructed temporary */
    uint64_t t906 = 0;  /* reconstructed temporary */
    uint64_t t907 = 0;  /* reconstructed temporary */
    uint64_t t908 = 0;  /* reconstructed temporary */
    uint64_t t909 = 0;  /* reconstructed temporary */
    uint64_t t910 = 0;  /* reconstructed temporary */
    uint64_t t911 = 0;  /* reconstructed temporary */
    uint64_t t912 = 0;  /* reconstructed temporary */
    uint64_t t913 = 0;  /* reconstructed temporary */
    uint64_t t914 = 0;  /* reconstructed temporary */
    uint64_t t915 = 0;  /* reconstructed temporary */
    uint64_t t916 = 0;  /* reconstructed temporary */
    uint64_t t917 = 0;  /* reconstructed temporary */
    uint64_t t918 = 0;  /* reconstructed temporary */
    uint64_t t919 = 0;  /* reconstructed temporary */
    uint64_t t920 = 0;  /* reconstructed temporary */
    uint64_t t921 = 0;  /* reconstructed temporary */
    uint64_t t922 = 0;  /* reconstructed temporary */
    uint64_t t923 = 0;  /* reconstructed temporary */
    uint64_t t924 = 0;  /* reconstructed temporary */
    uint64_t t925 = 0;  /* reconstructed temporary */
    uint64_t t926 = 0;  /* reconstructed temporary */
    uint64_t t927 = 0;  /* reconstructed temporary */
    uint64_t t928 = 0;  /* reconstructed temporary */
    uint64_t t929 = 0;  /* reconstructed temporary */
    uint64_t t930 = 0;  /* reconstructed temporary */
    uint64_t t931 = 0;  /* reconstructed temporary */
    uint64_t t932 = 0;  /* reconstructed temporary */
    uint64_t t933 = 0;  /* reconstructed temporary */
    uint64_t t934 = 0;  /* reconstructed temporary */
    uint64_t t935 = 0;  /* reconstructed temporary */
    uint64_t t936 = 0;  /* reconstructed temporary */
    uint64_t t937 = 0;  /* reconstructed temporary */
    uint64_t t938 = 0;  /* reconstructed temporary */
    uint64_t t939 = 0;  /* reconstructed temporary */
    uint64_t t940 = 0;  /* reconstructed temporary */
    uint64_t t941 = 0;  /* reconstructed temporary */
    uint64_t t942 = 0;  /* reconstructed temporary */
    uint64_t t943 = 0;  /* reconstructed temporary */
    uint64_t t944 = 0;  /* reconstructed temporary */
    uint64_t t945 = 0;  /* reconstructed temporary */
    uint64_t t946 = 0;  /* reconstructed temporary */
    uint64_t t947 = 0;  /* reconstructed temporary */
    uint64_t t948 = 0;  /* reconstructed temporary */
    uint64_t t949 = 0;  /* reconstructed temporary */
    uint64_t t950 = 0;  /* reconstructed temporary */
    uint64_t t951 = 0;  /* reconstructed temporary */
    uint64_t t952 = 0;  /* reconstructed temporary */
    uint64_t t953 = 0;  /* reconstructed temporary */
    uint64_t t954 = 0;  /* reconstructed temporary */
    uint64_t t955 = 0;  /* reconstructed temporary */
    uint64_t t956 = 0;  /* reconstructed temporary */
    uint64_t t957 = 0;  /* reconstructed temporary */
    uint64_t t958 = 0;  /* reconstructed temporary */
    uint64_t t959 = 0;  /* reconstructed temporary */
    uint64_t t960 = 0;  /* reconstructed temporary */
    uint64_t t961 = 0;  /* reconstructed temporary */
    uint64_t t962 = 0;  /* reconstructed temporary */
    uint64_t t963 = 0;  /* reconstructed temporary */
    uint64_t t964 = 0;  /* reconstructed temporary */
    uint64_t t965 = 0;  /* reconstructed temporary */
    uint64_t t966 = 0;  /* reconstructed temporary */
    uint64_t t967 = 0;  /* reconstructed temporary */
    uint64_t t968 = 0;  /* reconstructed temporary */
    uint64_t t969 = 0;  /* reconstructed temporary */
    uint64_t t970 = 0;  /* reconstructed temporary */
    uint64_t t971 = 0;  /* reconstructed temporary */
    uint64_t t972 = 0;  /* reconstructed temporary */
    uint64_t t973 = 0;  /* reconstructed temporary */
    uint64_t t974 = 0;  /* reconstructed temporary */
    uint64_t t975 = 0;  /* reconstructed temporary */
    uint64_t t976 = 0;  /* reconstructed temporary */
    uint64_t t977 = 0;  /* reconstructed temporary */
    uint64_t t978 = 0;  /* reconstructed temporary */
    uint64_t t979 = 0;  /* reconstructed temporary */
    uint64_t t980 = 0;  /* reconstructed temporary */
    uint64_t t981 = 0;  /* reconstructed temporary */
    uint64_t t982 = 0;  /* reconstructed temporary */
    uint64_t t983 = 0;  /* reconstructed temporary */
    uint64_t t984 = 0;  /* reconstructed temporary */
    uint64_t t985 = 0;  /* reconstructed temporary */
    uint64_t t986 = 0;  /* reconstructed temporary */
    uint64_t t987 = 0;  /* reconstructed temporary */
    uint64_t t988 = 0;  /* reconstructed temporary */
    uint64_t t989 = 0;  /* reconstructed temporary */
    uint64_t t990 = 0;  /* reconstructed temporary */
    uint64_t t991 = 0;  /* reconstructed temporary */
    uint64_t t992 = 0;  /* reconstructed temporary */
    uint64_t t993 = 0;  /* reconstructed temporary */
    uint64_t t994 = 0;  /* reconstructed temporary */
    uint64_t t995 = 0;  /* reconstructed temporary */
    uint64_t t996 = 0;  /* reconstructed temporary */
    uint64_t t997 = 0;  /* reconstructed temporary */
    uint64_t t998 = 0;  /* reconstructed temporary */
    uint64_t t999 = 0;  /* reconstructed temporary */
    uint64_t t1000 = 0;  /* reconstructed temporary */
    uint64_t t1001 = 0;  /* reconstructed temporary */
    uint64_t t1002 = 0;  /* reconstructed temporary */
    uint64_t t1003 = 0;  /* reconstructed temporary */
    uint64_t t1004 = 0;  /* reconstructed temporary */
    uint64_t t1005 = 0;  /* reconstructed temporary */
    uint64_t t1006 = 0;  /* reconstructed temporary */
    uint64_t t1007 = 0;  /* reconstructed temporary */
    uint64_t t1008 = 0;  /* reconstructed temporary */
    uint64_t t1009 = 0;  /* reconstructed temporary */
    uint64_t t1010 = 0;  /* reconstructed temporary */
    uint64_t t1011 = 0;  /* reconstructed temporary */
    uint64_t t1012 = 0;  /* reconstructed temporary */
    uint64_t t1013 = 0;  /* reconstructed temporary */
    uint64_t t1014 = 0;  /* reconstructed temporary */
    uint64_t t1015 = 0;  /* reconstructed temporary */
    uint64_t t1016 = 0;  /* reconstructed temporary */
    uint64_t t1017 = 0;  /* reconstructed temporary */
    uint64_t t1018 = 0;  /* reconstructed temporary */
    uint64_t t1019 = 0;  /* reconstructed temporary */
    uint64_t t1020 = 0;  /* reconstructed temporary */
    uint64_t t1021 = 0;  /* reconstructed temporary */
    uint64_t t1022 = 0;  /* reconstructed temporary */
    uint64_t t1023 = 0;  /* reconstructed temporary */
    uint64_t t1024 = 0;  /* reconstructed temporary */
    uint64_t t1025 = 0;  /* reconstructed temporary */
    uint64_t t1026 = 0;  /* reconstructed temporary */
    uint64_t t1027 = 0;  /* reconstructed temporary */
    uint64_t t1028 = 0;  /* reconstructed temporary */
    uint64_t v8_168 = 0;  /* reconstructed temporary */
    uint64_t v8_278 = 0;  /* reconstructed temporary */
    uint64_t v8_3b8 = 0;  /* reconstructed temporary */
    uint64_t v8_3fc = 0;  /* reconstructed temporary */
    uint64_t v8_450 = 0;  /* reconstructed temporary */
    uint64_t v8_488 = 0;  /* reconstructed temporary */
    uint64_t v8_4e8 = 0;  /* reconstructed temporary */
    uint64_t v8_574 = 0;  /* reconstructed temporary */
    uint64_t v8_598 = 0;  /* reconstructed temporary */
    uint64_t v8_5d0 = 0;  /* reconstructed temporary */
    uint64_t v8_660 = 0;  /* reconstructed temporary */
    uint64_t v8_744 = 0;  /* reconstructed temporary */
    uint64_t v8_778 = 0;  /* reconstructed temporary */
    uint64_t v8_7b0 = 0;  /* reconstructed temporary */
    uint64_t v8_7c4 = 0;  /* reconstructed temporary */
    uint64_t v8_7d8 = 0;  /* reconstructed temporary */
    uint64_t v8_86c = 0;  /* reconstructed temporary */
    uint64_t v8_a4c = 0;  /* reconstructed temporary */
    uint64_t v8_ac4 = 0;  /* reconstructed temporary */
    uint64_t v8_c04 = 0;  /* reconstructed temporary */
    uint64_t v8_d04 = 0;  /* reconstructed temporary */
    uint64_t v8_d24 = 0;  /* reconstructed temporary */
    uint64_t v8_d9c = 0;  /* reconstructed temporary */
    uint64_t v8_de4 = 0;  /* reconstructed temporary */
    uint64_t v8_e00 = 0;  /* reconstructed temporary */
    uint64_t v8_f18 = 0;  /* reconstructed temporary */
    uint64_t v8_f48 = 0;  /* reconstructed temporary */
    uint64_t v8_f9c = 0;  /* reconstructed temporary */
    uint64_t v8_fe0 = 0;  /* reconstructed temporary */
    uint64_t v9_124 = 0;  /* reconstructed temporary */
    uint64_t v9_3f8 = 0;  /* reconstructed temporary */
    uint64_t v9_57c = 0;  /* reconstructed temporary */
    uint64_t v9_58 = 0;  /* reconstructed temporary */
    uint64_t v9_58c = 0;  /* reconstructed temporary */
    uint64_t v9_624 = 0;  /* reconstructed temporary */
    uint64_t v9_6c = 0;  /* reconstructed temporary */
    uint64_t v9_72c = 0;  /* reconstructed temporary */
    uint64_t v9_768 = 0;  /* reconstructed temporary */
    uint64_t v9_84 = 0;  /* reconstructed temporary */
    uint64_t v9_90 = 0;  /* reconstructed temporary */
    uint64_t v9_a40 = 0;  /* reconstructed temporary */
    uint64_t v9_ce0 = 0;  /* reconstructed temporary */
    uint64_t v9_d00 = 0;  /* reconstructed temporary */
    uint64_t v10_194 = 0;  /* reconstructed temporary */
    uint64_t v10_60 = 0;  /* reconstructed temporary */
    uint64_t v10_728 = 0;  /* reconstructed temporary */
    uint64_t v10_b3c = 0;  /* reconstructed temporary */
    uint64_t v10_b9c = 0;  /* reconstructed temporary */
    uint64_t v10_ce4 = 0;  /* reconstructed temporary */
    uint64_t v10_e98 = 0;  /* reconstructed temporary */
    uint64_t v11_730 = 0;  /* reconstructed temporary */
    uint64_t v11_e88 = 0;  /* reconstructed temporary */
    uint64_t v11_ed8 = 0;  /* reconstructed temporary */
    uint64_t v12_734 = 0;  /* reconstructed temporary */
    uint64_t v12_e8c = 0;  /* reconstructed temporary */
    uint64_t v12_e94 = 0;  /* reconstructed temporary */
    uint64_t v14_948 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1160];
    /* 0x1015544ec: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x970) = 0x10200ee00;  /* 0x101554518 */
    /* 0x10155455c: umull x8, w8, w10 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x96c) = 0x1;  /* 0x101554588 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x960) = 0x10200ee10;  /* 0x10155458c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x950) = 0x10200ee20;  /* 0x1015545a0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x940) = 0x10200ee30;  /* 0x1015545a4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x930) = 0x10200ee40;  /* 0x1015545b8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x920) = 0x101fdd770;  /* 0x1015545bc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x91c) = 0x29cf;  /* 0x1015545c4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x910) = 0x10200ee50;  /* 0x1015545d0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x900) = 0x10200ee60;  /* 0x1015545dc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x8f0) = 0x101fdd770;  /* 0x1015545e0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x8ec) = 0x29dd;  /* 0x1015545e8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x8e0) = 0x10200ee70;  /* 0x1015545f4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x8d0) = 0x10200ee80;  /* 0x101554600 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x8c0) = 0x10200ee90;  /* 0x10155460c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x8b0) = 0x10200eea0;  /* 0x101554618 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x8a0) = 0x10200eeb0;  /* 0x101554624 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x890) = 0x10200eec0;  /* 0x101554630 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x880) = 0x10200eed0;  /* 0x10155463c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x870) = 0x10200eee0;  /* 0x101554648 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x860) = 0x10200eef0;  /* 0x101554654 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x850) = 0x10200ef00;  /* 0x101554660 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x840) = 0x10200ef10;  /* 0x10155466c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x830) = 0x10200ef20;  /* 0x101554678 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x820) = 0x10200ef30;  /* 0x101554684 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x810) = 0x10200ef40;  /* 0x101554690 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x800) = 0x10200ef50;  /* 0x10155469c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x7f0) = 0x10200ef60;  /* 0x1015546a8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x7e0) = 0x10200ef70;  /* 0x1015546b4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x7d0) = 0x10200ef80;  /* 0x1015546c0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x7c0) = 0x10200ef90;  /* 0x1015546cc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x7b0) = 0x10200efa0;  /* 0x1015546d8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x7a0) = 0x10200efb0;  /* 0x1015546e4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x790) = 0x10200efc0;  /* 0x1015546f0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x780) = 0x10200efd0;  /* 0x1015546fc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x770) = 0x10200efe0;  /* 0x101554708 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x760) = 0x10200eff0;  /* 0x101554714 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x750) = 0x10200f000;  /* 0x101554720 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x740) = 0x10200f010;  /* 0x10155472c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x730) = 0x10200f020;  /* 0x101554738 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x720) = 0x10200f030;  /* 0x101554744 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x710) = 0x10200f040;  /* 0x101554750 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x700) = 0x10200f050;  /* 0x10155475c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x6f0) = 0x10200f060;  /* 0x101554768 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x6e0) = 0x10200f070;  /* 0x101554774 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x6d0) = 0x10200f080;  /* 0x101554780 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x6c0) = 0x10200f090;  /* 0x10155478c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x6b0) = 0x10200f0a0;  /* 0x101554798 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x6a0) = 0x10200f0b0;  /* 0x1015547a4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x690) = 0x10200f0c0;  /* 0x1015547b0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x680) = 0x101fdd770;  /* 0x1015547b4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x67c) = 0x2a01;  /* 0x1015547bc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x670) = 0x10200f0d0;  /* 0x1015547c8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x660) = 0x10200f0e0;  /* 0x1015547d4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x650) = 0x10200f0f0;  /* 0x1015547e0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x640) = 0x10200f100;  /* 0x1015547ec */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x630) = 0x10200f110;  /* 0x1015547f8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x620) = 0x10200f120;  /* 0x101554804 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x610) = 0x10200f130;  /* 0x101554810 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x600) = 0x101fdd770;  /* 0x101554814 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x5fc) = 0x2a0c;  /* 0x10155481c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x5f0) = 0x10200f140;  /* 0x101554828 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x5e0) = 0x10200f150;  /* 0x101554834 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x5d0) = 0x10200f160;  /* 0x101554840 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x5c0) = 0x10200f170;  /* 0x10155484c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x5b0) = 0x10200f180;  /* 0x101554858 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x5a0) = 0x10200f190;  /* 0x101554864 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x590) = 0x10200f1a0;  /* 0x101554870 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x580) = 0x10200f1b0;  /* 0x10155487c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x570) = 0x10200f1c0;  /* 0x101554888 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x560) = 0x10200f1d0;  /* 0x101554894 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x550) = 0x101fdd770;  /* 0x10155489c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x54c) = 0x2a01;  /* 0x1015548a0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x540) = 0x101fdd770;  /* 0x1015548a4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x53c) = 0x29fe;  /* 0x1015548b4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x530) = 0x101fdd770;  /* 0x1015548c4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x52c) = 0x2a1c;  /* 0x1015548cc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x520) = 0x101fdd770;  /* 0x1015548d0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x51c) = 0x2a1c;  /* 0x1015548d4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x510) = 0x10200f1e0;  /* 0x1015548e0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x500) = 0x10200f1f0;  /* 0x1015548ec */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x4f0) = 0x10200f200;  /* 0x1015548f8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x4e0) = 0x101fdd770;  /* 0x1015548fc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x4dc) = 0x2a21;  /* 0x101554904 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x4d0) = 0x10200f210;  /* 0x101554910 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x4c0) = 0x10200f220;  /* 0x10155491c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x4b0) = 0x10200f230;  /* 0x101554928 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x4a0) = 0x10200f240;  /* 0x101554934 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x490) = 0x10200f250;  /* 0x101554940 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x480) = 0x10200f260;  /* 0x10155494c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x470) = 0x10200f270;  /* 0x101554958 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x460) = 0x10200f280;  /* 0x101554964 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x450) = 0x10200f290;  /* 0x101554970 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x440) = 0x101fdd770;  /* 0x101554974 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x43c) = 0x2a2e;  /* 0x10155497c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x430) = 0x10200f2a0;  /* 0x101554988 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x420) = 0x10200f2b0;  /* 0x101554994 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x410) = 0x10200f2c0;  /* 0x1015549a0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x400) = 0x10200f2d0;  /* 0x1015549ac */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x3f0) = 0x10200f2e0;  /* 0x1015549b8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x3e0) = 0x10200f2f0;  /* 0x1015549c4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x3d0) = 0x10200f300;  /* 0x1015549d0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x3c0) = 0x10200f310;  /* 0x1015549dc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x3b0) = 0x10200f320;  /* 0x1015549e8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x3a0) = 0x10200f330;  /* 0x1015549f4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x390) = 0x10200f340;  /* 0x101554a00 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x380) = 0x10200f350;  /* 0x101554a0c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x370) = 0x101fdd770;  /* 0x101554a10 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x36c) = 0x2a21;  /* 0x101554a14 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x360) = 0x10200f360;  /* 0x101554a20 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x350) = 0x10200f370;  /* 0x101554a2c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x340) = 0x10200f380;  /* 0x101554a38 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x330) = 0x10200f390;  /* 0x101554a44 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x320) = 0x10200f3a0;  /* 0x101554a50 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x310) = 0x10200f3b0;  /* 0x101554a5c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x300) = 0x10200f3c0;  /* 0x101554a68 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x2f0) = 0x10200f3d0;  /* 0x101554a74 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x2e0) = 0x10200f3e0;  /* 0x101554a80 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x2d0) = 0x10200f3f0;  /* 0x101554a8c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x2c0) = 0x10200f400;  /* 0x101554a98 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x2b0) = 0x10200f410;  /* 0x101554aa4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x2a0) = 0x10200f420;  /* 0x101554ab0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x290) = 0x10200f430;  /* 0x101554abc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x280) = 0x101fdd770;  /* 0x101554ac0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x27c) = 0x2a51;  /* 0x101554ac8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x270) = 0x10200f440;  /* 0x101554ad4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x260) = 0x10200f450;  /* 0x101554ae0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x250) = 0x10200f460;  /* 0x101554aec */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x240) = 0x10200f470;  /* 0x101554af8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x230) = 0x10200f480;  /* 0x101554b04 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x220) = 0x10200f490;  /* 0x101554b10 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x210) = 0x10200f4a0;  /* 0x101554b1c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x200) = 0x10200f4b0;  /* 0x101554b28 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x1f0) = 0x10200f4c0;  /* 0x101554b34 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x1e0) = 0x10200f4d0;  /* 0x101554b40 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x1d0) = 0x10200f4e0;  /* 0x101554b4c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x1c0) = 0x101fdd770;  /* 0x101554b50 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x1bc) = 0x2a60;  /* 0x101554b58 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x1b0) = 0x10200f4f0;  /* 0x101554b64 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x1a0) = 0x10200f500;  /* 0x101554b70 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x190) = 0x10200f510;  /* 0x101554b7c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x180) = 0x10200f520;  /* 0x101554b88 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x170) = 0x10200f530;  /* 0x101554b94 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x160) = 0x10200f540;  /* 0x101554ba0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x150) = 0x10200f550;  /* 0x101554bac */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x140) = 0x10200f560;  /* 0x101554bb8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x130) = 0x10200f570;  /* 0x101554bc4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x120) = 0x10200f580;  /* 0x101554bd0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x110) = 0x101fdd770;  /* 0x101554bd4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x10c) = 0x2a51;  /* 0x101554bd8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x100) = 0x101fdd770;  /* 0x101554bdc */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xfc) = 0x2a4e;  /* 0x101554be4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xf0) = 0x101fdd770;  /* 0x101554be8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xec) = 0x2a70;  /* 0x101554bf0 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xe0) = 0x101fdd770;  /* 0x101554bf4 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xdc) = 0x2a70;  /* 0x101554bf8 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xd0) = 0x10200f590;  /* 0x101554c04 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xc0) = 0x10200f5a0;  /* 0x101554c10 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xb0) = 0x10200f5b0;  /* 0x101554c1c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0xa0) = 0x10200f5c0;  /* 0x101554c28 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x90) = 0x10200f5d0;  /* 0x101554c34 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x80) = 0x101fdd770;  /* 0x101554c38 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x7c) = 0x2a77;  /* 0x101554c40 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x70) = 0x10200f5e0;  /* 0x101554c4c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x60) = 0x10200f5f0;  /* 0x101554c58 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x50) = 0x10200f600;  /* 0x101554c64 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x40) = 0x101fdd770;  /* 0x101554c68 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x3c) = 0x2a7e;  /* 0x101554c70 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x30) = 0x10200f610;  /* 0x101554c7c */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x20) = 0x10200f620;  /* 0x101554c88 */
    *(uint64_t *)(((sp + 0x4) + 0x3d8) + 0x10) = 0x10200f630;  /* 0x101554c94 */
    *(uint64_t *)((sp + 0x4) + 0x3d8) = 0x10200f640;  /* 0x101554ca0 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0xf4) = 0x10200f650;  /* 0x101554cac */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0xe4) = 0x10200f660;  /* 0x101554cb8 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0xd4) = 0x10200f670;  /* 0x101554cc4 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0xc4) = 0x10200f680;  /* 0x101554cd0 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0xb4) = 0x10200f690;  /* 0x101554cdc */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0xa4) = 0x10200f6a0;  /* 0x101554ce8 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x94) = 0x101fdd770;  /* 0x101554cec */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x90) = 0x2a77;  /* 0x101554cf0 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x84) = 0x10200f6b0;  /* 0x101554cfc */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x74) = 0x10200f6c0;  /* 0x101554d08 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x64) = 0x10200f6d0;  /* 0x101554d14 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x54) = 0x10200f6e0;  /* 0x101554d20 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x44) = 0x10200f6f0;  /* 0x101554d2c */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x34) = 0x10200f700;  /* 0x101554d38 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x24) = 0x10200f710;  /* 0x101554d44 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x14) = 0x10200f720;  /* 0x101554d50 */
    *(uint64_t *)(((sp + 0x4) + 0x2d4) + 0x4) = 0x10200f730;  /* 0x101554d5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10200ee00, 0x1));  /* table 10200ee00, 64 entries */  /* 0x101557d28 */
    return 0;  /* 0x101557d28 */
L_101557d2c:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) */  /* 0x101557d34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x45129cfd / 0x15125437) ^ 0x2e083508) + 0xa1ec3bf9) | 0x93c10a52) != 0x8ebb7d69)) goto L_101557df4;  /* 0x101557df0 */
    goto L_101557dc0;  /* 0x101557df0 */
    _getpid();  /* 0x101557df4 */
    /* 0x101557e28: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102011770, 0x1));  /* table 102011770, 64 entries */  /* 0x101557e68 */
    return 0;  /* 0x101557e68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102011780, 0x0));  /* table 102011780, 64 entries */  /* 0x101557ecc */
    return 0;  /* 0x101557ecc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102011780, 0x0));  /* table 102011780, 64 entries */  /* 0x101557f30 */
    return 0;  /* 0x101557f30 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_101557f50;  /* 0x101557f4c */
    goto L_101557f58;  /* 0x101557f4c */
    _kill(0, 0x9, a2);  /* 0x101557f54 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = 0x0;  /* 0x101557f68 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x90), *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2);  /* 0x101557f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b80)));  /* runtime-computed target */  /* 0x101557f8c */
    return 0;  /* 0x101557f8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b70)) + (0x0)));  /* runtime-computed target */  /* 0x101557ff0 */
    return 0;  /* 0x101557ff0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b70)) + (0x0)));  /* runtime-computed target */  /* 0x101558054 */
    return 0;  /* 0x101558054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b60)) + ((0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101558070 */
    return 0;  /* 0x101558070 */
    t1 = ((0xf5f5a3e3 / 0x1b34d696) | w26) * ((0xf5f5a3e3 / 0x1b34d696) & w26) + ((0xf5f5a3e3 / 0x1b34d696) & ~ w26) * (w26 & ~ (0xf5f5a3e3 / 0x1b34d696));  /* 0x10155809c */
    /* decoy store removed: slot never read */
    /* ldr w8, [x20 + 0xd04] (untracked base) */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b40)) + ((((x0 + (*(uint32_t *)(((sp + 0x4) + 0x3d8) + 0xd08))) | w27) == w28 ? 1 : 0)));  /* 0x101558104 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10155810c */
    return 0;  /* 0x10155810c */
    t3 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2);  /* 0x101558114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b30)) + (((*(uint32_t *)(t3)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101558134 */
    return 0;  /* 0x101558134 */
    /* decoy store removed: slot never read */
    /* ldr w9, [x23 + 0xd18] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b10)) + (((((x0 + 0xcaac31b7) + w24) | 0x302f0000) < w25 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015581d4 */
    return 0;  /* 0x1015581d4 */
L_1015581dc:;
    /* decoy store removed: slot never read */
    /* 0x10155823c: umull x15, w15, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1ab0)) + (0x0)));  /* runtime-computed target */  /* 0x101558270 */
    return 0;  /* 0x101558270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1aa0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x238))));  /* runtime-computed target */  /* 0x101558288 */
    return 0;  /* 0x101558288 */
    /* 0x1015582c0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a80)) + (0x1)));  /* runtime-computed target */  /* 0x101558378 */
    return 0;  /* 0x101558378 */
    _objc_end_catch(0x6044daa, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2);  /* 0x10155837c */
    goto L_10155e094;  /* 0x101558380 */
L_101558384:;
    t4 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2, a3, a4, a5);  /* 0x101558384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b70)) + ((t4 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015583a0 */
    return 0;  /* 0x1015583a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b50)) + (0x0)));  /* runtime-computed target */  /* 0x101558470 */
    return 0;  /* 0x101558470 */
    t5 = sub_100008000(0x101fd3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2, a3, a4, a5);  /* 0x10155847c */
    /* decoy store removed: slot never read */
    t6 = ((0xf35e4349 / 0x3a6981ba) | 0xb6f20000) * ((0xf35e4349 / 0x3a6981ba) & 0xb6f20000) + ((0xf35e4349 / 0x3a6981ba) | ~ 0xb6f20000) * ((0xf35e4349 / 0x3a6981ba) & ~ 0xb6f20000);  /* 0x101558524 */
    /* 0x10155852c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b30)) + ((((t6 * 0x46300000) >> 0x0) > 0xf7510000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155854c */
    return 0;  /* 0x10155854c */
    t7 = sub_1001badf4(t5, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2, a3, a4, a5);  /* 0x101558550 */
    t8 = ((0xa24e221f / 0x889acb5b) | 0x31850000) * ((0xa24e221f / 0x889acb5b) & 0x31850000) + ((0xa24e221f / 0x889acb5b) & ~ 0x31850000) * (0x31850000 & ~ (0xa24e221f / 0x889acb5b));  /* 0x101558584 */
    /* 0x101558590: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b20)) + ((0x1a870000 == (t8 - 0x19bb0000 + 0x19bb0000) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015585c0 */
    return 0;  /* 0x1015585c0 */
    t9 = sub_101551628(0x101fd3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2, a3, a4, a5);  /* 0x1015585cc */
    t10 = sub_101551628(0x101fd3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x90), a2, a3, a4, a5);  /* 0x101558620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b10)) + (0x0)));  /* runtime-computed target */  /* 0x101558634 */
    return 0;  /* 0x101558634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b00)) + ((t10 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101558650 */
    return 0;  /* 0x101558650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3af0)) + 0x8));  /* runtime-computed target */  /* 0x101558680 */
    return 0;  /* 0x101558680 */
    /* 0x1015586ac: svc #0x80 */
    /* 0x1015586b4: svc #0x80 */
    goto L_1015586d0;  /* 0x1015586bc */
L_1015586c0:;
    /* 0x1015586cc: svc #0x80 */
L_1015586d0:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) = 0x101552000;  /* 0x1015586e0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0x190bf0000;  /* 0x1015586f0 */
    /* 0x101558744: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38e0)) + (0x1)));  /* runtime-computed target */  /* 0x1015587b4 */
    return 0;  /* 0x1015587b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38d0)) + (0x1)));  /* runtime-computed target */  /* 0x1015587f8 */
    return 0;  /* 0x1015587f8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) */  /* 0x1015587fc */
    /* decoy store removed: slot never read */
    /* 0x1015588b8: umull x8, w8, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38b0)) + (0x1)));  /* runtime-computed target */  /* 0x1015588d8 */
    return 0;  /* 0x1015588d8 */
    _getpid();  /* 0x1015588dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38a0)) + (0x0)));  /* runtime-computed target */  /* 0x101558988 */
    return 0;  /* 0x101558988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3890)) + (0x0)));  /* runtime-computed target */  /* 0x1015589dc */
    return 0;  /* 0x1015589dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3880)) + ((0 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015589f8 */
    return 0;  /* 0x1015589f8 */
    /* 0x101558a2c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3860)) + (0x0)));  /* runtime-computed target */  /* 0x101558ae4 */
    return 0;  /* 0x101558ae4 */
    _kill(0, 0x0, 0x101fdc000);  /* 0x101558aec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3850)) + (0x0)));  /* runtime-computed target */  /* 0x101558b54 */
    return 0;  /* 0x101558b54 */
L_101558b58:;
    /* 0x101558b90: umull x8, w8, w9 */
    t11 = ((((((0xa49e6e79 / 0x1ac8623b) - 0xeeed0000) - 0xeb6a0000) + 0xeeed0000) >> 0x0) | ~ 0x64e00000) * ((((((0xa49e6e79 / 0x1ac8623b) - 0xeeed0000) - 0xeb6a0000) + 0xeeed0000) >> 0x0) & ~ 0x64e00000);  /* 0x101558bac */
    t12 = ((((((0xa49e6e79 / 0x1ac8623b) - 0xeeed0000) - 0xeb6a0000) + 0xeeed0000) >> 0x0) | 0x64e00000) * ((((((0xa49e6e79 / 0x1ac8623b) - 0xeeed0000) - 0xeb6a0000) + 0xeeed0000) >> 0x0) & 0x64e00000) + t11;  /* 0x101558bb8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a8)) = 0x8e7a461a;  /* 0x101558bdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a7e5a)) + ((t12 < 0x6e850000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101558bf4 */
    return 0;  /* 0x101558bf4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a8)) = *(uint32_t *)(0x19008f61a);  /* 0x101558c08 */
    goto L_101558b58;  /* 0x101558c0c */
L_101558c10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3810)) + (0x0)));  /* runtime-computed target */  /* 0x101558cf8 */
    return 0;  /* 0x101558cf8 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a8), *(uint64_t *)(((uint64_t)ax_frame) + 0x1a8), 0x101fdc000);  /* 0x101558d04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3800)) + (0x1)));  /* runtime-computed target */  /* 0x101558d64 */
    return 0;  /* 0x101558d64 */
    /* 0x101558d9c: umull x9, w8, w9 */
    t13 = ((0xe0aa0000 ^ (0x21d30000 >> (*(uint32_t *)(0x19008f61a))) + (0x21d30000 >> (*(uint32_t *)(0x19008f61a)) - 0x87e7fd7b)) > 0x6ea10000 ? 1 : 0);  /* 0x101558dc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37f0)) + (t13)));  /* runtime-computed target */  /* 0x101558dd8 */
    return 0;  /* 0x101558dd8 */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37e0)) + ((0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x101558dec */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x101558df4 */
    return 0;  /* 0x101558df4 */
    /* 0x101558e20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x101558e64: umull x8, w8, w26 */
    t15 = (0xaa6e0000 & ~ ((*(uint32_t *)(0x19008f61a) + 0x10c05241) ^ 0x63100000) >> (*(uint32_t *)(0x19008f61a))) | (((*(uint32_t *)(0x19008f61a) + 0x10c05241) ^ 0x63100000) >> (*(uint32_t *)(0x19008f61a)) & ~ 0xaa6e0000);  /* 0x101558e74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37c0)) + ((t15 < 0xe26f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101558e90 */
    return 0;  /* 0x101558e90 */
    t16 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x1a8), 0x101fdc000);  /* 0x101558e98 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x37b0)) + (((*(uint32_t *)(t16)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x101558eb0 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x101558eb8 */
    return 0;  /* 0x101558eb8 */
    /* 0x101558eec: umull x9, w8, w9 */
    t18 = 0xda0d0000 | ~ (0x43d30000 >> (*(uint32_t *)(0x19008f61a))) + (0x43d30000 >> (*(uint32_t *)(0x19008f61a)) - 0xffffffff97abffff);  /* 0x101558f04 */
    t19 = t18 + (0x43d30000 >> (*(uint32_t *)(0x19008f61a))) + (0x43d30000 >> (*(uint32_t *)(0x19008f61a)) - 0xffffffff97abffff);  /* 0x101558f08 */
    /* decoy store removed: slot never read */
    t20 = (0x33a0000 & ~ ((0x8e11a26a / 0xb3e9e4ba) - 0x23110000)) | (((0x8e11a26a / 0xb3e9e4ba) - 0x23110000) & ~ 0x33a0000) ^ 0x36600000;  /* 0x101558f84 */
    t21 = ((t20 | ~ (((0x8e11a26a / 0xb3e9e4ba) - 0x23110000) | ~ 0x355a0000)) & 0x75ed0000) + ((t20 | ~ (((0x8e11a26a / 0xb3e9e4ba) - 0x23110000) | ~ 0x355a0000)) | 0x75ed0000);  /* 0x101558f98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3790)) + ((t21 < 0xeb7f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101558fb4 */
    return 0;  /* 0x101558fb4 */
    goto L_101559014;  /* 0x101558fb8 */
L_101558fbc:;
    goto L_101559014;  /* 0x101558fbc */
L_101558fc0:;
    t22 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3790)) + ((t21 < 0xeb7f0000 ? 1 : 0)))) + 0x6f4);  /* 0x101558fc0 */
    t23 = ((t22 * (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3790)) + 0x6f8))) * 0x930c0000) | 0x14400000;  /* 0x101558fe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x75ed0000 + 0x2ce0)) + (((t23 & 0x344a0000) > 0xb4b70000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101559010 */
    return 0;  /* 0x101559010 */
L_101559014:;
    goto L_10155e094;  /* 0x10155901c */
L_101559020:;
    *(uint64_t *)(0x63100000 + 0x3fcc) = 0x1;  /* 0x101559080 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x63100000 + 0x3fd0)) + (0x1)));  /* runtime-computed target */  /* 0x101559098 */
    return 0;  /* 0x101559098 */
    t24 = (((0x50fe4fcc / 0x32d24227) ^ 0xddaa0000) & 0xbd710000) | (((0x50fe4fcc / 0x32d24227) ^ 0x22550000) & ~ 0xbd710000) * 0x532d0000;  /* 0x1015590e0 */
    *(uint64_t *)(0x63100000 + 0x3fbc) = (t24 > 0x1110000 ? 1 : 0);  /* 0x1015590f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x63100000 + 0x3fc0)) + ((t24 > 0x1110000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101559108 */
    return 0;  /* 0x101559108 */
    /* indirect call through *(uint64_t *)(0xd97e0000) */  /* 0x10155910c */
    /* 0x101559150: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3fac) = ((0x10be28a00 >> (*(uint32_t *)(0x19008f61a))) != 0x70c30000 ? 1 : 0);  /* 0x10155916c */
    /* 0x1015591ac: umull x8, w8, w9 */
    t25 = ((0x5d2b85e293e2bf18 >> (*(uint32_t *)(0x19008f61a))) + 0xb21b0000) - (0xb21b0000 & (0x5d2b85e293e2bf18 >> (*(uint32_t *)(0x19008f61a))));  /* 0x1015591bc */
    /* 0x1015591c8: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f9c) = ((t25 >> (*(uint32_t *)(0x19008f61a))) == 0x4d5c0000 ? 1 : 0);  /* 0x1015591e0 */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3fa0)) + (((t25 >> (*(uint32_t *)(0x19008f61a))) == 0x4d5c0000 ? 1 : 0)));  /* 0x1015591e8 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x1015591f0 */
    return 0;  /* 0x1015591f0 */
    _getpid();  /* 0x1015591f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f8c) = 0x0;  /* 0x10155924c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f90)) + (0x0)));  /* runtime-computed target */  /* 0x10155925c */
    return 0;  /* 0x10155925c */
L_101559260:;
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f7c) = 0x0;  /* 0x1015592bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f80)) + (0x0)));  /* runtime-computed target */  /* 0x1015592cc */
    return 0;  /* 0x1015592cc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f6c) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015592d8 */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f70)) + ((0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1015592e0 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x1015592e8 */
    return 0;  /* 0x1015592e8 */
    /* 0x101559318: umull x8, w8, w9 */
    t28 = (((0xade962ce / 0xac0d15e3) + 0x37a0000) >> (*(uint32_t *)(0x19008f61a)) >> (*(uint32_t *)(0x19008f61a)) > 0xdf8c0000 ? 1 : 0);  /* 0x10155932c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f5c) = t28;  /* 0x101559334 */
    /* 0x10155937c: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f4c) = ((0xfd916ee286120000 >> (*(uint32_t *)(0x19008f61a))) == 0xf33f0000 ? 1 : 0);  /* 0x101559394 */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f50)) + (((0xfd916ee286120000 >> (*(uint32_t *)(0x19008f61a))) == 0xf33f0000 ? 1 : 0)));  /* 0x10155939c */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x1015593a4 */
    return 0;  /* 0x1015593a4 */
    _kill(0, *(uint32_t *)(0x19008f61a), 0x101fdc000);  /* 0x1015593ac */
    /* 0x101559400: eon w8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f3c) = 0x1;  /* 0x101559458 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f40)) + (0x1)));  /* runtime-computed target */  /* 0x101559468 */
    return 0;  /* 0x101559468 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x128)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10155947c */
    t30 = (((0x46d9e346 / 0x4856eea6) ^ 0x15a40000) + 0xbe650000) - (((0x46d9e346 / 0x4856eea6) ^ 0x15a40000) & 0xbe650000) + 0xf48a0000;  /* 0x1015594c0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x128)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015594e4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f2c) = (t30 == 0x4c120000 ? 1 : 0);  /* 0x1015594e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f30)) + ((t30 == 0x4c120000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015594f8 */
    return 0;  /* 0x1015594f8 */
    /* 0x10155954c: umull x8, w8, w9 */
    t31 = (0xffffffff933cffff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x101559550 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f0c) = (t31 < 0x44110000 ? 1 : 0);  /* 0x101559564 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3efc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10155956c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x3f00)) + 0x8));  /* runtime-computed target */  /* 0x10155957c */
    return 0;  /* 0x10155957c */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x128), *(uint64_t *)(((uint64_t)ax_frame) + 0x128), 0x101fdc000);  /* 0x101559588 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559594 */
    t32 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ef0)) + 0x8);  /* 0x1015595a0 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x1015595b0 */
    return 0;  /* 0x1015595b0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x1015595ec */
    t33 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ee0)) + (0x1));  /* 0x1015595f4 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x1015595fc */
    return 0;  /* 0x1015595fc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x101559638 */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ee0)) + (0x1));  /* 0x101559640 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x101559648 */
    return 0;  /* 0x101559648 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559658 */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ed0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101559660 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x101559668 */
    return 0;  /* 0x101559668 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x1015596b0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x0;  /* 0x101559728 */
    t36 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3eb0)) + (0x0));  /* 0x101559730 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x101559738 */
    return 0;  /* 0x101559738 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x128), 0x101fdc000);  /* 0x10155973c */
    t37 = (0x5edf1099 | (sp + (*(uint32_t *)(0x19008f61a)))) * (0x5edf1099 & (sp + (*(uint32_t *)(0x19008f61a)))) + (0x5edf1099 | ~ (sp + (*(uint32_t *)(0x19008f61a)))) * (0x5edf1099 & ~ (sp + (*(uint32_t *)(0x19008f61a))));  /* 0x101559778 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((t37 + 0x9fdc0000) > 0x3fda0000 ? 1 : 0);  /* 0x10155979c */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ea0)) + (((t37 + 0x9fdc0000) > 0x3fda0000 ? 1 : 0)));  /* 0x1015597a8 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x1015597b0 */
    return 0;  /* 0x1015597b0 */
    /* 0x1015597d4: umull x8, w8, w9 */
    t39 = (0xf1d9f379 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015597d8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((t39 * 0xe9a60000) != 0x16730000 ? 1 : 0);  /* 0x101559800 */
    t40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e90)) + (((t39 * 0xe9a60000) != 0x16730000 ? 1 : 0)));  /* 0x101559808 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x101559810 */
    return 0;  /* 0x101559810 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559820 */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e80)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101559828 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x101559830 */
    return 0;  /* 0x101559830 */
    /* 0x101559864: eon w8, w8, w10 */
    t42 = (((0x97fab0c9 / 0x320cef56) & ~ 0x4ce0000 - 0x5e860000) + (((0x97fab0c9 / 0x320cef56) & ~ 0x4ce0000) & ~ 0xebad0000) == 0x24c50000 ? 1 : 0);  /* 0x101559888 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = t42;  /* 0x101559890 */
    /* 0x1015598b8: umull x9, w8, w9 */
    t43 = (0x9450000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x9450000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x8feb1f7349b35920);  /* 0x1015598c4 */
    t44 = (0xe26f0000 | t43) * ((t43 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0xe26f0000);  /* 0x1015598dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (((0xe26f0000 | t43) * (0xe26f0000 & t43) + t44) < 0x8dc20000 ? 1 : 0);  /* 0x101559900 */
    t45 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e60)) + ((((0xe26f0000 | t43) * (0xe26f0000 & t43) + t44) < 0x8dc20000 ? 1 : 0)));  /* 0x101559908 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x101559910 */
    return 0;  /* 0x101559910 */
    goto L_101559260;  /* 0x101559914 */
L_101559918:;
L_10155991c:;
    /* 0x101559960: umull x10, w10, w11 */
    t46 = (0xb754bdd096480000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0x0 - 0x8dc00000;  /* 0x101559978 */
    t47 = (0xb754bdd096480000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + t46;  /* 0x10155997c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (t47 < 0x326e0000 ? 1 : 0);  /* 0x101559994 */
    t48 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0xa2810235) & ~ 0xf1680000) * (0xf1680000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0xa2810235));  /* 0x1015599d0 */
    t49 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0xa2810235) | 0xf1680000) * ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0xa2810235) & 0xf1680000) + t48;  /* 0x1015599dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (((t49 + 0x7cd40000) | ~ 0x53100000) != 0x51a90000 ? 1 : 0);  /* 0x1015599f8 */
    t50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3e00)) + ((((t49 + 0x7cd40000) | ~ 0x53100000) != 0x51a90000 ? 1 : 0)));  /* 0x101559a00 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x101559a08 */
    return 0;  /* 0x101559a08 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x190bf0000;  /* 0x101559a14 */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3df0)) + (0x190bf0000));  /* 0x101559a1c */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x101559a24 */
    return 0;  /* 0x101559a24 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x101559a70 */
    /* 0x101559ab0: umull x14, w14, w11 */
    t52 = (0x46844f6f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x101559ab4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = ((t52 ^ 0xb4d60000) > 0x2f770000 ? 1 : 0);  /* 0x101559ac8 */
    t53 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3dd0)) + (((t52 ^ 0xb4d60000) > 0x2f770000 ? 1 : 0)));  /* 0x101559ad0 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x101559ad8 */
    return 0;  /* 0x101559ad8 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x128), 0x101fdc000);  /* 0x101559adc */
    goto L_10155e094;  /* 0x101559ae0 */
L_101559ae4:;
    t54 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x128), 0x101fdc000, 0xeb7f0000, 0xcc030000, a5);  /* 0x101559ae4 */
L_101559ae8:;
    t55 = ((0x30240996 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x30350fdf) * 0x1bc90000;  /* 0x101559b10 */
    *(uint64_t *)(0x101fdc000 + 0x86c) = (((t55 ^ 0x90990000) + 0x82350000) > 0x9bdd0000 ? 1 : 0);  /* 0x101559b3c */
    switch ((((t55 ^ 0x90990000) + 0x82350000) > 0x9bdd0000 ? 1 : 0)) {  /* table 0xab8eaf9c00000000 */  /* 0x101559b58 */
    }
L_101559b5c:;
    /* 0x101559b8c: umull x8, w8, w9 */
    t56 = (0xffffffffdf7579da >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) * 0x86970000;  /* 0x101559b9c */
    t57 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) + 0x2f770000);  /* 0x101559bbc */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101559bcc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101559bdc */
    /* 0x101559be0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe26f0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559be4 */
    *(uint64_t *)(0xe26f0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559be4 */
    *(uint64_t *)(0x101fdc000 + 0x85c) = (t56 < 0x3cf20000 ? 1 : 0);  /* 0x101559be8 */
    switch ((t56 < 0x3cf20000 ? 1 : 0)) {  /* table 0xf7e871a779b3b938 */  /* 0x101559bf8 */
    }
L_101559bfc:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x101fdc000 + 0x84c) = (t57 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559c10 */
    t58 = ax_dispatch(0x8ac088ab00000000, (t57 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101559c18 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x101559c20 */
    return 0;  /* 0x101559c20 */
L_101559c24:;
    /* 0x101559c58: umull x8, w8, w9 */
    t59 = ((0x801e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) != 0xa8180000 ? 1 : 0);  /* 0x101559c6c */
    *(uint64_t *)(0x101fdc000 + 0x83c) = t59;  /* 0x101559c70 */
    switch (t59) {  /* table 0xb7a3d06f98931e98 */  /* 0x101559c98 */
    }
L_101559c9c:;
L_101559ca0:;
    *(uint64_t *)(0x101fdc000 + 0x82c) = 0x0;  /* 0x101559cf4 */
    switch (0x0) {  /* table 0xc337499b65be709b */  /* 0x101559d04 */
    }
L_101559d08:;
    /* indirect call through *(uint64_t *)(0) */  /* 0x101559d10 */
    *(uint64_t *)(0x101fdc000 + 0x81c) = 0x0;  /* 0x101559d64 */
    switch (0x0) {  /* table 0xf1523b665be25988 */  /* 0x101559d74 */
    }
L_101559d78:;
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101559d84 */
    *(uint64_t *)(0x89ac0000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101559d94 */
    /* 0x101559d98: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe26f0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559d9c */
    *(uint64_t *)(0xe26f0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x101559d9c */
    goto L_101559b5c;  /* 0x101559da0 */
L_101559da4:;
    /* 0x101559dd8: umull x9, w8, w9 */
    t60 = (0x1f060000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x1f060000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x35a39010034e3e0);  /* 0x101559de4 */
    /* 0x101559dfc: umull x8, w8, w9 */
    t61 = ((t60 + 0xf9730000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) < 0x49c60000 ? 1 : 0);  /* 0x101559e10 */
    /* 0x101559e1c: ccmp x8, #0, #4, ne */
    *(uint64_t *)(0x101fdc000 + 0x80c) = t61;  /* 0x101559e24 */
    switch (t61) {  /* table 0x83b778a463814501 */  /* 0x101559e34 */
    }
L_101559e38:;
    goto L_101559da4;  /* 0x101559e38 */
L_101559e3c:;
    *(uint64_t *)(0x101fdc000 + 0x7fc) = (t57 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559e3c */
    t62 = ax_dispatch(0xda328735, (t57 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101559e44 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x101559e4c */
    return 0;  /* 0x101559e4c */
L_101559e50:;
    t63 = ((((0x84de5bab / 0xfbd4c487) & 0x8c6b0000) + 0xd12b0000) | ~ 0xf9690000) * ((((0x84de5bab / 0xfbd4c487) & 0x8c6b0000) + 0xd12b0000) & ~ 0xf9690000);  /* 0x101559e90 */
    t64 = ((((0x84de5bab / 0xfbd4c487) & 0x8c6b0000) + 0xd12b0000) | 0xf9690000) * ((((0x84de5bab / 0xfbd4c487) & 0x8c6b0000) + 0xd12b0000) & 0xf9690000) + t63;  /* 0x101559e9c */
    *(uint64_t *)(0x101fdc000 + 0x7ec) = (t64 > 0x23e80000 ? 1 : 0);  /* 0x101559eb0 */
    switch ((t64 > 0x23e80000 ? 1 : 0)) {  /* table 0xda91d34e931e8c31 */  /* 0x101559ec8 */
    }
L_101559ecc:;
    *(uint64_t *)(0x101fdc000 + 0x7dc) = 0x1;  /* 0x101559f0c */
    switch (0x1) {  /* table 0x1bec7e259e5ae23 */  /* 0x101559f1c */
    }
L_101559f20:;
    t65 = ((*(uint64_t *)(0xe26f0000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559f28 */
    *(uint64_t *)(0x101fdc000 + 0x7cc) = t65;  /* 0x101559f2c */
    switch (t65) {  /* table 0xb2a57a2225344276 */  /* 0x101559f40 */
    }
L_101559f44:;
    t66 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101559f48 */
    *(uint64_t *)(0x101fdc000 + 0x7bc) = t66;  /* 0x101559f4c */
    switch (t66) {  /* table 0x7d5d5fcc */  /* 0x101559f5c */
    }
L_101559f60:;
    t67 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x33c6ddeb) - ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x33c6ddeb);  /* 0x101559f7c */
    *(uint64_t *)(0x101fdc000 + 0x7ac) = (((t67 & ~ 0x296c0000) ^ 0xf6690000) < 0xbc860000 ? 1 : 0);  /* 0x101559fac */
    switch ((((t67 & ~ 0x296c0000) ^ 0xf6690000) < 0xbc860000 ? 1 : 0)) {  /* table 0xa34bed927e962c41 */  /* 0x101559fbc */
    }
L_101559fc0:;
    /* 0x101559fdc: umull x10, w10, w12 */
    t68 = ((0x148aa281 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x1af70000) + 0xe3890000;  /* 0x101559ffc */
    *(uint64_t *)(0x101fdc000 + 0x79c) = ((t68 + (t68 ^ 0xbd700000)) - (t68 & ~ 0xbd700000) > 0x67a10000 ? 1 : 0);  /* 0x10155a034 */
    switch (((t68 + (t68 ^ 0xbd700000)) - (t68 & ~ 0xbd700000) > 0x67a10000 ? 1 : 0)) {  /* table 0xdee7a26e */  /* 0x10155a044 */
    }
L_10155a048:;
    goto L_101559fc0;  /* 0x10155a048 */
L_10155a04c:;
    t69 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a050 */
    t70 = (t53 == (*(uint8_t *)((0x51f00000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) ? 1 : 0);  /* 0x10155a058 */
    *(uint64_t *)(0x101fdc000 + 0x78c) = t70;  /* 0x10155a05c */
    switch (t70) {  /* table 0x19b2b5e0dca8d960 */  /* 0x10155a070 */
    }
L_10155a074:;
    t71 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a07c */
    t72 = ((*(uint64_t *)(0xe26f0000)) == (*(uint8_t *)((0xaa6e0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) ? 1 : 0);  /* 0x10155a084 */
    *(uint64_t *)(0x101fdc000 + 0x74c) = t72;  /* 0x10155a088 */
    switch (t72) {  /* table 0xbcbb5f1c56e42332 */  /* 0x10155a098 */
    }
L_10155a09c:;
    /* 0x10155a0b8: umull x9, w9, w11 */
    t73 = (0xe302e3f9 / 0x3de8636e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & 0x7dfd0000;  /* 0x10155a0c8 */
    t74 = (0xe302e3f9 / 0x3de8636e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x7dfd0000;  /* 0x10155a0cc */
    *(uint64_t *)(0x101fdc000 + 0x77c) = (((t74 - t73) * 0x57580000) > 0x77d70000 ? 1 : 0);  /* 0x10155a0f0 */
    switch ((((t74 - t73) * 0x57580000) > 0x77d70000 ? 1 : 0)) {  /* table 0x113c831de22e4f44 */  /* 0x10155a100 */
    }
L_10155a104:;
    *(uint64_t *)(0x101fdc000 + 0x76c) = (((0x8e8f8233 / 0xe8ed07c) * 0x32840000 + 0xb3a90000) > 0x8a160000 ? 1 : 0);  /* 0x10155a13c */
    switch ((((0x8e8f8233 / 0xe8ed07c) * 0x32840000 + 0xb3a90000) > 0x8a160000 ? 1 : 0)) {  /* table 0xad685320fb9ebc1a */  /* 0x10155a14c */
    }
L_10155a150:;
    *(uint64_t *)(0x101fdc000 + 0x75c) = (t71 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a158 */
    t75 = ax_dispatch(0x379deb9f5d36aa83, (t71 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155a160 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x10155a168 */
    return 0;  /* 0x10155a168 */
L_10155a16c:;
    *(uint64_t *)(0x101fdc000 + 0x35c) = (((0xbfeaba87 / 0xdc0fa2ec) + 0x110100000) > 0xefa10000 ? 1 : 0);  /* 0x10155a1a8 */
    switch ((((0xbfeaba87 / 0xdc0fa2ec) + 0x110100000) > 0xefa10000 ? 1 : 0)) {  /* table 0x6f2ddd46cfd417dd */  /* 0x10155a1b8 */
    }
    *(uint64_t *)(0x101fdc000 + 0x34c) = 0;  /* 0x10155a1bc */
    ax_indirect_jump(*(uint64_t *)(0x8e11a26ad55d3353));  /* runtime-computed target */  /* 0x10155a1cc */
    return 0;  /* 0x10155a1cc */
    *(uint64_t *)(0x101fdc000 + 0x34c) = 0;  /* 0x10155a1d0 */
    ax_indirect_jump(*(uint64_t *)(0x8e11a26ad55d3353));  /* runtime-computed target */  /* 0x10155a1e0 */
    return 0;  /* 0x10155a1e0 */
    *(uint64_t *)(0x101fdc000 + 0x33c) = (0xd97e0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a1ec */
    t76 = ax_dispatch(0x55c0d2c25b7fa8fc, (0xd97e0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155a1f4 */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x10155a1fc */
    return 0;  /* 0x10155a1fc */
    *(uint64_t *)(0x101fdc000 + 0x32c) = 0x1;  /* 0x10155a254 */
    switch (0x1) {  /* table 0xd580f873a4b3c2c9 */  /* 0x10155a270 */
    }
    *(uint64_t *)(0x101fdc000 + 0x31c) = 0x1;  /* 0x10155a298 */
    switch (0x1) {  /* table 0x6f22caf505ef4950 */  /* 0x10155a2a8 */
    }
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) */  /* 0x10155a2b4 */
    *(uint64_t *)(0x101fdc000 + 0x30c) = (t57 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a2c8 */
    t77 = ax_dispatch(0xa49e6e79551fe006, (t57 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155a2d0 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x10155a2d8 */
    return 0;  /* 0x10155a2d8 */
    t78 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a340 */
    *(uint64_t *)(t78 + 0x80) = 0x1;  /* 0x10155a344 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t78 + 0x84)) + (0x1)));  /* runtime-computed target */  /* 0x10155a360 */
    return 0;  /* 0x10155a360 */
    *(uint64_t *)(t78 + 0x70) = 0x1;  /* 0x10155a3a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t78 + 0x74)) + (0x1)));  /* runtime-computed target */  /* 0x10155a3b8 */
    return 0;  /* 0x10155a3b8 */
    *(uint64_t *)(t78 + 0x70) = 0x1;  /* 0x10155a400 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t78 + 0x74)) + (0x1)));  /* runtime-computed target */  /* 0x10155a410 */
    return 0;  /* 0x10155a410 */
    t79 = ((t57 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a418 */
    *(uint64_t *)(t78 + 0x60) = t79;  /* 0x10155a41c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t78 + 0x64)) + (t79)));  /* runtime-computed target */  /* 0x10155a430 */
    return 0;  /* 0x10155a430 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0)) = *(uint64_t *)(0x101930000 + 0xef8);  /* 0x10155a444 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) = *(uint64_t *)(0x101931000 + 0xc8);  /* 0x10155a458 */
    /* decoy store removed: slot never read */
    ax_msg(0x4008000000000211, "class", 1, 0x101fdc000);  /* 0x10155a474 */
    /* decoy store removed: slot never read */
    /* indirect call through sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) */  /* 0x10155a48c */
    t80 = 0x334f0000 & ~ ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1ffff) & 0x10c60000);  /* 0x10155a4e0 */
    t81 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1ffff) & 0x10c60000) & ~ 0x334f0000;  /* 0x10155a4e4 */
    t82 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1ffff) & 0x10c60000) & 0x334f0000;  /* 0x10155a4ec */
    t83 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1ffff) & 0x10c60000) | 0x334f0000;  /* 0x10155a4f0 */
    *(uint64_t *)(0x101fdc000 + 0x8dc) = ((t83 * t82 + (t81 * t80)) > 0x84800000 ? 1 : 0);  /* 0x10155a508 */
    switch (((t83 * t82 + (t81 * t80)) > 0x84800000 ? 1 : 0)) {  /* table 0x260987b164b6d285 */  /* 0x10155a520 */
    }
L_10155a524:;
L_10155a528:;
    *(uint64_t *)(0x101fdc000 + 0x8cc) = 0x0;  /* 0x10155a588 */
    switch (0x0) {  /* table 0x5df2e71264cdc567 */  /* 0x10155a598 */
    }
L_10155a59c:;
    ax_msg(0x4008000000000211, "class", 1, 0x101fdc000);  /* 0x10155a5a0 */
    *(uint64_t *)(0x101fdc000 + 0x8bc) = 0x1;  /* 0x10155a60c */
    switch (0x1) {  /* table 0xc19e3e3b00000000 */  /* 0x10155a61c */
    }
L_10155a620:;
    *(uint64_t *)(0x101fdc000 + 0x73c) = 0x0;  /* 0x10155a670 */
    switch (0x0) {  /* table 0x1864a5d739b972ec */  /* 0x10155a680 */
    }
    *(uint64_t *)(0x101fdc000 + 0x2fc) = 0x0;  /* 0x10155a6f4 */
    switch (0x0) {  /* table 0x6e2d4a30e63245c1 */  /* 0x10155a704 */
    }
    goto L_10155e090;  /* 0x10155a708 */
L_10155a70c:;
    __Unwind_Resume(0, ax_selector("class"), 0x101fdc000);  /* 0x10155a710 */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18e0)) + (0x6e2d4a30e63245c1));  /* 0x10155a71c */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x10155a724 */
    return 0;  /* 0x10155a724 */
    t85 = ((ax_selector("sleepForTimeInterval:")) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a7a8 */
    /* decoy store removed: slot never read */
    t86 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18d0)) + (t85));  /* 0x10155a7b4 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x10155a7c0 */
    return 0;  /* 0x10155a7c0 */
    /* decoy store removed: slot never read */
    t87 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18c0));  /* 0x10155a7cc */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x10155a7d4 */
    return 0;  /* 0x10155a7d4 */
L_10155a7d8:;
    t88 = (((0x847442c0 / 0xa6a9e7d0) ^ 0x21170000) | 0x25d60000) * (((0x847442c0 / 0xa6a9e7d0) ^ 0x21170000) & 0x25d60000) + (((0x847442c0 / 0xa6a9e7d0) ^ 0x21170000) & ~ 0x25d60000) * (0x25d60000 & ((0x847442c0 / 0xa6a9e7d0) ^ 0xdee80000));  /* 0x10155a818 */
    /* 0x10155a824: umull x17, w17, w2 */
    t89 = ((t88 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) == 0xdcdf0000 ? 1 : 0);  /* 0x10155a838 */
    /* decoy store removed: slot never read */
    t90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18b0)) + (t89));  /* 0x10155a844 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x10155a84c */
    return 0;  /* 0x10155a84c */
    t91 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155a854 */
    /* decoy store removed: slot never read */
    t92 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18a0)) + (t91));  /* 0x10155a860 */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x10155a868 */
    return 0;  /* 0x10155a868 */
    /* decoy store removed: slot never read */
    t93 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1890)) + (0x0));  /* 0x10155a8bc */
    ax_indirect_jump(t93);  /* runtime-computed target */  /* 0x10155a8c4 */
    return 0;  /* 0x10155a8c4 */
    goto L_10155a7d8;  /* 0x10155a8c8 */
L_10155a8cc:;
    /* decoy store removed: slot never read */
    t94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1880)) + (0x0));  /* 0x10155a92c */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x10155a934 */
    return 0;  /* 0x10155a934 */
    t95 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155a93c */
    t96 = (0 == (*(uint8_t *)((0x51f00000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) ? 1 : 0);  /* 0x10155a944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint8_t *)((0x51f00000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* runtime-computed target */  /* 0x10155a95c */
    return 0;  /* 0x10155a95c */
    goto L_10155a8cc;  /* 0x10155a960 */
L_10155a964:;
    /* decoy store removed: slot never read */
    t97 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1830)) + (0x1));  /* 0x10155a9b0 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x10155a9b8 */
    return 0;  /* 0x10155a9b8 */
    /* 0x10155a9e0: umull x3, w17, w3 */
    t98 = (0x32920000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x32920000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x3ab2f999);  /* 0x10155a9ec */
    t99 = ((0x2aed0000 + t98) & ~ 0xd4eb0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155aa04 */
    /* decoy store removed: slot never read */
    t100 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1820)) + (((t99 - ((0x2aed0000 + t98) ^ 0xd4eb0000)) == 0x8edc0000 ? 1 : 0)));  /* 0x10155aa30 */
    ax_indirect_jump(t100);  /* runtime-computed target */  /* 0x10155aa38 */
    return 0;  /* 0x10155aa38 */
    t101 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155aa3c */
    t102 = (0xbc540000 == (*(uint8_t *)((0xaa6e0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) ? 1 : 0);  /* 0x10155aa44 */
    /* decoy store removed: slot never read */
    t103 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1810)) + (t102));  /* 0x10155aa50 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x10155aa5c */
    return 0;  /* 0x10155aa5c */
    t104 = (((0xd5bdc7f0 / 0x25212558) + 0x76e70000) - ((0xd5bdc7f0 / 0x25212558) & 0x76e70000) - 0xfb270000) + (0xfaad0000 | ~ (((0xd5bdc7f0 / 0x25212558) + 0x76e70000) - ((0xd5bdc7f0 / 0x25212558) & 0x76e70000) - 0xfb270000));  /* 0x10155aa88 */
    /* decoy store removed: slot never read */
    t105 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1860)) + ((t104 != 0x6b050000 ? 1 : 0)));  /* 0x10155aaa4 */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x10155aab4 */
    return 0;  /* 0x10155aab4 */
    t106 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x123fffff) ^ 0xfd2e0000) + 0xa8c80000;  /* 0x10155aadc */
    /* decoy store removed: slot never read */
    t107 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1850)) + ((((t106 - 0xbee60000) - 0xa8c80000) == 0x495e0000 ? 1 : 0)));  /* 0x10155ab00 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x10155ab08 */
    return 0;  /* 0x10155ab08 */
    t108 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x123fffff) ^ 0xfd2e0000) + 0xa8c80000;  /* 0x10155ab30 */
    /* decoy store removed: slot never read */
    t109 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1850)) + ((((t108 - 0xbee60000) - 0xa8c80000) == 0x495e0000 ? 1 : 0)));  /* 0x10155ab54 */
    ax_indirect_jump(t109);  /* runtime-computed target */  /* 0x10155ab5c */
    return 0;  /* 0x10155ab5c */
    /* decoy store removed: slot never read */
    t110 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1840)) + ((t101 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155ab70 */
    ax_indirect_jump(t110);  /* runtime-computed target */  /* 0x10155ab78 */
    return 0;  /* 0x10155ab78 */
    t111 = (0x11bdb3e371c42ec | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1470000);  /* 0x10155abd4 */
    /* decoy store removed: slot never read */
    t112 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1420)) + ((t111 < 0xbdf10000 ? 1 : 0)));  /* 0x10155abf0 */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x10155abfc */
    return 0;  /* 0x10155abfc */
    _objc_release(0);  /* 0x10155ac04 */
    /* 0x10155ac24: umull x8, w8, w9 */
    t113 = ((0xfb3d8644 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x42e30000) - 0xe7ed0000;  /* 0x10155ac30 */
    _objc_release(0);  /* 0x10155ac58 */
    /* decoy store removed: slot never read */
    t114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1410)) + ((((t113 - 0x42e30000) + 0x3d3c0000) > 0x749b0000 ? 1 : 0)));  /* 0x10155ac64 */
    ax_indirect_jump(t114);  /* runtime-computed target */  /* 0x10155ac6c */
    return 0;  /* 0x10155ac6c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10155ac88:;
        return (uint64_t)*(uint32_t *)(((uint64_t)ax_frame) + 0x1e8);  /* 0x10155acac */
    }
    ___stack_chk_fail(*(uint32_t *)(((uint64_t)ax_frame) + 0x1e8), ax_selector("sleepForTimeInterval:"), t101);  /* 0x10155acb0 */
    /* 0x10155acd0: umull x17, w17, w5 */
    t115 = ((0xa245a868 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x8a1c0000) ^ 0xc46e0000;  /* 0x10155ace4 */
    /* decoy store removed: slot never read */
    t116 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d50)) + ((t115 < 0x41830000 ? 1 : 0)));  /* 0x10155ad00 */
    ax_indirect_jump(t116);  /* runtime-computed target */  /* 0x10155ad08 */
    return 0;  /* 0x10155ad08 */
L_10155ad0c:;
    /* decoy store removed: slot never read */
    t117 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d40)) + (0x1));  /* 0x10155ad70 */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x10155ad78 */
    return 0;  /* 0x10155ad78 */
    goto L_10155ad0c;  /* 0x10155ad7c */
L_10155ad80:;
    /* decoy store removed: slot never read */
    t118 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d30)) + ((0x92620000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155ad90 */
    ax_indirect_jump(t118);  /* runtime-computed target */  /* 0x10155ad98 */
    return 0;  /* 0x10155ad98 */
    /* 0x10155adc8: umull x17, w17, w5 */
    t119 = ((0xb4a67b38003c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xd3520000 ? 1 : 0);  /* 0x10155addc */
    /* decoy store removed: slot never read */
    t120 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d20)) + (t119));  /* 0x10155ade8 */
    ax_indirect_jump(t120);  /* runtime-computed target */  /* 0x10155adf0 */
    return 0;  /* 0x10155adf0 */
L_10155adf4:;
    /* decoy store removed: slot never read */
    t121 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d10)) + (((((0x7fff6e93 + 0) & 0xa710000) - t101) + (t110 + t101) == 0x93180000 ? 1 : 0)));  /* 0x10155ae50 */
    ax_indirect_jump(t121);  /* runtime-computed target */  /* 0x10155ae58 */
    return 0;  /* 0x10155ae58 */
    /* decoy store removed: slot never read */
    t122 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d00)) + ((0xe7ed0000 == (*(uint8_t *)((0x51f00000) + (0x92620000))) ? 1 : 0)));  /* 0x10155ae74 */
    ax_indirect_jump(t122);  /* runtime-computed target */  /* 0x10155ae80 */
    return 0;  /* 0x10155ae80 */
    goto L_10155adf4;  /* 0x10155ae84 */
L_10155ae88:;
    /* decoy store removed: slot never read */
    t123 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cc0)) + (((0x902bcd01e5990000 | ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) < 0x58cf0000 ? 1 : 0)));  /* 0x10155aec8 */
    ax_indirect_jump(t123);  /* runtime-computed target */  /* 0x10155aed0 */
    return 0;  /* 0x10155aed0 */
L_10155aed4:;
    /* decoy store removed: slot never read */
    t124 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cb0)) + (0x1));  /* 0x10155af20 */
    ax_indirect_jump(t124);  /* runtime-computed target */  /* 0x10155af28 */
    return 0;  /* 0x10155af28 */
    goto L_10155aed4;  /* 0x10155af2c */
L_10155af30:;
    t125 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10155af30 */
    t126 = (0x6212106 == (*(uint8_t *)((0xaa6e0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) ? 1 : 0);  /* 0x10155af38 */
    /* decoy store removed: slot never read */
    t127 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ca0)) + (t126));  /* 0x10155af44 */
    ax_indirect_jump(t127);  /* runtime-computed target */  /* 0x10155af50 */
    return 0;  /* 0x10155af50 */
    /* decoy store removed: slot never read */
    t128 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cf0)) + 0x8);  /* 0x10155af60 */
    ax_indirect_jump(t128);  /* runtime-computed target */  /* 0x10155af68 */
    return 0;  /* 0x10155af68 */
    /* decoy store removed: slot never read */
    t129 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ce0)) + ((((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)) - 0xb22beaef9209d7) + 0xff4dd415105cdd05) < 0x8bf30000 ? 1 : 0)));  /* 0x10155afbc */
    ax_indirect_jump(t129);  /* runtime-computed target */  /* 0x10155afc4 */
    return 0;  /* 0x10155afc4 */
    /* decoy store removed: slot never read */
    t130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cd0)) + ((t125 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155afd8 */
    ax_indirect_jump(t130);  /* runtime-computed target */  /* 0x10155afe0 */
    return 0;  /* 0x10155afe0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) */  /* 0x10155aff0 */
    /* decoy store removed: slot never read */
    t131 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1950)) + (0x1));  /* 0x10155b070 */
    ax_indirect_jump(t131);  /* runtime-computed target */  /* 0x10155b080 */
    return 0;  /* 0x10155b080 */
L_10155b084:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) */  /* 0x10155b08c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0;  /* 0x10155b094 */
    /* 0x10155b0d4: umull x8, w8, w15 */
    t132 = ((0xed623b0e9d900000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0x652a0000 ? 1 : 0);  /* 0x10155b0e0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = t132;  /* 0x10155b0e8 */
    t133 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3da0)) + (t132));  /* 0x10155b0f0 */
    ax_indirect_jump(t133);  /* runtime-computed target */  /* 0x10155b0f8 */
    return 0;  /* 0x10155b0f8 */
    _getpid();  /* 0x10155b0fc */
    t134 = (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x844cffff) & 0x7a5d0000) > 0x76e40000 ? 1 : 0);  /* 0x10155b14c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = t134;  /* 0x10155b154 */
    t135 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d90)) + (t134));  /* 0x10155b160 */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x10155b190 */
    return 0;  /* 0x10155b190 */
    /* 0x10155b1a0: umull x9, w8, w16 */
    t136 = (0x2ff342a7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0x2ff342a7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x251142a2);  /* 0x10155b1ac */
    t137 = ((t136 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0xc5c00000) * (0xc5c00000 & ~ t136);  /* 0x10155b1bc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (((0xc5c00000 | t136) * (0xc5c00000 & t136) + t137 + 0xdf570000) != 0x3f4a0000 ? 1 : 0);  /* 0x10155b1dc */
    t138 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d80)) + ((((0xc5c00000 | t136) * (0xc5c00000 & t136) + t137 + 0xdf570000) != 0x3f4a0000 ? 1 : 0)));  /* 0x10155b1e4 */
    ax_indirect_jump(t138);  /* runtime-computed target */  /* 0x10155b1ec */
    return 0;  /* 0x10155b1ec */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155b1fc */
    t139 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d70)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155b204 */
    ax_indirect_jump(t139);  /* runtime-computed target */  /* 0x10155b20c */
    return 0;  /* 0x10155b20c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), t101);  /* 0x10155b214 */
    /* 0x10155b240: umull x8, w8, w9 */
    t140 = ((0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x9070000) * (0x9070000 & ~ (0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x10155b258 */
    t141 = ((0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x9070000) * ((0x7442709c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x9070000) + t140;  /* 0x10155b264 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (t141 < 0x18ae0000 ? 1 : 0);  /* 0x10155b27c */
    t142 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d60)) + ((t141 < 0x18ae0000 ? 1 : 0)));  /* 0x10155b288 */
    ax_indirect_jump(t142);  /* runtime-computed target */  /* 0x10155b290 */
    return 0;  /* 0x10155b290 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10155b2a4 */
    /* 0x10155b2cc: umull x8, w8, w9 */
    t143 = 0x2a2c11a4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155b2d0 */
    t144 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10155b2f4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) = *(uint32_t *)(t144);  /* 0x10155b300 */
    *(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3ffc) = ((t143 * 0xc8680000) == 0x8c960000 ? 1 : 0);  /* 0x10155b308 */
    t145 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3d50)) + (((t143 * 0xc8680000) == 0x8c960000 ? 1 : 0)));  /* 0x10155b310 */
    ax_indirect_jump(t145);  /* runtime-computed target */  /* 0x10155b318 */
    return 0;  /* 0x10155b318 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x120), *(uint64_t *)(((uint64_t)ax_frame) + 0x120), t101);  /* 0x10155b324 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3d30)) + (0x0)));  /* runtime-computed target */  /* 0x10155b398 */
    return 0;  /* 0x10155b398 */
    t146 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0xfffffffece2459cb) & ~ 0xce830000;  /* 0x10155b3b4 */
    t147 = ((((t146 + 0xe7ed0000) - 0x39a50000) - 0xe7ed0000) < (((t113 - 0x42e30000) + 0x3d3c0000) > 0x749b0000 ? 1 : 0) ? 1 : 0);  /* 0x10155b3cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3d20)) + (t147)));  /* runtime-computed target */  /* 0x10155b3e0 */
    return 0;  /* 0x10155b3e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3d10)) + ((0 == (*(uint32_t *)(t144)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10155b3fc */
    return 0;  /* 0x10155b3fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3cf0)) + (0x1)));  /* runtime-computed target */  /* 0x10155b4cc */
    return 0;  /* 0x10155b4cc */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x120), t101);  /* 0x10155b4d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3ce0)) + (0x1)));  /* runtime-computed target */  /* 0x10155b540 */
    return 0;  /* 0x10155b540 */
    t148 = (*(uint32_t *)(0xaa6e0000 + 0x188)) & ~ (*(uint32_t *)(0xd97e0000 + 0x184)) | (*(uint32_t *)(0xd97e0000 + 0x184)) & ~ (*(uint32_t *)(0xaa6e0000 + 0x188));  /* 0x10155b554 */
    /* decoy store removed: slot never read */
    t149 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3cd0)) + (((((t148 & ~ 0xd83a0000) + 0) | 0xd7500000) > 0x42e30000 ? 1 : 0)));  /* 0x10155b580 */
    ax_indirect_jump(t149);  /* runtime-computed target */  /* 0x10155b588 */
    return 0;  /* 0x10155b588 */
    /* decoy store removed: slot never read */
    t150 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3cc0)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(t144)) ? 1 : 0)));  /* 0x10155b59c */
    ax_indirect_jump(t150);  /* runtime-computed target */  /* 0x10155b5a4 */
    return 0;  /* 0x10155b5a4 */
    goto L_10155b084;  /* 0x10155b5a8 */
L_10155b5ac:;
    goto L_101559014;  /* 0x10155b5ac */
L_10155b5b0:;
    goto L_101559014;  /* 0x10155b5b0 */
L_10155b5b4:;
    /* 0x10155b5e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t151 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x3cd0)) + 0x17c0)) + (((((0x5e171c9f / 0xec7fd3e2) >> (*(uint32_t *)(t144)) | 0xec910000) * 0x3f620000) < 0x59a30000 ? 1 : 0)));  /* 0x10155b61c */
    ax_indirect_jump(t151);  /* runtime-computed target */  /* 0x10155b628 */
    return 0;  /* 0x10155b628 */
    t152 = (uint64_t)_dispatch_time(*(uint32_t *)(t144), 0x165a00000, t101);  /* 0x10155b634 */
    t153 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t144), *(uint32_t *)(t144), t101);  /* 0x10155b644 */
    t154 = (uint64_t)_objc_retainAutoreleasedReturnValue(t153);  /* 0x10155b64c */
    t155 = (uint64_t)_dispatch_after(t152, t154, *(uint32_t *)(t144) + 0x101934000);  /* 0x10155b664 */
    _objc_release(t154);  /* 0x10155b66c */
    t156 = (uint64_t)_dispatch_time(*(uint32_t *)(t144), 0x165a00000, *(uint32_t *)(t144) + 0x101934000);  /* 0x10155b6d8 */
    t157 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t144), *(uint32_t *)(t144), *(uint32_t *)(t144) + 0x101934000);  /* 0x10155b6e8 */
    t158 = (uint64_t)_objc_retainAutoreleasedReturnValue(t157);  /* 0x10155b6f0 */
    t159 = (uint64_t)_dispatch_after(t156, t158, *(uint32_t *)(t144) + 0x101934000);  /* 0x10155b708 */
    _objc_release(t158);  /* 0x10155b710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x17b0)) + (0x1)));  /* runtime-computed target */  /* 0x10155b724 */
    return 0;  /* 0x10155b724 */
    t160 = sub_100af9a94(*(uint32_t *)(t144) + 0x101fd3000, *(uint32_t *)(t144), *(uint32_t *)(t144) + 0x101934000, t110, 0x101fdc000, t125);  /* 0x10155b734 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0;  /* 0x10155b738 */
    goto L_10155b74c;  /* 0x10155b73c */
L_10155b740:;
    _objc_begin_catch(t160, *(uint32_t *)(t144), *(uint32_t *)(t144) + 0x101934000);  /* 0x10155b740 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = *(uint32_t *)(t144);  /* 0x10155b748 */
L_10155b74c:;
    /* 0x10155b798: umull x8, w8, w9 */
    t161 = ((((0x7e16d0d6 >> (*(uint32_t *)(t144))) + 0x32f00000) - (0x7e16d0d6 >> (*(uint32_t *)(t144))) & 0x2d00000) != 0x543c0000 ? 1 : 0);  /* 0x10155b7c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x17a0)) + (t161)));  /* runtime-computed target */  /* 0x10155b7f4 */
    return 0;  /* 0x10155b7f4 */
    /* 0x10155b800: svc #0x80 */
    /* 0x10155b808: svc #0x80 */
    if (((*(uint32_t *)(t144)) <= (*(uint32_t *)(t144)))) {
    L_10155b814:;
        /* 0x10155b820: svc #0x80 */
    }
    *(uint64_t *)(0xd97e0000) = *(uint32_t *)(t144) + 0x101552000;  /* 0x10155b830 */
    /* 0x10155b8a4: svc #0x80 */
    /* 0x10155b8ac: svc #0x80 */
    if (((*(uint32_t *)(t144)) <= (*(uint32_t *)(t144)))) {
    L_10155b8b8:;
        /* 0x10155b8c4: svc #0x80 */
    }
    *(uint64_t *)(0xd97e0000) = *(uint32_t *)(t144) + 0x101552000;  /* 0x10155b8d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x1790)) + (0x0)));  /* runtime-computed target */  /* 0x10155b8ec */
    return 0;  /* 0x10155b8ec */
    /* decoy store removed: slot never read */
    t162 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x1770)) + ((0x5ce5b47a7f910000 > (*(uint32_t *)(t144) - 0xe31b0000) ? 1 : 0)));  /* 0x10155b950 */
    ax_indirect_jump(t162);  /* runtime-computed target */  /* 0x10155b958 */
    return 0;  /* 0x10155b958 */
    /* 0x10155b98c: umull x10, w10, w11 */
    t163 = (((0xefd57fff >> (*(uint32_t *)(t144))) >> (*(uint32_t *)(t144)) + 0xecd60000) & 0x30c30000) + (((0xefd57fff >> (*(uint32_t *)(t144))) >> (*(uint32_t *)(t144)) + 0xecd60000) | 0x30c30000);  /* 0x10155b9b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x3770)) + ((t163 < 0xe86b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155b9d4 */
    return 0;  /* 0x10155b9d4 */
    t164 = (((0xcd040000 & ~ (0x9bf6a116 / 0x4740be1)) | ((0x9bf6a116 / 0x4740be1) & ~ 0xcd040000) | 0x8b610000) != 0x8d1f0000 ? 1 : 0);  /* 0x10155ba20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c90)) + (t164)));  /* runtime-computed target */  /* 0x10155ba34 */
    return 0;  /* 0x10155ba34 */
    t165 = sub_101551628(*(uint32_t *)(t144) + 0x101fd3000, *(uint32_t *)(t144), *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155ba40 */
    t166 = sub_101551628(*(uint32_t *)(t144) + 0x101fd3000, *(uint32_t *)(t144), *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155ba9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c80)) + (0x1)));  /* runtime-computed target */  /* 0x10155bab0 */
    return 0;  /* 0x10155bab0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c70)) + ((t166 == (*(uint32_t *)(t144)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10155bacc */
    return 0;  /* 0x10155bacc */
    /* decoy store removed: slot never read */
    /* 0x10155bb9c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c50)) + (((0x12810000 >> (*(uint32_t *)(t144))) < 0xe6640000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155bbbc */
    return 0;  /* 0x10155bbbc */
    t167 = sub_100008000(*(uint32_t *)(t144) + 0x101fd3000, *(uint32_t *)(t144), *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155bbc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c30)) + (0x1)));  /* runtime-computed target */  /* 0x10155bc98 */
    return 0;  /* 0x10155bc98 */
    t168 = sub_1001badf4(t167, *(uint32_t *)(t144), *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155bc9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1d8c0000 + 0x1c20)));  /* runtime-computed target */  /* 0x10155bcc0 */
    return 0;  /* 0x10155bcc0 */
    t169 = sub_101551628(*(uint32_t *)(t144) + 0x101fd3000, *(uint32_t *)(t144), *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155bccc */
    /* 0x10155bd04: umull x8, w8, w9 */
    t170 = sub_101551628(*(uint32_t *)(t144) + 0x101fd3000, *(uint32_t *)(t144), *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155bd28 */
    /* decoy store removed: slot never read */
    t171 = *(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c10)) + (((0xf9e90a05ad00000 >> (*(uint32_t *)(t144)) + 0xf9f80000) < 0xe2720000 ? 1 : 0)));  /* 0x10155bd34 */
    ax_indirect_jump(t171);  /* runtime-computed target */  /* 0x10155bd3c */
    return 0;  /* 0x10155bd3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1d8c0000 + 0x1c00)) + ((t170 == (*(uint32_t *)(t144)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10155bd5c */
    return 0;  /* 0x10155bd5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x1a70)) + 0x8));  /* runtime-computed target */  /* 0x10155bdb4 */
    return 0;  /* 0x10155bdb4 */
    t172 = (uint64_t)_dispatch_time(*(uint32_t *)(t144), 0x165a00000, *(uint32_t *)(t144));  /* 0x10155bdc8 */
    t173 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t144), *(uint32_t *)(t144), *(uint32_t *)(t144));  /* 0x10155bdd8 */
    t174 = (uint64_t)_objc_retainAutoreleasedReturnValue(t173);  /* 0x10155bde0 */
    t175 = (uint64_t)_dispatch_after(t172, t174, *(uint32_t *)(t144) + 0x101934000);  /* 0x10155bdf8 */
    _objc_release(t174);  /* 0x10155be00 */
    t176 = sub_100af9a94(*(uint32_t *)(t144) + 0x101fd3000, *(uint32_t *)(t144), *(uint32_t *)(t144) + 0x101934000, t110, 0x101fdc000, t125);  /* 0x10155be10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0;  /* 0x10155be14 */
    goto L_10155be28;  /* 0x10155be18 */
L_10155be1c:;
    _objc_begin_catch(t176, *(uint32_t *)(t144), *(uint32_t *)(t144) + 0x101934000);  /* 0x10155be1c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = *(uint32_t *)(t144);  /* 0x10155be24 */
L_10155be28:;
    /* 0x10155be38: svc #0x80 */
    /* 0x10155be40: svc #0x80 */
    if (((*(uint32_t *)(t144)) <= (*(uint32_t *)(t144)))) {
    L_10155be4c:;
        /* 0x10155be58: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)(t144) + 0x101552000;  /* 0x10155be6c */
    goto L_101557d2c;  /* 0x10155be9c */
L_10155bea0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t174 + 0x2360)) + (0x1)));  /* runtime-computed target */  /* 0x10155bf2c */
    return 0;  /* 0x10155bf2c */
L_10155bf30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t174 + 0x2350)) + (0x0)));  /* runtime-computed target */  /* 0x10155bfa8 */
    return 0;  /* 0x10155bfa8 */
    /* indirect call through 0x7f9d606400000000 */  /* 0x10155bfac */
    /* decoy store removed: slot never read */
    /* 0x10155bfe4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t177 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x2330)) + ((((0xd38d3b56 / 0x2e7b091b) >> (*(uint32_t *)(t144)) >> (*(uint32_t *)(t144)) * 0x71710000) != 0xbaf50000 ? 1 : 0)));  /* 0x10155c010 */
    ax_indirect_jump(t177);  /* runtime-computed target */  /* 0x10155c018 */
    return 0;  /* 0x10155c018 */
    _getpid();  /* 0x10155c01c */
    /* 0x10155c048: umull x8, w8, w9 */
    t178 = ((((((0xddd27d64 / 0xf9b607d4) ^ 0xff620000) >> (*(uint32_t *)(t144)) + 0xfe2c0000) - 0x91c00000) - 0xfe2c0000) == 0xd7cf0000 ? 1 : 0);  /* 0x10155c078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x2320)) + (t178)));  /* runtime-computed target */  /* 0x10155c098 */
    return 0;  /* 0x10155c098 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x2310)) + (0x1)));  /* runtime-computed target */  /* 0x10155c0fc */
    return 0;  /* 0x10155c0fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x2310)) + (0x1)));  /* runtime-computed target */  /* 0x10155c160 */
    return 0;  /* 0x10155c160 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x2300)) + ((0 > (*(uint32_t *)(t144)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10155c17c */
    return 0;  /* 0x10155c17c */
    /* 0x10155c1d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x22e0)));  /* runtime-computed target */  /* 0x10155c204 */
    return 0;  /* 0x10155c204 */
    _kill(0, *(uint32_t *)(t144), *(uint32_t *)(t144));  /* 0x10155c20c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x22d0)) + 0x8));  /* runtime-computed target */  /* 0x10155c228 */
    return 0;  /* 0x10155c228 */
    *(uint64_t *)(t174) = *(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000);  /* 0x10155c238 */
    t179 = ((0x2bb8cb10 / 0x5bc17ce) | 0xcce10000) * ((0x2bb8cb10 / 0x5bc17ce) & 0xcce10000) + ((0x2bb8cb10 / 0x5bc17ce) & ~ 0xcce10000) * (0xcce10000 & ~ (0x2bb8cb10 / 0x5bc17ce));  /* 0x10155c264 */
    *(uint64_t *)(t174) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000);  /* 0x10155c290 */
    /* decoy store removed: slot never read */
    t180 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t144))) + 0x22c0)) + (((t179 & 0x8d750000) != 0xabeb0000 ? 1 : 0)));  /* 0x10155c29c */
    ax_indirect_jump(t180);  /* runtime-computed target */  /* 0x10155c2a4 */
    return 0;  /* 0x10155c2a4 */
    _nanosleep(t174, t174, *(uint32_t *)(t144));  /* 0x10155c2b0 */
    /* decoy store removed: slot never read */
    t181 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x22a0)) + (0x1));  /* 0x10155c320 */
    ax_indirect_jump(t181);  /* runtime-computed target */  /* 0x10155c328 */
    return 0;  /* 0x10155c328 */
    /* decoy store removed: slot never read */
    t182 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2290)) + 0x8);  /* 0x10155c338 */
    ax_indirect_jump(t182);  /* runtime-computed target */  /* 0x10155c340 */
    return 0;  /* 0x10155c340 */
    /* decoy store removed: slot never read */
    t183 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2290)) + 0x8);  /* 0x10155c350 */
    ax_indirect_jump(t183);  /* runtime-computed target */  /* 0x10155c358 */
    return 0;  /* 0x10155c358 */
    /* decoy store removed: slot never read */
    t184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2280)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155c36c */
    ax_indirect_jump(t184);  /* runtime-computed target */  /* 0x10155c374 */
    return 0;  /* 0x10155c374 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t185 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2260));  /* 0x10155c3e0 */
    ax_indirect_jump(t185);  /* runtime-computed target */  /* 0x10155c3e8 */
    return 0;  /* 0x10155c3e8 */
    ___error(0, t174, *(uint32_t *)(t144));  /* 0x10155c3ec */
    /* 0x10155c428: umull x8, w8, w9 */
    t186 = ((0xa58a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) < 0x2b770000 ? 1 : 0);  /* 0x10155c43c */
    /* decoy store removed: slot never read */
    t187 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2250)) + (t186));  /* 0x10155c44c */
    ax_indirect_jump(t187);  /* runtime-computed target */  /* 0x10155c45c */
    return 0;  /* 0x10155c45c */
    t188 = ((((0xedee0eac / 0x11de73c0) - 0xcb860000) * 0xa8840000) + 0x39e70000) - (0x39e70000 & (((0xedee0eac / 0x11de73c0) - 0xcb860000) * 0xa8840000));  /* 0x10155c484 */
    /* decoy store removed: slot never read */
    t189 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2240)) + ((t188 != 0xc9ef0000 ? 1 : 0)));  /* 0x10155c4a4 */
    ax_indirect_jump(t189);  /* runtime-computed target */  /* 0x10155c4ac */
    return 0;  /* 0x10155c4ac */
    t190 = ((((0xedee0eac / 0x11de73c0) - 0xcb860000) * 0xa8840000) + 0x39e70000) - (0x39e70000 & (((0xedee0eac / 0x11de73c0) - 0xcb860000) * 0xa8840000));  /* 0x10155c4d4 */
    /* decoy store removed: slot never read */
    t191 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2240)) + ((t190 != 0xc9ef0000 ? 1 : 0)));  /* 0x10155c4f4 */
    ax_indirect_jump(t191);  /* runtime-computed target */  /* 0x10155c4fc */
    return 0;  /* 0x10155c4fc */
    /* decoy store removed: slot never read */
    t192 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) + 0x2230)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155c510 */
    ax_indirect_jump(t192);  /* runtime-computed target */  /* 0x10155c518 */
    return 0;  /* 0x10155c518 */
    goto L_10155bea0;  /* 0x10155c520 */
L_10155c524:;
    goto L_10155bf30;  /* 0x10155c528 */
L_10155c52c:;
    goto L_101559014;  /* 0x10155c52c */
L_10155c530:;
    /* 0x10155c558: umull x8, w8, w9 */
    t193 = ((0x6002443c / 0xebf547c0) & 0x895e0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c55c */
    *(uint64_t *)(0x101fdc000 + 0x26c) = ((t193 & 0x33600000) + (t193 | 0x33600000) < 0x33f0000 ? 1 : 0);  /* 0x10155c584 */
    switch (((t193 & 0x33600000) + (t193 | 0x33600000) < 0x33f0000 ? 1 : 0)) {  /* table 0xa2a9387000000000 */  /* 0x10155c5a0 */
    }
    *(uint64_t *)(0x101fdc000 + 0x25c) = (((((0x1e962601 / 0x3ea6cf2b) ^ 0x46dc0000) | ~ 0xe7360000) + 0x5f130000) < 0x67d60000 ? 1 : 0);  /* 0x10155c5f0 */
    t194 = ax_dispatch(0xd81916d283e9ea65, (((((0x1e962601 / 0x3ea6cf2b) ^ 0x46dc0000) | ~ 0xe7360000) + 0x5f130000) < 0x67d60000 ? 1 : 0));  /* 0x10155c5f8 */
    ax_indirect_jump(t194);  /* runtime-computed target */  /* 0x10155c600 */
    return 0;  /* 0x10155c600 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) */  /* 0x10155c604 */
    t195 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x70ffffff) & ~ (0xbecb0000 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x70ffffff));  /* 0x10155c64c */
    *(uint64_t *)(0x101fdc000 + 0x24c) = ((t195 - 0x55dd0000) < 0x4c7c0000 ? 1 : 0);  /* 0x10155c66c */
    /* 0x10155c694: eon w9, w8, w22 */
    t196 = ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) | ~ 0xffffffffddb8ffff) & ~ 0x5bf39d3c;  /* 0x10155c69c */
    *(uint64_t *)(0x101fdc000 + 0x23c) = ((t196 + 0xf6e90000) < 0x9d9d0000 ? 1 : 0);  /* 0x10155c6bc */
    switch (((t196 + 0xf6e90000) < 0x9d9d0000 ? 1 : 0)) {  /* table 0xab01688660644295 */  /* 0x10155c6cc */
    }
    _getpid();  /* 0x10155c6d0 */
    *(uint64_t *)(0x101fdc000 + 0x22c) = 0x0;  /* 0x10155c710 */
    switch (0x0) {  /* table 0x49a00c1b2e9591d6 */  /* 0x10155c720 */
    }
    *(uint64_t *)(0x101fdc000 + 0x21c) = 0x0;  /* 0x10155c77c */
    switch (0x0) {  /* table 0x146a93a500000000 */  /* 0x10155c78c */
    }
    *(uint64_t *)(0x101fdc000 + 0x20c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155c798 */
    t197 = ax_dispatch(0xc6805f18889acb5b, (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155c7a0 */
    ax_indirect_jump(t197);  /* runtime-computed target */  /* 0x10155c7a8 */
    return 0;  /* 0x10155c7a8 */
    *(uint64_t *)(0x101fdc000 + 0x1fc) = (((0x910d11d5 / 0x8fb7f5ba) * 0x392b0000) > 0xef8b0000 ? 1 : 0);  /* 0x10155c7dc */
    *(uint64_t *)(0x101fdc000 + 0x1ec) = 0x1;  /* 0x10155c848 */
    switch (0x1) {  /* table 0xb07a7beafd99c561 */  /* 0x10155c858 */
    }
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t144));  /* 0x10155c860 */
    /* 0x10155c8bc: umull x8, w8, w9 */
    t198 = ((0xefea0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000))) > 0x2e620000 ? 1 : 0);  /* 0x10155c8d0 */
    *(uint64_t *)(0x101fdc000 + 0x1dc) = t198;  /* 0x10155c8d4 */
    switch (t198) {  /* table 0xd0f57e09fb9855ce */  /* 0x10155c8e4 */
    }
L_10155c8e8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10155c948 */
    *(uint64_t *)(0x101fdc000 + 0x1cc) = 0x0;  /* 0x10155c94c */
    switch (0x0) {  /* table 0xdccdb14504aa58b1 */  /* 0x10155c95c */
    }
    /* 0x10155c98c: umull x8, w8, w9 */
    t199 = 0x1039fbe17 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c990 */
    *(uint64_t *)(0x101fdc000 + 0x1ac) = ((0x4f960000 & ~ t199) | (t199 & ~ 0x4f960000) < 0xa3090000 ? 1 : 0);  /* 0x10155c9b8 */
    /* 0x10155c9ec: umull x8, w8, w9 */
    t200 = 0x23f024c8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c9f0 */
    t201 = (t200 + 0xa58a0000) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155c9f8 */
    *(uint64_t *)(0x101fdc000 + 0x19c) = (t201 < 0xdbae0000 ? 1 : 0);  /* 0x10155ca0c */
    switch ((t201 < 0xdbae0000 ? 1 : 0)) {  /* table 0x2f393c2917a06672 */  /* 0x10155ca1c */
    }
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x180), *(uint64_t *)(((uint64_t)ax_frame) + 0x180), *(uint32_t *)(t144));  /* 0x10155ca28 */
    *(uint64_t *)(0x101fdc000 + 0x18c) = 0x0;  /* 0x10155ca68 */
    switch (0x0) {  /* table 0x5067221a */  /* 0x10155ca78 */
    }
    *(uint64_t *)(0x101fdc000 + 0x17c) = 0x0;  /* 0x10155cac8 */
    switch (0x0) {  /* table 0x9c9ffe8c35ba9efb */  /* 0x10155cad8 */
    }
    t202 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155cae0 */
    *(uint64_t *)(0x101fdc000 + 0x16c) = t202;  /* 0x10155cae4 */
    switch (t202) {  /* table 0x32447d91e63a3c7d */  /* 0x10155caf4 */
    }
    *(uint64_t *)(0x101fdc000 + 0x15c) = 0x0;  /* 0x10155cb40 */
    t203 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x14da88c2f;  /* 0x10155cb60 */
    /* 0x10155cb70: umull x8, w8, w9 */
    t204 = (t203 | 0x39e70000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155cb74 */
    *(uint64_t *)(0x101fdc000 + 0x14c) = (t204 < 0x2b2d0000 ? 1 : 0);  /* 0x10155cb88 */
    switch ((t204 < 0x2b2d0000 ? 1 : 0)) {  /* table 0xb64a41b643fc48e2 */  /* 0x10155cb98 */
    }
    t205 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x180), *(uint32_t *)(t144));  /* 0x10155cb9c */
    t206 = ((*(uint32_t *)(t205)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155cba8 */
    *(uint64_t *)(0x101fdc000 + 0x13c) = t206;  /* 0x10155cbac */
    switch (t206) {  /* table 0xf519cfea932bb0ac */  /* 0x10155cbbc */
    }
    /* 0x10155cbe4: umull x8, w8, w9 */
    t207 = 0xfabdff59 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155cbe8 */
    *(uint64_t *)(0x101fdc000 + 0x12c) = ((t207 | 0xf4bf0000) == 0x2cba0000 ? 1 : 0);  /* 0x10155cc08 */
    *(uint64_t *)(0x101fdc000 + 0x11c) = 0x0;  /* 0x10155cc5c */
    switch (0x0) {  /* table 0xefd3416ec1558006 */  /* 0x10155cc6c */
    }
    t208 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t144) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10155cc74 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) = *(uint32_t *)(t208);  /* 0x10155cc80 */
    goto L_10155c8e8;  /* 0x10155cc84 */
L_10155cc88:;
L_10155cc8c:;
    *(uint64_t *)(0x101fdc000 + 0xcc) = 0x1;  /* 0x10155cccc */
    t209 = (0x44f90000 & ~ ((0x31c024b1 << (*(uint32_t *)(t208))) - 0x3dc624b1)) | (((0x31c024b1 << (*(uint32_t *)(t208))) - 0x3dc624b1) & ~ 0x44f90000);  /* 0x10155cd1c */
    t210 = ((t209 ^ 0x25890000) | ~ (((0x31c024b1 << (*(uint32_t *)(t208))) - 0x3dc624b1) | ~ 0x61700000) < 0xad10000 ? 1 : 0);  /* 0x10155cd34 */
    *(uint64_t *)(0x101fdc000 + 0xbc) = t210;  /* 0x10155cd38 */
    switch (t210) {  /* table 0x46d9e3469dc823ff */  /* 0x10155cd48 */
    }
    *(uint64_t *)(0x101fdc000 + 0xac) = *(uint32_t *)(t144);  /* 0x10155cd50 */
    switch (*(uint32_t *)(t144)) {  /* table 0x9576d720ac0d15e3 */  /* 0x10155cd64 */
    }
    *(uint64_t *)(0x101fdc000 + 0x9c) = 0x1;  /* 0x10155cdb8 */
    /* 0x10155ce08: umull x14, w14, w12 */
    *(uint64_t *)(0x101fdc000 + 0x8c) = (((0x6ff0905884000000 >> (*(uint32_t *)(t208))) | 0x7ba20000) != 0xbf570000 ? 1 : 0);  /* 0x10155ce1c */
    switch ((((0x6ff0905884000000 >> (*(uint32_t *)(t208))) | 0x7ba20000) != 0xbf570000 ? 1 : 0)) {  /* table 0xe5f0b07eeeade254 */  /* 0x10155ce2c */
    }
    _objc_end_catch(0x4890000, 0x21000000, *(uint32_t *)(t144));  /* 0x10155ce30 */
    goto L_10155e094;  /* 0x10155ce38 */
L_10155ce3c:;
    t211 = sub_1001850e0(0, 0x21000000, *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155ce3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t208))) + 0x15d0)) + (*(uint32_t *)(t144))));  /* runtime-computed target */  /* 0x10155ce54 */
    return 0;  /* 0x10155ce54 */
    t212 = (((0x100bf204 / 0x6b9112b3) ^ 0x83500000) + (((0x100bf204 / 0x6b9112b3) ^ 0x78a70000) | 0x84180000) != 0xd0430000 ? 1 : 0);  /* 0x10155ceb0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t208))) + 0x15b0)) + (0x0)));  /* runtime-computed target */  /* 0x10155cf10 */
    return 0;  /* 0x10155cf10 */
    _objc_end_catch(t211, 0x21000000, *(uint32_t *)(t144));  /* 0x10155cf14 */
    goto L_10155e094;  /* 0x10155cf18 */
L_10155cf1c:;
    t213 = sub_1001850e0(0, 0x21000000, *(uint32_t *)(t144), t110, 0x101fdc000, t125);  /* 0x10155cf1c */
    /* 0x10155cf60: svc #0x80 */
    /* 0x10155cf68: svc #0x80 */
    if (((*(uint32_t *)(t208)) <= (*(uint32_t *)(t208)))) {
    L_10155cf74:;
        /* 0x10155cf80: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) = *(uint32_t *)(t208) + 0x101552000;  /* 0x10155cf94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0x130da0000;  /* 0x10155cfcc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) */  /* 0x10155cffc */
    *(uint64_t *)(0x101fdc000 + 0x4cc) = 0x1;  /* 0x10155d05c */
    *(uint64_t *)(0x101fdc000 + 0x4bc) = 0x0;  /* 0x10155d0b8 */
    switch (0x0) {  /* table 0x398cd0f8faff559b */  /* 0x10155d0c8 */
    }
    _getpid();  /* 0x10155d0cc */
    *(uint64_t *)(0x101fdc000 + 0x4ac) = 0x1;  /* 0x10155d140 */
    switch (0x1) {  /* table 0x9d054a6480691966 */  /* 0x10155d150 */
    }
    *(uint64_t *)(0x101fdc000 + 0x49c) = 0x1;  /* 0x10155d188 */
    switch (0x1) {  /* table 0xa66d2119c22a210a */  /* 0x10155d198 */
    }
    *(uint64_t *)(0x101fdc000 + 0x49c) = 0x1;  /* 0x10155d1b0 */
    switch (0x1) {  /* table 0xa66d2119c22a210a */  /* 0x10155d1c0 */
    }
    *(uint64_t *)(0x101fdc000 + 0x48c) = (0 > (*(uint32_t *)(t208)) ? 1 : 0);  /* 0x10155d1cc */
    switch ((0 > (*(uint32_t *)(t208)) ? 1 : 0)) {  /* table 0x93e4d712f56c1c48 */  /* 0x10155d1dc */
    }
    *(uint64_t *)(0x101fdc000 + 0x47c) = 0;  /* 0x10155d1e0 */
    /* 0x10155d218: umull x8, w8, w13 */
    *(uint64_t *)(0x101fdc000 + 0x46c) = ((0xadb2e57a900000 >> (*(uint32_t *)(t208))) < 0xa0b00000 ? 1 : 0);  /* 0x10155d228 */
    switch (((0xadb2e57a900000 >> (*(uint32_t *)(t208))) < 0xa0b00000 ? 1 : 0)) {  /* table 0x8d4ac097de3708bf */  /* 0x10155d238 */
    }
    _kill(0, *(uint32_t *)(t208), *(uint32_t *)(t208));  /* 0x10155d240 */
    /* 0x10155d274: umull x9, w8, w9 */
    t214 = (0x19010000 >> (*(uint32_t *)(t208))) + (0x19010000 >> (*(uint32_t *)(t208)) - 0xc0090000) >> (*(uint32_t *)(t208));  /* 0x10155d284 */
    t215 = (0x3a3a0000 | (0x19010000 >> (*(uint32_t *)(t208))) + (0x19010000 >> (*(uint32_t *)(t208)) - 0xc0090000)) * (t214 & ~ 0x3a3a0000);  /* 0x10155d2a0 */
    t216 = (0x3a3a0000 | (0x19010000 >> (*(uint32_t *)(t208))) + (0x19010000 >> (*(uint32_t *)(t208)) - 0xc0090000)) * (0x3a3a0000 & (0x19010000 >> (*(uint32_t *)(t208))) + (0x19010000 >> (*(uint32_t *)(t208)) - 0xc0090000)) + t215;  /* 0x10155d2ac */
    *(uint64_t *)(0x101fdc000 + 0x45c) = (t216 < 0x85d0000 ? 1 : 0);  /* 0x10155d2c0 */
    switch ((t216 < 0x85d0000 ? 1 : 0)) {  /* table 0x2531f67870492e59 */  /* 0x10155d2d0 */
    }
    *(uint64_t *)(ax_selector("class")) = *(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000);  /* 0x10155d2e4 */
    *(uint64_t *)(ax_selector("class")) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000);  /* 0x10155d368 */
    *(uint64_t *)(0x101fdc000 + 0x44c) = 0x0;  /* 0x10155d36c */
    switch (0x0) {  /* table 0xa4753760aba2997f */  /* 0x10155d37c */
    }
    *(uint64_t *)(0x101fdc000 + 0x42c) = 0x1;  /* 0x10155d3c4 */
    *(uint64_t *)(0x101fdc000 + 0x41c) = 0x1;  /* 0x10155d418 */
    switch (0x1) {  /* table 0x807788e5e8b0bf1e */  /* 0x10155d428 */
    }
    _nanosleep(ax_selector("class"), ax_selector("class"), *(uint32_t *)(t208));  /* 0x10155d434 */
    *(uint64_t *)(0x101fdc000 + 0x40c) = 0x1;  /* 0x10155d490 */
    switch (0x1) {  /* table 0xb11c2012cf4fa594 */  /* 0x10155d4a0 */
    }
    /* 0x10155d4f4: umull x8, w8, w9 */
    t217 = ((0x833fc5e9c900000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) == 0x32680000 ? 1 : 0);  /* 0x10155d508 */
    *(uint64_t *)(0x101fdc000 + 0x3fc) = t217;  /* 0x10155d50c */
    switch (t217) {  /* table 0xe171fafe931c5243 */  /* 0x10155d51c */
    }
    *(uint64_t *)(0x101fdc000 + 0x3ec) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155d528 */
    t218 = ax_dispatch(0x15403976c17c1267, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155d530 */
    ax_indirect_jump(t218);  /* runtime-computed target */  /* 0x10155d538 */
    return 0;  /* 0x10155d538 */
    *(uint64_t *)(0x101fdc000 + 0x3dc) = 0x0;  /* 0x10155d588 */
    /* 0x10155d5c4: umull x8, w8, w13 */
    t219 = ((0x10310e85f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) < 0x6b6e0000 ? 1 : 0);  /* 0x10155d5d0 */
    *(uint64_t *)(0x101fdc000 + 0x3cc) = t219;  /* 0x10155d5d4 */
    switch (t219) {  /* table 0xdd12bc19725fdca1 */  /* 0x10155d5e4 */
    }
    ___error(0, ax_selector("class"), *(uint32_t *)(t208));  /* 0x10155d5e8 */
    *(uint64_t *)(0x101fdc000 + 0x3bc) = 0x1;  /* 0x10155d630 */
    switch (0x1) {  /* table 0xc47ce288ea839395 */  /* 0x10155d640 */
    }
    /* 0x10155d654: umull x8, w8, w27 */
    t220 = (0x3c646a3248d00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) | ~ 0x89200000;  /* 0x10155d65c */
    t221 = 0x89200000 | ~ (0x3c646a3248d00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)));  /* 0x10155d660 */
    *(uint64_t *)(0x101fdc000 + 0x3ac) = ((t220 | ~ t221) == 0xdd0000 ? 1 : 0);  /* 0x10155d678 */
    switch (((t220 | ~ t221) == 0xdd0000 ? 1 : 0)) {  /* table 0xc67f2dd936f1db02 */  /* 0x10155d688 */
    }
    *(uint64_t *)(0x101fdc000 + 0x39c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155d694 */
    t222 = ax_dispatch(0x16b326d264bbdec4, ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10155d69c */
    ax_indirect_jump(t222);  /* runtime-computed target */  /* 0x10155d6a4 */
    return 0;  /* 0x10155d6a4 */
    *(uint64_t *)(0x101fdc000 + 0x38c) = 0x1;  /* 0x10155d700 */
    *(uint64_t *)(0x101fdc000 + 0x37c) = 0;  /* 0x10155d704 */
    ax_indirect_jump(*(uint64_t *)(0xf101b9c6e85df57d));  /* runtime-computed target */  /* 0x10155d714 */
    return 0;  /* 0x10155d714 */
    goto L_101559014;  /* 0x10155d718 */
L_10155d71c:;
    goto L_101559014;  /* 0x10155d71c */
L_10155d720:;
    /* decoy store removed: slot never read */
    t223 = *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3c10)) + ((0x53e30000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155d730 */
    ax_indirect_jump(t223);  /* runtime-computed target */  /* 0x10155d738 */
    return 0;  /* 0x10155d738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3c00)) + (0x1)));  /* runtime-computed target */  /* 0x10155d794 */
    return 0;  /* 0x10155d794 */
    /* decoy store removed: slot never read */
    t224 = *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bf0)) + (((0 + (0x2a9e7c4 & ~ ((*(uint32_t *)(t208) + 0x101552000) ^ 0x2a9e7c4))) < 0xc3040000 ? 1 : 0)));  /* 0x10155d7e8 */
    ax_indirect_jump(t224);  /* runtime-computed target */  /* 0x10155d7f0 */
    return 0;  /* 0x10155d7f0 */
    /* decoy store removed: slot never read */
    t225 = *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3be0)) + ((0x101fdc000 == (*(uint8_t *)((0x849b0000) + (0x53e30000))) ? 1 : 0)));  /* 0x10155d80c */
    ax_indirect_jump(t225);  /* runtime-computed target */  /* 0x10155d818 */
    return 0;  /* 0x10155d818 */
    t226 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000));  /* 0x10155d824 */
    t227 = (0x6b6e0000 == (*(uint8_t *)((0xdd0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)))) ? 1 : 0);  /* 0x10155d82c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3ba0)) + (t227)));  /* runtime-computed target */  /* 0x10155d840 */
    return 0;  /* 0x10155d840 */
    /* 0x10155d88c: umull x13, w13, w14 */
    t228 = (0x868300000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000));  /* 0x10155d890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bd0)) + ((t228 > 0xf2f50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155d8b4 */
    return 0;  /* 0x10155d8b4 */
    /* 0x10155d8d4: umull x13, w13, w14 */
    t229 = (0x19cad8219 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000));  /* 0x10155d8dc */
    t230 = ((t229 + (t229 ^ 0x56cc0000)) - (t229 & ~ 0x56cc0000) != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x101fdb000) ? 1 : 0);  /* 0x10155d8f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bc0)) + (t230)));  /* runtime-computed target */  /* 0x10155d90c */
    return 0;  /* 0x10155d90c */
    /* decoy store removed: slot never read */
    t231 = *(uint64_t *)((*(uint64_t *)(0xadcf0000 + 0x3bb0)) + ((t226 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155d920 */
    ax_indirect_jump(t231);  /* runtime-computed target */  /* 0x10155d928 */
    return 0;  /* 0x10155d928 */
L_10155d92c:;
    /* decoy store removed: slot never read */
    t232 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x33b0)) + (0x1));  /* 0x10155d9a0 */
    ax_indirect_jump(t232);  /* runtime-computed target */  /* 0x10155d9b8 */
    return 0;  /* 0x10155d9b8 */
    /* 0x10155d9ec: umull x8, w8, w9 */
    t233 = ((0x6f770000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) | 0x3c340000) - (0x3c340000 & (0x6f770000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))));  /* 0x10155d9fc */
    /* decoy store removed: slot never read */
    t234 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x33a0)) + ((t233 > 0xcb4b0000 ? 1 : 0)));  /* 0x10155da1c */
    ax_indirect_jump(t234);  /* runtime-computed target */  /* 0x10155da24 */
    return 0;  /* 0x10155da24 */
    /* indirect call through *(uint64_t *)(0x89200000) */  /* 0x10155da28 */
    /* decoy store removed: slot never read */
    /* 0x10155dabc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t235 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3380)) + (((0x1000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) > 0xe85b0000 ? 1 : 0)));  /* 0x10155dadc */
    ax_indirect_jump(t235);  /* runtime-computed target */  /* 0x10155dae4 */
    return 0;  /* 0x10155dae4 */
    _getpid();  /* 0x10155dae8 */
    /* decoy store removed: slot never read */
    t236 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3370)) + (0x0));  /* 0x10155db88 */
    ax_indirect_jump(t236);  /* runtime-computed target */  /* 0x10155dba0 */
    return 0;  /* 0x10155dba0 */
    /* 0x10155dbe0: umull x8, w8, w9 */
    t237 = ((0xfffffffff9dcffff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) == 0x8dc70000 ? 1 : 0);  /* 0x10155dbf4 */
    /* decoy store removed: slot never read */
    t238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3360)) + (t237));  /* 0x10155dc00 */
    ax_indirect_jump(t238);  /* runtime-computed target */  /* 0x10155dc08 */
    return 0;  /* 0x10155dc08 */
    /* decoy store removed: slot never read */
    t239 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3350)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155dc1c */
    ax_indirect_jump(t239);  /* runtime-computed target */  /* 0x10155dc24 */
    return 0;  /* 0x10155dc24 */
    /* 0x10155dc90: umull x8, w8, w9 */
    t240 = ((0x11341ba15 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0xdae70000) ? 1 : 0);  /* 0x10155dca8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t241 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3330)) + (0x0));  /* 0x10155dd14 */
    ax_indirect_jump(t241);  /* runtime-computed target */  /* 0x10155dd1c */
    return 0;  /* 0x10155dd1c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000), ax_selector("class"));  /* 0x10155dd24 */
    *(uint64_t *)(0x101fdc000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10155dd34 */
    /* 0x10155dd54: umull x8, w8, w9 */
    t242 = 0x12b7085c5129714c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155dd58 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t243 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3300)) + (0x0));  /* 0x10155ddec */
    ax_indirect_jump(t243);  /* runtime-computed target */  /* 0x10155ddf4 */
    return 0;  /* 0x10155ddf4 */
    _nanosleep(0x101fdc000, 0x101fdc000, ax_selector("class"));  /* 0x10155de00 */
    t244 = ((0x4fc00000 & ~ (((0x2e204545 / 0xc3624629) & 0xb3310000) | ~ ((0x2e204545 / 0xc3624629) | 0xb3310000) | ~ 0x482b0000)) == 0x49a70000 ? 1 : 0);  /* 0x10155de50 */
    /* decoy store removed: slot never read */
    t245 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x32f0)) + (t244));  /* 0x10155de5c */
    ax_indirect_jump(t245);  /* runtime-computed target */  /* 0x10155de64 */
    return 0;  /* 0x10155de64 */
L_10155de68:;
    t246 = 0xbfc2307b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155de84 */
    /* 0x10155de90: umull x8, w8, w9 */
    t247 = t246 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155de94 */
    /* decoy store removed: slot never read */
    t248 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x32e0)) + ((((t247 | ~ 0x7400000) * 0x3d070000) != 0x28120000 ? 1 : 0)));  /* 0x10155ded0 */
    ax_indirect_jump(t248);  /* runtime-computed target */  /* 0x10155ded8 */
    return 0;  /* 0x10155ded8 */
    goto L_10155de68;  /* 0x10155dedc */
L_10155dee0:;
    t249 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155dee4 */
    /* decoy store removed: slot never read */
    t250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x32d0)) + (t249));  /* 0x10155def0 */
    ax_indirect_jump(t250);  /* runtime-computed target */  /* 0x10155def8 */
    return 0;  /* 0x10155def8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t251 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x32b0)) + (0x1));  /* 0x10155dfa4 */
    ax_indirect_jump(t251);  /* runtime-computed target */  /* 0x10155dfac */
    return 0;  /* 0x10155dfac */
    ___error(0, 0x101fdc000, ax_selector("class"));  /* 0x10155dfb0 */
    /* decoy store removed: slot never read */
    t252 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x32a0)) + (0x0));  /* 0x10155dfec */
    ax_indirect_jump(t252);  /* runtime-computed target */  /* 0x10155dff4 */
    return 0;  /* 0x10155dff4 */
    t253 = 0xc0205dc << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e01c */
    t254 = ((t253 - 0xc4a15dc) + 0x1ced0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e030 */
    /* 0x10155e03c: umull x8, w8, w9 */
    t255 = t254 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e040 */
    /* decoy store removed: slot never read */
    t256 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3290)) + ((t255 != 0xde550000 ? 1 : 0)));  /* 0x10155e060 */
    ax_indirect_jump(t256);  /* runtime-computed target */  /* 0x10155e068 */
    return 0;  /* 0x10155e068 */
    t257 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155e070 */
    /* decoy store removed: slot never read */
    t258 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3280)) + (t257));  /* 0x10155e07c */
    ax_indirect_jump(t258);  /* runtime-computed target */  /* 0x10155e084 */
    return 0;  /* 0x10155e084 */
    goto L_10155d92c;  /* 0x10155e088 */
L_10155e08c:;
L_10155e090:;
L_10155e094:;
    /* decoy store removed: slot never read */
    t259 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x1270)) + (0x0));  /* 0x10155e110 */
    ax_indirect_jump(t259);  /* runtime-computed target */  /* 0x10155e11c */
    return 0;  /* 0x10155e11c */
    _objc_release(0xcd5a0000);  /* 0x10155e124 */
    /* 0x10155e144: umull x8, w8, w9 */
    t260 = (0x9b61a8f1 / 0x211160e4) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e148 */
    _objc_release(0xcd5a0000);  /* 0x10155e178 */
    /* decoy store removed: slot never read */
    t261 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x1260)) + ((((((t260 + 0x950b0000) - (t260 & 0x950b0000) + 0x95090000) - 0xc1d20000) - 0x95090000) < 0x31d90000 ? 1 : 0)));  /* 0x10155e184 */
    ax_indirect_jump(t261);  /* runtime-computed target */  /* 0x10155e18c */
    return 0;  /* 0x10155e18c */
    /* 0x10155e1bc: umull x10, w9, w10 */
    t262 = 0x45780000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e1c0 */
    t263 = (((((t262 + (t262 - 0xfffffffffe3fdf97) + 0xff6d0000) - 0xa6500000) - 0xff6d0000) * 0xde0f0000) != 0xeffe0000 ? 1 : 0);  /* 0x10155e200 */
    /* decoy store removed: slot never read */
    t264 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3240)) + (t263));  /* 0x10155e20c */
    ax_indirect_jump(t264);  /* runtime-computed target */  /* 0x10155e214 */
    return 0;  /* 0x10155e214 */
    /* 0x10155e218: fmov x9, d8 */
    t265 = (/* ands */ 0) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e220 */
    t266 = (t265 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155e22c */
    t267 = (/* ands */ 0) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e234 */
    t268 = t267 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e238 */
    t269 = (t268 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155e240 */
    t270 = (t264 >= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 0 : t269);  /* 0x10155e248 */
    t271 = (t264 >= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 0 : t266);  /* 0x10155e24c */
    /* 0x10155e288: umull x12, w12, w13 */
    t272 = 0xea1116ea >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10155e28c */
    /* 0x10155e2bc: fcmp d8, d0 */
    /* decoy store removed: slot never read */
    t273 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3230)) + ((t272 != 0x783c0000 ? 1 : 0)));  /* 0x10155e2cc */
    ax_indirect_jump(t273);  /* runtime-computed target */  /* 0x10155e2d4 */
    return 0;  /* 0x10155e2d4 */
    /* decoy store removed: slot never read */
    t274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3220)) + ((/* csinc */ 0) & 0xd2d0e560));  /* 0x10155e2ec */
    ax_indirect_jump(t274);  /* runtime-computed target */  /* 0x10155e2f4 */
    return 0;  /* 0x10155e2f4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x4) = 0;  /* 0x10155e300 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0xc) = 0;  /* 0x10155e304 */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) = 0xd2d0e560;  /* 0x10155e30c */
    *(uint16_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x2) = a1 >> 0xd2d0e560;  /* 0x10155e31c */
    _inet_pton(0xd2d0e560, 0x101fdc000, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x10155e328 */
    /* 0x10155e35c: umull x10, w10, w11 */
    /* 0x10155e378: umull x11, w10, w11 */
    t275 = (0xe00be560 != (0x2dfe560 >> 0xd2d0e560) + (((0x79fbd7bb >> 0xd2d0e560) >> 0xd2d0e560) * 0xb151e560) - (0x2dfe560 >> 0xd2d0e560) ? 1 : 0);  /* 0x10155e394 */
    /* decoy store removed: slot never read */
    t276 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3210)) + (t275));  /* 0x10155e3a0 */
    ax_indirect_jump(t276);  /* runtime-computed target */  /* 0x10155e3a8 */
    return 0;  /* 0x10155e3a8 */
    /* 0x10155e3cc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t277 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x3200)) + ((((0x9bf4e6ca >> 0xd2d0e560) + (0xc2f3e560 | ~ (0x9bf4e6ca >> 0xd2d0e560)) + 0xd2d0e560) > 0x3c82e560 ? 1 : 0)));  /* 0x10155e3f8 */
    ax_indirect_jump(t277);  /* runtime-computed target */  /* 0x10155e400 */
    return 0;  /* 0x10155e400 */
    /* decoy store removed: slot never read */
    t278 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x31f0)) + ((0 == 0xd2d0e560 ? 1 : 0)));  /* 0x10155e418 */
    ax_indirect_jump(t278);  /* runtime-computed target */  /* 0x10155e420 */
    return 0;  /* 0x10155e420 */
    /* decoy store removed: slot never read */
    t279 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t208) + 0x1018eb000) + 0x1018eb000))) + 0x31e0));  /* 0x10155e42c */
    ax_indirect_jump(t279);  /* runtime-computed target */  /* 0x10155e438 */
    return 0;  /* 0x10155e438 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) */  /* 0x10155e448 */
    /* 0x10155e498: umull x8, w8, w9 */
    t280 = ((0x250769a22365b9a1 >> 0xd2d0e560) | 0x3614e560) * ((0x250769a22365b9a1 >> 0xd2d0e560) & 0x3614e560) + ((0x250769a22365b9a1 >> 0xd2d0e560) & ~ 0x3614e560) * (0x3614e560 & ~ (0x250769a22365b9a1 >> 0xd2d0e560));  /* 0x10155e4bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11ff0)) + (0x0)));  /* runtime-computed target */  /* 0x10155e554 */
    return 0;  /* 0x10155e554 */
    _getpid();  /* 0x10155e558 */
    t281 = (((0x693ae560 & ~ (0x3368c9f4 / 0x545aed49)) | ((0x3368c9f4 / 0x545aed49) & ~ 0x693ae560) ^ 0x4d280000) & 0x8dffe560) + (((0x693ae560 & ~ (0x3368c9f4 / 0x545aed49)) | ((0x3368c9f4 / 0x545aed49) & ~ 0x693ae560) ^ 0x4d280000) | 0x8dffe560);  /* 0x10155e5ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11fe0)) + (((t281 ^ 0x28eae560) > 0x2a59e560 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155e5e4 */
    return 0;  /* 0x10155e5e4 */
    /* decoy store removed: slot never read */
    t282 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11fd0)) + ((((((0xae5803fe / 0xc7b3b1ab) ^ 0x538de560) - 0xdface560) & 0x95ade560) > 0xe6cae560 ? 1 : 0)));  /* 0x10155e628 */
    ax_indirect_jump(t282);  /* runtime-computed target */  /* 0x10155e630 */
    return 0;  /* 0x10155e630 */
    /* decoy store removed: slot never read */
    t283 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11fd0)) + ((((((0xae5803fe / 0xc7b3b1ab) ^ 0x538de560) - 0xdface560) & 0x95ade560) > 0xe6cae560 ? 1 : 0)));  /* 0x10155e674 */
    ax_indirect_jump(t283);  /* runtime-computed target */  /* 0x10155e67c */
    return 0;  /* 0x10155e67c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11fc0)) + ((0 > 0xd2d0e560 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155e698 */
    return 0;  /* 0x10155e698 */
    _kill(0, 0xd2d0e560, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x10155e6a0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) = *(uint32_t *)(0x1d45f9560);  /* 0x10155e6b0 */
    /* 0x10155e6e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t284 = ((0xb1880000 ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000)) | ~ 0x849b0000) * ((0xb1880000 ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000)) & ~ 0x849b0000);  /* 0x10155e754 */
    t285 = ((0xb1880000 ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000)) | 0x849b0000) * ((0xb1880000 ^ (0x950b0000 & ~ 0) | (0 & ~ 0x950b0000)) & 0x849b0000) + t284;  /* 0x10155e760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f90)) + ((t285 > 0x35c30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155e784 */
    return 0;  /* 0x10155e784 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x10155e790 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f80)) + 0x8));  /* runtime-computed target */  /* 0x10155e7b0 */
    return 0;  /* 0x10155e7b0 */
    /* 0x10155e7e0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t286 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f70)) + (((0xd4170000 >> (*(uint32_t *)(0x1d45f9560))) < 0x36000000 ? 1 : 0)));  /* 0x10155e800 */
    ax_indirect_jump(t286);  /* runtime-computed target */  /* 0x10155e808 */
    return 0;  /* 0x10155e808 */
    /* 0x10155e838: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t287 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f70)) + (((0xd4170000 >> (*(uint32_t *)(0x1d45f9560))) < 0x36000000 ? 1 : 0)));  /* 0x10155e858 */
    ax_indirect_jump(t287);  /* runtime-computed target */  /* 0x10155e860 */
    return 0;  /* 0x10155e860 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f60)) + ((0 == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10155e87c */
    return 0;  /* 0x10155e87c */
    /* 0x10155e89c: umull x8, w8, w9 */
    /* 0x10155e8b8: umull x8, w8, w9 */
    t288 = (((0x805cd299 / 0xbf224dde) >> (*(uint32_t *)(0x1d45f9560)) * 0xa46f0000) >> (*(uint32_t *)(0x1d45f9560)) > 0xdf140000 ? 1 : 0);  /* 0x10155e8cc */
    /* decoy store removed: slot never read */
    t289 = 0xcc580000 | ~ (((((t260 + 0x950b0000) - (t260 & 0x950b0000) + 0x95090000) - 0xc1d20000) - 0x95090000) < 0x31d90000 ? 1 : 0);  /* 0x10155e900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f40)) + ((t289 != 0xa44c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155e924 */
    return 0;  /* 0x10155e924 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x10155e928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f30)) + (0x1)));  /* runtime-computed target */  /* 0x10155e988 */
    return 0;  /* 0x10155e988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f20)) + 0x8));  /* runtime-computed target */  /* 0x10155e9a4 */
    return 0;  /* 0x10155e9a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f20)) + 0x8));  /* runtime-computed target */  /* 0x10155e9c0 */
    return 0;  /* 0x10155e9c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d11f10)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10155e9dc */
    return 0;  /* 0x10155e9dc */
    /* 0x10155e9fc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3990)) + (0x0)));  /* runtime-computed target */  /* 0x10155eaa0 */
    return 0;  /* 0x10155eaa0 */
L_10155eaa8:;
    /* decoy store removed: slot never read */
    /* 0x10155eb58: eon w14, w14, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3930)) + (0x1)));  /* runtime-computed target */  /* 0x10155eb7c */
    return 0;  /* 0x10155eb7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3920)) + (0x130da0000)));  /* runtime-computed target */  /* 0x10155eb94 */
    return 0;  /* 0x10155eb94 */
    /* 0x10155ebec: eon w10, w10, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3900)) + (0x1)));  /* runtime-computed target */  /* 0x10155ec6c */
    return 0;  /* 0x10155ec6c */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x10155ec70 */
    goto L_10155e094;  /* 0x10155ec74 */
L_10155ec78:;
    t290 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), t225, 0x101fdc000, t125);  /* 0x10155ec78 */
    /* decoy store removed: slot never read */
    t291 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x3010)) + ((0x101fdc000 == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0)));  /* 0x10155ec8c */
    ax_indirect_jump(t291);  /* runtime-computed target */  /* 0x10155eca4 */
    return 0;  /* 0x10155eca4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2ff0)) + (0x1)));  /* runtime-computed target */  /* 0x10155ed90 */
    return 0;  /* 0x10155ed90 */
    ___error(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2ff0)) + (0x1)), 0x68878d99, 0x68020000);  /* 0x10155ed94 */
    /* decoy store removed: slot never read */
    t292 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2fe0)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(0x1d45f9560)) ? 1 : 0)));  /* 0x10155edc0 */
    ax_indirect_jump(t292);  /* runtime-computed target */  /* 0x10155edc8 */
    return 0;  /* 0x10155edc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d104b0)) + (0x1)));  /* runtime-computed target */  /* 0x10155ee1c */
    return 0;  /* 0x10155ee1c */
    /* 0x10155ee4c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t293 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd2d104a0)) + (((((0xabc9b907 / 0x47b8be26) | 0x2a090000) >> (*(uint32_t *)(0x1d45f9560)) * 0x1a810000) < 0xc0b60000 ? 1 : 0)));  /* 0x10155ee7c */
    ax_indirect_jump(t293);  /* runtime-computed target */  /* 0x10155ee84 */
    return 0;  /* 0x10155ee84 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) */  /* 0x10155ee88 */
    /* 0x10155eed8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x10155ef1c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t294 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1f20)) + (((((0xe3555e8d / 0x454464f6) >> (*(uint32_t *)(0x1d45f9560)) ^ 0xea4f0000) | 0x18ad0000) == 0x68ab0000 ? 1 : 0)));  /* 0x10155ef4c */
    ax_indirect_jump(t294);  /* runtime-computed target */  /* 0x10155ef54 */
    return 0;  /* 0x10155ef54 */
    _getpid();  /* 0x10155ef58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1f10)) + (0x0)));  /* runtime-computed target */  /* 0x10155efd0 */
    return 0;  /* 0x10155efd0 */
    /* 0x10155eff4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t295 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1f00)) + ((((0x9d41cad9 >> (*(uint32_t *)(0x1d45f9560))) >> (*(uint32_t *)(0x1d45f9560)) | ~ 0xe0280000) != 0xf0490000 ? 1 : 0)));  /* 0x10155f01c */
    ax_indirect_jump(t295);  /* runtime-computed target */  /* 0x10155f024 */
    return 0;  /* 0x10155f024 */
    /* decoy store removed: slot never read */
    t296 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ef0)) + ((0 > (*(uint32_t *)(0x1d45f9560)) ? 1 : 0)));  /* 0x10155f038 */
    ax_indirect_jump(t296);  /* runtime-computed target */  /* 0x10155f040 */
    return 0;  /* 0x10155f040 */
    _kill(0, *(uint32_t *)(0x1d45f9560), 0x68020000);  /* 0x10155f048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ee0)) + (0x1)));  /* runtime-computed target */  /* 0x10155f0c0 */
    return 0;  /* 0x10155f0c0 */
    *(uint64_t *)(0xffffffff3bb90000) = *(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000);  /* 0x10155f0d4 */
    /* 0x10155f124: umull x8, w8, w9 */
    *(uint64_t *)(0xffffffff3bb90000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x10155f14c */
    /* decoy store removed: slot never read */
    t297 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ed0)) + (((0x94d252f22c80000 >> (*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000))) < 0x66c0000 ? 1 : 0)));  /* 0x10155f158 */
    ax_indirect_jump(t297);  /* runtime-computed target */  /* 0x10155f160 */
    return 0;  /* 0x10155f160 */
    t298 = ((0x1a800a4a9 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) - 0x1ec00a4a9) & 0xb7aa0000;  /* 0x10155f1ac */
    /* decoy store removed: slot never read */
    t299 = (((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8) - 0x3fbeb285641fc4e8) - 0x2f770000) + 0x6c2a0000) + (*(uint32_t *)(0x1d45f9560)) - (((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8) - 0x3fbeb285641fc4e8) - 0x2f770000) + 0x6c2a0000) & (*(uint32_t *)(0x1d45f9560));  /* 0x10155f20c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x1ea0)) + ((t299 > 0x35780000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10155f230 */
    return 0;  /* 0x10155f230 */
    _nanosleep(0xffffffff3bb90000, 0xffffffff3bb90000, 0x68020000);  /* 0x10155f23c */
    /* decoy store removed: slot never read */
    t300 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e90)) + (0x1));  /* 0x10155f2a8 */
    ax_indirect_jump(t300);  /* runtime-computed target */  /* 0x10155f2b0 */
    return 0;  /* 0x10155f2b0 */
    t301 = (sp + (*(uint32_t *)(0x1d45f9560))) - (sp + (*(uint32_t *)(0x1d45f9560))) & ~ (0x87747e7f ^ (sp + (*(uint32_t *)(0x1d45f9560))));  /* 0x10155f2dc */
    /* decoy store removed: slot never read */
    t302 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e80)) + ((((t301 + 0x87747e7f) | ~ 0) > 0x51610000 ? 1 : 0)));  /* 0x10155f304 */
    ax_indirect_jump(t302);  /* runtime-computed target */  /* 0x10155f30c */
    return 0;  /* 0x10155f30c */
    /* decoy store removed: slot never read */
    t303 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e70)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155f320 */
    ax_indirect_jump(t303);  /* runtime-computed target */  /* 0x10155f328 */
    return 0;  /* 0x10155f328 */
    /* decoy store removed: slot never read */
    /* 0x10155f394: umull x8, w8, w9 */
    t304 = (0x466c9f56 / 0xfd5005cd) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) + ((uint64_t)(((uint64_t)ax_frame) + 0xd2d0e560) + 0x65c80000);  /* 0x10155f3ac */
    /* decoy store removed: slot never read */
    t305 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e50)) + ((t304 > 0x1afe0000 ? 1 : 0)));  /* 0x10155f3c8 */
    ax_indirect_jump(t305);  /* runtime-computed target */  /* 0x10155f3d0 */
    return 0;  /* 0x10155f3d0 */
    ___error(0, 0xffffffff3bb90000, 0x68020000);  /* 0x10155f3d4 */
    /* decoy store removed: slot never read */
    t306 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e40)) + (0x0));  /* 0x10155f428 */
    ax_indirect_jump(t306);  /* runtime-computed target */  /* 0x10155f430 */
    return 0;  /* 0x10155f430 */
    /* decoy store removed: slot never read */
    t307 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e30)) + (0x0));  /* 0x10155f488 */
    ax_indirect_jump(t307);  /* runtime-computed target */  /* 0x10155f490 */
    return 0;  /* 0x10155f490 */
    /* decoy store removed: slot never read */
    t308 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e20)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155f4a4 */
    ax_indirect_jump(t308);  /* runtime-computed target */  /* 0x10155f4ac */
    return 0;  /* 0x10155f4ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t309 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x1e00)) + (0x0));  /* 0x10155f56c */
    ax_indirect_jump(t309);  /* runtime-computed target */  /* 0x10155f574 */
    return 0;  /* 0x10155f574 */
    goto L_101559014;  /* 0x10155f578 */
L_10155f57c:;
    goto L_101559014;  /* 0x10155f57c */
L_10155f580:;
    /* decoy store removed: slot never read */
    t310 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f90)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155f594 */
    ax_indirect_jump(t310);  /* runtime-computed target */  /* 0x10155f59c */
    return 0;  /* 0x10155f59c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f80)) + (0x1)));  /* runtime-computed target */  /* 0x10155f5e8 */
    return 0;  /* 0x10155f5e8 */
    /* 0x10155f638: ccmp x8, x14, #2, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f70)) + (0x1)));  /* runtime-computed target */  /* 0x10155f650 */
    return 0;  /* 0x10155f650 */
    /* decoy store removed: slot never read */
    t311 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f60)) + (((*(uint64_t *)(0)) < 0x130da0000 ? 1 : 0)));  /* 0x10155f660 */
    ax_indirect_jump(t311);  /* runtime-computed target */  /* 0x10155f668 */
    return 0;  /* 0x10155f668 */
    /* decoy store removed: slot never read */
    /* 0x10155f71c: umull x15, w15, w13 */
    t312 = (0xff7f6a76 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155f720 */
    /* decoy store removed: slot never read */
    t313 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f40)) + (((t312 & ~ 0xb8c90000) < 0x4a8d0000 ? 1 : 0)));  /* 0x10155f73c */
    ax_indirect_jump(t313);  /* runtime-computed target */  /* 0x10155f744 */
    return 0;  /* 0x10155f744 */
    t314 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1d0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10155f750 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f30)) + (t314)));  /* runtime-computed target */  /* 0x10155f764 */
    return 0;  /* 0x10155f764 */
    t315 = (((0x699eb567 / 0xa62a9dad) + 0x636c0000) - ((0x699eb567 / 0xa62a9dad) & 0x636c0000) | ~ 0x625d0000) * (((0x699eb567 / 0xa62a9dad) + 0x636c0000) - ((0x699eb567 / 0xa62a9dad) & 0x636c0000) & ~ 0x625d0000);  /* 0x10155f7bc */
    t316 = (((0x699eb567 / 0xa62a9dad) + 0x636c0000) - ((0x699eb567 / 0xa62a9dad) & 0x636c0000) | 0x625d0000) * (((0x699eb567 / 0xa62a9dad) + 0x636c0000) - ((0x699eb567 / 0xa62a9dad) & 0x636c0000) & 0x625d0000) + t315;  /* 0x10155f7c8 */
    /* 0x10155f7d4: umull x10, w10, w11 */
    t317 = ((t316 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) < 0x86430000 ? 1 : 0);  /* 0x10155f7e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f20)) + (t317)));  /* runtime-computed target */  /* 0x10155f7fc */
    return 0;  /* 0x10155f7fc */
    /* 0x10155f820: umull x10, w10, w11 */
    t318 = (0x4d8f24be / 0x9ea38677) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155f824 */
    /* decoy store removed: slot never read */
    t319 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1d45f9560))) + 0x2f10)) + (((t318 + 0xb9e20000) != 0x421f0000 ? 1 : 0)));  /* 0x10155f844 */
    ax_indirect_jump(t319);  /* runtime-computed target */  /* 0x10155f84c */
    return 0;  /* 0x10155f84c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1d0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) - 0x334f0000;  /* 0x10155f894 */
L_10155f8ac:;
    /* 0x10155f8e0: umull x10, w9, w10 */
    t320 = (((0x65e17f2c / 0x5f8d7d62) - 0x1bf80000) ^ 0x30a70000) - (0x2c5d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x10155f8e8 */
    t321 = (0x81940000 < ((0x2c5d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + t320) ? 1 : 0);  /* 0x10155f8fc */
    /* decoy store removed: slot never read */
    t322 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ef0)) + (t321));  /* 0x10155f908 */
    ax_indirect_jump(t322);  /* runtime-computed target */  /* 0x10155f914 */
    return 0;  /* 0x10155f914 */
L_10155f918:;
    /* 0x10155f924: umull x9, w9, w15 */
    t323 = ((0xec09fffd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) - 0xe50a0000) | 0x4a0f0000;  /* 0x10155f930 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) = 0x2f770000;  /* 0x10155f93c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x10155f93c */
    /* decoy store removed: slot never read */
    t324 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ee0)) + ((t323 > 0x48240000 ? 1 : 0)));  /* 0x10155f948 */
    ax_indirect_jump(t324);  /* runtime-computed target */  /* 0x10155f950 */
    return 0;  /* 0x10155f950 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) = 0x2f770000;  /* 0x10155f954 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x10155f954 */
    goto L_10155f918;  /* 0x10155f958 */
L_10155f95c:;
    t325 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) & ~ (*(uint64_t *)(0)) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155f968 */
    t326 = (uint64_t)_poll(*(uint64_t *)(((uint64_t)ax_frame) + 0x68), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), t325 - (*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) ^ (*(uint64_t *)(0)));  /* 0x10155f974 */
    /* decoy store removed: slot never read */
    /* 0x10155fa40: umull x8, w8, w14 */
    t327 = (((0xb46f6ad5 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) ^ 0x637b0000) < 0x6ef10000 ? 1 : 0);  /* 0x10155fa50 */
    /* decoy store removed: slot never read */
    t328 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ec0)) + (t327));  /* 0x10155fa5c */
    ax_indirect_jump(t328);  /* runtime-computed target */  /* 0x10155fa64 */
    return 0;  /* 0x10155fa64 */
    t329 = (uint64_t)___error(t326, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), t325 - (*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) ^ (*(uint64_t *)(0)));  /* 0x10155fa68 */
    t330 = sub_10155110c(*(uint64_t *)(((uint64_t)ax_frame) + 0x160), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), t325 - (*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) ^ (*(uint64_t *)(0)), 0x858d99, 0x101fdc000, t125);  /* 0x10155fa74 */
    /* decoy store removed: slot never read */
    t331 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2eb0)) + (0x1));  /* 0x10155fad4 */
    ax_indirect_jump(t331);  /* runtime-computed target */  /* 0x10155fae4 */
    return 0;  /* 0x10155fae4 */
    /* decoy store removed: slot never read */
    t332 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2ea0)) + (0x1));  /* 0x10155fb3c */
    ax_indirect_jump(t332);  /* runtime-computed target */  /* 0x10155fb44 */
    return 0;  /* 0x10155fb44 */
    /* decoy store removed: slot never read */
    t333 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e90)) + ((t330 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155fb58 */
    ax_indirect_jump(t333);  /* runtime-computed target */  /* 0x10155fb60 */
    return 0;  /* 0x10155fb60 */
    /* 0x10155fb78: ccmp x8, x9, #2, hs */
    /* decoy store removed: slot never read */
    t334 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e80)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x160))) < 0x130da0000 ? 1 : 0)));  /* 0x10155fb88 */
    ax_indirect_jump(t334);  /* runtime-computed target */  /* 0x10155fb90 */
    return 0;  /* 0x10155fb90 */
    t335 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0xffffffff0615ffff) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155fbd8 */
    /* 0x10155fbe4: umull x9, w9, w10 */
    t336 = ((t335 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) - 0x334f0000) ? 1 : 0);  /* 0x10155fbf4 */
    /* decoy store removed: slot never read */
    t337 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e70)) + (t336));  /* 0x10155fc00 */
    ax_indirect_jump(t337);  /* runtime-computed target */  /* 0x10155fc28 */
    return 0;  /* 0x10155fc28 */
    /* 0x10155fc38: umull x9, w9, w16 */
    t338 = (0xb5184846c7c14c58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) | ~ 0xb67d0000;  /* 0x10155fc44 */
    t339 = (0xb5184846c7c14c58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) | 0xb67d0000;  /* 0x10155fc48 */
    /* 0x10155fc60: ccmp w22, #4, #0, lt */
    /* decoy store removed: slot never read */
    t340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e60)) + (((t338 & t339 + 0xdc480000) > 0xad4e0000 ? 1 : 0)));  /* 0x10155fc70 */
    ax_indirect_jump(t340);  /* runtime-computed target */  /* 0x10155fc78 */
    return 0;  /* 0x10155fc78 */
    /* decoy store removed: slot never read */
    t341 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e50)) + ((t326 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155fc88 */
    ax_indirect_jump(t341);  /* runtime-computed target */  /* 0x10155fc90 */
    return 0;  /* 0x10155fc90 */
    goto L_10155f8ac;  /* 0x10155fcc0 */
L_10155fcc4:;
    /* decoy store removed: slot never read */
    t342 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e40)) + (0x0));  /* 0x10155fd3c */
    ax_indirect_jump(t342);  /* runtime-computed target */  /* 0x10155fd44 */
    return 0;  /* 0x10155fd44 */
    /* decoy store removed: slot never read */
    t343 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e30)) + (0x0));  /* 0x10155fdb0 */
    ax_indirect_jump(t343);  /* runtime-computed target */  /* 0x10155fdb8 */
    return 0;  /* 0x10155fdb8 */
    /* decoy store removed: slot never read */
    t344 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e20)) + ((t326 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155fdcc */
    ax_indirect_jump(t344);  /* runtime-computed target */  /* 0x10155fdd8 */
    return 0;  /* 0x10155fdd8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t345 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2c40)) + (0x1));  /* 0x10155fedc */
    ax_indirect_jump(t345);  /* runtime-computed target */  /* 0x10155fee4 */
    return 0;  /* 0x10155fee4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbee10000 + 0x2e10)) + (0x0)));  /* runtime-computed target */  /* 0x10155ff70 */
    return 0;  /* 0x10155ff70 */
    t346 = (0x59850d992a480000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) - 0x59850d99af5a0000;  /* 0x10155ffa0 */
    /* decoy store removed: slot never read */
    t347 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2e00)) + (((((t346 - 0xcf370000) - 0x148d0000) + 0xcf370000) > 0x4d740000 ? 1 : 0)));  /* 0x10155ffcc */
    ax_indirect_jump(t347);  /* runtime-computed target */  /* 0x10155ffd4 */
    return 0;  /* 0x10155ffd4 */
    t348 = (*(uint16_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x10155ffe0 */
    /* decoy store removed: slot never read */
    t349 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2df0)) + ((t348 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10155fff4 */
    ax_indirect_jump(t349);  /* runtime-computed target */  /* 0x101560010 */
    return 0;  /* 0x101560010 */
    /* 0x101560050: umull x10, w9, w10 */
    v9_58 = 0xaadf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) - 0xffffffffdf7fe107;  /* 0x101560058 */
    v10_60 = ((0xaadf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + v9_58) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560060 */
    v9_6c = 0x59c60000 ^ ((0xaadf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + v9_58);  /* 0x10156006c */
    v9_84 = (((v10_60 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) & ~ v9_6c) > 0xc5b0000 ? 1 : 0);  /* 0x101560084 */
    /* decoy store removed: slot never read */
    v9_90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2dd0)) + (v9_84));  /* 0x101560090 */
    ax_indirect_jump(v9_90);  /* runtime-computed target */  /* 0x10156009c */
    return 0;  /* 0x10156009c */
    *(uint64_t *)(0x858d99) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x1015600a4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x1015600ac */
    *(uint64_t *)(0x858d99) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x101560110 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000);  /* 0x101560118 */
    /* decoy store removed: slot never read */
    v9_124 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2dc0)) + (0x0));  /* 0x101560124 */
    ax_indirect_jump(v9_124);  /* runtime-computed target */  /* 0x10156012c */
    return 0;  /* 0x10156012c */
    uint64_t t_13c = (uint64_t)_getsockopt(0x2f770000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38));  /* 0x10156013c */
    /* 0x10156014c: ccmp w8, #4, #0, eq */
    /* 0x101560158: ccmp w8, #0, #0, eq */
    /* decoy store removed: slot never read */
    v8_168 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2db0)) + ((t_13c != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101560168 */
    ax_indirect_jump(v8_168);  /* runtime-computed target */  /* 0x101560170 */
    return 0;  /* 0x101560170 */
    /* decoy store removed: slot never read */
    v10_194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) + 0x2da0)) + 0x8);  /* 0x101560194 */
    ax_indirect_jump(v10_194);  /* runtime-computed target */  /* 0x1015601a0 */
    return 0;  /* 0x1015601a0 */
    goto L_1015611bc;  /* 0x1015601a8 */
L_1015601ac:;
    goto L_101559014;  /* 0x1015601ac */
L_1015601b0:;
    goto L_101559014;  /* 0x1015601b0 */
L_1015601b4:;
    /* indirect call through *(uint64_t *)(ax_selector("dataWithContentsOfFile:options:error:")) */  /* 0x1015601bc */
    /* 0x101560208: eon w8, w8, w11 */
    *(uint64_t *)(0xe21f0000 + 0x66c) = 0x1;  /* 0x101560230 */
    v8_278 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0xa6b33020) | 0xcd7d0000) - 0xb7a50000;  /* 0x101560278 */
    *(uint64_t *)(0xe21f0000 + 0x65c) = ((v8_278 + 0xff550000) > 0x49e0000 ? 1 : 0);  /* 0x101560294 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x660)) + (((v8_278 + 0xff550000) > 0x49e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015602a4 */
    return 0;  /* 0x1015602a4 */
    _getpid();  /* 0x1015602a8 */
    *(uint64_t *)(0xe21f0000 + 0x64c) = 0x1;  /* 0x101560304 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x650)) + (0x1)));  /* runtime-computed target */  /* 0x101560334 */
    return 0;  /* 0x101560334 */
    *(uint64_t *)(0xe21f0000 + 0x63c) = 0x0;  /* 0x101560394 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x640)) + (0x0)));  /* runtime-computed target */  /* 0x1015603a4 */
    return 0;  /* 0x1015603a4 */
    *(uint64_t *)(0xe21f0000 + 0x62c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015603b0 */
    v8_3b8 = *(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x630)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1015603b8 */
    ax_indirect_jump(v8_3b8);  /* runtime-computed target */  /* 0x1015603c0 */
    return 0;  /* 0x1015603c0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x1015603c8 */
    /* 0x1015603e8: umull x8, w8, w9 */
    v9_3f8 = 0x6ee20000 & ~ (0x792caaf9 / 0xdd10063e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x1015603f8 */
    v8_3fc = (0x792caaf9 / 0xdd10063e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) & ~ 0x6ee20000;  /* 0x1015603fc */
    *(uint64_t *)(0xe21f0000 + 0x61c) = ((((((v9_3f8 | v8_3fc) ^ 0x54500000) + 0x5c790000) - 0x59310000) - 0x5c790000) == 0xf5330000 ? 1 : 0);  /* 0x101560448 */
    v8_450 = *(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x620)) + (((((((v9_3f8 | v8_3fc) ^ 0x54500000) + 0x5c790000) - 0x59310000) - 0x5c790000) == 0xf5330000 ? 1 : 0)));  /* 0x101560450 */
    ax_indirect_jump(v8_450);  /* runtime-computed target */  /* 0x101560458 */
    return 0;  /* 0x101560458 */
L_10156045c:;
    v8_488 = (0x809000 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) - 0x3c1d0000)) * 0x4b200000;  /* 0x101560488 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015604b8 */
    *(uint64_t *)(0xe21f0000 + 0x60c) = ((v8_488 ^ 0x45bf0000) < 0x9c940000 ? 1 : 0);  /* 0x1015604bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x610)) + (((v8_488 ^ 0x45bf0000) < 0x9c940000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015604cc */
    return 0;  /* 0x1015604cc */
    v8_4e8 = 0x4100080a << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015604e8 */
    *(uint64_t *)(0xe21f0000 + 0x5ec) = ((((((v8_4e8 - 0xe100ceae) | 0x90ab0000) - 0xb5f10000) - 0x5a8e0000) + 0x134020000) == 0xb18a0000 ? 1 : 0);  /* 0x101560538 */
    /* 0x101560570: umull x8, w8, w9 */
    v8_574 = 0x3e3e055246a3a380 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101560574 */
    v9_57c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x10156057c */
    v9_58c = (((v8_574 - (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) + v9_57c) & ~ 0x2f770000) * (0x2f770000 & ~ ((v8_574 - (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) + v9_57c));  /* 0x10156058c */
    v8_598 = (((v8_574 - (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) + v9_57c) | 0x2f770000) * (((v8_574 - (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) + v9_57c) & 0x2f770000) + v9_58c;  /* 0x101560598 */
    *(uint64_t *)(0xe21f0000 + 0x5dc) = (v8_598 == 0xaf6f0000 ? 1 : 0);  /* 0x1015605ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5e0)) + ((v8_598 == 0xaf6f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015605bc */
    return 0;  /* 0x1015605bc */
    uint64_t t_5c8 = (uint64_t)_nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x1015605c8 */
    v8_5d0 = (t_5c8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015605d0 */
    *(uint64_t *)(0xe21f0000 + 0x5cc) = v8_5d0;  /* 0x1015605d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5d0)) + (v8_5d0)));  /* runtime-computed target */  /* 0x1015605e4 */
    return 0;  /* 0x1015605e4 */
    /* 0x101560620: umull x9, w8, w9 */
    v9_624 = 0x14a10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101560624 */
    *(uint64_t *)(0xe21f0000 + 0x5bc) = (0x846e0000 < (v9_624 + (v9_624 - 0xfbab9da3bbbc0000)) ? 1 : 0);  /* 0x101560640 */
    v8_660 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) & ~ 0xf6ffed17) | (0xf6ffed17 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000));  /* 0x101560660 */
    *(uint64_t *)(0xe21f0000 + 0x5ac) = (((v8_660 | 0x32ad0000) * 0x29a00000) < 0xcd160000 ? 1 : 0);  /* 0x10156068c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5b0)) + ((((v8_660 | 0x32ad0000) * 0x29a00000) < 0xcd160000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156069c */
    return 0;  /* 0x10156069c */
    ___error(t_5c8, *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x1015606a0 */
    *(uint64_t *)(0xe21f0000 + 0x59c) = 0x1;  /* 0x1015606f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x5a0)) + (0x1)));  /* runtime-computed target */  /* 0x101560700 */
    return 0;  /* 0x101560700 */
    v10_728 = (((*(uint32_t *)(t329)) + 0xa5359591) | ~ 0x47720000) & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x101560728 */
    v9_72c = (((*(uint32_t *)(t329)) + 0xa5359591) | ~ 0x47720000) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x10156072c */
    v11_730 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000))) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560730 */
    v12_734 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)));  /* 0x101560734 */
    v8_744 = (((*(uint32_t *)(t329)) + 0xa5359591) | ~ 0x47720000) | ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560744 */
    *(uint64_t *)(0xe21f0000 + 0x58c) = (((v10_728 | v9_72c) ^ (v11_730 | v12_734) | ~ v8_744) == 0xb2ab0000 ? 1 : 0);  /* 0x101560760 */
    v9_768 = *(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x590)) + ((((v10_728 | v9_72c) ^ (v11_730 | v12_734) | ~ v8_744) == 0xb2ab0000 ? 1 : 0)));  /* 0x101560768 */
    ax_indirect_jump(v9_768);  /* runtime-computed target */  /* 0x101560770 */
    return 0;  /* 0x101560770 */
    v8_778 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101560778 */
    *(uint64_t *)(0xe21f0000 + 0x57c) = v8_778;  /* 0x10156077c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x580)) + (v8_778)));  /* runtime-computed target */  /* 0x10156078c */
    return 0;  /* 0x10156078c */
    /* 0x1015607ac: umull x8, w8, w9 */
    v8_7b0 = 0x567a023cf5adf6 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015607b0 */
    v8_7c4 = (v8_7b0 & ~ 0xe3e0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015607c4 */
    /* 0x1015607d4: umull x8, w8, w9 */
    v8_7d8 = (v8_7c4 - (v8_7b0 ^ 0xe3e0000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015607d8 */
    *(uint64_t *)(0xe21f0000 + 0x56c) = (v8_7d8 == 0x6220000 ? 1 : 0);  /* 0x1015607ec */
    *(uint64_t *)(0xe21f0000 + 0x55c) = 0x0;  /* 0x101560854 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x560)) + (0x0)));  /* runtime-computed target */  /* 0x101560864 */
    return 0;  /* 0x101560864 */
    v8_86c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10156086c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) = *(uint32_t *)(v8_86c);  /* 0x101560878 */
    goto L_10156045c;  /* 0x10156087c */
L_101560880:;
    *(uint64_t *)(0xe21f0000 + 0x50c) = 0x130da0000;  /* 0x101560888 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x510)) + (0x130da0000)));  /* runtime-computed target */  /* 0x10156089c */
    return 0;  /* 0x10156089c */
    *(uint64_t *)(0xe21f0000 + 0x50c) = 0x130da0000;  /* 0x1015608a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x510)) + (0x130da0000)));  /* runtime-computed target */  /* 0x1015608bc */
    return 0;  /* 0x1015608bc */
    *(uint64_t *)(0xe21f0000 + 0x4fc) = 0x1;  /* 0x1015608fc */
    /* 0x101560934: umull x15, w14, w10 */
    v14_948 = ((0xec246900 >> (*(uint32_t *)(v8_86c))) + (0xec246900 >> (*(uint32_t *)(v8_86c)) - 0xffffffffb825420d) + 0x67420000) | 0x30ef0000;  /* 0x101560948 */
    *(uint64_t *)(0xe21f0000 + 0x4ec) = (v14_948 == 0x85330000 ? 1 : 0);  /* 0x101560954 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe21f0000 + 0x4f0)) + ((v14_948 == 0x85330000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101560964 */
    return 0;  /* 0x101560964 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101560968 */
    goto L_10155e094;  /* 0x101560970 */
L_101560974:;
    uint64_t t_974 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101560974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x23c0)) + (0x130da0000)));  /* runtime-computed target */  /* 0x101560990 */
    return 0;  /* 0x101560990 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) */  /* 0x10156099c */
    /* decoy store removed: slot never read */
    /* 0x101560a30: umull x8, w8, w9 */
    v9_a40 = ((0xfffffffede0f1f52 >> (*(uint32_t *)(v8_86c))) & ~ 0x8a930000) * (0x8a930000 & ~ (0xfffffffede0f1f52 >> (*(uint32_t *)(v8_86c))));  /* 0x101560a40 */
    v8_a4c = ((0xfffffffede0f1f52 >> (*(uint32_t *)(v8_86c))) | 0x8a930000) * ((0xfffffffede0f1f52 >> (*(uint32_t *)(v8_86c))) & 0x8a930000) + v9_a40;  /* 0x101560a4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2140)) + ((v8_a4c == 0x88fb0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101560a70 */
    return 0;  /* 0x101560a70 */
    _getpid();  /* 0x101560a74 */
    v8_ac4 = (((0x3a490000 & ~ (0x67d5762c / 0x43144c4a)) | ((0x67d5762c / 0x43144c4a) & ~ 0x3a490000) ^ 0x4fdb0000) == 0xe1cf0000 ? 1 : 0);  /* 0x101560ac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2130)) + (v8_ac4)));  /* runtime-computed target */  /* 0x101560ae4 */
    return 0;  /* 0x101560ae4 */
    /* decoy store removed: slot never read */
    v10_b3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2120)) + ((((0x36250000 << (*(uint32_t *)(v8_86c))) - 0x36350000) != 0x27b80000 ? 1 : 0)));  /* 0x101560b3c */
    ax_indirect_jump(v10_b3c);  /* runtime-computed target */  /* 0x101560b44 */
    return 0;  /* 0x101560b44 */
    /* decoy store removed: slot never read */
    v10_b9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2120)) + ((((0x36250000 << (*(uint32_t *)(v8_86c))) - 0x36350000) != 0x27b80000 ? 1 : 0)));  /* 0x101560b9c */
    ax_indirect_jump(v10_b9c);  /* runtime-computed target */  /* 0x101560ba4 */
    return 0;  /* 0x101560ba4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x2110)) + ((0 > (*(uint32_t *)(v8_86c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101560bc0 */
    return 0;  /* 0x101560bc0 */
    /* 0x101560be0: umull x8, w8, w9 */
    v8_c04 = ((0x67cbb7ef >> (*(uint32_t *)(v8_86c))) | 0xd4cd0000) * ((0x67cbb7ef >> (*(uint32_t *)(v8_86c))) & 0xd4cd0000) + ((0x67cbb7ef >> (*(uint32_t *)(v8_86c))) & ~ 0xd4cd0000) * (0xd4cd0000 & ~ (0x67cbb7ef >> (*(uint32_t *)(v8_86c))));  /* 0x101560c04 */
    /* 0x101560c10: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_86c))) + 0x20f0)) + (0x0)));  /* runtime-computed target */  /* 0x101560c90 */
    return 0;  /* 0x101560c90 */
    _kill(0, *(uint32_t *)(v8_86c), *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101560c98 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) = *(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000);  /* 0x101560cac */
    /* decoy store removed: slot never read */
    /* 0x101560ccc: eon w8, w8, w9 */
    v9_ce0 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) & ~ 0xb25adc15) | (0xb25adc15 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000));  /* 0x101560ce0 */
    v10_ce4 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000) & ~ 0x2f770000) | (0x2f770000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000));  /* 0x101560ce4 */
    v9_d00 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000)) & (((v9_ce0 ^ v10_ce4) | ~ 0xffffffffd389ffff) + (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) - t_974) - (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x101560d00 */
    v8_d04 = (((v9_ce0 ^ v10_ce4) | ~ 0xffffffffd389ffff) + (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) - t_974) - (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000));  /* 0x101560d04 */
    /* decoy store removed: slot never read */
    v8_d24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x20c0)) + (((v8_d04 - v9_d00) < 0x6fba0000 ? 1 : 0)));  /* 0x101560d24 */
    ax_indirect_jump(v8_d24);  /* runtime-computed target */  /* 0x101560d2c */
    return 0;  /* 0x101560d2c */
    _nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101560d38 */
    /* 0x101560d58: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    v8_d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x20b0)) + (((((0x826821df >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) * 0x30fa0000) + 0x53c50000) < 0x81b0000 ? 1 : 0)));  /* 0x101560d9c */
    ax_indirect_jump(v8_d9c);  /* runtime-computed target */  /* 0x101560da4 */
    return 0;  /* 0x101560da4 */
    /* decoy store removed: slot never read */
    v8_de4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x20a0)) + (((0x10289b7bb | (sp + (*(uint32_t *)(v8_86c)))) != 0xe9cc0000 ? 1 : 0)));  /* 0x101560de4 */
    ax_indirect_jump(v8_de4);  /* runtime-computed target */  /* 0x101560dec */
    return 0;  /* 0x101560dec */
    /* decoy store removed: slot never read */
    v8_e00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2090)) + ((0 == (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0)));  /* 0x101560e00 */
    ax_indirect_jump(v8_e00);  /* runtime-computed target */  /* 0x101560e08 */
    return 0;  /* 0x101560e08 */
    /* 0x101560e48: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2070)) + (0x1)));  /* runtime-computed target */  /* 0x101560edc */
    return 0;  /* 0x101560edc */
    ___error(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101560ee0 */
    v8_f18 = (((0x9f9e5f9d / 0xe588a4fb) | 0xe7af0000) + 0x4eb00000) - (0x4eb00000 & ((0x9f9e5f9d / 0xe588a4fb) | 0xe7af0000)) >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000));  /* 0x101560f18 */
    /* 0x101560f24: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    v8_f48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2060)) + (((v8_f18 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) < 0x72bf0000 ? 1 : 0)));  /* 0x101560f48 */
    ax_indirect_jump(v8_f48);  /* runtime-computed target */  /* 0x101560f50 */
    return 0;  /* 0x101560f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2050)) + 0x8));  /* runtime-computed target */  /* 0x101560f6c */
    return 0;  /* 0x101560f6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2050)) + 0x8));  /* runtime-computed target */  /* 0x101560f88 */
    return 0;  /* 0x101560f88 */
    /* decoy store removed: slot never read */
    v8_f9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2040)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0)));  /* 0x101560f9c */
    ax_indirect_jump(v8_f9c);  /* runtime-computed target */  /* 0x101560fa4 */
    return 0;  /* 0x101560fa4 */
    v8_fe0 = (((0x13ce6c0f / 0xfb1d7ab5) & 0x33a30000) + 0xbb850000) & ~ (0xe49b0000 ^ (((0x13ce6c0f / 0xfb1d7ab5) & 0x33a30000) + 0xbb850000));  /* 0x101560fe0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2020)));  /* runtime-computed target */  /* 0x10156100c */
    return 0;  /* 0x10156100c */
L_101561014:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1fc0)) + (0x0)));  /* runtime-computed target */  /* 0x1015610cc */
    return 0;  /* 0x1015610cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1fb0)) + (0x130da0000)));  /* runtime-computed target */  /* 0x1015610e4 */
    return 0;  /* 0x1015610e4 */
    /* 0x10156112c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t350 = 0x1dcf0000 & ~ (((0xffffffffc7e2dfe6 << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) - 0xfffffffff7e3dfe6) ^ 0x1dcf0000);  /* 0x101561184 */
    t351 = (((0xffffffffc7e2dfe6 << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) - 0xfffffffff7e3dfe6) + 0xb4520000) + (t350 - 0x1dcf0000);  /* 0x101561190 */
    /* decoy store removed: slot never read */
    t352 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1f90)) + ((t351 != 0x92f50000 ? 1 : 0)));  /* 0x1015611a4 */
    ax_indirect_jump(t352);  /* runtime-computed target */  /* 0x1015611ac */
    return 0;  /* 0x1015611ac */
    _objc_end_catch(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x1015611b0 */
    goto L_10155e094;  /* 0x1015611b4 */
L_1015611b8:;
    t353 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1d45f9560) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x1015611b8 */
L_1015611bc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2c70)) + (0x0)));  /* runtime-computed target */  /* 0x10156128c */
    return 0;  /* 0x10156128c */
    t354 = (((0x12804ed9a << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) - 0x1b845ed9a) | 0x983f0000) & ~ (((0x12804ed9a << (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) - 0x1b845ed9a) ^ 0x983f0000);  /* 0x1015612d8 */
    /* decoy store removed: slot never read */
    /* 0x10156132c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    t355 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x2c10)) + (((0x56139456a7f4954c >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) == 0xe1bc0000 ? 1 : 0)));  /* 0x101561344 */
    ax_indirect_jump(t355);  /* runtime-computed target */  /* 0x10156134c */
    return 0;  /* 0x10156134c */
    goto L_10155e090;  /* 0x101561350 */
L_101561354:;
    /* indirect call through *(uint64_t *)(0x2f770000) */  /* 0x101561358 */
    _getpid();  /* 0x101561374 */
    /* 0x1015613c4: umull x8, w8, w9 */
    t356 = ((0xd058af8e2d80000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) | ~ 0xc7dd0000) * ((0xd058af8e2d80000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) & ~ 0xc7dd0000);  /* 0x1015613e0 */
    t357 = ((0xd058af8e2d80000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) | 0xc7dd0000) * ((0xd058af8e2d80000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) & 0xc7dd0000) + t356;  /* 0x1015613ec */
    /* decoy store removed: slot never read */
    t358 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1570)) + ((t357 != 0x1b770000 ? 1 : 0)));  /* 0x10156140c */
    ax_indirect_jump(t358);  /* runtime-computed target */  /* 0x10156141c */
    return 0;  /* 0x10156141c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1560)) + (0x0)));  /* runtime-computed target */  /* 0x101561480 */
    return 0;  /* 0x101561480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1560)) + (0x0)));  /* runtime-computed target */  /* 0x1015614e4 */
    return 0;  /* 0x1015614e4 */
    /* decoy store removed: slot never read */
    t359 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1550)) + ((0 > (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000)) ? 1 : 0)));  /* 0x1015614fc */
    ax_indirect_jump(t359);  /* runtime-computed target */  /* 0x101561504 */
    return 0;  /* 0x101561504 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1530)) + (0x0)));  /* runtime-computed target */  /* 0x101561590 */
    return 0;  /* 0x101561590 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000), *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x10156159c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1520)));  /* runtime-computed target */  /* 0x1015615b0 */
    return 0;  /* 0x1015615b0 */
L_1015615b4:;
    /* 0x101561600: umull x8, w8, w9 */
    *(uint64_t *)(0x2f770000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000);  /* 0x101561624 */
    /* decoy store removed: slot never read */
    t360 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + 0x1510)) + (((0xb9f8800000000000 >> (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) != 0xec60000 ? 1 : 0)));  /* 0x101561630 */
    ax_indirect_jump(t360);  /* runtime-computed target */  /* 0x101561638 */
    return 0;  /* 0x101561638 */
    *(uint64_t *)(0x2f770000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101561648 */
    goto L_1015615b4;  /* 0x10156164c */
L_101561650:;
    /* decoy store removed: slot never read */
    /* 0x1015616b8: umull x9, w8, w9 */
    t361 = 0x21e50000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015616bc */
    /* 0x1015616dc: bfxil w10, w8, #0x1f, #1 */
    t362 = (0xfe550000 ^ (t361 + (t361 - 0xffee9cd7))) & ~ (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) * ((*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) & 0x1aa0000);  /* 0x1015616e8 */
    t363 = (0xfe550000 ^ (t361 + (t361 - 0xffee9cd7))) | (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) * (0xfe550000 ^ (t361 + (t361 - 0xffee9cd7))) & (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) + t362;  /* 0x1015616f4 */
    /* decoy store removed: slot never read */
    t364 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14e0);  /* 0x10156170c */
    ax_indirect_jump(*(uint64_t *)((t364) + ((t363 != 0x173f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101561718 */
    return 0;  /* 0x101561718 */
    _nanosleep(0x2f770000, 0x2f770000, *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101561724 */
    /* decoy store removed: slot never read */
    t365 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14d0);  /* 0x101561730 */
    ax_indirect_jump(*(uint64_t *)(t365));  /* runtime-computed target */  /* 0x10156173c */
    return 0;  /* 0x10156173c */
L_101561740:;
    /* 0x101561764: eon w8, w8, w11 */
    t366 = 0xffffffffaacc7e7e << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156176c */
    /* decoy store removed: slot never read */
    t367 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14c0);  /* 0x1015617a0 */
    ax_indirect_jump(*(uint64_t *)((t367) + (((((t366 - 0xffffffffbbde7e7e) - 0xd51f0000) * 0x49ba0000) < 0x9db00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015617ac */
    return 0;  /* 0x1015617ac */
    goto L_101561740;  /* 0x1015617b0 */
L_1015617b4:;
    t368 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015617b8 */
    /* decoy store removed: slot never read */
    t369 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14b0);  /* 0x1015617c4 */
    ax_indirect_jump(*(uint64_t *)((t369) + (t368)));  /* runtime-computed target */  /* 0x1015617d0 */
    return 0;  /* 0x1015617d0 */
    /* decoy store removed: slot never read */
    t370 = ((0x273a64b1 / 0xca1bedcb) | 0) * ((0x273a64b1 / 0xca1bedcb) & 0) + ((0x273a64b1 / 0xca1bedcb) & ~ 0) * (0 & ~ (0x273a64b1 / 0xca1bedcb));  /* 0x101561870 */
    /* decoy store removed: slot never read */
    t371 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1490);  /* 0x1015618a0 */
    ax_indirect_jump(*(uint64_t *)((t371) + ((((t370 * 0x82230000) | 0xef510000) != 0xcb6d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015618ac */
    return 0;  /* 0x1015618ac */
    ___error(0, 0x2f770000, *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x1015618b0 */
    /* decoy store removed: slot never read */
    t372 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1480);  /* 0x10156190c */
    ax_indirect_jump(*(uint64_t *)((t372) + (0x0)));  /* runtime-computed target */  /* 0x101561918 */
    return 0;  /* 0x101561918 */
    t373 = (0xd827337 / 0x79cc4730) + (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) - (0xd827337 / 0x79cc4730) & (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) * 0x81ac0000 + 0xb1cc0000;  /* 0x10156194c */
    /* decoy store removed: slot never read */
    t374 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1470);  /* 0x101561968 */
    ax_indirect_jump(*(uint64_t *)((t374) + ((t373 > 0xd2870000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101561974 */
    return 0;  /* 0x101561974 */
    t375 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10156197c */
    /* decoy store removed: slot never read */
    t376 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1460);  /* 0x101561988 */
    ax_indirect_jump(*(uint64_t *)((t376) + (t375)));  /* runtime-computed target */  /* 0x101561994 */
    return 0;  /* 0x101561994 */
    /* 0x1015619b4: umull x8, w8, w9 */
    t377 = 0x14efa4f6a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015619b8 */
    t378 = (t377 & ~ 0x33fa0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015619cc */
    /* decoy store removed: slot never read */
    t379 = ((0xf7a3f7b8 / 0xee440244) | ~ 0xd6430000) & ~ ((0xf7a3f7b8 / 0xee440244) & 0xd6430000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561a28 */
    /* 0x101561a34: umull x8, w8, w9 */
    t380 = t379 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561a38 */
    t381 = ((*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) & ~ t380) | (t380 & ~ (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000));  /* 0x101561a54 */
    t382 = ((*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) & ~ 0xfdc90000) | (0xfdc90000 & ~ (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000));  /* 0x101561a58 */
    /* decoy store removed: slot never read */
    t383 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1440);  /* 0x101561a74 */
    ax_indirect_jump(*(uint64_t *)((t383) + (((t381 ^ t382) < 0x39010000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101561a80 */
    return 0;  /* 0x101561a80 */
    goto L_101559014;  /* 0x101561a84 */
L_101561a88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x3c40)) + (0x1)));  /* runtime-computed target */  /* 0x101561b1c */
    return 0;  /* 0x101561b1c */
    t384 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x3c40)) + (0x1))) + 0x6f4)) * (*(uint32_t *)(0x7d6a0000 + 0x6f8));  /* 0x101561b28 */
    /* decoy store removed: slot never read */
    t385 = *(uint64_t *)((*(uint64_t *)(0x266a0000 + 0x2ce0)) + (((((t384 * 0x930c0000) | 0x14400000) & 0x344a0000) > 0xb4b70000 ? 1 : 0)));  /* 0x101561b68 */
    ax_indirect_jump(t385);  /* runtime-computed target */  /* 0x101561b70 */
    return 0;  /* 0x101561b70 */
    t386 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x266a0000 + 0x2cd0)) + (t386)));  /* runtime-computed target */  /* 0x101561b90 */
    return 0;  /* 0x101561b90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x266a0000 + 0x2cc0)) + (0x0)));  /* runtime-computed target */  /* 0x101561c0c */
    return 0;  /* 0x101561c0c */
    /* 0x101561c40: eon w9, w10, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2b10)) + (0x0)));  /* runtime-computed target */  /* 0x101561c80 */
    return 0;  /* 0x101561c80 */
    /* 0x101561cb8: umull x8, w8, w9 */
    t387 = ((0x19b2b5e0 / 0xbd15ed0a) & ~ (0xe0740000 ^ (0x19b2b5e0 / 0xbd15ed0a)) ^ 0xbad30000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561cbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2b00)) + ((t387 < 0xe5f00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101561ce4 */
    return 0;  /* 0x101561ce4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) */  /* 0x101561cf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2af0)) + (0x0)));  /* runtime-computed target */  /* 0x101561d70 */
    return 0;  /* 0x101561d70 */
    /* 0x101561d7c: ccmp x8, #0, #4, ne */
    t388 = (0x2f770000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561d80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xfeae0000 + 0x2ae0)));  /* runtime-computed target */  /* 0x101561d94 */
    return 0;  /* 0x101561d94 */
    /* 0x101561da0: ccmp x8, #0, #4, ne */
    t389 = (0x2f770000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xfeae0000 + 0x2ae0)));  /* runtime-computed target */  /* 0x101561db8 */
    return 0;  /* 0x101561db8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2ad0)) + (t389)));  /* runtime-computed target */  /* 0x101561dcc */
    return 0;  /* 0x101561dcc */
    /* 0x101561df8: umull x8, w8, w9 */
    t390 = (0x4e7c225e / 0x7e962c41 + 0xafec0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101561dfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2ac0)) + (((t390 + 0xbf800000) != 0x6da90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101561e2c */
    return 0;  /* 0x101561e2c */
    t391 = (0x19791ed93 & (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000)) + (0x19791ed93 | (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000));  /* 0x101561e70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2ab0)) + ((t391 > 0xbb20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101561e98 */
    return 0;  /* 0x101561e98 */
    t392 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x138))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2aa0)) + (t392)));  /* runtime-computed target */  /* 0x101561ebc */
    return 0;  /* 0x101561ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a90)) + (0x1)));  /* runtime-computed target */  /* 0x101561f34 */
    return 0;  /* 0x101561f34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a80)) + 0x8));  /* runtime-computed target */  /* 0x101561f4c */
    return 0;  /* 0x101561f4c */
    t393 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101561f54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a70)) + (t393)));  /* runtime-computed target */  /* 0x101561f68 */
    return 0;  /* 0x101561f68 */
    t394 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x645fffff;  /* 0x101561fa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a60)) + ((t394 < 0xf8010000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101561fc8 */
    return 0;  /* 0x101561fc8 */
    /* 0x10156200c: umull x12, w11, w12 */
    t395 = 0x1ca20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562010 */
    t396 = *(uint8_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101562048 */
    /* decoy store removed: slot never read */
    t397 = *(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a50)) + ((((0x6c500000 & ~ (t395 + (t395 - 0x6f4b470b))) & 0x7e320000) != 0x4460000 ? 1 : 0)));  /* 0x10156205c */
    ax_indirect_jump(t397);  /* runtime-computed target */  /* 0x101562064 */
    return 0;  /* 0x101562064 */
    t398 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156206c */
    t399 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562070 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a40)) + ((0xf2993d29 == t396 ? 1 : 0))));  /* runtime-computed target */  /* 0x101562094 */
    return 0;  /* 0x101562094 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a20)) + (0x0)));  /* runtime-computed target */  /* 0x1015620fc */
    return 0;  /* 0x1015620fc */
    t400 = (0xabffc7f3 | (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) * (0xabffc7f3 & (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) + (0xabffc7f3 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) * ((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) & ~ 0xabffc7f3);  /* 0x101562128 */
    t401 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & (t400 ^ 0x4240000);  /* 0x101562144 */
    t402 = (t400 ^ 0xfbdb0000) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562148 */
    t403 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x101fd3000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101562160 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a10)) + (((t401 | t402) < 0x58600000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156217c */
    return 0;  /* 0x10156217c */
    t404 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a00)) + ((0x4240000 == t403 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015621a0 */
    return 0;  /* 0x1015621a0 */
    t405 = (t404 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015621a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2a30)) + (t405)));  /* runtime-computed target */  /* 0x1015621bc */
    return 0;  /* 0x1015621bc */
    /* 0x1015621dc: umull x8, w8, w9 */
    t406 = 0x88b35113 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015621e0 */
    t407 = (t406 | 0x1c7c0000) * (t406 & 0x1c7c0000) + (t406 | ~ 0x1c7c0000) * (t406 & ~ 0x1c7c0000) + (0x11080000 | ~ (t406 | 0x1c7c0000) * (t406 & 0x1c7c0000) + (t406 | ~ 0x1c7c0000) * (t406 & ~ 0x1c7c0000));  /* 0x101562214 */
    t408 = ((t407 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) > 0x40fb0000 ? 1 : 0);  /* 0x101562228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25f0)) + (t408)));  /* runtime-computed target */  /* 0x101562244 */
    return 0;  /* 0x101562244 */
    /* 0x101562268: umull x10, w10, w11 */
    t409 = 0x16ca90114 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156226c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25e0)) + (((t409 * 0x292b0000) > 0xf4e40000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156229c */
    return 0;  /* 0x10156229c */
    /* 0x1015622c0: umull x10, w10, w11 */
    t410 = 0x16ca90114 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015622c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25e0)) + (((t410 * 0x292b0000) > 0xf4e40000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015622f4 */
    return 0;  /* 0x1015622f4 */
    t411 = (0x130da0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25d0)) + (t411)));  /* runtime-computed target */  /* 0x101562314 */
    return 0;  /* 0x101562314 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) */  /* 0x101562324 */
    t412 = (0x2f770000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562334 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25c0)) + (t412)));  /* runtime-computed target */  /* 0x10156234c */
    return 0;  /* 0x10156234c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2210)) + (0x0)));  /* runtime-computed target */  /* 0x1015623a8 */
    return 0;  /* 0x1015623a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2200)) + (0x1)));  /* runtime-computed target */  /* 0x101562404 */
    return 0;  /* 0x101562404 */
    t413 = ((0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562410 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x21f0)) + (t413)));  /* runtime-computed target */  /* 0x101562424 */
    return 0;  /* 0x101562424 */
    t414 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x10156242c */
    t415 = t414 + (0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101562430 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = t415;  /* 0x101562438 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101562450 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101562464 */
    /* 0x101562468: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10156246c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10156246c */
    t416 = ((*(uint64_t *)(t415)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2b20)) + (t416)));  /* runtime-computed target */  /* 0x10156248c */
    return 0;  /* 0x10156248c */
    t417 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x215ffff) & 0xa8bd0000;  /* 0x1015624d8 */
    t418 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x215ffff) + 0xa8bd0000;  /* 0x1015624dc */
    /* decoy store removed: slot never read */
    t419 = *(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29f0)) + ((((t418 - t417) & 0xe6fb0000) | ~ ((t418 - t417) | ~ 0xe6fb0000) != 0x5a730000 ? 1 : 0)));  /* 0x101562514 */
    ax_indirect_jump(t419);  /* runtime-computed target */  /* 0x10156251c */
    return 0;  /* 0x10156251c */
    t420 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101562524 */
    t421 = sub_101551628(t420, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101562528 */
    /* 0x101562564: umull x8, w8, w9 */
    t422 = ((0xa9b50000 & ~ (0xda91d34e / 0xe6312b05)) | ((0xda91d34e / 0xe6312b05) & ~ 0xa9b50000) ^ 0x9960000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562568 */
    t423 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101562584 */
    t424 = sub_101551628(t423, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101562588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29e0)) + (((t422 & 0xa4fb0000) < 0x1f300000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156259c */
    return 0;  /* 0x10156259c */
    t425 = (t424 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015625a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29d0)) + (t425)));  /* runtime-computed target */  /* 0x1015625b8 */
    return 0;  /* 0x1015625b8 */
    t426 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015625c0 */
    t427 = sub_100008000(t426, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x1015625c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xfeae0000 + 0x29b0)));  /* runtime-computed target */  /* 0x101562634 */
    return 0;  /* 0x101562634 */
    t428 = sub_1001badf4(t427, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101562638 */
    /* 0x101562664: umull x8, w8, w9 */
    t429 = 0x29b340e407400000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x29a0)) + (((t429 - 0x48ea0000) > 0xd2960000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101562698 */
    return 0;  /* 0x101562698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2bb0)) + (0x0)));  /* runtime-computed target */  /* 0x1015626f4 */
    return 0;  /* 0x1015626f4 */
    t430 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015626fc */
    t431 = sub_101551628(t430, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101562700 */
    t432 = (t431 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562708 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x25b0)) + (t432)));  /* runtime-computed target */  /* 0x10156271c */
    return 0;  /* 0x10156271c */
    t433 = (0xd6ce5bd9 / 0xaa3a0c53) + ((0xd6ce5bd9 / 0xaa3a0c53) ^ 0xa6500000) - ((0xd6ce5bd9 / 0xaa3a0c53) & ~ 0xa6500000) - 0xfbb10000;  /* 0x10156275c */
    /* decoy store removed: slot never read */
    t434 = (((0x480d150b / 0x12259b87) | 0xd4bb0000) + 0x446a0000) + ((((0x480d150b / 0x12259b87) | 0xd4bb0000) + 0x446a0000) ^ 0x18f10000);  /* 0x1015627cc */
    /* decoy store removed: slot never read */
    t435 = *(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2590)) + (((t434 - ((((0x480d150b / 0x12259b87) | 0xd4bb0000) + 0x446a0000) & ~ 0x18f10000)) > 0xce30000 ? 1 : 0)));  /* 0x1015627e4 */
    ax_indirect_jump(t435);  /* runtime-computed target */  /* 0x1015627ec */
    return 0;  /* 0x1015627ec */
    t436 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015627f4 */
    t437 = sub_100008000(t436, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x1015627f8 */
    t438 = sub_1001badf4(t437, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x1015627fc */
    /* 0x101562848: umull x9, w8, w9 */
    t439 = 0x552e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156284c */
    /* 0x101562860: bfxil w9, w8, #0x1e, #2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2580)) + (0x0)));  /* runtime-computed target */  /* 0x101562884 */
    return 0;  /* 0x101562884 */
    t440 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x10156288c */
    t441 = sub_101551628(t440, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101562890 */
    t442 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015628f4 */
    t443 = sub_101551628(t442, 0x130da0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x1015628f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2570)) + (0x0)));  /* runtime-computed target */  /* 0x10156290c */
    return 0;  /* 0x10156290c */
    t444 = (t443 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562914 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfeae0000 + 0x2560)) + (t444)));  /* runtime-computed target */  /* 0x10156292c */
    return 0;  /* 0x10156292c */
    /* 0x1015629b4: umull x8, w8, w9 */
    t445 = 0x3ee70000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015629b8 */
    /* decoy store removed: slot never read */
    t446 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2390);  /* 0x1015629d4 */
    ax_indirect_jump(*(uint64_t *)((t446) + ((t445 < 0x464f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015629e4 */
    return 0;  /* 0x1015629e4 */
    /* 0x101562a58: umull x8, w8, w9 */
    t447 = 0x590d39f6d5600000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562a5c */
    /* decoy store removed: slot never read */
    t448 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2550);  /* 0x101562a74 */
    ax_indirect_jump(*(uint64_t *)((t448) + ((t447 > 0xb9a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101562a84 */
    return 0;  /* 0x101562a84 */
    t449 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138));  /* 0x101562a90 */
    t450 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(((uint64_t)ax_frame) + 0x138));  /* 0x101562aa0 */
    t451 = (uint64_t)_objc_retainAutoreleasedReturnValue(t450);  /* 0x101562aa8 */
    t452 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x101562ab4 */
    t453 = (uint64_t)_dispatch_after(t449, t451, t452);  /* 0x101562ac0 */
    _objc_release(t451);  /* 0x101562ac8 */
    t454 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, t452);  /* 0x101562b14 */
    t455 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t452);  /* 0x101562b24 */
    t456 = (uint64_t)_objc_retainAutoreleasedReturnValue(t455);  /* 0x101562b2c */
    t457 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x101562b38 */
    t458 = (uint64_t)_dispatch_after(t454, t456, t457);  /* 0x101562b44 */
    _objc_release(t456);  /* 0x101562b4c */
    /* decoy store removed: slot never read */
    t459 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2540);  /* 0x101562b54 */
    ax_indirect_jump(*(uint64_t *)((t459) + (0x0)));  /* runtime-computed target */  /* 0x101562b60 */
    return 0;  /* 0x101562b60 */
    t460 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101562b68 */
    t461 = sub_100af9a94(t460, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t457, 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101562b70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0;  /* 0x101562b74 */
    goto L_101562b88;  /* 0x101562b78 */
L_101562b7c:;
    _objc_begin_catch(t461, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t457);  /* 0x101562b7c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101562b84 */
L_101562b88:;
    /* decoy store removed: slot never read */
    t462 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2530);  /* 0x101562c3c */
    ax_indirect_jump(*(uint64_t *)((t462) + (0x1)));  /* runtime-computed target */  /* 0x101562c4c */
    return 0;  /* 0x101562c4c */
    /* 0x101562c58: svc #0x80 */
    /* 0x101562c60: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_101562c6c:;
        /* 0x101562c78: svc #0x80 */
    }
    t463 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101562c80 */
    *(uint64_t *)(0xc1020000) = t463;  /* 0x101562c88 */
    /* 0x101562cd4: svc #0x80 */
    /* 0x101562cdc: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101562cf8;  /* 0x101562ce4 */
L_101562ce8:;
    /* 0x101562cf4: svc #0x80 */
L_101562cf8:;
    t464 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101562cfc */
    *(uint64_t *)(0xc1020000) = t464;  /* 0x101562d04 */
    /* decoy store removed: slot never read */
    t465 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2520);  /* 0x101562d0c */
    ax_indirect_jump(*(uint64_t *)((t465) + (0x0)));  /* runtime-computed target */  /* 0x101562d18 */
    return 0;  /* 0x101562d18 */
L_101562d1c:;
    t466 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0xff84dd4708b06730;  /* 0x101562d80 */
    /* decoy store removed: slot never read */
    t467 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2500);  /* 0x101562d98 */
    ax_indirect_jump(*(uint64_t *)((t467) + ((t466 < 0x65bc0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101562dc0 */
    return 0;  /* 0x101562dc0 */
    /* decoy store removed: slot never read */
    t468 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24f0);  /* 0x101562e20 */
    ax_indirect_jump(*(uint64_t *)((t468) + (0x0)));  /* runtime-computed target */  /* 0x101562e2c */
    return 0;  /* 0x101562e2c */
    /* indirect call through *(uint64_t *)(0xc1020000) */  /* 0x101562e30 */
    _getpid();  /* 0x101562e34 */
    /* decoy store removed: slot never read */
    t469 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24e0);  /* 0x101562e3c */
    ax_indirect_jump(*(uint64_t *)(t469));  /* runtime-computed target */  /* 0x101562e58 */
    return 0;  /* 0x101562e58 */
L_101562e5c:;
    t470 = 0x7b3eb53dcd975fac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562e70 */
    /* 0x101562e7c: umull x8, w8, w9 */
    t471 = t470 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562e80 */
    t472 = (t471 | 0x18030000) * (t471 & 0x18030000) + (t471 & ~ 0x18030000) * (0x18030000 & ~ t471) & ~ (0xe1a80000 ^ (t471 | 0x18030000) * (t471 & 0x18030000) + (t471 & ~ 0x18030000) * (0x18030000 & ~ t471));  /* 0x101562ea0 */
    /* decoy store removed: slot never read */
    t473 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24d0);  /* 0x101562eb8 */
    ax_indirect_jump(*(uint64_t *)((t473) + ((t472 == 0x4df70000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101562ec4 */
    return 0;  /* 0x101562ec4 */
    t474 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101562ecc */
    /* decoy store removed: slot never read */
    t475 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24c0);  /* 0x101562ed4 */
    ax_indirect_jump(*(uint64_t *)((t475) + (t474)));  /* runtime-computed target */  /* 0x101562ee0 */
    return 0;  /* 0x101562ee0 */
    /* decoy store removed: slot never read */
    t476 = 0x500000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562f90 */
    /* decoy store removed: slot never read */
    t477 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x24a0);  /* 0x101562fb8 */
    ax_indirect_jump(*(uint64_t *)((t477) + ((((t476 - 0x15f80000) + 0xc8620000) > 0xee430000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101562fc4 */
    return 0;  /* 0x101562fc4 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101562fcc */
    t478 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x101562fd4 */
    *(uint64_t *)(0xc1020000) = *(uint32_t *)(t478);  /* 0x101562fe0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t479 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2470);  /* 0x101563084 */
    ax_indirect_jump(*(uint64_t *)((t479) + (0x0)));  /* runtime-computed target */  /* 0x101563090 */
    return 0;  /* 0x101563090 */
    _nanosleep(0xc1020000, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156309c */
    /* decoy store removed: slot never read */
    t480 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2460);  /* 0x1015630dc */
    ax_indirect_jump(*(uint64_t *)((t480) + (0x0)));  /* runtime-computed target */  /* 0x1015630e8 */
    return 0;  /* 0x1015630e8 */
L_1015630ec:;
    /* 0x101563120: umull x8, w8, w9 */
    t481 = ((0xa61706458c0fb800 >> (*(uint32_t *)(t478))) + 0xf8e60000) - (0xf8e60000 & (0xa61706458c0fb800 >> (*(uint32_t *)(t478))));  /* 0x101563130 */
    t482 = ((t481 | 0xe8600000) * (t481 & 0xe8600000) + (t481 | ~ 0xe8600000) * (t481 & ~ 0xe8600000) < 0x81100000 ? 1 : 0);  /* 0x10156315c */
    /* decoy store removed: slot never read */
    t483 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2450);  /* 0x101563164 */
    ax_indirect_jump(*(uint64_t *)((t483) + (t482)));  /* runtime-computed target */  /* 0x101563170 */
    return 0;  /* 0x101563170 */
    goto L_1015630ec;  /* 0x101563174 */
L_101563178:;
    /* decoy store removed: slot never read */
    t484 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2440);  /* 0x101563184 */
    ax_indirect_jump(*(uint64_t *)((t484) + ((0 == (*(uint32_t *)(t478)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101563190 */
    return 0;  /* 0x101563190 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t485 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2420);  /* 0x101563238 */
    ax_indirect_jump(*(uint64_t *)((t485) + (0x1)));  /* runtime-computed target */  /* 0x101563244 */
    return 0;  /* 0x101563244 */
    t486 = (uint64_t)___error(0, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101563248 */
    /* decoy store removed: slot never read */
    t487 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2410);  /* 0x10156325c */
    ax_indirect_jump(*(uint64_t *)((t487) + (((*(uint32_t *)(t486)) == (*(uint32_t *)(t478)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101563268 */
    return 0;  /* 0x101563268 */
    goto L_101562d1c;  /* 0x101563274 */
L_101563278:;
    goto L_101562e5c;  /* 0x101563278 */
L_10156327c:;
    /* decoy store removed: slot never read */
    t488 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x23c0);  /* 0x101563288 */
    t489 = *(uint64_t *)((t488) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10156328c */
    ax_indirect_jump(t489);  /* runtime-computed target */  /* 0x101563294 */
    return 0;  /* 0x101563294 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t490 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x23a0);  /* 0x101563374 */
    ax_indirect_jump(*(uint64_t *)((t490) + (0x0)));  /* runtime-computed target */  /* 0x101563380 */
    return 0;  /* 0x101563380 */
    _objc_end_catch(t486, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101563384 */
    goto L_10155e094;  /* 0x101563388 */
L_10156338c:;
    t491 = sub_1001850e0(0, 0xc1020000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x10156338c */
    goto L_10155e090;  /* 0x101563390 */
L_101563394:;
    /* decoy store removed: slot never read */
    t492 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x33e0);  /* 0x10156340c */
    ax_indirect_jump(*(uint64_t *)((t492) + (0x1)));  /* runtime-computed target */  /* 0x10156341c */
    return 0;  /* 0x10156341c */
    /* 0x101563458: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t493 = *(uint64_t *)((*(uint64_t *)(0x188d0000 + 0x21a0)) + (((0x5585b9aee1a10a80 >> (*(uint32_t *)(t478))) == 0x558f0000 ? 1 : 0)));  /* 0x101563478 */
    ax_indirect_jump(t493);  /* runtime-computed target */  /* 0x101563484 */
    return 0;  /* 0x101563484 */
    t494 = (uint64_t)_dispatch_time(*(uint32_t *)(t478), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101563490 */
    t495 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t478), *(uint32_t *)(t478), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_86c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015634a0 */
    t496 = (uint64_t)_objc_retainAutoreleasedReturnValue(t495);  /* 0x1015634a8 */
    t497 = (uint64_t)_dispatch_after(t494, t496, *(uint32_t *)(t478) + 0x101934000);  /* 0x1015634c0 */
    _objc_release(t496);  /* 0x1015634c8 */
    t498 = (uint64_t)_dispatch_time(*(uint32_t *)(t478), 0x165a00000, *(uint32_t *)(t478) + 0x101934000);  /* 0x101563514 */
    t499 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t478), *(uint32_t *)(t478), *(uint32_t *)(t478) + 0x101934000);  /* 0x101563524 */
    t500 = (uint64_t)_objc_retainAutoreleasedReturnValue(t499);  /* 0x10156352c */
    t501 = (uint64_t)_dispatch_after(t498, t500, *(uint32_t *)(t478) + 0x101934000);  /* 0x101563544 */
    _objc_release(t500);  /* 0x10156354c */
    /* decoy store removed: slot never read */
    t502 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x2190)) + ((((0xbf48a7d80e297c4 << (*(uint32_t *)(t478))) - 0xbf48a7d98fe97c4) != 0x80360000 ? 1 : 0)));  /* 0x101563558 */
    ax_indirect_jump(t502);  /* runtime-computed target */  /* 0x101563560 */
    return 0;  /* 0x101563560 */
    t503 = sub_100af9a94(*(uint32_t *)(t478) + 0x101fd3000, *(uint32_t *)(t478), *(uint32_t *)(t478) + 0x101934000, 0x858d99, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), t125);  /* 0x101563570 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0;  /* 0x101563574 */
    goto L_101563588;  /* 0x101563578 */
L_10156357c:;
    _objc_begin_catch(t503, *(uint32_t *)(t478), *(uint32_t *)(t478) + 0x101934000);  /* 0x10156357c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = *(uint32_t *)(t478);  /* 0x101563584 */
L_101563588:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x2180)) + (0x1)));  /* runtime-computed target */  /* 0x101563634 */
    return 0;  /* 0x101563634 */
    /* 0x101563640: svc #0x80 */
    /* 0x101563648: svc #0x80 */
    if (((*(uint32_t *)(t478)) <= (*(uint32_t *)(t478)))) goto L_101563664;  /* 0x101563650 */
L_101563654:;
    /* 0x101563660: svc #0x80 */
L_101563664:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) = *(uint32_t *)(t478) + 0x101552000;  /* 0x101563674 */
    /* 0x101563694: umull x8, w8, w9 */
    /* 0x1015636c0: svc #0x80 */
    /* 0x1015636c8: svc #0x80 */
    if (((*(uint32_t *)(t478)) <= (*(uint32_t *)(t478)))) goto L_1015636e4;  /* 0x1015636d0 */
L_1015636d4:;
    /* 0x1015636e0: svc #0x80 */
L_1015636e4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) = *(uint32_t *)(t478) + 0x101552000;  /* 0x1015636f4 */
    /* decoy store removed: slot never read */
    t504 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x2170)) + (((0xd6aa6ffe >> (*(uint32_t *)(t478)) + 0x7e680000) != 0xe54a0000 ? 1 : 0)));  /* 0x101563700 */
    ax_indirect_jump(t504);  /* runtime-computed target */  /* 0x101563708 */
    return 0;  /* 0x101563708 */
    goto L_101559014;  /* 0x10156370c */
L_101563710:;
    /* decoy store removed: slot never read */
    t505 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36e0)) + (((((0x5dc14e54 / 0xe96a3b8a) + 0xa8660000) ^ 0xa2970000) > 0xb87e0000 ? 1 : 0)));  /* 0x101563754 */
    ax_indirect_jump(t505);  /* runtime-computed target */  /* 0x10156375c */
    return 0;  /* 0x10156375c */
L_101563760:;
    /* 0x101563790: umull x17, w17, w1 */
    t506 = ((0x11f9b219af9e1336 >> (*(uint32_t *)(t478))) + (*(uint32_t *)(t478) + 0x101552000) - 0x101fdc000) - (*(uint32_t *)(t478) + 0x101552000);  /* 0x1015637a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36d0)) + (((t506 ^ 0xe61e0000) > 0xf3000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015637d0 */
    return 0;  /* 0x1015637d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36c0)) + ((0x7fe80000 == (*(uint32_t *)(t478)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015637ec */
    return 0;  /* 0x1015637ec */
    /* 0x101563824: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36b0)) + (((0xf5d2dfd4 >> (*(uint32_t *)(t478))) != 0x277f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156384c */
    return 0;  /* 0x10156384c */
    t507 = (t490 - 0xafc6104e81ac7f0) & ~ (*(uint64_t *)((t490) + (0x0))) * (*(uint64_t *)((t490) + (0x0))) & ~ (t490 - 0xafc6104e81ac7f0);  /* 0x101563888 */
    t508 = (t490 - 0xafc6104e81ac7f0) | (*(uint64_t *)((t490) + (0x0))) * (t490 - 0xafc6104e81ac7f0) & (*(uint64_t *)((t490) + (0x0))) + t507;  /* 0x101563894 */
    /* 0x1015638a0: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x36a0)) + (((t508 >> (*(uint32_t *)(t478))) == 0x5c210000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015638d4 */
    return 0;  /* 0x1015638d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015638fc */
    return 0;  /* 0x1015638fc */
    goto L_101563760;  /* 0x101563900 */
L_101563904:;
    /* 0x101563938: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    t509 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3650)) + ((((0x1446db39d >> (*(uint32_t *)(t478))) | 0xe22a0000) > 0x744d0000 ? 1 : 0)));  /* 0x101563964 */
    ax_indirect_jump(t509);  /* runtime-computed target */  /* 0x10156396c */
    return 0;  /* 0x10156396c */
    /* decoy store removed: slot never read */
    t510 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3640)) + ((((0x7208b5a0e00bd400 | ~ t504) * 0x9f2e0000) < 0x51bb0000 ? 1 : 0)));  /* 0x1015639e0 */
    ax_indirect_jump(t510);  /* runtime-computed target */  /* 0x1015639e8 */
    return 0;  /* 0x1015639e8 */
    t511 = (0x62a1b2cca504800 == (*(uint8_t *)((((0xd6aa6ffe >> (*(uint32_t *)(t478)) + 0x7e680000) != 0xe54a0000 ? 1 : 0)) + (*(uint32_t *)(t478)))) ? 1 : 0);  /* 0x1015639f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3630)) + (t511)));  /* runtime-computed target */  /* 0x101563a0c */
    return 0;  /* 0x101563a0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3680)) + (0x1)));  /* runtime-computed target */  /* 0x101563a68 */
    return 0;  /* 0x101563a68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3670)) + (0x0)));  /* runtime-computed target */  /* 0x101563ad4 */
    return 0;  /* 0x101563ad4 */
    /* decoy store removed: slot never read */
    t512 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3660)) + (((*(uint32_t *)(t478)) + (*(uint32_t *)(t478)) == (*(uint32_t *)(t478)) ? 1 : 0)));  /* 0x101563ae8 */
    ax_indirect_jump(t512);  /* runtime-computed target */  /* 0x101563af0 */
    return 0;  /* 0x101563af0 */
    _objc_retainAutorelease(0x96e70000, (*(uint32_t *)(t478)) + (*(uint32_t *)(t478)), t510);  /* 0x101563af8 */
    t513 = ax_msg(0, "UTF8String", 1, t510);  /* 0x101563b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3260)) + ((t513 == (*(uint32_t *)(t478)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101563b28 */
    return 0;  /* 0x101563b28 */
    /* 0x101563b40: ccmp w8, #0, #4, hi */
    /* decoy store removed: slot never read */
    t514 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3250)) + (((a1 - (*(uint32_t *)(t478))) != (*(uint32_t *)(t478)) ? 1 : 0) ^ (*(uint32_t *)(t478))));  /* 0x101563b54 */
    ax_indirect_jump(t514);  /* runtime-computed target */  /* 0x101563b5c */
    return 0;  /* 0x101563b5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x84810000 + 0x1dc0)) + ((t513 == (*(uint32_t *)(t478)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101563b7c */
    return 0;  /* 0x101563b7c */
    /* 0x101563bd8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t515 = *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x1db0)) + (((0xf97e4429dfa70000 >> (*(uint32_t *)(t478))) < 0x3ac90000 ? 1 : 0)));  /* 0x101563bf8 */
    ax_indirect_jump(t515);  /* runtime-computed target */  /* 0x101563c04 */
    return 0;  /* 0x101563c04 */
L_101563c08:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0) = ax_selector("dataWithBytes:length:");  /* 0x101563c10 */
    /* indirect call through 0x96e70000 */  /* 0x101563c14 */
    *(uint64_t *)(0xa06a0000 + 0x89c) = 0x1;  /* 0x101563c48 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x8a0)) + (0x1)));  /* runtime-computed target */  /* 0x101563c58 */
    return 0;  /* 0x101563c58 */
    *(uint64_t *)(0xa06a0000 + 0x2ac) = (t513 == (*(uint32_t *)(t478)) ? 1 : 0);  /* 0x101563c64 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x2b0)) + ((t513 == (*(uint32_t *)(t478)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101563c74 */
    return 0;  /* 0x101563c74 */
    t516 = (uint64_t)_dispatch_time(*(uint32_t *)(t478), 0x165a00000, t510);  /* 0x101563c88 */
    t517 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t478), *(uint32_t *)(t478), t510);  /* 0x101563c98 */
    t518 = (uint64_t)_objc_retainAutoreleasedReturnValue(t517);  /* 0x101563ca0 */
    t519 = (uint64_t)_dispatch_after(t516, t518, *(uint32_t *)(t478) + 0x101934000);  /* 0x101563cb8 */
    _objc_release(t518);  /* 0x101563cc0 */
    t520 = sub_100af9a94(*(uint32_t *)(t478) + 0x101fd3000, *(uint32_t *)(t478), *(uint32_t *)(t478) + 0x101934000, *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101563cd0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0;  /* 0x101563cd4 */
    goto L_101563dd4;  /* 0x101563cd8 */
L_101563cdc:;
    /* 0x101563d24: svc #0x80 */
    /* 0x101563d2c: svc #0x80 */
    if (((*(uint32_t *)(t478)) <= (*(uint32_t *)(t478)))) goto L_101563d48;  /* 0x101563d34 */
L_101563d38:;
    /* 0x101563d44: svc #0x80 */
L_101563d48:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) = *(uint32_t *)(t478) + 0x101552000;  /* 0x101563d58 */
    *(uint64_t *)(0xa06a0000 + 0x6c) = 0x0;  /* 0x101563db4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x70)) + (0x0)));  /* runtime-computed target */  /* 0x101563dc4 */
    return 0;  /* 0x101563dc4 */
    _objc_begin_catch(*(uint32_t *)(t478), *(uint32_t *)(t478), *(uint32_t *)(t478));  /* 0x101563dc8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = *(uint32_t *)(t478);  /* 0x101563dd0 */
L_101563dd4:;
    t521 = ((0xa7fd4089 / 0x21868b9c) | 0x8cb10000) * ((0xa7fd4089 / 0x21868b9c) & 0x8cb10000) + ((0xa7fd4089 / 0x21868b9c) | ~ 0x8cb10000) * ((0xa7fd4089 / 0x21868b9c) & ~ 0x8cb10000);  /* 0x101563e48 */
    t522 = ((((0xe26e0000 & ~ t521) | (t521 & ~ 0xe26e0000) ^ 0x8000000) | ~ (t521 | ~ 0x6b680000) | 0xb1970000) == 0xe6ba0000 ? 1 : 0);  /* 0x101563e98 */
    *(uint64_t *)(0xa06a0000 + 0x29c) = t522;  /* 0x101563e9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x2a0)) + (t522)));  /* runtime-computed target */  /* 0x101563eac */
    return 0;  /* 0x101563eac */
    /* 0x101563eb8: svc #0x80 */
    /* 0x101563ec0: svc #0x80 */
    if (((*(uint32_t *)(t478)) <= (*(uint32_t *)(t478)))) goto L_101563edc;  /* 0x101563ec8 */
L_101563ecc:;
    /* 0x101563ed8: svc #0x80 */
L_101563edc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) = *(uint32_t *)(t478) + 0x101552000;  /* 0x101563eec */
    *(uint64_t *)(0xa06a0000 + 0x28c) = *(uint32_t *)(t478);  /* 0x101563ef4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x290)) + 0x8));  /* runtime-computed target */  /* 0x101563f04 */
    return 0;  /* 0x101563f04 */
    /* 0x101563f10: svc #0x80 */
    /* 0x101563f18: svc #0x80 */
    if (((*(uint32_t *)(t478)) <= (*(uint32_t *)(t478)))) goto L_101563f34;  /* 0x101563f20 */
L_101563f24:;
    /* 0x101563f30: svc #0x80 */
L_101563f34:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) = *(uint32_t *)(t478) + 0x101552000;  /* 0x101563f44 */
    /* 0x101563f50: svc #0x80 */
    /* 0x101563f58: svc #0x80 */
    if (((*(uint32_t *)(t478)) <= (*(uint32_t *)(t478)))) goto L_101563f74;  /* 0x101563f60 */
L_101563f64:;
    /* 0x101563f70: svc #0x80 */
L_101563f74:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) = *(uint32_t *)(t478) + 0x101552000;  /* 0x101563f80 */
    *(uint64_t *)(0xa06a0000 + 0x28c) = *(uint32_t *)(t478);  /* 0x101563f88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa06a0000 + 0x290)) + 0x8));  /* runtime-computed target */  /* 0x101563f98 */
    return 0;  /* 0x101563f98 */
    /* 0x101563fd8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t523 = *(uint64_t *)((*(uint64_t *)((0xe26e0000 & ~ t521) + 0x1760)) + (((0x2f31d6cb >> (*(uint32_t *)(t478))) != 0x95c20000 ? 1 : 0)));  /* 0x101564000 */
    ax_indirect_jump(t523);  /* runtime-computed target */  /* 0x101564008 */
    return 0;  /* 0x101564008 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) */  /* 0x10156400c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t524 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x1740)) + (((*(uint32_t *)(t478) + 0x2e6ff61bf) < 0x71ee0000 ? 1 : 0)));  /* 0x101564114 */
    ax_indirect_jump(t524);  /* runtime-computed target */  /* 0x10156411c */
    return 0;  /* 0x10156411c */
    _getpid();  /* 0x101564120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x1730)) + (0x0)));  /* runtime-computed target */  /* 0x101564190 */
    return 0;  /* 0x101564190 */
    /* 0x1015641c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t525 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x1720)) + ((((0x74760814 >> (*(uint32_t *)(t478))) | 0xa11e0000) > 0x4880000 ? 1 : 0)));  /* 0x1015641ec */
    ax_indirect_jump(t525);  /* runtime-computed target */  /* 0x1015641f4 */
    return 0;  /* 0x1015641f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x1710)) + ((0 > (*(uint32_t *)(t478)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101564210 */
    return 0;  /* 0x101564210 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x16f0)) + (0x1)));  /* runtime-computed target */  /* 0x1015642e0 */
    return 0;  /* 0x1015642e0 */
    _kill(0, *(uint32_t *)(t478), *(uint32_t *)(t478));  /* 0x1015642e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x16e0)) + 0x8));  /* runtime-computed target */  /* 0x101564308 */
    return 0;  /* 0x101564308 */
    *(uint64_t *)(0xa06a0000) = *(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000);  /* 0x101564318 */
    *(uint64_t *)(0xa06a0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000);  /* 0x10156437c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x16d0)) + (0x0)));  /* runtime-computed target */  /* 0x101564390 */
    return 0;  /* 0x101564390 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t478))) + 0x16a0)) + (0x1)));  /* runtime-computed target */  /* 0x10156448c */
    return 0;  /* 0x10156448c */
    _nanosleep(0xa06a0000, 0xa06a0000, *(uint32_t *)(t478));  /* 0x101564498 */
    t526 = ((0xed57bbfc ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) | 0x2a180000) & 0x3a1a0000;  /* 0x1015644c8 */
    /* decoy store removed: slot never read */
    t527 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x1690)) + ((t526 < 0xae8f0000 ? 1 : 0)));  /* 0x1015644e8 */
    ax_indirect_jump(t527);  /* runtime-computed target */  /* 0x1015644f0 */
    return 0;  /* 0x1015644f0 */
    /* decoy store removed: slot never read */
    t528 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x1680)) + (0x0));  /* 0x101564534 */
    ax_indirect_jump(t528);  /* runtime-computed target */  /* 0x10156453c */
    return 0;  /* 0x10156453c */
    /* decoy store removed: slot never read */
    t529 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x1670)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101564550 */
    ax_indirect_jump(t529);  /* runtime-computed target */  /* 0x101564558 */
    return 0;  /* 0x101564558 */
    /* decoy store removed: slot never read */
    /* 0x1015645d8: umull x8, w8, w9 */
    t530 = (((0x37ffeb78c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0xef660000) > 0x68470000 ? 1 : 0);  /* 0x1015645f8 */
    /* decoy store removed: slot never read */
    t531 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x1650)) + (t530));  /* 0x101564604 */
    ax_indirect_jump(t531);  /* runtime-computed target */  /* 0x10156460c */
    return 0;  /* 0x10156460c */
    t532 = (uint64_t)___error(0, 0xa06a0000, *(uint32_t *)(t478));  /* 0x101564610 */
    /* decoy store removed: slot never read */
    t533 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x1640)) + (((*(uint32_t *)(t532)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10156462c */
    ax_indirect_jump(t533);  /* runtime-computed target */  /* 0x101564634 */
    return 0;  /* 0x101564634 */
    /* decoy store removed: slot never read */
    t534 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x1770)) + (0x1));  /* 0x101564684 */
    ax_indirect_jump(t534);  /* runtime-computed target */  /* 0x10156468c */
    return 0;  /* 0x10156468c */
L_101564694:;
    /* 0x1015646d0: umull x9, w9, w10 */
    t535 = (((0x10888a506 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) * 0xc57b0000) != 0x7b7a0000 ? 1 : 0);  /* 0x1015646f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t536 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x15e0)) + (0x1));  /* 0x101564744 */
    ax_indirect_jump(t536);  /* runtime-computed target */  /* 0x10156474c */
    return 0;  /* 0x10156474c */
    /* decoy store removed: slot never read */
    t537 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x3c90));  /* 0x101564760 */
    ax_indirect_jump(t537);  /* runtime-computed target */  /* 0x101564768 */
    return 0;  /* 0x101564768 */
    /* indirect call through 0x7f9d606400000000 */  /* 0x101564770 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101564788 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x158)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10156479c */
    /* 0x1015647a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xa06a0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000);  /* 0x1015647a4 */
    *(uint64_t *)(0xa06a0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000);  /* 0x1015647a4 */
    /* decoy store removed: slot never read */
    t538 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x3c80)) + ((0xb3fa0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1015647b8 */
    ax_indirect_jump(t538);  /* runtime-computed target */  /* 0x1015647c0 */
    return 0;  /* 0x1015647c0 */
    /* 0x1015647f0: umull x10, w10, w11 */
    t539 = (((0xa8a20111ab5f7f6 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) | 0xfdd50000) < 0xd2f0000 ? 1 : 0);  /* 0x101564810 */
    /* decoy store removed: slot never read */
    t540 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x3c70)) + (t539));  /* 0x10156481c */
    ax_indirect_jump(t540);  /* runtime-computed target */  /* 0x101564828 */
    return 0;  /* 0x101564828 */
    /* 0x10156487c: umull x10, w10, w11 */
    t541 = (((0x0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0xce290000) == 0xa1a60000 ? 1 : 0);  /* 0x101564894 */
    /* decoy store removed: slot never read */
    t542 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x3c60)) + (t541));  /* 0x1015648a4 */
    ax_indirect_jump(t542);  /* runtime-computed target */  /* 0x1015648ac */
    return 0;  /* 0x1015648ac */
    /* indirect call through *(uint64_t *)(0x32b20000) */  /* 0x1015648b0 */
    /* 0x1015648c0: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    t543 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x3c50)) + ((0xb3fa0000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1015648d0 */
    ax_indirect_jump(t543);  /* runtime-computed target */  /* 0x1015648dc */
    return 0;  /* 0x1015648dc */
    _objc_end_catch(0xb3fa0000, 0xa06a0000, *(uint32_t *)(t478));  /* 0x1015648e0 */
    goto L_10155e094;  /* 0x1015648e4 */
L_1015648e8:;
    t544 = sub_1001850e0(0, 0xa06a0000, *(uint32_t *)(t478), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x1015648e8 */
    goto L_101559014;  /* 0x1015648ec */
L_1015648f0:;
    t545 = 0x9a0d0000 | ~ ((0x1801287a << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) - 0x1ca7aaff);  /* 0x101564918 */
    t546 = ((0x1801287a << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) - 0x1ca7aaff) + t545;  /* 0x10156491c */
    t547 = (0xd53e0000 & ~ (t546 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)))) | ((t546 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) & ~ 0xd53e0000);  /* 0x101564934 */
    /* 0x101564940: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t548 = *(uint64_t *)((*(uint64_t *)(0x8cd30000 + 0x2740)) + (((t547 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) < 0xff3a0000 ? 1 : 0)));  /* 0x101564964 */
    ax_indirect_jump(t548);  /* runtime-computed target */  /* 0x10156496c */
    return 0;  /* 0x10156496c */
    /* 0x1015649c4: umull x8, w8, w9 */
    t549 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x4ea3ffff) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000));  /* 0x1015649c8 */
    /* decoy store removed: slot never read */
    t550 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x2730)) + ((t549 == 0x99940000 ? 1 : 0)));  /* 0x1015649e8 */
    ax_indirect_jump(t550);  /* runtime-computed target */  /* 0x1015649f0 */
    return 0;  /* 0x1015649f0 */
    /* indirect call through *(uint64_t *)(0x1cbf0000) */  /* 0x1015649f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t551 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x2710)) + (0x0));  /* 0x101564ae0 */
    ax_indirect_jump(t551);  /* runtime-computed target */  /* 0x101564ae8 */
    return 0;  /* 0x101564ae8 */
    _getpid();  /* 0x101564aec */
    /* decoy store removed: slot never read */
    t552 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x2700)) + (0x1));  /* 0x101564b3c */
    ax_indirect_jump(t552);  /* runtime-computed target */  /* 0x101564b4c */
    return 0;  /* 0x101564b4c */
    /* decoy store removed: slot never read */
    t553 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x26f0)) + (0x1));  /* 0x101564ba4 */
    ax_indirect_jump(t553);  /* runtime-computed target */  /* 0x101564bac */
    return 0;  /* 0x101564bac */
    /* decoy store removed: slot never read */
    t554 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x26f0)) + (0x1));  /* 0x101564c04 */
    ax_indirect_jump(t554);  /* runtime-computed target */  /* 0x101564c0c */
    return 0;  /* 0x101564c0c */
    /* decoy store removed: slot never read */
    t555 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x26e0)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101564c20 */
    ax_indirect_jump(t555);  /* runtime-computed target */  /* 0x101564c28 */
    return 0;  /* 0x101564c28 */
    t556 = (0xa9e40000 & ~ (((0x2ebe2384 / 0x8d5d39f6) * 0xca30000) | ~ 0x6a490000)) | ~ ((((0x2ebe2384 / 0x8d5d39f6) * 0xca30000) | ~ 0x6a490000) | ~ 0xa9e40000);  /* 0x101564c6c */
    /* decoy store removed: slot never read */
    /* 0x101564cc0: umull x9, w8, w9 */
    t557 = (0x2d520000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + (0x2d520000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)) - 0xae2a340d);  /* 0x101564ccc */
    /* decoy store removed: slot never read */
    t558 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x26c0)) + ((0xeacb0000 > t557 ? 1 : 0)));  /* 0x101564ce8 */
    ax_indirect_jump(t558);  /* runtime-computed target */  /* 0x101564cf0 */
    return 0;  /* 0x101564cf0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t478));  /* 0x101564cf8 */
    *(uint64_t *)(t532) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101564d08 */
    t559 = (((0xdfd559e9 / 0xe2adeb9e) | 0x73a40000) & ~ ((0xdfd559e9 / 0xe2adeb9e) ^ 0x73a40000) & 0xc2bb0000) + (((0xdfd559e9 / 0xe2adeb9e) | 0x73a40000) & ~ ((0xdfd559e9 / 0xe2adeb9e) ^ 0x73a40000) | 0xc2bb0000);  /* 0x101564d3c */
    /* 0x101564d48: umull x8, w8, w9 */
    t560 = t559 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564d4c */
    /* decoy store removed: slot never read */
    t561 = ((0x4a310000 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000)))) == 0x4d1d0000 ? 1 : 0);  /* 0x101564dac */
    /* decoy store removed: slot never read */
    t562 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2690);  /* 0x101564db4 */
    ax_indirect_jump(*(uint64_t *)((t562) + (t561)));  /* runtime-computed target */  /* 0x101564dc0 */
    return 0;  /* 0x101564dc0 */
    _nanosleep(t532, t532, *(uint32_t *)(t478));  /* 0x101564dcc */
    t563 = 0x15505e947 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564e2c */
    /* decoy store removed: slot never read */
    t564 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2680);  /* 0x101564e4c */
    ax_indirect_jump(*(uint64_t *)((t564) + (((t563 - 0x1f72de947) < 0x58450000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101564e58 */
    return 0;  /* 0x101564e58 */
    /* decoy store removed: slot never read */
    t565 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2670);  /* 0x101564e60 */
    ax_indirect_jump(*(uint64_t *)(t565));  /* runtime-computed target */  /* 0x101564e6c */
    return 0;  /* 0x101564e6c */
    t566 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101564e74 */
    /* decoy store removed: slot never read */
    t567 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2660);  /* 0x101564e7c */
    ax_indirect_jump(*(uint64_t *)((t567) + (t566)));  /* runtime-computed target */  /* 0x101564e88 */
    return 0;  /* 0x101564e88 */
    /* 0x101564ea8: umull x9, w8, w9 */
    t568 = 0x81200000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564eac */
    t569 = (t568 + (t568 - 0xc1e63035)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564eb8 */
    /* decoy store removed: slot never read */
    /* 0x101564f30: umull x9, w8, w9 */
    t570 = 0x13740000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101564f34 */
    /* decoy store removed: slot never read */
    t571 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2640);  /* 0x101564f54 */
    ax_indirect_jump(*(uint64_t *)((t571) + ((0x2a10000 < (t570 + (t570 - 0xffffffff6d03ffff)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101564f60 */
    return 0;  /* 0x101564f60 */
    ___error(0, t532, *(uint32_t *)(t478));  /* 0x101564f64 */
    /* decoy store removed: slot never read */
    t572 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2630);  /* 0x101564fd8 */
    ax_indirect_jump(*(uint64_t *)((t572) + (0x0)));  /* runtime-computed target */  /* 0x101564fe4 */
    return 0;  /* 0x101564fe4 */
    /* decoy store removed: slot never read */
    t573 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2620);  /* 0x10156503c */
    ax_indirect_jump(*(uint64_t *)((t573) + (0x0)));  /* runtime-computed target */  /* 0x101565048 */
    return 0;  /* 0x101565048 */
    t574 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101565050 */
    /* decoy store removed: slot never read */
    t575 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2610);  /* 0x101565058 */
    ax_indirect_jump(*(uint64_t *)((t575) + (t574)));  /* runtime-computed target */  /* 0x101565064 */
    return 0;  /* 0x101565064 */
    goto L_1015648f0;  /* 0x10156506c */
L_101565070:;
    goto L_101559014;  /* 0x101565070 */
L_101565074:;
    /* decoy store removed: slot never read */
    t576 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x2b30)) + (t573));  /* 0x10156507c */
    ax_indirect_jump(t576);  /* runtime-computed target */  /* 0x101565084 */
    return 0;  /* 0x101565084 */
    /* 0x1015650d0: umull x9, w8, w9 */
    t577 = 0x25f70000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015650d4 */
    /* decoy store removed: slot never read */
    t578 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x21e0)) + ((0x29810000 != (t577 + (t577 - 0xf87affff)) ? 1 : 0)));  /* 0x1015650f8 */
    ax_indirect_jump(t578);  /* runtime-computed target */  /* 0x101565100 */
    return 0;  /* 0x101565100 */
    t579 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101565108 */
    t580 = sub_101551628(t579, t532, *(uint32_t *)(t478), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x10156510c */
    t581 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101565178 */
    t582 = sub_101551628(t581, t532, *(uint32_t *)(t478), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x10156517c */
    /* decoy store removed: slot never read */
    t583 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x21d0)) + (0x0));  /* 0x101565188 */
    ax_indirect_jump(t583);  /* runtime-computed target */  /* 0x101565190 */
    return 0;  /* 0x101565190 */
    t584 = (t582 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101565198 */
    /* decoy store removed: slot never read */
    t585 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x21c0)) + (t584));  /* 0x1015651a4 */
    ax_indirect_jump(t585);  /* runtime-computed target */  /* 0x1015651ac */
    return 0;  /* 0x1015651ac */
    t586 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015651b4 */
    t587 = sub_100008000(t586, t532, *(uint32_t *)(t478), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x1015651b8 */
    t588 = sub_1001badf4(t587, t532, *(uint32_t *)(t478), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x1015651bc */
    t589 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015651c4 */
    t590 = sub_101551628(t589, t532, *(uint32_t *)(t478), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x1015651c8 */
    t591 = (t590 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015651d0 */
    /* decoy store removed: slot never read */
    t592 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000))) + 0x21b0)) + (t591));  /* 0x1015651dc */
    ax_indirect_jump(t592);  /* runtime-computed target */  /* 0x1015651e8 */
    return 0;  /* 0x1015651e8 */
    /* 0x101565264: eon w10, w8, w9 */
    /* decoy store removed: slot never read */
    t593 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f80);  /* 0x101565290 */
    ax_indirect_jump(*(uint64_t *)((t593) + (0x1)));  /* runtime-computed target */  /* 0x10156529c */
    return 0;  /* 0x10156529c */
    /* 0x1015652a8: svc #0x80 */
    /* 0x1015652b0: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_1015652cc;  /* 0x1015652b8 */
L_1015652bc:;
    /* 0x1015652c8: svc #0x80 */
L_1015652cc:;
    t594 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1015652d0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) = t594;  /* 0x1015652dc */
    /* 0x1015652fc: umull x8, w8, w9 */
    t595 = (0xb578dc46 / 0x670ff43b) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565300 */
    t596 = (0x9f950000 & ~ t595) | (t595 & ~ 0x9f950000) + ((0x9f950000 & ~ t595) | (t595 & ~ 0x9f950000) ^ 0x87cc0000) - ((0x9f950000 & ~ t595) | (t595 & ~ 0x9f950000) & ~ 0x87cc0000);  /* 0x101565324 */
    /* 0x101565340: svc #0x80 */
    /* 0x101565348: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101565364;  /* 0x101565350 */
L_101565354:;
    /* 0x101565360: svc #0x80 */
L_101565364:;
    t597 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101565368 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) = t597;  /* 0x101565374 */
    /* decoy store removed: slot never read */
    t598 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f70);  /* 0x10156537c */
    ax_indirect_jump(*(uint64_t *)((t598) + ((t596 != 0x7be50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101565390 */
    return 0;  /* 0x101565390 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) */  /* 0x1015653a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x55250000 + 0x1de0)) + (0x1)));  /* runtime-computed target */  /* 0x101565414 */
    return 0;  /* 0x101565414 */
    _objc_end_catch(0x56300000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565418 */
    goto L_10155e094;  /* 0x10156541c */
L_101565420:;
    t599 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101565420 */
L_101565424:;
    t600 = ((0xbb5c6586 / 0xcf4fa594) | 0x56b00000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565444 */
    /* 0x101565450: umull x8, w8, w9 */
    t601 = t600 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565454 */
    /* decoy store removed: slot never read */
    t602 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3570);  /* 0x101565488 */
    ax_indirect_jump(*(uint64_t *)((t602) + (((t601 & 0xbbf30000) | (t601 & ~ 0xbbf30000) >= 0x2ca50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101565494 */
    return 0;  /* 0x101565494 */
L_101565498:;
    /* 0x1015654cc: umull x8, w8, w9 */
    t603 = ((0x0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) < 0x15ad0000 ? 1 : 0);  /* 0x1015654e0 */
    /* decoy store removed: slot never read */
    t604 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3560);  /* 0x1015654ec */
    ax_indirect_jump(*(uint64_t *)((t604) + (t603)));  /* runtime-computed target */  /* 0x1015654f8 */
    return 0;  /* 0x1015654f8 */
    goto L_101565498;  /* 0x101565500 */
L_101565504:;
    /* indirect call through *(uint64_t *)(0x42f50000) */  /* 0x101565504 */
    t605 = 0xfa8f0000 & ~ (((0x28c454ae / 0xe8b0bf1e) + 0xe4760000) - ((0x28c454ae / 0xe8b0bf1e) & 0xe4760000) ^ 0xfa8f0000) - 0xfa8f0000;  /* 0x10156554c */
    t606 = ((((0x28c454ae / 0xe8b0bf1e) + 0xe4760000) - ((0x28c454ae / 0xe8b0bf1e) & 0xe4760000) + t605) | ~ 0x4ade0000) * ((((0x28c454ae / 0xe8b0bf1e) + 0xe4760000) - ((0x28c454ae / 0xe8b0bf1e) & 0xe4760000) + t605) & ~ 0x4ade0000);  /* 0x101565568 */
    t607 = ((((0x28c454ae / 0xe8b0bf1e) + 0xe4760000) - ((0x28c454ae / 0xe8b0bf1e) & 0xe4760000) + t605) | 0x4ade0000) * ((((0x28c454ae / 0xe8b0bf1e) + 0xe4760000) - ((0x28c454ae / 0xe8b0bf1e) & 0xe4760000) + t605) & 0x4ade0000) + t606;  /* 0x101565574 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t608 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3540);  /* 0x1015655e4 */
    ax_indirect_jump(*(uint64_t *)((t608) + (0x1)));  /* runtime-computed target */  /* 0x1015655f0 */
    return 0;  /* 0x1015655f0 */
    t609 = (uint64_t)_getpid();  /* 0x1015655f4 */
    t610 = (t609 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015655fc */
    /* decoy store removed: slot never read */
    t611 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3530);  /* 0x101565604 */
    ax_indirect_jump(*(uint64_t *)((t611) + (t610)));  /* runtime-computed target */  /* 0x101565610 */
    return 0;  /* 0x101565610 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t612 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3510);  /* 0x1015656b4 */
    ax_indirect_jump(*(uint64_t *)((t612) + (0x0)));  /* runtime-computed target */  /* 0x1015656c0 */
    return 0;  /* 0x1015656c0 */
    _kill(t609, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015656c8 */
    t613 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015656d0 */
    *(uint64_t *)(0x5c430000) = *(uint32_t *)(t613);  /* 0x1015656d8 */
    /* 0x101565710: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t614 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34e0);  /* 0x101565730 */
    ax_indirect_jump(*(uint64_t *)(t614));  /* runtime-computed target */  /* 0x10156573c */
    return 0;  /* 0x10156573c */
    _nanosleep(0x5c430000, 0x5c430000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565748 */
    /* decoy store removed: slot never read */
    t615 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34d0);  /* 0x1015657cc */
    ax_indirect_jump(*(uint64_t *)((t615) + (0x0)));  /* runtime-computed target */  /* 0x1015657d8 */
    return 0;  /* 0x1015657d8 */
    t616 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) & ~ 0xa4753760;  /* 0x1015657ec */
    t617 = 0xa4753760 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015657f0 */
    t618 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) & ~ 0x10af4f6e;  /* 0x1015657f4 */
    t619 = 0x10af4f6e & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015657f8 */
    /* 0x10156581c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t620 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34c0);  /* 0x101565838 */
    t621 = *(uint64_t *)((t620) + ((((t616 | t617) ^ (t618 | t619) ^ 0xc3b60000) >> (*(uint32_t *)(t613)) == 0x3acd0000 ? 1 : 0)));  /* 0x10156583c */
    ax_indirect_jump(t621);  /* runtime-computed target */  /* 0x101565844 */
    return 0;  /* 0x101565844 */
    /* decoy store removed: slot never read */
    t622 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34b0);  /* 0x101565854 */
    ax_indirect_jump(*(uint64_t *)((t622) + ((0 == (*(uint32_t *)(t613)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101565860 */
    return 0;  /* 0x101565860 */
    ___error(0, 0x5c430000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565864 */
    t623 = ((0x10402609 * (*(uint32_t *)(t613) + 0x29c60000)) | 0xb20c0000) & ~ ((0x10402609 * (*(uint32_t *)(t613) + 0x29c60000)) ^ 0xb20c0000);  /* 0x1015658a0 */
    /* decoy store removed: slot never read */
    t624 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x34a0);  /* 0x1015658c4 */
    ax_indirect_jump(*(uint64_t *)((t624) + (((t623 | 0xd6e70000) != 0x57ef0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015658d8 */
    return 0;  /* 0x1015658d8 */
    /* decoy store removed: slot never read */
    t625 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3490);  /* 0x101565924 */
    ax_indirect_jump(*(uint64_t *)((t625) + (0x0)));  /* runtime-computed target */  /* 0x101565930 */
    return 0;  /* 0x101565930 */
    /* decoy store removed: slot never read */
    t626 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3490);  /* 0x10156597c */
    ax_indirect_jump(*(uint64_t *)((t626) + (0x0)));  /* runtime-computed target */  /* 0x101565988 */
    return 0;  /* 0x101565988 */
    /* decoy store removed: slot never read */
    t627 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3480);  /* 0x101565998 */
    ax_indirect_jump(*(uint64_t *)((t627) + (((*(uint32_t *)(0)) == (*(uint32_t *)(t613)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015659a4 */
    return 0;  /* 0x1015659a4 */
    goto L_101565424;  /* 0x1015659a8 */
L_1015659ac:;
L_1015659b0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t628 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x3420)) + ((((0x8d4ac097 / 0xacc6fe77) * 0x8d4f0000 + 0x67500000) == 0xcea50000 ? 1 : 0)));  /* 0x101565a68 */
    ax_indirect_jump(t628);  /* runtime-computed target */  /* 0x101565a70 */
    return 0;  /* 0x101565a70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x3410)) + (0x3e810000)));  /* runtime-computed target */  /* 0x101565a84 */
    return 0;  /* 0x101565a84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x33f0)) + (0x0)));  /* runtime-computed target */  /* 0x101565b60 */
    return 0;  /* 0x101565b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x3050)) + (0x0)));  /* runtime-computed target */  /* 0x101565bc4 */
    return 0;  /* 0x101565bc4 */
    /* decoy store removed: slot never read */
    t629 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x3040)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(t613)) ? 1 : 0)));  /* 0x101565bd8 */
    ax_indirect_jump(t629);  /* runtime-computed target */  /* 0x101565bf0 */
    return 0;  /* 0x101565bf0 */
    ___error(0, 0x5c430000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565bf4 */
    /* 0x101565c58: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t630 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x3030)) + (((0x1400000 >> (*(uint32_t *)(t613))) > 0x2fbb0000 ? 1 : 0)));  /* 0x101565c78 */
    ax_indirect_jump(t630);  /* runtime-computed target */  /* 0x101565c80 */
    return 0;  /* 0x101565c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1a9e0000 + 0x2920)) + (0x1)));  /* runtime-computed target */  /* 0x101565cdc */
    return 0;  /* 0x101565cdc */
    /* 0x101565d00: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t631 = *(uint64_t *)((*(uint64_t *)(0x1a9e0000 + 0x2910)) + (((((0x1168c5a5f >> (*(uint32_t *)(t613))) + 0x27d80000) & 0x20980000) != 0x85e0000 ? 1 : 0)));  /* 0x101565d44 */
    ax_indirect_jump(t631);  /* runtime-computed target */  /* 0x101565d4c */
    return 0;  /* 0x101565d4c */
    /* indirect call through *(uint64_t *)(0) */  /* 0x101565d50 */
    _getpid();  /* 0x101565d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x2900)) + 0x8));  /* runtime-computed target */  /* 0x101565d70 */
    return 0;  /* 0x101565d70 */
    t632 = ((((0x8ac088ab / 0x1a412de3) & 0xc4bd0000) + 0x711e0000) & ~ 0x2f770000) * (0x2f770000 & ~ (((0x8ac088ab / 0x1a412de3) & 0xc4bd0000) + 0x711e0000));  /* 0x101565da8 */
    t633 = ((((0x8ac088ab / 0x1a412de3) & 0xc4bd0000) + 0x711e0000) | 0x2f770000) * ((((0x8ac088ab / 0x1a412de3) & 0xc4bd0000) + 0x711e0000) & 0x2f770000) + t632;  /* 0x101565db4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x28f0)) + ((t633 < 0xc2cb0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101565dd8 */
    return 0;  /* 0x101565dd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x28e0)) + ((0 > (*(uint32_t *)(t613)) ? 1 : 0))));  /* runtime-computed target */  /* 0x101565df8 */
    return 0;  /* 0x101565df8 */
    _kill(0, *(uint32_t *)(t613), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565e00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x28d0)) + (0x1)));  /* runtime-computed target */  /* 0x101565e6c */
    return 0;  /* 0x101565e6c */
L_101565e70:;
    t634 = (((0xf7e871a7 / 0x6968362e) ^ 0x42d40000) | 0x7f3e0000) * (((0xf7e871a7 / 0x6968362e) ^ 0x42d40000) & 0x7f3e0000) + (((0xf7e871a7 / 0x6968362e) ^ 0x42d40000) | ~ 0x7f3e0000) * (((0xf7e871a7 / 0x6968362e) ^ 0x42d40000) & ~ 0x7f3e0000);  /* 0x101565eb0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) = *(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000);  /* 0x101565ee0 */
    /* decoy store removed: slot never read */
    t635 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t613))) + 0x28c0)) + (((t634 + 0xb1a00000) != 0x8f080000 ? 1 : 0)));  /* 0x101565eec */
    ax_indirect_jump(t635);  /* runtime-computed target */  /* 0x101565ef4 */
    return 0;  /* 0x101565ef4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000);  /* 0x101565f08 */
    goto L_101565e70;  /* 0x101565f0c */
L_101565f10:;
    /* decoy store removed: slot never read */
    t636 = 0x162b6c865 | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101565f38 */
    t637 = 0x162b6c865 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101565f3c */
    t638 = (0x3e810000 | ~ (t637 | ~ t636)) * (0x3e810000 & ~ (t637 | ~ t636)) + ((t637 | ~ t636) | ~ 0x3e810000) * ((t637 | ~ t636) & ~ 0x3e810000);  /* 0x101565f60 */
    /* decoy store removed: slot never read */
    t639 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2890)) + (((t638 | 0xe8870000) != 0xda410000 ? 1 : 0)));  /* 0x101565f88 */
    ax_indirect_jump(t639);  /* runtime-computed target */  /* 0x101565f90 */
    return 0;  /* 0x101565f90 */
    t640 = (uint64_t)_nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8), *(uint64_t *)(((uint64_t)ax_frame) + 0xe8), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101565fa0 */
    /* decoy store removed: slot never read */
    t641 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2880)) + ((t640 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101565fb4 */
    ax_indirect_jump(t641);  /* runtime-computed target */  /* 0x101565fbc */
    return 0;  /* 0x101565fbc */
    /* 0x10156601c: umull x8, w8, w9 */
    t642 = ((0x1fcf1e98309aac00 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) > 0x23020000 ? 1 : 0);  /* 0x101566030 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t643 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2860)) + (0x1));  /* 0x101566084 */
    ax_indirect_jump(t643);  /* runtime-computed target */  /* 0x10156608c */
    return 0;  /* 0x10156608c */
    ___error(t640, *(uint64_t *)(((uint64_t)ax_frame) + 0xe8), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101566090 */
    /* decoy store removed: slot never read */
    t644 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2850)) + (0x1));  /* 0x1015660d8 */
    ax_indirect_jump(t644);  /* runtime-computed target */  /* 0x1015660e0 */
    return 0;  /* 0x1015660e0 */
L_1015660e4:;
    /* 0x101566100: umull x8, w8, w9 */
    t645 = ((0xffdf7ddd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) | 0xae20000) * 0x74c20000;  /* 0x10156611c */
    /* decoy store removed: slot never read */
    t646 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2840)) + ((t645 > 0xe6e60000 ? 1 : 0)));  /* 0x10156613c */
    ax_indirect_jump(t646);  /* runtime-computed target */  /* 0x101566144 */
    return 0;  /* 0x101566144 */
    /* decoy store removed: slot never read */
    t647 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2830)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10156615c */
    ax_indirect_jump(t647);  /* runtime-computed target */  /* 0x101566164 */
    return 0;  /* 0x101566164 */
    goto L_1015660e4;  /* 0x101566168 */
L_10156616c:;
    t648 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1a1023ff) | ~ 0xa6920000) * ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1a1023ff) & ~ 0xa6920000);  /* 0x10156619c */
    t649 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1a1023ff) | 0xa6920000) * ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1a1023ff) & 0xa6920000) + t648;  /* 0x1015661a8 */
    t650 = ((t649 + (0x44570000 & ~ (t649 ^ 0x44570000) - 0x44570000)) & ~ 0x18a20000) - (0x18a20000 & ~ (t649 + (0x44570000 & ~ (t649 ^ 0x44570000) - 0x44570000)));  /* 0x1015661d4 */
    /* decoy store removed: slot never read */
    t651 = 0xe75949ba874aee6 ^ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x101566218 */
    t652 = 0xe75949ba874aee6 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10156621c */
    t653 = (((t652 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) - t651) | 0x1a3c0000) - (sp + (*(uint32_t *)(t613)));  /* 0x101566234 */
    /* decoy store removed: slot never read */
    t654 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2810)) + (((t653 - 0xcf4d0000) + (sp + (*(uint32_t *)(t613))) != 0xd8e90000 ? 1 : 0)));  /* 0x101566260 */
    ax_indirect_jump(t654);  /* runtime-computed target */  /* 0x101566268 */
    return 0;  /* 0x101566268 */
L_101566270:;
    /* decoy store removed: slot never read */
    /* 0x1015662cc: umull x14, w14, w12 */
    t655 = (((0x377de44deb98cae >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x95970000) < 0xb7ba0000 ? 1 : 0);  /* 0x1015662e4 */
    /* decoy store removed: slot never read */
    t656 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x27b0)) + (t655));  /* 0x1015662f0 */
    ax_indirect_jump(t656);  /* runtime-computed target */  /* 0x1015662f8 */
    return 0;  /* 0x1015662f8 */
    /* decoy store removed: slot never read */
    t657 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x27a0)) + (*(uint32_t *)(t478)));  /* 0x101566308 */
    ax_indirect_jump(t657);  /* runtime-computed target */  /* 0x101566310 */
    return 0;  /* 0x101566310 */
    /* decoy store removed: slot never read */
    /* 0x10156634c: umull x13, w13, w11 */
    t658 = (0x400a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x101566354 */
    /* decoy store removed: slot never read */
    t659 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2780)) + ((t658 > 0x956c0000 ? 1 : 0)));  /* 0x101566368 */
    ax_indirect_jump(t659);  /* runtime-computed target */  /* 0x101566370 */
    return 0;  /* 0x101566370 */
    t660 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566380 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = 0;  /* 0x101566384 */
    goto L_101566398;  /* 0x101566388 */
L_10156638c:;
    _objc_begin_catch(t660, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t478) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156638c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000);  /* 0x101566394 */
L_101566398:;
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x101566428 */
    t661 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) + (0x1));  /* 0x101566430 */
    ax_indirect_jump(t661);  /* runtime-computed target */  /* 0x101566444 */
    return 0;  /* 0x101566444 */
    /* 0x101566450: svc #0x80 */
    /* 0x101566458: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)))) goto L_101566474;  /* 0x101566460 */
L_101566464:;
    /* 0x101566470: svc #0x80 */
L_101566474:;
    *(uint64_t *)(0x3e810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101566480 */
    /* 0x10156648c: svc #0x80 */
    /* 0x101566494: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)))) goto L_1015664b0;  /* 0x10156649c */
L_1015664a0:;
    /* 0x1015664ac: svc #0x80 */
L_1015664b0:;
    *(uint64_t *)(0x3e810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1015664bc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x3fec) = 0;  /* 0x1015664c0 */
    t662 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x3ff0));  /* 0x1015664c8 */
    ax_indirect_jump(t662);  /* runtime-computed target */  /* 0x1015664d0 */
    return 0;  /* 0x1015664d0 */
    t663 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664dc */
    t664 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664e8 */
    t665 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664f0 */
    t666 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x4000)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015664f4 */
    /* 0x101566508: umull x8, w8, w10 */
    t667 = (t666 * t665 + (t664 * t663)) + (t662 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)));  /* 0x10156650c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = t667;  /* 0x101566514 */
    /* decoy store removed: slot never read */
    t668 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3160)) + ((t667 > (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0)));  /* 0x101566528 */
    ax_indirect_jump(t668);  /* runtime-computed target */  /* 0x101566530 */
    return 0;  /* 0x101566530 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3150)) + (0x1)));  /* runtime-computed target */  /* 0x1015665d0 */
    return 0;  /* 0x1015665d0 */
    /* 0x1015665f0: umull x10, w10, w11 */
    t669 = ((0xb4f54c524408215 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) - 0xf7dc0000) & ~ 0x62f10000;  /* 0x1015665fc */
    t670 = ((0xb4f54c524408215 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) - 0xf7dc0000) ^ 0x62f10000;  /* 0x101566600 */
    t671 = ((0xb4f54c524408215 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) - 0xf7dc0000) + t670;  /* 0x101566604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3140)) + (((t671 - t669) != 0xe1a90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156662c */
    return 0;  /* 0x10156662c */
    t672 = (uint64_t)_socket(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x10156663c */
    /* decoy store removed: slot never read */
    t673 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3130)) + (t672 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))));  /* 0x101566654 */
    ax_indirect_jump(t673);  /* runtime-computed target */  /* 0x10156665c */
    return 0;  /* 0x10156665c */
    t674 = (t667 - 0xddefb92512450000) + ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0xddefb92512450000);  /* 0x10156666c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1e8) = t674;  /* 0x101566670 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3110)) + (0x0)));  /* runtime-computed target */  /* 0x1015666dc */
    return 0;  /* 0x1015666dc */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + -0x10) = 0;  /* 0x1015666e0 */
    t675 = (uint64_t)_fcntl(t672, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015666ec */
    /* decoy store removed: slot never read */
    t676 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3100)) + (t675 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))));  /* 0x101566704 */
    ax_indirect_jump(t676);  /* runtime-computed target */  /* 0x10156670c */
    return 0;  /* 0x10156670c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + -0x10) = t675 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x101566714 */
    _fcntl(t672, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x101566720 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30f0)) + 0x8));  /* runtime-computed target */  /* 0x101566744 */
    return 0;  /* 0x101566744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30e0)) + (0x1)));  /* runtime-computed target */  /* 0x1015667a4 */
    return 0;  /* 0x1015667a4 */
    /* decoy store removed: slot never read */
    t677 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30d0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1015667bc */
    ax_indirect_jump(t677);  /* runtime-computed target */  /* 0x1015667c4 */
    return 0;  /* 0x1015667c4 */
    _close(t672);  /* 0x1015667cc */
    goto L_101567158;  /* 0x1015667d0 */
L_1015667d4:;
    /* decoy store removed: slot never read */
    /* 0x101566864: umull x14, w14, w11 */
    t678 = ((0x3fbfd97d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) | 0x3d5b0000) & 0x75c0000;  /* 0x101566870 */
    t679 = ((0x3fbfd97d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) | 0x3d5b0000) ^ 0x75c0000;  /* 0x101566874 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30b0)) + (((t679 + t678) > 0xd5af0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101566894 */
    return 0;  /* 0x101566894 */
    t680 = (uint64_t)_connect(t672, *(uint64_t *)(((uint64_t)ax_frame) + 0xf8), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015668a4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0) = t680;  /* 0x1015668a8 */
    /* 0x1015668fc: umull x9, w9, w10 */
    t681 = (0x7e8a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x101566900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x30a0)) + ((t681 == 0x60aa0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101566924 */
    return 0;  /* 0x101566924 */
    /* decoy store removed: slot never read */
    t682 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3730)) + ((t680 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x10156693c */
    ax_indirect_jump(t682);  /* runtime-computed target */  /* 0x101566944 */
    return 0;  /* 0x101566944 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) */  /* 0x101566950 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3720)) + (0x1)));  /* runtime-computed target */  /* 0x1015669e0 */
    return 0;  /* 0x1015669e0 */
    /* 0x101566a44: ccmp x11, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3710)) + (0x1)));  /* runtime-computed target */  /* 0x101566a5c */
    return 0;  /* 0x101566a5c */
    /* decoy store removed: slot never read */
    t683 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3700)) + ((t680 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101566a68 */
    ax_indirect_jump(t683);  /* runtime-computed target */  /* 0x101566a74 */
    return 0;  /* 0x101566a74 */
    t684 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + (t684)));  /* runtime-computed target */  /* 0x101566ae0 */
    return 0;  /* 0x101566ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3620)) + (0x1)));  /* runtime-computed target */  /* 0x101566b68 */
    return 0;  /* 0x101566b68 */
    t685 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + (t684)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566b74 */
    t686 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + (t684)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566be8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3610)) + (0x0)));  /* runtime-computed target */  /* 0x101566bfc */
    return 0;  /* 0x101566bfc */
    /* decoy store removed: slot never read */
    t687 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x3600)) + ((t686 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101566c10 */
    ax_indirect_jump(t687);  /* runtime-computed target */  /* 0x101566c18 */
    return 0;  /* 0x101566c18 */
    /* decoy store removed: slot never read */
    /* 0x101566cd4: umull x14, w14, w12 */
    t688 = ((0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) & ~ 0x399f0000) * (0x399f0000 & ~ (0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))));  /* 0x101566ce4 */
    t689 = ((0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) | 0x399f0000) * ((0x6f15e7fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) & 0x399f0000) + t688;  /* 0x101566cf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35e0)) + ((t689 > 0xbe710000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101566d0c */
    return 0;  /* 0x101566d0c */
    t690 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + (t684)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566d18 */
    t691 = sub_1001badf4(t690, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + (t684)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566d1c */
    t692 = (((0x2a62d1ee / 0xc17c1267) & 0x4c0000) ^ 0x2af0000) * (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x5f940000);  /* 0x101566d68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35d0)) + ((t692 > 0x29f50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101566d8c */
    return 0;  /* 0x101566d8c */
    t693 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + (t684)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566d98 */
    t694 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x36f0)) + (t684)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566df4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35c0)) + (0x0)));  /* runtime-computed target */  /* 0x101566e08 */
    return 0;  /* 0x101566e08 */
    /* decoy store removed: slot never read */
    t695 = *(uint64_t *)((*(uint64_t *)(0xc4e0000 + 0x35b0)) + ((t694 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101566e1c */
    ax_indirect_jump(t695);  /* runtime-computed target */  /* 0x101566e24 */
    return 0;  /* 0x101566e24 */
    t696 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)));  /* 0x101566e3c */
    t697 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)));  /* 0x101566e4c */
    t698 = (uint64_t)_objc_retainAutoreleasedReturnValue(t697);  /* 0x101566e54 */
    t699 = (uint64_t)_dispatch_after(t696, t698, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101566e6c */
    _objc_release(t698);  /* 0x101566e74 */
    t700 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101934000, *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101566e84 */
    goto L_101566e98;  /* 0x101566e8c */
L_101566e90:;
    _objc_begin_catch(t700, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101566e90 */
L_101566e98:;
    /* decoy store removed: slot never read */
    t701 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x35a0)) + (((0x2c360000 | ~ (((0x1af11d17 / 0x931c5243) + 0xe9a70000) | ~ 0xf03b0000)) == 0x40150000 ? 1 : 0)));  /* 0x101566f24 */
    ax_indirect_jump(t701);  /* runtime-computed target */  /* 0x101566f30 */
    return 0;  /* 0x101566f30 */
    /* decoy store removed: slot never read */
    t702 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + 0x2d50)) + (0x1));  /* 0x101566f84 */
    ax_indirect_jump(t702);  /* runtime-computed target */  /* 0x101566f90 */
    return 0;  /* 0x101566f90 */
    *(uint64_t *)(0x22fa0000 + 0x6cc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101566f9c */
    t703 = *(uint64_t *)((*(uint64_t *)(0x22fa0000 + 0x6d0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101566fa4 */
    ax_indirect_jump(t703);  /* runtime-computed target */  /* 0x101566fac */
    return 0;  /* 0x101566fac */
    /* 0x101566ffc: umull x8, w8, w9 */
    t704 = ((0x9f6f2d1837f80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) > 0xcc410000 ? 1 : 0);  /* 0x101567010 */
    *(uint64_t *)(0x22fa0000 + 0x6bc) = t704;  /* 0x101567014 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x22fa0000 + 0x6c0)) + (t704)));  /* runtime-computed target */  /* 0x101567024 */
    return 0;  /* 0x101567024 */
    goto L_101559014;  /* 0x101567028 */
L_10156702c:;
    /* 0x101567058: umull x8, w8, w9 */
    t705 = (0x340f7abc / 0xf91805b6) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) | 0xa3de0000;  /* 0x101567068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x1800)) + (((t705 * 0xdda10000) == 0x964b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101567098 */
    return 0;  /* 0x101567098 */
    /* decoy store removed: slot never read */
    /* 0x101567134: umull x14, w14, w12 */
    t706 = ((0x1cc142b33 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) < 0xbfc0000 ? 1 : 0);  /* 0x101567140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x31a0)) + (t706)));  /* runtime-computed target */  /* 0x101567154 */
    return 0;  /* 0x101567154 */
L_101567158:;
    /* decoy store removed: slot never read */
    /* 0x1015671c4: umull x11, w10, w11 */
    t707 = (0x16ed0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) + (0x16ed0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) - 0x141ffbfe);  /* 0x1015671d0 */
    /* 0x1015671dc: bfxil w11, w10, #0x1e, #2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x2be0)) + (0x1)));  /* runtime-computed target */  /* 0x101567204 */
    return 0;  /* 0x101567204 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x19670000 + 0x2bd0)) + (0x1)));  /* runtime-computed target */  /* 0x101567264 */
    return 0;  /* 0x101567264 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe0610000 + 0x2770)) + (0x0)));  /* runtime-computed target */  /* 0x101567300 */
    return 0;  /* 0x101567300 */
    /* 0x10156730c: svc #0x80 */
    /* 0x101567314: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)))) goto L_101567330;  /* 0x10156731c */
L_101567320:;
    /* 0x10156732c: svc #0x80 */
L_101567330:;
    *(uint64_t *)(0x1a810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x10156733c */
    t708 = ((0x5070e712 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) - 0x5274ff16) & 0x500c0000;  /* 0x101567368 */
    /* 0x101567390: svc #0x80 */
    /* 0x101567398: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)))) goto L_1015673b4;  /* 0x1015673a0 */
L_1015673a4:;
    /* 0x1015673b0: svc #0x80 */
L_1015673b4:;
    *(uint64_t *)(0x1a810000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1015673c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe0610000 + 0x2760)) + ((((t708 - 0xc930000) + 0x10b910000) < 0x4a8f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015673d4 */
    return 0;  /* 0x1015673d4 */
    t709 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015673e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1930)) + (t709)));  /* runtime-computed target */  /* 0x1015673f4 */
    return 0;  /* 0x1015673f4 */
    /* 0x10156741c: umull x9, w9, w10 */
    t710 = (((0x8646012c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) | 0x6010000) < 0x96100000 ? 1 : 0);  /* 0x10156743c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1920)) + (t710)));  /* runtime-computed target */  /* 0x101567450 */
    return 0;  /* 0x101567450 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1910)) + (0x0)));  /* runtime-computed target */  /* 0x1015674cc */
    return 0;  /* 0x1015674cc */
    /* indirect call through *(uint64_t *)(0xbfc0000) */  /* 0x1015674d0 */
    /* 0x10156750c: umull x9, w9, w10 */
    t711 = ((0x28692953 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) == 0xa6400000 ? 1 : 0);  /* 0x101567520 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1900)) + (t711)));  /* runtime-computed target */  /* 0x101567538 */
    return 0;  /* 0x101567538 */
    t712 = (0x3bd2a8608855568 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) - 0x3bd2a864c975568;  /* 0x101567574 */
    /* 0x101567580: umull x9, w9, w10 */
    t713 = (((t712 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) * 0x3cb0000) > 0x56b10000 ? 1 : 0);  /* 0x1015675a0 */
    /* 0x1015675ac: ccmp x9, #0, #4, ne */
    t714 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015675b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x18f0)) + (t713)));  /* runtime-computed target */  /* 0x1015675c4 */
    return 0;  /* 0x1015675c4 */
    /* decoy store removed: slot never read */
    t715 = *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x3070)) + ((t680 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1015675e0 */
    ax_indirect_jump(t715);  /* runtime-computed target */  /* 0x1015675e8 */
    return 0;  /* 0x1015675e8 */
    ___error(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015675ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x3060)) + 0x8));  /* runtime-computed target */  /* 0x101567614 */
    return 0;  /* 0x101567614 */
L_101567618:;
    /* 0x101567650: umull x8, w8, w9 */
    t716 = ((0x4a900000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) != 0x5930000 ? 1 : 0);  /* 0x101567664 */
    *(uint64_t *)(0x67990000 + 0x5c) = t716;  /* 0x10156766c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x60)) + (t716)));  /* runtime-computed target */  /* 0x10156767c */
    return 0;  /* 0x10156767c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(0x395b0000 + 0x18f0)) */  /* 0x101567680 */
    t717 = (uint64_t)_getpid();  /* 0x101567684 */
    *(uint64_t *)(0x67990000 + 0x4c) = (t717 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101567690 */
    t718 = *(uint64_t *)((*(uint64_t *)(0x67990000 + 0x50)) + ((t717 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x101567698 */
    ax_indirect_jump(t718);  /* runtime-computed target */  /* 0x1015676a0 */
    return 0;  /* 0x1015676a0 */
    _kill(t717, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x1015676a8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x198)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015676bc */
    *(uint64_t *)(0x67990000 + 0x2c) = 0;  /* 0x1015676c0 */
    *(uint64_t *)(0x67990000 + 0x1c) = 0x0;  /* 0x101567704 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x101567714 */
    return 0;  /* 0x101567714 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x198), *(uint64_t *)(((uint64_t)ax_frame) + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x101567720 */
    *(uint64_t *)(0x67990000 + 0xc) = 0x0;  /* 0x101567798 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x1015677a8 */
    return 0;  /* 0x1015677a8 */
    t719 = (0xddbfbdff & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000))) - ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) & ~ 0xddbfbdff);  /* 0x1015677d4 */
    /* 0x1015677ec: umull x8, w8, w9 */
    t720 = (t719 + 0xaec0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015677f0 */
    *(uint64_t *)((((t708 - 0xc930000) + 0x10b910000) < 0x4a8f0000 ? 1 : 0) + 0x100) = (t720 < 0xa3c00000 ? 1 : 0);  /* 0x101567804 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x67990000)) + ((t720 < 0xa3c00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101567814 */
    return 0;  /* 0x101567814 */
    t721 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10156781c */
    t722 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567824 */
    *(uint64_t *)(t722 + 0xf0) = t721;  /* 0x101567828 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t722 + 0xf4)) + (t721)));  /* runtime-computed target */  /* 0x101567838 */
    return 0;  /* 0x101567838 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000));  /* 0x10156783c */
    t723 = ((0xf9348bab / 0xbfbf051e) | 0x4c350000) * ((0xf9348bab / 0xbfbf051e) & 0x4c350000) + ((0xf9348bab / 0xbfbf051e) | ~ 0x4c350000) * ((0xf9348bab / 0xbfbf051e) & ~ 0x4c350000);  /* 0x10156786c */
    /* 0x101567878: umull x8, w8, w9 */
    t724 = t723 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156787c */
    t725 = ((t724 | 0x67990000) * (t724 & 0x67990000) + (t724 & ~ 0x67990000) * (0x67990000 & ~ t724) > 0x63460000 ? 1 : 0);  /* 0x1015678a4 */
    t726 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015678ac */
    *(uint64_t *)(t726 + 0xe0) = t725;  /* 0x1015678b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t726 + 0xe4)) + (t725)));  /* runtime-computed target */  /* 0x1015678c0 */
    return 0;  /* 0x1015678c0 */
    /* 0x101567910: umull x8, w8, w9 */
    t727 = 0x100000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567914 */
    *(uint64_t *)(t726 + 0xd0) = (t727 != 0xb2200000 ? 1 : 0);  /* 0x10156792c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t726 + 0xd4)) + ((t727 != 0xb2200000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156793c */
    return 0;  /* 0x10156793c */
    t728 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101567944 */
    *(uint64_t *)(t726 + 0xc0) = t728;  /* 0x101567948 */
    t729 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567950 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t726 + 0xc4)) + (t728)));  /* runtime-computed target */  /* 0x101567960 */
    return 0;  /* 0x101567960 */
    /* 0x10156799c: umull x9, w8, w9 */
    t730 = 0x2c610000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015679a0 */
    t731 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015679c0 */
    *(uint64_t *)(t731 + 0xb0) = (0x59ff0000 < (t730 + (t730 - 0x14a722908)) ? 1 : 0);  /* 0x1015679c4 */
    t732 = (((((((0x8a597f65 / 0xf8d2c14c) | 0xbce00000) + 0x4c350000) - 0x40330000) - 0x4c350000) - 0xfacf0000) < 0x6540000 ? 1 : 0);  /* 0x101567a14 */
    *(uint64_t *)(t731 + 0xa0) = t732;  /* 0x101567a18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t731 + 0xa4)) + (t732)));  /* runtime-computed target */  /* 0x101567a28 */
    return 0;  /* 0x101567a28 */
    t733 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567a30 */
    *(uint64_t *)(0x67990000 + 0x6c) = 0x0;  /* 0x101567a94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x70)) + (0x0)));  /* runtime-computed target */  /* 0x101567aa8 */
    return 0;  /* 0x101567aa8 */
    goto L_101567618;  /* 0x101567ab0 */
L_101567ab4:;
    goto L_101559014;  /* 0x101567ab4 */
L_101567ab8:;
    t734 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101567abc */
    t735 = sub_100008000(t734, *(uint64_t *)(((uint64_t)ax_frame) + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101567ac0 */
    t736 = sub_1001badf4(t735, *(uint64_t *)(((uint64_t)ax_frame) + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101567ac4 */
    *(uint64_t *)(0x67990000 + 0x6ec) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101567ad4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x6f0)) + 0x8));  /* runtime-computed target */  /* 0x101567ae4 */
    return 0;  /* 0x101567ae4 */
    t737 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101567aec */
    t738 = sub_101551628(t737, *(uint64_t *)(((uint64_t)ax_frame) + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101567af0 */
    /* 0x101567b20: umull x8, w8, w9 */
    t739 = 0xb5830000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567b24 */
    t740 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101567b3c */
    t741 = sub_101551628(t740, *(uint64_t *)(((uint64_t)ax_frame) + 0x198), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t478), *(uint64_t *)((*(uint64_t *)(0x84810000 + 0x3690)) + ((t125 == (*(uint8_t *)((0x7fb70000) + (0x7fe80000))) ? 1 : 0))), t125);  /* 0x101567b40 */
    *(uint64_t *)(0x67990000 + 0x6dc) = (t739 > 0x6f540000 ? 1 : 0);  /* 0x101567b44 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x67990000 + 0x6e0)) + ((t739 > 0x6f540000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101567b54 */
    return 0;  /* 0x101567b54 */
    /* 0x101567b60: svc #0x80 */
    /* 0x101567b68: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101567b84;  /* 0x101567b70 */
L_101567b74:;
    /* 0x101567b80: svc #0x80 */
L_101567b84:;
    t742 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101567b88 */
    *(uint64_t *)(0x67990000) = t742;  /* 0x101567b90 */
    /* 0x101567bc8: umull x8, w8, w9 */
    t743 = 0x73db05b8405c4f4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567bcc */
    t744 = ((t743 | 0xfefe0000) * (t743 & 0xfefe0000) + (t743 | ~ 0xfefe0000) * (t743 & ~ 0xfefe0000) & ~ 0x67990000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567bf4 */
    t745 = t744 - ((t743 | 0xfefe0000) * (t743 & 0xfefe0000) + (t743 | ~ 0xfefe0000) * (t743 & ~ 0xfefe0000) ^ 0x67990000);  /* 0x101567bf8 */
    /* 0x101567c14: svc #0x80 */
    /* 0x101567c1c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101567c38;  /* 0x101567c24 */
L_101567c28:;
    /* 0x101567c34: svc #0x80 */
L_101567c38:;
    t746 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101567c3c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x250)) = t746;  /* 0x101567c48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t739 > 0x6f540000 ? 1 : 0) + 0x2380)) + ((t745 < 0xd5de0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101567c60 */
    return 0;  /* 0x101567c60 */
    t747 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101567ccc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* runtime-computed target */  /* 0x101567ce4 */
    return 0;  /* 0x101567ce4 */
L_101567ce8:;
    t748 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1020f5000;  /* 0x101567cf0 */
    *(uint64_t *)(t748) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101567cf4 */
    t749 = (fp - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567cf8 */
    t750 = t749 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d00 */
    t751 = t750 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d08 */
    t752 = t751 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d10 */
    t753 = t752 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d18 */
    t754 = t753 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d20 */
    t755 = t754 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d28 */
    t756 = t755 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d30 */
    t757 = t756 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d38 */
    t758 = t757 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d40 */
    t759 = t758 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d48 */
    t760 = t759 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d50 */
    t761 = t760 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d58 */
    t762 = t761 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d60 */
    t763 = t762 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d68 */
    t764 = t763 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d70 */
    t765 = t764 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d78 */
    t766 = t765 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d80 */
    t767 = t766 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d88 */
    t768 = t767 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d90 */
    t769 = t768 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567d98 */
    t770 = t769 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567da0 */
    t771 = t770 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567da8 */
    t772 = t771 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567db0 */
    t773 = t772 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567db8 */
    t774 = t773 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dc0 */
    t775 = t774 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dc8 */
    t776 = t775 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dd0 */
    t777 = t776 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567dd8 */
    t778 = t777 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567de0 */
    t779 = t778 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567de8 */
    t780 = t779 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567df0 */
    t781 = t780 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567df8 */
    t782 = t781 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e00 */
    t783 = t782 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e08 */
    t784 = t783 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e10 */
    t785 = t784 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e18 */
    t786 = t785 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e20 */
    t787 = t786 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e28 */
    t788 = t787 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e30 */
    t789 = t788 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e38 */
    t790 = t789 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e40 */
    t791 = t790 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e48 */
    t792 = t791 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e50 */
    t793 = t792 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e58 */
    t794 = t793 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e60 */
    t795 = t794 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e68 */
    t796 = t795 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e70 */
    t797 = t796 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e78 */
    t798 = t797 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e80 */
    t799 = t798 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e88 */
    t800 = t799 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e90 */
    t801 = t800 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567e98 */
    t802 = t801 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ea0 */
    t803 = t802 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ea8 */
    t804 = t803 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567eb0 */
    t805 = t804 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567eb8 */
    t806 = t805 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ec0 */
    t807 = t806 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ec8 */
    t808 = t807 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ed0 */
    t809 = t808 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ed8 */
    t810 = t809 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ee0 */
    t811 = t810 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ee8 */
    t812 = t811 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ef0 */
    t813 = t812 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ef8 */
    t814 = t813 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f00 */
    t815 = t814 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f08 */
    t816 = t815 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f10 */
    t817 = t816 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f18 */
    t818 = t817 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567f20 */
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8));  /* 0x101567f2c */
L_101567f30:;
    t819 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1020f5000;  /* 0x101567fc4 */
    *(uint64_t *)(t819) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101567fc8 */
    t820 = t818 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567fcc */
    /* decoy store removed: slot never read */
    t821 = t820 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567fd8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = t821;  /* 0x101567fdc */
    t822 = t821 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567fe4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x180) = t822;  /* 0x101567fe8 */
    t823 = t822 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ff0 */
    /* decoy store removed: slot never read */
    t824 = t823 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101567ffc */
    /* decoy store removed: slot never read */
    t825 = t824 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568008 */
    /* decoy store removed: slot never read */
    t826 = t825 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568014 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = t826;  /* 0x101568018 */
    t827 = t826 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568020 */
    /* decoy store removed: slot never read */
    t828 = t827 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156802c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x120) = t828;  /* 0x101568030 */
    t829 = t828 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568038 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x198) = t829;  /* 0x10156803c */
    t830 = t829 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568044 */
    /* decoy store removed: slot never read */
    t831 = t830 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568050 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a0) = t831;  /* 0x101568054 */
    t832 = t831 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156805c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1e8) = t832;  /* 0x101568060 */
    t833 = t832 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568068 */
    /* decoy store removed: slot never read */
    t834 = t833 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568074 */
    /* decoy store removed: slot never read */
    t835 = t834 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568080 */
    /* decoy store removed: slot never read */
    t836 = t835 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156808c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x130) = t836;  /* 0x101568090 */
    t837 = t836 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568098 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c8) = t837;  /* 0x10156809c */
    t838 = t837 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680a4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1f0) = t838;  /* 0x1015680a8 */
    t839 = t838 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680b0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x128) = t839;  /* 0x1015680b4 */
    t840 = t839 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680bc */
    /* decoy store removed: slot never read */
    t841 = t840 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680c8 */
    /* decoy store removed: slot never read */
    t842 = t841 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680d4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a8) = t842;  /* 0x1015680d8 */
    t843 = t842 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680e0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x100) = t843;  /* 0x1015680e4 */
    t844 = t843 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680ec */
    /* decoy store removed: slot never read */
    t845 = t844 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015680f8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = t845;  /* 0x1015680fc */
    t2_2 = t845 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568104 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = t2_2;  /* 0x101568108 */
    t846 = t2_2 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568110 */
    /* decoy store removed: slot never read */
    t847 = t846 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156811c */
    t848 = t847 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568124 */
    /* decoy store removed: slot never read */
    t849 = t848 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568130 */
    t850 = t849 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568138 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1b0) = t850;  /* 0x10156813c */
    t851 = t850 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568144 */
    /* decoy store removed: slot never read */
    t852 = t851 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568150 */
    /* decoy store removed: slot never read */
    t853 = t852 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156815c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x188) = t853;  /* 0x101568160 */
    t854 = t853 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568168 */
    /* decoy store removed: slot never read */
    t855 = t854 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568174 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = t855;  /* 0x101568178 */
    t856 = t855 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568180 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c0) = t856;  /* 0x101568184 */
    t857 = t856 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156818c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1d0) = t857;  /* 0x101568190 */
    t858 = t857 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568198 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x250) = t858;  /* 0x10156819c */
    t859 = t858 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681a4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x220) = t859;  /* 0x1015681a8 */
    t860 = t859 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681b0 */
    /* decoy store removed: slot never read */
    t861 = t860 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681bc */
    /* decoy store removed: slot never read */
    t862 = t861 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681c8 */
    /* decoy store removed: slot never read */
    t863 = t862 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681d4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x238) = t863;  /* 0x1015681d8 */
    t864 = t863 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681e0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = t864;  /* 0x1015681e4 */
    t865 = t864 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681ec */
    /* decoy store removed: slot never read */
    t866 = t865 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015681f8 */
    /* decoy store removed: slot never read */
    t867 = t866 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568204 */
    /* decoy store removed: slot never read */
    t868 = t867 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568210 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = t868;  /* 0x101568214 */
    t869 = t868 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156821c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = t869;  /* 0x101568220 */
    t870 = t869 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568228 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = t870;  /* 0x10156822c */
    t871 = t870 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568234 */
    /* decoy store removed: slot never read */
    t872 = t871 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568240 */
    /* decoy store removed: slot never read */
    t873 = t872 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156824c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = t873;  /* 0x101568250 */
    t874 = t873 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568258 */
    /* decoy store removed: slot never read */
    t875 = t874 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568264 */
    /* decoy store removed: slot never read */
    t876 = t875 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568270 */
    /* decoy store removed: slot never read */
    t877 = t876 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156827c */
    /* decoy store removed: slot never read */
    t878 = t877 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568288 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x160) = t878;  /* 0x10156828c */
    t879 = t878 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568294 */
    /* decoy store removed: slot never read */
    t880 = t879 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x158) = t880;  /* 0x1015682a4 */
    t881 = t880 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682ac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc8) = t881;  /* 0x1015682b0 */
    t882 = t881 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682b8 */
    /* decoy store removed: slot never read */
    t883 = t882 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682c4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = t883;  /* 0x1015682c8 */
    t884 = t883 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682d0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = t884;  /* 0x1015682d4 */
    t885 = t884 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682dc */
    /* decoy store removed: slot never read */
    t886 = t885 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682e8 */
    /* decoy store removed: slot never read */
    t887 = t886 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015682f4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = t887;  /* 0x1015682f8 */
    t888 = t887 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568300 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = t888;  /* 0x101568304 */
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8));  /* 0x101568310 */
    *(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x8fc) = 0x0;  /* 0x101568318 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x900)) + (0x0)));  /* runtime-computed target */  /* 0x101568330 */
    return 0;  /* 0x101568330 */
    /* decoy store removed: slot never read */
    t889 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2d20);  /* 0x10156839c */
    ax_indirect_jump(*(uint64_t *)((t889) + (0x1)));  /* runtime-computed target */  /* 0x1015683ac */
    return 0;  /* 0x1015683ac */
    /* 0x1015683e8: umull x11, w11, w12 */
    t890 = 0xcdc773ec >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015683ec */
    /* decoy store removed: slot never read */
    t891 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2d10);  /* 0x10156840c */
    ax_indirect_jump(*(uint64_t *)((t891) + ((t890 < 0x6dfd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101568418 */
    return 0;  /* 0x101568418 */
    t892 = ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000)) + 0x4)) == (*(uint32_t *)(t849)) ? 1 : 0);  /* 0x101568424 */
    /* decoy store removed: slot never read */
    t893 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2d00);  /* 0x10156842c */
    ax_indirect_jump(*(uint64_t *)((t893) + (t892)));  /* runtime-computed target */  /* 0x101568438 */
    return 0;  /* 0x101568438 */
    t894 = sub_10155110c(t822, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101568444 */
    /* decoy store removed: slot never read */
    t895 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2cf0);  /* 0x101568450 */
    ax_indirect_jump(*(uint64_t *)(t895));  /* runtime-computed target */  /* 0x101568464 */
    return 0;  /* 0x101568464 */
    t896 = 0x645d4f80760205d0 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568488 */
    /* 0x101568498: umull x10, w10, w11 */
    t897 = (t896 - 0x645d4f817707c5d0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156849c */
    t898 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015684b8 */
    /* decoy store removed: slot never read */
    t899 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3760);  /* 0x1015684c0 */
    ax_indirect_jump(*(uint64_t *)((t899) + (((t897 & ~ 0x101fdc000) > 0x763b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015684cc */
    return 0;  /* 0x1015684cc */
    /* indirect call through t898 */  /* 0x1015684d4 */
    /* decoy store removed: slot never read */
    t900 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3750);  /* 0x101568518 */
    ax_indirect_jump(*(uint64_t *)((t900) + (0x0)));  /* runtime-computed target */  /* 0x10156852c */
    return 0;  /* 0x10156852c */
    *(uint64_t *)(t853) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10156853c */
    *(uint64_t *)(t854) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10156854c */
    /* 0x101568550: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x85d20000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101568554 */
    *(uint64_t *)(0x85d20000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x101568554 */
    *(uint64_t *)(t853) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015685a0 */
    *(uint64_t *)(t854) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015685b0 */
    /* 0x1015685b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x85d20000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015685b8 */
    *(uint64_t *)(0x85d20000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015685b8 */
    /* decoy store removed: slot never read */
    t901 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3740);  /* 0x1015685c0 */
    ax_indirect_jump(*(uint64_t *)((t901) + (0x0)));  /* runtime-computed target */  /* 0x1015685cc */
    return 0;  /* 0x1015685cc */
    t902 = (0xfc450000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015685d4 */
    *(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x2dc) = t902;  /* 0x1015685d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x2e0)) + (t902)));  /* runtime-computed target */  /* 0x1015685ec */
    return 0;  /* 0x1015685ec */
    t903 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015685f4 */
    t904 = sub_100008000(t903, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x1015685f8 */
    t905 = sub_1001badf4(t904, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x1015685fc */
    t906 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568604 */
    *(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x2cc) = 0x0;  /* 0x101568668 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x2d0)) + (0x0)));  /* runtime-computed target */  /* 0x101568678 */
    return 0;  /* 0x101568678 */
    t907 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x101568680 */
    t908 = sub_101551628(t907, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101568684 */
    t909 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd3000;  /* 0x1015686cc */
    t910 = sub_101551628(t909, 0x85d20000, 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x1015686d0 */
    *(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x2bc) = 0x1;  /* 0x1015686d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t745 < 0xd5de0000 ? 1 : 0) + 0x2c0)) + (0x1)));  /* runtime-computed target */  /* 0x1015686e4 */
    return 0;  /* 0x1015686e4 */
    t911 = objc_msgSend(t910, t833);  /* 0x1015686ec */
    t912 = 0x55ea4b577b1a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568720 */
    /* 0x10156872c: umull x10, w10, w11 */
    t913 = t912 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568730 */
    /* decoy store removed: slot never read */
    /* 0x101568798: umull x14, w14, w12 */
    t914 = 0xcd9e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156879c */
    /* decoy store removed: slot never read */
    t915 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2b60);  /* 0x1015687ac */
    ax_indirect_jump(*(uint64_t *)((t915) + ((t914 > 0x3a410000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015687b8 */
    return 0;  /* 0x1015687b8 */
    /* indirect call through 0xf2ed0000 */  /* 0x1015687c0 */
    /* decoy store removed: slot never read */
    t916 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2b50);  /* 0x101568824 */
    ax_indirect_jump(*(uint64_t *)((t916) + (0x1)));  /* runtime-computed target */  /* 0x101568830 */
    return 0;  /* 0x101568830 */
    /* 0x101568848: eon w8, w8, w12 */
    t917 = ((0x359c00ac & ~ t916) | ~ (0x8d148eac | t916) | ~ 0x1190000) * ((0x359c00ac & ~ t916) | ~ (0x8d148eac | t916) & ~ 0x1190000);  /* 0x101568868 */
    t918 = (0x1190000 | ~ (0x359c00ac & ~ t916) | ~ (0x8d148eac | t916)) * (0x1190000 & ~ (0x359c00ac & ~ t916) | ~ (0x8d148eac | t916)) + t917;  /* 0x101568874 */
    t919 = (((*(uint64_t *)((t916) + (0x1))) & ~ t918) | ~ ((*(uint64_t *)((t916) + (0x1))) | ~ t918) > 0xcf690000 ? 1 : 0);  /* 0x101568890 */
    /* decoy store removed: slot never read */
    t920 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3c30);  /* 0x10156889c */
    ax_indirect_jump(*(uint64_t *)((t920) + (t919)));  /* runtime-computed target */  /* 0x1015688a8 */
    return 0;  /* 0x1015688a8 */
    t921 = ((*(uint64_t *)(t911)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015688b4 */
    /* decoy store removed: slot never read */
    t922 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3c20);  /* 0x1015688f4 */
    ax_indirect_jump(*(uint64_t *)((t922) + (t921)));  /* runtime-computed target */  /* 0x101568904 */
    return 0;  /* 0x101568904 */
    t923 = (0xa8be0000 & ~ ((0xa0db5e83 / 0xfb9855ce) + 0x267d0000)) | (((0xa0db5e83 / 0xfb9855ce) + 0x267d0000) & ~ 0xa8be0000) + 0x8d690000;  /* 0x10156895c */
    /* decoy store removed: slot never read */
    t924 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3b90);  /* 0x101568974 */
    ax_indirect_jump(*(uint64_t *)((t924) + ((t923 > 0xd8a90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101568980 */
    return 0;  /* 0x101568980 */
    t925 = (0x24060000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101568988 */
    /* decoy store removed: slot never read */
    t926 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2980);  /* 0x101568990 */
    ax_indirect_jump(*(uint64_t *)((t926) + (t925)));  /* runtime-computed target */  /* 0x1015689a0 */
    return 0;  /* 0x1015689a0 */
    /* decoy store removed: slot never read */
    t927 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2970);  /* 0x101568a3c */
    ax_indirect_jump(*(uint64_t *)((t927) + (0x0)));  /* runtime-computed target */  /* 0x101568a4c */
    return 0;  /* 0x101568a4c */
    /* 0x101568a7c: umull x10, w10, w11 */
    t928 = (0x2a184cca / 0x934f023d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568a80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fd0)) + ((((t928 * 0xe45f0000) | 0x3a240000) != 0x4ac40000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101568abc */
    return 0;  /* 0x101568abc */
    *(uint64_t *)(0x80100000) = 0;  /* 0x101568ac0 */
    *(uint64_t *)(0x80100000) = 0;  /* 0x101568b28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fc0)) + (0x0)));  /* runtime-computed target */  /* 0x101568b3c */
    return 0;  /* 0x101568b3c */
    t929 = sub_10155110c(0x80100000, *(uint64_t *)(t911), 0x42fa0000, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101568b44 */
    /* 0x101568bb8: eon w10, w10, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fb0)) + (0x0)));  /* runtime-computed target */  /* 0x101568bf0 */
    return 0;  /* 0x101568bf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fa0)) + (0x1)));  /* runtime-computed target */  /* 0x101568c78 */
    return 0;  /* 0x101568c78 */
    /* decoy store removed: slot never read */
    t930 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x88540000 + 0x2fa0)) + (0x1))) + 0x15a0)) + (((0xb2aad1e5 / 0xb73fe16e) == 0x16380000 ? 1 : 0)));  /* 0x101568ce4 */
    ax_indirect_jump(t930);  /* runtime-computed target */  /* 0x101568cf0 */
    return 0;  /* 0x101568cf0 */
    /* 0x101568cfc: svc #0x80 */
    /* 0x101568d04: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101568d20;  /* 0x101568d0c */
L_101568d10:;
    /* 0x101568d1c: svc #0x80 */
L_101568d20:;
    t931 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568d24 */
    *(uint64_t *)(0x99f20000) = t931;  /* 0x101568d2c */
    /* 0x101568d68: umull x8, w8, w9 */
    t932 = 0xffffffff4dcea9c9 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568d6c */
    /* 0x101568d88: svc #0x80 */
    /* 0x101568d90: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101568dac;  /* 0x101568d98 */
L_101568d9c:;
    /* 0x101568da8: svc #0x80 */
L_101568dac:;
    t933 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568db0 */
    *(uint64_t *)(t864) = t933;  /* 0x101568dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x52590000 + 0x2940)) + ((t932 > 0x5b920000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101568dd4 */
    return 0;  /* 0x101568dd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe2018822 + 0x2d30)) + (0x0)));  /* runtime-computed target */  /* 0x101568df4 */
    return 0;  /* 0x101568df4 */
    t934 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101568dfc */
    *(uint64_t *)(0x52590000 + 0x20) = t934;  /* 0x101568e00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x52590000 + 0x24)) + (t934)));  /* runtime-computed target */  /* 0x101568e10 */
    return 0;  /* 0x101568e10 */
    t935 = ((((0x35dc77e3 / 0xb749012f) - 0xdba60000) ^ 0x1040000) & ~ 0x34fa0000) - ((((0x35dc77e3 / 0xb749012f) - 0xdba60000) ^ 0x30800000) & 0x34fa0000);  /* 0x101568e70 */
    t936 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101568e88 */
    *(uint64_t *)(t936 + 0x10) = (t935 == 0x63040000 ? 1 : 0);  /* 0x101568e8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t936 + 0x14)) + ((t935 == 0x63040000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101568e9c */
    return 0;  /* 0x101568e9c */
    /* 0x101568ec8: svc #0x80 */
    /* 0x101568ed0: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101568eec;  /* 0x101568ed8 */
L_101568edc:;
    /* 0x101568ee8: svc #0x80 */
L_101568eec:;
    t937 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568ef0 */
    *(uint64_t *)(t844) = t937;  /* 0x101568efc */
    goto L_10155b084;  /* 0x101568f2c */
L_101568f30:;
    /* 0x101568f38: svc #0x80 */
    /* 0x101568f40: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_101568f5c;  /* 0x101568f48 */
L_101568f4c:;
    /* 0x101568f58: svc #0x80 */
L_101568f5c:;
    t938 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101568f60 */
    *(uint64_t *)(t838) = t938;  /* 0x101568f6c */
    /* 0x101568fe8: svc #0x80 */
    /* 0x101568ff0: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_10156900c;  /* 0x101568ff8 */
L_101568ffc:;
    /* 0x101569008: svc #0x80 */
L_10156900c:;
    t939 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101569010 */
    *(uint64_t *)(t838) = t939;  /* 0x10156901c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x870c0000 + 0x3ac0)) + (0x1)));  /* runtime-computed target */  /* 0x101569030 */
    return 0;  /* 0x101569030 */
    /* indirect call through *(uint64_t *)(0x1) */  /* 0x101569038 */
    _getpid();  /* 0x101569048 */
    /* 0x10156908c: umull x8, w8, w9 */
    t940 = 0xb038734667400000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569090 */
    /* decoy store removed: slot never read */
    t941 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a40);  /* 0x1015690c4 */
    ax_indirect_jump(*(uint64_t *)((t941) + (((t940 | ~ 0x26e60000) | ~ (0x26e60000 | ~ t940) < 0x9e1d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015690d0 */
    return 0;  /* 0x1015690d0 */
    /* decoy store removed: slot never read */
    t942 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a30);  /* 0x10156913c */
    ax_indirect_jump(*(uint64_t *)((t942) + (0x1)));  /* runtime-computed target */  /* 0x101569148 */
    return 0;  /* 0x101569148 */
    t943 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101569150 */
    /* decoy store removed: slot never read */
    t944 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a20);  /* 0x101569158 */
    ax_indirect_jump(*(uint64_t *)((t944) + (t943)));  /* runtime-computed target */  /* 0x101569164 */
    return 0;  /* 0x101569164 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t945 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a00);  /* 0x101569230 */
    ax_indirect_jump(*(uint64_t *)((t945) + (0x0)));  /* runtime-computed target */  /* 0x10156923c */
    return 0;  /* 0x10156923c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569244 */
    /* 0x10156929c: umull x8, w8, w9 */
    t946 = 0x7833c3b9f77b6fe8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015692a0 */
    /* decoy store removed: slot never read */
    t947 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19f0);  /* 0x1015692bc */
    ax_indirect_jump(*(uint64_t *)((t947) + ((t946 > 0x38a10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015692d8 */
    return 0;  /* 0x1015692d8 */
    t27_2 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015692e0 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(t27_2);  /* 0x1015692e8 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x101569330 */
    /* decoy store removed: slot never read */
    t948 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19e0);  /* 0x101569338 */
    ax_indirect_jump(*(uint64_t *)((t948) + (0x1)));  /* runtime-computed target */  /* 0x101569344 */
    return 0;  /* 0x101569344 */
    _nanosleep(0xc70a0000, 0xc70a0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x19c0)) + (0x0)));  /* runtime-computed target */  /* 0x1015693b0 */
    return 0;  /* 0x1015693b0 */
L_1015693b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x19b0)) + (0x1)));  /* runtime-computed target */  /* 0x101569418 */
    return 0;  /* 0x101569418 */
    goto L_1015693b4;  /* 0x10156941c */
L_101569420:;
    /* decoy store removed: slot never read */
    t949 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x19a0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0)));  /* 0x101569430 */
    ax_indirect_jump(t949);  /* runtime-computed target */  /* 0x101569438 */
    return 0;  /* 0x101569438 */
    t950 = (uint64_t)___error(0, 0xc70a0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10156943c */
    /* decoy store removed: slot never read */
    t951 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x1990)) + (((*(uint32_t *)(t950)) == (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0)));  /* 0x101569458 */
    ax_indirect_jump(t951);  /* runtime-computed target */  /* 0x101569460 */
    return 0;  /* 0x101569460 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x1970)) + (0x1)));  /* runtime-computed target */  /* 0x101569544 */
    return 0;  /* 0x101569544 */
    goto L_101559014;  /* 0x101569548 */
L_10156954c:;
    *(uint64_t *)(0x2fe50000 + 0x90c) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x101569554 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8));  /* runtime-computed target */  /* 0x101569568 */
    return 0;  /* 0x101569568 */
    *(uint64_t *)(0xd9a40000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101569578 */
    *(uint64_t *)(0x8670000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101569588 */
    /* 0x10156958c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x101569590 */
    *(uint64_t *)(0xc70a0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x101569590 */
    t952 = (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8)) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x1970));  /* 0x101569594 */
    t953 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x1970)) & ~ (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8));  /* 0x101569598 */
    *(uint64_t *)(0xd9a40000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015695cc */
    *(uint64_t *)(0x8670000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015695dc */
    /* 0x1015695e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc70a0000) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x1015695e4 */
    *(uint64_t *)(0xc70a0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x1015695e4 */
    /* decoy store removed: slot never read */
    t954 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x1940)) + ((((*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x910)) + 0x8)) ^ (t952 | t953) & 0x24dc0000) > 0x77860000 ? 1 : 0)));  /* 0x1015695f0 */
    ax_indirect_jump(t954);  /* runtime-computed target */  /* 0x1015695f8 */
    return 0;  /* 0x1015695f8 */
    t955 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569608 */
    /* decoy store removed: slot never read */
    goto L_101569620;  /* 0x101569610 */
L_101569614:;
    _objc_begin_catch(t955, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t613) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101569614 */
    /* decoy store removed: slot never read */
L_101569620:;
    t956 = ((0x8b0d0000 & ~ (0xcdf6f050 / 0x4e92078f)) | ((0xcdf6f050 / 0x4e92078f) & ~ 0x8b0d0000) & 0x1cc90000) + ((0x8b0d0000 & ~ (0xcdf6f050 / 0x4e92078f)) | ((0xcdf6f050 / 0x4e92078f) & ~ 0x8b0d0000) | 0x1cc90000);  /* 0x101569690 */
    t957 = ((t956 | 0x3b830000) * (t956 & 0x3b830000) + (t956 & ~ 0x3b830000) * (0x3b830000 & ~ t956) == 0xf770000 ? 1 : 0);  /* 0x1015696c0 */
    *(uint64_t *)(0x2fe50000 + 0x69c) = t957;  /* 0x1015696cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x6a0)) + (t957)));  /* runtime-computed target */  /* 0x1015696dc */
    return 0;  /* 0x1015696dc */
    /* 0x1015696e8: svc #0x80 */
    /* 0x1015696f0: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)))) goto L_10156970c;  /* 0x1015696f8 */
L_1015696fc:;
    /* 0x101569708: svc #0x80 */
L_10156970c:;
    *(uint64_t *)(t834) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101552000;  /* 0x10156971c */
    /* 0x101569774: svc #0x80 */
    /* 0x10156977c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)))) goto L_101569798;  /* 0x101569784 */
L_101569788:;
    /* 0x101569794: svc #0x80 */
L_101569798:;
    *(uint64_t *)(t834) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101552000;  /* 0x1015697a8 */
    *(uint64_t *)(0x2fe50000 + 0x68c) = ((0x29ef43ef7ffc2de & (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) > 0xe04f0000 ? 1 : 0);  /* 0x1015697ac */
    t958 = *(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x690)) + (((0x29ef43ef7ffc2de & (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) > 0xe04f0000 ? 1 : 0)));  /* 0x1015697b4 */
    ax_indirect_jump(t958);  /* runtime-computed target */  /* 0x1015697bc */
    return 0;  /* 0x1015697bc */
    t959 = (((0xda3f8c56 | t958) * (0xda3f8c56 & t958) + (0xda3f8c56 | ~ t958) * (0xda3f8c56 & ~ t958) | 0x6d060000) == 0x44a90000 ? 1 : 0);  /* 0x101569814 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x3090)) + (t959)));  /* runtime-computed target */  /* 0x101569828 */
    return 0;  /* 0x101569828 */
    /* decoy store removed: slot never read */
    t960 = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x3080)) + ((t838 == (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0)));  /* 0x101569840 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t960);  /* runtime-computed target */  /* 0x10156984c */
    return 0;  /* 0x10156984c */
    *(uint64_t *)(0x2fe50000 + 0x71c) = ((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0);  /* 0x101569858 */
    t961 = *(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x720)) + (((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0)));  /* 0x101569860 */
    ax_indirect_jump(t961);  /* runtime-computed target */  /* 0x101569868 */
    return 0;  /* 0x101569868 */
    /* 0x1015698b4: umull x11, w11, w12 */
    t962 = ((((0x6fb5efdf >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) | 0x1b7f0000) ^ 0xaeaf0000) > 0x67e30000 ? 1 : 0);  /* 0x1015698e0 */
    *(uint64_t *)(0x2fe50000 + 0x70c) = t962;  /* 0x1015698e4 */
    *(uint64_t *)(0x2fe50000 + 0x6fc) = 0x0;  /* 0x101569934 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x700)) + (0x0)));  /* runtime-computed target */  /* 0x101569944 */
    return 0;  /* 0x101569944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d70)) + (0x8a5d0000)));  /* runtime-computed target */  /* 0x101569958 */
    return 0;  /* 0x101569958 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) = 0;  /* 0x10156995c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x8) = 0;  /* 0x10156995c */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x101569964 */
    t963 = (0xbfdc8b7658a40000 | (*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d70)) + (0x8a5d0000)))) & ~ (0xbfdc8b7658a40000 ^ (*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d70)) + (0x8a5d0000))));  /* 0x10156999c */
    /* 0x1015699ac: umull x10, w10, w11 */
    t964 = (t963 >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000));  /* 0x1015699b0 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) = 0;  /* 0x1015699c4 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x8) = 0;  /* 0x1015699c4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000);  /* 0x1015699cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d90)) + ((t964 < 0xac960000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015699e0 */
    return 0;  /* 0x1015699e0 */
    _getpeername(0xb7590000, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000));  /* 0x1015699e8 */
    /* 0x101569a10: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t965 = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d80)) + (((0x42200000 & ~ (0xf4eff6ef >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)))) >= 0xc5030000 ? 1 : 0)));  /* 0x101569a3c */
    ax_indirect_jump(t965);  /* runtime-computed target */  /* 0x101569a48 */
    return 0;  /* 0x101569a48 */
    t966 = (((0x38cf712f04c12418 << (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) - 0x38cf712f0ed12418) != 0xcdf90000 ? 1 : 0);  /* 0x101569a84 */
    /* 0x101569a90: ccmp w9, #0x10, #0, eq */
    /* 0x101569a98: ccmp w9, #2, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d70)) + (t966)));  /* runtime-computed target */  /* 0x101569ab0 */
    return 0;  /* 0x101569ab0 */
    /* decoy store removed: slot never read */
    t967 = *(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d60)) + ((0 != (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0)));  /* 0x101569ac0 */
    ax_indirect_jump(t967);  /* runtime-computed target */  /* 0x101569ac8 */
    return 0;  /* 0x101569ac8 */
    t968 = ((0 != (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0) + 0xffffffff09e6ff22) - ((0 != (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0) & 0xffffffff09e6ff22);  /* 0x101569af4 */
    t969 = ((t968 - t967) + ((*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x2d70)) + (t966))) + t967) < 0xf3330000 ? 1 : 0);  /* 0x101569b10 */
    /* 0x101569b28: ccmp x12, x13, #2, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe570000 + 0x2cb0)) + (t969)));  /* runtime-computed target */  /* 0x101569b40 */
    return 0;  /* 0x101569b40 */
    t970 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569b4c */
    t971 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569bb0 */
    *(uint64_t *)(0x2fe50000 + 0x72c) = 0x1;  /* 0x101569bb4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x730)) + (0x1)));  /* runtime-computed target */  /* 0x101569bc4 */
    return 0;  /* 0x101569bc4 */
    t972 = (0xffffffff1bdf0088 & ~ (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x730)) + (0x1)))) | ~ (0xffffffff1bdf0088 | ~ (*(uint64_t *)((*(uint64_t *)(0x2fe50000 + 0x730)) + (0x1))));  /* 0x101569bfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t848 + 0x2d40)) + ((t972 > 0x7bf70000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101569c2c */
    return 0;  /* 0x101569c2c */
    /* indirect call through *(uint16_t *)(0xe570000 + 0x2) */  /* 0x101569c34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x59ed0000 + 0x1d90)) + (0x0)));  /* runtime-computed target */  /* 0x101569ca8 */
    return 0;  /* 0x101569ca8 */
    t973 = sub_100008000(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101fd3000, t883, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569cb4 */
    t974 = sub_1001badf4(t973, t883, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569cb8 */
    *(uint64_t *)(((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x40)) = 0x0;  /* 0x101569d44 */
    t975 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x44);  /* 0x101569d48 */
    ax_indirect_jump(*(uint64_t *)((t975) + (0x0)));  /* runtime-computed target */  /* 0x101569d54 */
    return 0;  /* 0x101569d54 */
    t976 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101fd3000, t883, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569d60 */
    t977 = (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x4691c020) >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000));  /* 0x101569d80 */
    /* 0x101569d8c: umull x8, w8, w9 */
    t978 = ((t977 >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) | ~ 0x24f50000) & ~ ((t977 >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) & ~ 0x24f50000);  /* 0x101569d9c */
    t979 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101fd3000, t883, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569dc8 */
    *(uint64_t *)(((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x30)) = (((t978 - 0xf3c20000) + 0x13d270000) < 0xa6730000 ? 1 : 0);  /* 0x101569dcc */
    t980 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x34);  /* 0x101569dd0 */
    ax_indirect_jump(*(uint64_t *)((t980) + ((((t978 - 0xf3c20000) + 0x13d270000) < 0xa6730000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101569ddc */
    return 0;  /* 0x101569ddc */
    t981 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000) + 0x101fd3000, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x101569df0 */
    /* decoy store removed: slot never read */
    goto L_101569e08;  /* 0x101569df8 */
L_101569dfc:;
    _objc_begin_catch(t981, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000));  /* 0x101569dfc */
    /* decoy store removed: slot never read */
L_101569e08:;
    /* 0x101569e74: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t982 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000))) + 0x2950)) + (((0xfffffffffc73d603 >> (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x148240000) < 0x815f0000 ? 1 : 0)));  /* 0x101569eb8 */
    ax_indirect_jump(t982);  /* runtime-computed target */  /* 0x101569ec4 */
    return 0;  /* 0x101569ec4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) = 0;  /* 0x101569ec8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x8) = 0;  /* 0x101569ec8 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) = 0;  /* 0x101569f20 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) + 0x8) = 0;  /* 0x101569f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x31d0)) + (0x1)));  /* runtime-computed target */  /* 0x101569f34 */
    return 0;  /* 0x101569f34 */
    t983 = (uint64_t)_clock_gettime(*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000));  /* 0x101569f3c */
    /* 0x101569f4c: ccmp x9, #0, #8, eq */
    /* 0x101569f58: ccmp x8, x10, #2, ge */
    /* 0x101569f6c: ccmp x9, x10, #2, ls */
    /* decoy store removed: slot never read */
    t67_2 = *(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x31c0)) + ((t983 > (*(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000)) ? 1 : 0)));  /* 0x101569f7c */
    ax_indirect_jump(t67_2);  /* runtime-computed target */  /* 0x101569f84 */
    return 0;  /* 0x101569f84 */
    /* 0x101569f90: fmul d0, d8, d0 */
    /* 0x101569f94: fcvtpu x20, d0 */
    t984 = (((0x8331c0c1 / 0x5590ba24) ^ 0x30c40000) | 0x803b0000) & ~ (((0x8331c0c1 / 0x5590ba24) ^ 0x4f000000) & ~ 0x803b0000) * 0xfc970000;  /* 0x101569ff8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x3180)) + ((t984 > 0x56ff0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156a01c */
    return 0;  /* 0x10156a01c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x55ba0000 + 0x3170)) + (0x0)));  /* runtime-computed target */  /* 0x10156a0ac */
    return 0;  /* 0x10156a0ac */
    t985 = sub_100af9a94(0x101fd3000, 0x0, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000), 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x10156a0bc */
    /* decoy store removed: slot never read */
    goto L_10156a0d4;  /* 0x10156a0c4 */
L_10156a0c8:;
    _objc_begin_catch(t985, 0x0, *(uint32_t *)(*(uint32_t *)(t27_2) + 0x1018eb000));  /* 0x10156a0c8 */
    /* decoy store removed: slot never read */
L_10156a0d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3af0)) + (0x1)));  /* runtime-computed target */  /* 0x10156a170 */
    return 0;  /* 0x10156a170 */
    /* 0x10156a17c: svc #0x80 */
    /* 0x10156a184: svc #0x80 */
    goto L_10156a1a0;  /* 0x10156a18c */
L_10156a190:;
    /* 0x10156a19c: svc #0x80 */
L_10156a1a0:;
    *(uint64_t *)(0x1d10000) = 0x101552000;  /* 0x10156a1ac */
    /* 0x10156a20c: svc #0x80 */
    /* 0x10156a214: svc #0x80 */
    goto L_10156a230;  /* 0x10156a21c */
L_10156a220:;
    /* 0x10156a22c: svc #0x80 */
L_10156a230:;
    *(uint64_t *)(0x1d10000) = 0x101552000;  /* 0x10156a23c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcbcd0000 + 0x1a60)) + (0x1)));  /* runtime-computed target */  /* 0x10156a250 */
    return 0;  /* 0x10156a250 */
    /* 0x10156a278: umull x10, w10, w11 */
    t986 = ((0x113c831d / 0xe19528e1) & ~ (0xd3700000 ^ (0x113c831d / 0xe19528e1)) >> 0x0) | ~ (*(uint64_t *)((*(uint64_t *)(0xcbcd0000 + 0x1a60)) + (0x1)));  /* 0x10156a284 */
    /* 0x10156a29c: ccmp x25, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1e370000 + 0x2b40)) + ((t986 >= 0xb9610000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10156a2b4 */
    return 0;  /* 0x10156a2b4 */
    t987 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x10156a2c0 */
    t988 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x41d70000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)), *(uint64_t *)((*(uint64_t *)(0x395b0000 + 0x1d60)) + (t747)));  /* 0x10156a318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1e370000 + 0x3b80)) + (0x1)));  /* runtime-computed target */  /* 0x10156a32c */
    return 0;  /* 0x10156a32c */
    /* 0x10156a338: svc #0x80 */
    /* 0x10156a340: svc #0x80 */
    goto L_10156a35c;  /* 0x10156a348 */
L_10156a34c:;
    /* 0x10156a358: svc #0x80 */
L_10156a35c:;
    *(uint64_t *)(0x1) = 0x101552000;  /* 0x10156a368 */
    /* 0x10156a388: umull x8, w8, w9 */
    /* 0x10156a3c8: svc #0x80 */
    /* 0x10156a3d0: svc #0x80 */
    goto L_10156a3ec;  /* 0x10156a3d8 */
L_10156a3dc:;
    /* 0x10156a3e8: svc #0x80 */
L_10156a3ec:;
    *(uint64_t *)(0x1) = 0x101552000;  /* 0x10156a3f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcbcd0000 + 0x33d0)) + (0x0)));  /* runtime-computed target */  /* 0x10156a40c */
    return 0;  /* 0x10156a40c */
L_10156a410:;
    *(uint64_t *)(0x6c700000 + 0x93c) = 0x1;  /* 0x10156a454 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x940)) + (0x1)));  /* runtime-computed target */  /* 0x10156a464 */
    return 0;  /* 0x10156a464 */
L_10156a468:;
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156a484 */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156a4a8 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156a4b8 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156a4cc */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156a4d8 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156a4e4 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156a4f8 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156a510 */
    /* 0x10156a520: bfxil w13, w8, #0, #4 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156a52c */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156a550 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156a568 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156a574 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156a590 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156a5a4 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156a5b8 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156a5d8 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156a5e4 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156a5f4 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x0;  /* 0x10156a614 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156a62c */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x0;  /* 0x10156a650 */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x0;  /* 0x10156a66c */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156a67c */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x0;  /* 0x10156a698 */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x0;  /* 0x10156a6b0 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156a6c0 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156a6d0 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156a6dc */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156a6f8 */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156a708 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156a718 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156a738 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156a744 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156a754 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156a764 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156a770 */
    /* 0x10156a77c: bfxil w13, w1, #0, #5 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156a780 */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156a790 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156a7a0 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156a7c4 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156a7d4 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156a7f4 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156a80c */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156a818 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x0;  /* 0x10156a840 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156a854 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x62;  /* 0x10156a868 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156a87c */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156a88c */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156a898 */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156a8a4 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156a8b0 */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x0;  /* 0x10156a8d8 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156a8f0 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156a8fc */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156a908 */
    *(uint8_t *)(0x101fd3000 + 0x1c) = 0x0;  /* 0x10156a920 */
    *(uint8_t *)(0x101fd3000 + 0x1d) = 0x0;  /* 0x10156a940 */
    *(uint8_t *)(0x101fd3000 + 0x1e) = 0x0;  /* 0x10156a964 */
    *(uint8_t *)(0x101fd3000 + 0x1f) = 0x0;  /* 0x10156a97c */
    *(uint8_t *)(0xdb340000) = 0xe9;  /* 0x10156a994 */
    *(uint8_t *)(0xdb340000 + 0x1) = 0x0;  /* 0x10156a9a0 */
    *(uint8_t *)(0xdb340000 + 0x2) = 0x0;  /* 0x10156a9b8 */
    *(uint8_t *)(0xdb340000 + 0x3) = 0x0;  /* 0x10156a9c4 */
    *(uint8_t *)(0xdb340000 + 0x4) = 0x0;  /* 0x10156a9dc */
    /* 0x10156a9ec: bfxil w13, w2, #0, #5 */
    *(uint8_t *)(0xdb340000 + 0x5) = 0x0;  /* 0x10156a9f4 */
    *(uint8_t *)(0xdb340000 + 0x6) = 0x0;  /* 0x10156aa00 */
    *(uint8_t *)(0xdb340000 + 0x7) = 0x0;  /* 0x10156aa14 */
    *(uint8_t *)(0xdb340000 + 0x8) = 0x0;  /* 0x10156aa28 */
    *(uint8_t *)(0xdb340000 + 0x9) = 0x0;  /* 0x10156aa34 */
    *(uint8_t *)(0xdb340000 + 0xa) = 0x0;  /* 0x10156aa50 */
    *(uint8_t *)(0xdb340000 + 0xb) = 0x0;  /* 0x10156aa60 */
    *(uint8_t *)(0xdb340000 + 0xc) = 0x0;  /* 0x10156aa6c */
    *(uint8_t *)(0xdb340000 + 0xd) = 0x0;  /* 0x10156aa7c */
    *(uint8_t *)(0xdb340000 + 0xe) = 0x0;  /* 0x10156aa88 */
    *(uint8_t *)(0xdb340000 + 0xf) = 0x0;  /* 0x10156aab4 */
    *(uint8_t *)(0xdb340000 + 0x10) = 0x0;  /* 0x10156aad0 */
    *(uint8_t *)(0x1) = 0x0;  /* 0x10156aaf0 */
    *(uint8_t *)(0x1 + 0x1) = 0x0;  /* 0x10156aafc */
    *(uint8_t *)(0x1 + 0x2) = 0x0;  /* 0x10156ab0c */
    *(uint8_t *)(0x1 + 0x3) = 0x0;  /* 0x10156ab18 */
    *(uint8_t *)(0x1 + 0x4) = 0x0;  /* 0x10156ab28 */
    *(uint8_t *)(0x1 + 0x5) = 0x0;  /* 0x10156ab3c */
    *(uint8_t *)(0x1 + 0x6) = 0x0;  /* 0x10156ab54 */
    *(uint8_t *)(0x1 + 0x7) = 0x0;  /* 0x10156ab68 */
    *(uint8_t *)(0x1 + 0x8) = 0x0;  /* 0x10156ab74 */
    *(uint8_t *)(0x1 + 0x9) = 0x0;  /* 0x10156ab88 */
    *(uint8_t *)(0x101fd3000) = 0x0;  /* 0x10156abac */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156abb8 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156abc4 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156abe0 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156abf8 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156ac04 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156ac14 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156ac30 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156ac4c */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156ac64 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156ac74 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156ac80 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156aca4 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156acb0 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156acc0 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156acd0 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156ace0 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156acec */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x0;  /* 0x10156ad04 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x0;  /* 0x10156ad1c */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156ad30 */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x0;  /* 0x10156ad48 */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156ad54 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156ad68 */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x67;  /* 0x10156ad80 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156ad9c */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156ada8 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156adb8 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156ade0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156adec */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156ae0c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ae20 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ae2c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156ae48 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156ae60 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156ae84 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ae98 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156aea4 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156aecc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156aee0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156aefc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156af14 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156af30 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156af44 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156af50 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156af6c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156af78 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156afa0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156afb8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156afc4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156afd0 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156afec */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b000 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b010 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b01c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b02c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b03c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b048 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b054 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b07c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156b09c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156b0b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156b0d0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b0e0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b0ec */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b0fc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b11c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156b134 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b14c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b158 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156b174 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156b194 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b1a0 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b1ac */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b1b8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156b1d8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b1e4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156b204 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156b214 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b224 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156b234 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156b250 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156b26c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156b284 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156b290 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156b2a4 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156b2b4 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156b2cc */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x0;  /* 0x10156b2ec */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156b300 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b31c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b338 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b350 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b364 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b370 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156b390 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b3a8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b3c4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b3d4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b3e8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b3f4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b408 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b41c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b42c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b438 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b450 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b460 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b46c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b490 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b49c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156b4b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b4c4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b4dc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b4e8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b500 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b514 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b520 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b530 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b53c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156b560 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156b580 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b598 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x10156b5b4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156b5c8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156b5d4 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156b600 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b60c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b624 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b634 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156b640 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156b64c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156b678 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156b690 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b6a4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b6b4 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b6c8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156b6d4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156b6e4 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b6f0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156b6fc */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156b714 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156b728 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156b740 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156b760 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156b76c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156b778 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b794 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156b7a4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156b7b0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156b7c8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156b7e8 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156b804 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156b814 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156b82c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156b838 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156b84c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156b868 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156b87c */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156b88c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156b898 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x10156b8b4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156b8c0 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0;  /* 0x10156b8e4 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156b8f4 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156b900 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156b91c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156b92c */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156b940 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156b950 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156b964 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156b984 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x0;  /* 0x10156b99c */
    *(uint8_t *)(0x101fd2000 + 0x1a) = 0x0;  /* 0x10156b9b0 */
    *(uint8_t *)(0x101fd2000 + 0x1b) = 0xe3;  /* 0x10156b9bc */
    *(uint8_t *)(0x101fd2000 + 0x1c) = 0x2f;  /* 0x10156b9d8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156b9f4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ba00 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ba10 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ba20 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ba30 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156ba48 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ba58 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ba64 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ba78 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156ba90 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156baa0 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156baac */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156bacc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156bae0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156baec */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156bb00 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156bb0c */
    /* 0x10156bb2c: bfxil w7, w0, #0, #7 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bb30 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156bb48 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156bb64 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156bb70 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156bb8c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bb9c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156bbac */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156bbbc */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156bbc8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156bbe0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156bbf8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156bc20 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156bc30 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156bc40 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156bc58 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156bc74 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156bc9c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156bca8 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156bcbc */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156bcd0 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156bce0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156bcf8 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156bd14 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156bd28 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156bd3c */
    /* 0x10156bd48: bfxil w20, w7, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156bd4c */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156bd78 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156bd84 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156bd8c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156bd9c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bdac */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156bdbc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156bdcc */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156bde8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156bdf8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156be04 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156be1c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156be28 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156be38 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156be44 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x10156be5c */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156be6c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156be78 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156be84 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156be90 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156bea8 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156beb4 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156bec4 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156bed4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156bef0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156bf00 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156bf18 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156bf34 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156bf40 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156bf4c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156bf64 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156bf70 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156bf88 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156bf98 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156bfa4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156bfb8 */
    /* 0x10156bfc8: bfxil w13, w5, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156bfd0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156bfe0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156bfec */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c000 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156c028 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c034 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c040 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c04c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c058 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c070 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c08c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156c098 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156c0b4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c0c8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156c0d8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c0e4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156c0fc */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156c108 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156c120 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c134 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c14c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156c164 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156c170 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156c19c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c1ac */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c1b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156c1d0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c1e8 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156c204 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c218 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156c224 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156c230 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c23c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c248 */
    /* 0x10156c254: bfxil w13, w1, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c258 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156c270 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156c280 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156c290 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c29c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c2ac */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156c2bc */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156c2d8 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156c2f8 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156c31c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c334 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c344 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156c358 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156c374 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156c390 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156c3ac */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c3c4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156c3d0 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156c3e4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c400 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c410 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c420 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156c438 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156c444 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x10156c45c */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c470 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c480 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156c490 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156c4a0 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156c4b0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156c4bc */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156c4dc */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156c4f4 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0x0;  /* 0x10156c508 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156c520 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x0;  /* 0x10156c534 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c554 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c568 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c574 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156c58c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c598 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c5a4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c5c0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156c5e0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c5ec */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c5fc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156c610 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c624 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156c640 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156c650 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156c66c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c67c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c68c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c6ac */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156c6c4 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156c6d4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156c6ec */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156c708 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156c71c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156c73c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156c76c */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156c780 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x10156c794 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156c7a4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c7cc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156c7e8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156c7f8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156c814 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c820 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c838 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156c850 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156c86c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156c878 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156c888 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156c898 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156c8bc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c8d0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156c8e4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156c910 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c920 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156c93c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c94c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156c958 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156c97c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156c994 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156c9a4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156c9b4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156c9c4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156c9d4 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156c9f4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156ca14 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ca24 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156ca44 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156ca60 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156ca6c */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156ca80 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156ca94 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156caa0 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156caac */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156cad0 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156cae0 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156caf0 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156cb08 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x10156cb20 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156cb30 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x0;  /* 0x10156cb54 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0x0;  /* 0x10156cb70 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156cb7c */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x8c;  /* 0x10156cb8c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156cba8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156cbbc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156cbcc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156cbe0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156cbf0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156cc08 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156cc1c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156cc38 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156cc4c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156cc60 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156cc78 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156cc88 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156cca8 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156ccc4 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156ccf0 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156cd08 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156cd18 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156cd3c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156cd4c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156cd60 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156cd70 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156cd88 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156cd94 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156cdb8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156cdc8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156cdf8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156ce04 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156ce20 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x10156ce30 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156ce40 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156ce58 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156ce68 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156ce78 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156ce8c */
    /* 0x10156ce98: bfxil w14, w5, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156ce9c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156cebc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156cecc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156cee8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156cef4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156cf0c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156cf18 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156cf28 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156cf34 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156cf4c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156cf64 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156cf8c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156cfa4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156cfb4 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156cfcc */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156cfec */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156cff8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156d008 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156d01c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156d02c */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156d038 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156d04c */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156d064 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d084 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d098 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d0b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d0c4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156d0dc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156d0f0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156d100 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d110 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d130 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156d14c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156d16c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d180 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d198 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156d1a4 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d1d0 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d1e4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156d1f8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156d208 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156d220 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d238 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d244 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d25c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156d274 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156d284 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d290 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156d2a8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156d2c8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156d2e0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156d2ec */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156d300 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156d324 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156d340 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d34c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156d368 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d378 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156d394 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156d3a8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d3c8 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d3d4 */
    /* 0x10156d3e0: bfxil w13, w8, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156d3e4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d3f4 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156d404 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156d410 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156d42c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156d43c */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156d448 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d468 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d47c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d488 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d494 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d4a4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d4b0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d4d0 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d4ec */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156d518 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d528 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156d544 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d554 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d56c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156d584 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d594 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d5a4 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156d5b4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156d5c4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156d5d4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156d5e8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156d5f4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156d60c */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156d620 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156d634 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d65c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d66c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d678 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d684 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156d6a4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d6bc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d6d4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d6f4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d704 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156d71c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156d734 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d74c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d768 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d784 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156d7a4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156d7b8 */
    /* 0x10156d7c4: bfxil w8, w13, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d7c8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d7dc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d7ec */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156d7f8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156d818 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156d824 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156d830 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156d840 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156d860 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156d87c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156d88c */
L_10156d890:;
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156d8cc */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156d8e4 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156d8fc */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156d920 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156d92c */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156d940 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156d954 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156d968 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156d98c */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156d9a8 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156d9c4 */
    /* 0x10156d9c8: umull x8, w8, w14 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156d9d4 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156d9f4 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156da00 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156da18 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156da28 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156da3c */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156da54 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x0;  /* 0x10156da78 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x0;  /* 0x10156da98 */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156dab8 */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156dacc */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156dae0 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156dafc */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x67;  /* 0x10156db0c */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156db24 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156db34 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156db40 */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156db64 */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156db84 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156db94 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156dba4 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156dbb0 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156dbd0 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156dbe0 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156dc00 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156dc0c */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156dc1c */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156dc40 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156dc50 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156dc64 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156dc74 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156dc98 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156dca4 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156dcb4 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156dcc8 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x62;  /* 0x10156dcdc */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156dcec */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156dd04 */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156dd18 */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x0;  /* 0x10156dd38 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156dd44 */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x0;  /* 0x10156dd64 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156dd70 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156dd7c */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156dd8c */
    *(uint8_t *)(0x101fd3000 + 0x1c) = 0xfe;  /* 0x10156dd98 */
    *(uint8_t *)(0x101fd3000 + 0x1d) = 0x40;  /* 0x10156dda4 */
    *(uint8_t *)(0x101fd3000 + 0x1e) = 0x0;  /* 0x10156ddc4 */
    *(uint8_t *)(0x101fd3000 + 0x1f) = 0x2c;  /* 0x10156ddd8 */
    *(uint8_t *)(0x101fd3000) = 0xe9;  /* 0x10156ddf0 */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156ddfc */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156de08 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156de14 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156de24 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156de3c */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156de48 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156de54 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156de64 */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156de70 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156de8c */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156dea0 */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156dec8 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156dee0 */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156deec */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156def8 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x0;  /* 0x10156df18 */
    *(uint8_t *)(0x101fd3000) = 0x0;  /* 0x10156df3c */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156df54 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156df78 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156df8c */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156df9c */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156dfa8 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156dfc8 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156dfe4 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156dff0 */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156dffc */
    *(uint8_t *)(0x101fd3000) = 0x0;  /* 0x10156e02c */
    *(uint8_t *)(0x101fd3000 + 0x1) = 0x0;  /* 0x10156e038 */
    *(uint8_t *)(0x101fd3000 + 0x2) = 0x0;  /* 0x10156e044 */
    *(uint8_t *)(0x101fd3000 + 0x3) = 0x0;  /* 0x10156e064 */
    *(uint8_t *)(0x101fd3000 + 0x4) = 0x0;  /* 0x10156e078 */
    *(uint8_t *)(0x101fd3000 + 0x5) = 0x0;  /* 0x10156e084 */
    *(uint8_t *)(0x101fd3000 + 0x6) = 0x0;  /* 0x10156e090 */
    *(uint8_t *)(0x101fd3000 + 0x7) = 0x0;  /* 0x10156e0a0 */
    *(uint8_t *)(0x101fd3000 + 0x8) = 0x0;  /* 0x10156e0b4 */
    *(uint8_t *)(0x101fd3000 + 0x9) = 0x0;  /* 0x10156e0d0 */
    *(uint8_t *)(0x101fd3000 + 0xa) = 0x0;  /* 0x10156e0e0 */
    *(uint8_t *)(0x101fd3000 + 0xb) = 0x0;  /* 0x10156e0ec */
    *(uint8_t *)(0x101fd3000 + 0xc) = 0x0;  /* 0x10156e100 */
    *(uint8_t *)(0x101fd3000 + 0xd) = 0x0;  /* 0x10156e10c */
    *(uint8_t *)(0x101fd3000 + 0xe) = 0x0;  /* 0x10156e118 */
    *(uint8_t *)(0x101fd3000 + 0xf) = 0x0;  /* 0x10156e124 */
    *(uint8_t *)(0x101fd3000 + 0x10) = 0x9c;  /* 0x10156e134 */
    *(uint8_t *)(0x101fd3000 + 0x11) = 0x64;  /* 0x10156e144 */
    *(uint8_t *)(0x101fd3000 + 0x12) = 0x62;  /* 0x10156e158 */
    *(uint8_t *)(0x101fd3000 + 0x13) = 0x22;  /* 0x10156e16c */
    /* 0x10156e178: bfxil w0, w1, #0, #2 */
    *(uint8_t *)(0x101fd3000 + 0x14) = 0x6b;  /* 0x10156e17c */
    *(uint8_t *)(0x101fd3000 + 0x15) = 0x15;  /* 0x10156e188 */
    *(uint8_t *)(0x101fd3000 + 0x16) = 0x7e;  /* 0x10156e194 */
    *(uint8_t *)(0x101fd3000 + 0x17) = 0x18;  /* 0x10156e1a0 */
    *(uint8_t *)(0x101fd3000 + 0x18) = 0x67;  /* 0x10156e1b4 */
    *(uint8_t *)(0x101fd3000 + 0x19) = 0x42;  /* 0x10156e1c0 */
    *(uint8_t *)(0x101fd3000 + 0x1a) = 0xe6;  /* 0x10156e1d4 */
    *(uint8_t *)(0x101fd3000 + 0x1b) = 0xdd;  /* 0x10156e1e4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e20c */
    /* 0x10156e21c: bfxil w1, w0, #0, #7 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156e224 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e234 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e240 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e25c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e26c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e278 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156e28c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e2a0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156e2ac */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156e2dc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e2ec */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e300 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e314 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e328 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156e344 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156e358 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156e37c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156e39c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e3a8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156e3c0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e3cc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e3d8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e3f4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e400 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e414 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156e430 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e43c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e44c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e458 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156e464 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156e48c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e4a0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e4b8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e4c4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156e4e0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156e4f8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e508 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e528 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e534 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e540 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e554 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156e570 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e584 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e598 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156e5a4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e5b0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156e5cc */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156e5d8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156e5f8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156e604 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156e620 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156e630 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156e640 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156e650 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156e668 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156e680 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156e69c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x10156e6b4 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156e6c8 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x0;  /* 0x10156e6ec */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156e6fc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e718 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e730 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e740 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156e764 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e770 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e77c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e78c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e7a8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e7bc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156e7c8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e7d4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156e7f8 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e808 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156e814 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156e82c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e83c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156e84c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156e864 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e880 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156e898 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156e8b8 */
    /* 0x10156e8c4: bfxil w26, w27, #0, #2 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156e8c8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156e8d4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156e8e0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156e900 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10156e920 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156e92c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156e93c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156e948 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156e960 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156e988 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156e99c */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156e9ac */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156e9b8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156e9cc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156e9e8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10156ea00 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ea18 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ea24 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ea30 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156ea44 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ea5c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ea6c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ea80 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156ea98 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156eaa8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156eab8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156eae0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156eaf0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156eafc */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156eb18 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156eb30 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156eb40 */
    /* 0x10156eb50: bfxil w13, w27, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156eb58 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156eb64 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x10156eb7c */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156eba8 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ebc0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ebcc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156ebdc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156ebfc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156ec18 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ec2c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ec3c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156ec48 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156ec60 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156ec74 */
    /* 0x10156ec80: bfxil w13, w5, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156ec84 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156eca0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156ecb8 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x10156ecd8 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156ecf4 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156ed00 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156ed10 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156ed24 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156ed40 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156ed54 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156ed60 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156ed78 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156ed88 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x0;  /* 0x10156eda4 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x8c;  /* 0x10156edb8 */
    *(uint8_t *)(0x101fd2000 + 0x1a) = 0x0;  /* 0x10156edd4 */
    *(uint8_t *)(0x101fd2000 + 0x1b) = 0xe3;  /* 0x10156ede4 */
    *(uint8_t *)(0x101fd2000 + 0x1c) = 0x2f;  /* 0x10156edf4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156ee10 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ee28 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ee34 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156ee50 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ee68 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156ee7c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156ee88 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156ee9c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156eea8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156eebc */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156eedc */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156eee8 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156ef08 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156ef30 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156ef3c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156ef4c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156ef64 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156ef70 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156ef98 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156efac */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156efb8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156efc8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156efe0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156f000 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f014 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f028 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156f040 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156f054 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156f074 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f084 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f090 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f0a4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f0b0 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156f0c8 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0;  /* 0x10156f0e4 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156f100 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156f11c */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156f12c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x10156f140 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156f164 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156f170 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156f18c */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156f1a0 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156f1b4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f1c0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156f1cc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156f1dc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f1f4 */
    /* 0x10156f204: bfxil w20, w28, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156f20c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156f220 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f234 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156f240 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f250 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156f26c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f278 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156f294 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156f2ac */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f2c4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156f2d4 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f2e0 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156f2f8 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156f304 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156f310 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156f328 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156f334 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x0;  /* 0x10156f350 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156f378 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f388 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156f3a8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156f3b8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f3c4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156f3d0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f3e0 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f3f8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156f404 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f41c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156f42c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f438 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f444 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f454 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f46c */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f480 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156f4a4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f4bc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156f4e0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156f4ec */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f500 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156f50c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f528 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f544 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156f558 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f57c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156f590 */
    /* 0x10156f598: bfxil w8, w28, #0, #1 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156f5a0 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f5b8 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f5c8 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f5dc */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f5f0 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f5fc */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156f60c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156f620 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156f648 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f658 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156f670 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156f690 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156f6a0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156f6bc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f6c8 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f6d4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156f704 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156f720 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156f730 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156f754 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156f764 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f774 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f784 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f798 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f7b0 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156f7c4 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156f7d4 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x0;  /* 0x10156f7f0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156f808 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156f828 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156f838 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156f848 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156f868 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156f878 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156f888 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156f8a4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156f8c0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156f8d4 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156f8e4 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x10156f918 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x10156f924 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156f934 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156f93c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156f948 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156f960 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156f97c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156f990 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x10156f9ac */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156f9bc */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156f9c8 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x10156f9e0 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156f9f0 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0xd6;  /* 0x10156f9fc */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x65;  /* 0x10156fa08 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x8c;  /* 0x10156fa1c */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x10156fa48 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fa5c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fa68 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fa74 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156fa80 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fa8c */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156faac */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fabc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fad0 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fae4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156faf4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fb00 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156fb20 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156fb30 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10156fb50 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x10156fb64 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156fb74 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x10156fb90 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156fb9c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x10156fbb4 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156fbd4 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x10156fbf0 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0;  /* 0x10156fc0c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x10156fc1c */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156fc30 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156fc48 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10156fc60 */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156fc70 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156fc94 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fca4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fcb4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fcc0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156fccc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x10156fce8 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156fd04 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156fd1c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156fd28 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156fd3c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156fd4c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156fd60 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156fd88 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fd94 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x10156fda8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10156fdb8 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10156fdc4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fddc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x10156fdf4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10156fe10 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x10156fe20 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10156fe3c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10156fe4c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x10156fe5c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10156fe70 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10156fe80 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10156fe8c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x10156fe98 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10156feb0 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x10156fec0 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x10156fed0 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10156fedc */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x10156fef0 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x10156fefc */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10156ff0c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x6a;  /* 0x10156ff1c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x10156ff40 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x10156ff4c */
    /* 0x10156ff58: bfxil w6, w13, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x10156ff5c */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x10156ff6c */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x37;  /* 0x10156ff78 */
    *(uint8_t *)(0x101fd2000 + 0x16) = 0x57;  /* 0x10156ff90 */
    *(uint8_t *)(0x101fd2000 + 0x17) = 0x0;  /* 0x10156ffb8 */
    *(uint8_t *)(0x101fd2000 + 0x18) = 0x0;  /* 0x10156ffd4 */
    *(uint8_t *)(0x101fd2000 + 0x19) = 0x0;  /* 0x10156ffe8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570004 */
    /* 0x101570014: bfxil w13, w1, #0, #5 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x10157001c */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x10157002c */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10157004c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10157005c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570068 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x101570084 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x1015700a0 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x1015700b8 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x1015700c8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015700d4 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x1015700ec */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x101570108 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570118 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570138 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570144 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570154 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x10157017c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x10157018c */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x1015701a0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x1015701b4 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x1015701c0 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x1015701cc */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x1015701d8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015701e8 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x1015701fc */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x10157020c */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570218 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x101570228 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x101570248 */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0;  /* 0x101570260 */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0x0;  /* 0x101570280 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x0;  /* 0x101570290 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x1015702a0 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x0;  /* 0x1015702cc */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x1015702e4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x1015702f4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570304 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x10157031c */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570328 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570334 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x10157034c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x10157036c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x10157038c */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x10157039c */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015703ac */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x0;  /* 0x1015703cc */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x1015703e0 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x1015703f8 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x101570418 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0xcb;  /* 0x10157042c */
    *(uint8_t *)(0x101fd2000 + 0x10) = 0x0;  /* 0x10157043c */
    *(uint8_t *)(0x101fd2000 + 0x11) = 0xdf;  /* 0x101570450 */
    *(uint8_t *)(0x101fd2000 + 0x12) = 0x5c;  /* 0x101570460 */
    *(uint8_t *)(0x101fd2000 + 0x13) = 0x8f;  /* 0x101570474 */
    *(uint8_t *)(0x101fd2000 + 0x14) = 0x78;  /* 0x10157048c */
    *(uint8_t *)(0x101fd2000 + 0x15) = 0x0;  /* 0x1015704b4 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x1015704cc */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x1015704d8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x1015704e8 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x1015704fc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x101570514 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x101570534 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x101570544 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x101570550 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x101570578 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570588 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x1015705a4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x1015705b0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x1015705c0 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x1015705dc */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x1015705e8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570604 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570614 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570624 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570638 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x101570650 */
    /* 0x101570668: bfxil w5, w4, #0, #1 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x10157066c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x101570690 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x1015706a8 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x1015706c0 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x1015706d8 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x1015706ec */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x1015706fc */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x101570718 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x0;  /* 0x101570728 */
    /* 0x101570734: bfxil w1, w0, #0, #6 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x1c;  /* 0x101570738 */
    *(uint8_t *)(0x101fd2000 + 0xf) = 0x0;  /* 0x101570754 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10157077c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570788 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570798 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x1015707bc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x1015707d4 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x1015707e0 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x1015707f8 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0x0;  /* 0x101570818 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x101570824 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0x0;  /* 0x101570840 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x0;  /* 0x101570854 */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x101570860 */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x80;  /* 0x101570878 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570890 */
    *(uint8_t *)(0x101fd2000 + 0xe) = 0x0;  /* 0x1015708a8 */
    *(uint8_t *)(0x101fd2000) = 0x0;  /* 0x1015708d4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x1015708e0 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x1015708f4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570900 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x101570928 */
    /* 0x101570938: bfxil w14, w17, #0, #1 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x101570940 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x101570950 */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x10157095c */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x29;  /* 0x101570968 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x101570978 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x10157099c */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x1015709b4 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x1015709c4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0x0;  /* 0x1015709dc */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x1015709ec */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x101570a0c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x101570a1c */
    *(uint8_t *)(0x101fd2000 + 0x7) = 0xe7;  /* 0x101570a2c */
    /* 0x101570a38: bfxil w17, w14, #0, #4 */
    *(uint8_t *)(0x101fd2000 + 0x8) = 0x0;  /* 0x101570a44 */
    *(uint8_t *)(0x101fd2000 + 0x9) = 0xd0;  /* 0x101570a50 */
    *(uint8_t *)(0x101fd2000 + 0xa) = 0x70;  /* 0x101570a5c */
    *(uint8_t *)(0x101fd2000 + 0xb) = 0x38;  /* 0x101570a6c */
    *(uint8_t *)(0x101fd2000 + 0xc) = 0x0;  /* 0x101570a88 */
    *(uint8_t *)(0x101fd2000 + 0xd) = 0x5a;  /* 0x101570a94 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570ab4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570acc */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x0;  /* 0x101570ae4 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570af0 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570b08 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570b18 */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x38;  /* 0x101570b34 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570b48 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570b60 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570b70 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570b78 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570b90 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570b9c */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x101570bb8 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570bd4 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x78;  /* 0x101570be8 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570bfc */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570c10 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0xeb;  /* 0x101570c20 */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x70;  /* 0x101570c38 */
    *(uint8_t *)(0x101fd2000) = 0xc6;  /* 0x101570c58 */
    *(uint8_t *)(0x101fd2000 + 0x1) = 0x0;  /* 0x101570c74 */
    *(uint8_t *)(0x101fd2000 + 0x2) = 0x49;  /* 0x101570c90 */
    *(uint8_t *)(0x101fd2000 + 0x3) = 0xfc;  /* 0x101570ca4 */
    *(uint8_t *)(0x101fd2000 + 0x4) = 0x0;  /* 0x101570ccc */
    *(uint8_t *)(0x101fd2000 + 0x5) = 0x0;  /* 0x101570cec */
    *(uint8_t *)(0x101fd2000 + 0x6) = 0x0;  /* 0x101570cfc */
    *(uint64_t *)(0x6c700000 + 0x92c) = 0x0;  /* 0x101570d04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x930)) + (0x0)));  /* runtime-computed target */  /* 0x101570d10 */
    return 0;  /* 0x101570d10 */
    uint64_t t_d1c = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570d1c */
    uint64_t t_d70 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570d70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x17f0)) + (0x1)));  /* runtime-computed target */  /* 0x101570d84 */
    return 0;  /* 0x101570d84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x17e0)) + ((t_d70 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101570da0 */
    return 0;  /* 0x101570da0 */
    uint64_t t_dac = sub_100008000(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570dac */
    uint64_t t_db0 = sub_1001badf4(t_dac, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570db0 */
    uint64_t t_dbc = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x17d0)) + ((t_dbc == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101570ddc */
    return 0;  /* 0x101570ddc */
L_101570de0:;
    *(uint64_t *)(0x6c700000 + 0x87c) = *(uint64_t *)(0x0 + 0x17d0);  /* 0x101570de0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x880)) + (*(uint64_t *)(0x0 + 0x17d0))));  /* runtime-computed target */  /* 0x101570df0 */
    return 0;  /* 0x101570df0 */
L_101570df4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3ca0)) + (0x1)));  /* runtime-computed target */  /* 0x101570e38 */
    return 0;  /* 0x101570e38 */
L_101570e3c:;
    uint64_t t_e44 = sub_101551628(0x101fd3000, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x101570e44 */
    *(uint64_t *)(((sp + 0x0) + 0x0) + 0x50) = (t_e44 == 0x0 ? 1 : 0);  /* 0x101570e58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) + ((t_e44 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101570e68 */
    return 0;  /* 0x101570e68 */
    v11_e88 = (*(uint64_t *)((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) + ((t_e44 == 0x0 ? 1 : 0)))) & ~ ((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) | ~ 0xffffffff7cffe5df);  /* 0x101570e88 */
    v12_e8c = ((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) | ~ 0xffffffff7cffe5df) & ~ (*(uint64_t *)((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) + ((t_e44 == 0x0 ? 1 : 0))));  /* 0x101570e8c */
    v12_e94 = ((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) | ~ 0xffffffff7cffe5df) & (*(uint64_t *)((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) + ((t_e44 == 0x0 ? 1 : 0))));  /* 0x101570e94 */
    v10_e98 = ((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) | ~ 0xffffffff7cffe5df) | (*(uint64_t *)((*(uint64_t *)(((sp + 0x0) + 0x0) + 0x54)) + ((t_e44 == 0x0 ? 1 : 0))));  /* 0x101570e98 */
    /* 0x101570ec8: ccmp x10, #0, #4, ne */
    /* decoy store removed: slot never read */
    v11_ed8 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x1d80)) + ((((v10_e98 * v12_e94 + (v12_e8c * v11_e88)) ^ 0x3bc00000) > 0x463f0000 ? 1 : 0)));  /* 0x101570ed8 */
    ax_indirect_jump(v11_ed8);  /* runtime-computed target */  /* 0x101570ee0 */
    return 0;  /* 0x101570ee0 */
    uint64_t t_eec = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x0);  /* 0x101570eec */
    uint64_t t_efc = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x0);  /* 0x101570efc */
    uint64_t t_f04 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_efc);  /* 0x101570f04 */
    uint64_t t_f1c = (uint64_t)_dispatch_after(t_eec, t_f04, 0x101934000);  /* 0x101570f1c */
    _objc_release(t_f04);  /* 0x101570f24 */
    /* 0x101570f4c: umull x8, w8, w9 */
    uint64_t t_f88 = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x101934000);  /* 0x101570f88 */
    uint64_t t_f98 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x101570f98 */
    uint64_t t_fa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f98);  /* 0x101570fa0 */
    uint64_t t_fb8 = (uint64_t)_dispatch_after(t_f88, t_fa0, 0x101934000);  /* 0x101570fb8 */
    _objc_release(t_fa0);  /* 0x101570fc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2960)) + (0x0)));  /* runtime-computed target */  /* 0x101570fd4 */
    return 0;  /* 0x101570fd4 */
    uint64_t t_fe0 = sub_101551628(0x101fd3000, t_fa0, 0x101934000, 0x0, 0x0, 0x0);  /* 0x101570fe0 */
    uint64_t t_fec = sub_101551628(0x101fd3000, t_fa0, 0x101934000, 0x0, 0x0, 0x0);  /* 0x101570fec */
    *(uint64_t *)(0x6c700000 + 0x2ec) = 0x0;  /* 0x101570ff4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x6c700000 + 0x2f0)) + 0x8));  /* runtime-computed target */  /* 0x101571004 */
    return 0;  /* 0x101571004 */
    /* 0x101571010: svc #0x80 */
    /* 0x101571018: svc #0x80 */
    goto L_101571034;  /* 0x101571020 */
L_101571024:;
    /* 0x101571030: svc #0x80 */
L_101571034:;
    *(uint64_t *)(t_f88) = 0x101552000;  /* 0x101571040 */
    /* 0x101571084: svc #0x80 */
    /* 0x10157108c: svc #0x80 */
    goto L_1015710a8;  /* 0x101571094 */
L_101571098:;
    /* 0x1015710a4: svc #0x80 */
L_1015710a8:;
    *(uint64_t *)(t842) = 0x101552000;  /* 0x1015710b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + (0x1)));  /* runtime-computed target */  /* 0x1015710d0 */
    return 0;  /* 0x1015710d0 */
    goto L_10155e090;  /* 0x1015710d4 */
L_1015710d8:;
    t989 = (0x27e9e29a77380000 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + (0x1)))) * (0x27e9e29a77380000 & ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + (0x1))));  /* 0x101571120 */
    t990 = (0x27e9e29a77380000 | (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + (0x1)))) * (0x27e9e29a77380000 & (*(uint64_t *)((*(uint64_t *)(0x0 + 0x3590)) + (0x1)))) + t989;  /* 0x10157112c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1da0)) + (((t990 & 0x29cb0000) > 0x4e520000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101571160 */
    return 0;  /* 0x101571160 */
    t991 = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x0);  /* 0x10157116c */
    t992 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x0);  /* 0x10157117c */
    t993 = (uint64_t)_objc_retainAutoreleasedReturnValue(t992);  /* 0x101571184 */
    t994 = (uint64_t)_dispatch_after(t991, t993, 0x101934000);  /* 0x10157119c */
    _objc_release(t993);  /* 0x1015711a4 */
    /* 0x1015711d0: umull x8, w8, w9 */
    t995 = (uint64_t)_dispatch_time(0x0, 0x6c700000, 0x101934000);  /* 0x1015711f8 */
    t996 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x101571208 */
    t997 = (uint64_t)_objc_retainAutoreleasedReturnValue(t996);  /* 0x101571210 */
    t998 = (uint64_t)_dispatch_after(t995, t997, 0x101934000);  /* 0x101571228 */
    _objc_release(t997);  /* 0x101571230 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x101571234 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x4)) + (0x1)));  /* runtime-computed target */  /* 0x101571244 */
    return 0;  /* 0x101571244 */
    /* 0x101571250: svc #0x80 */
    /* 0x101571258: svc #0x80 */
    goto L_101571274;  /* 0x101571260 */
L_101571264:;
    /* 0x101571270: svc #0x80 */
L_101571274:;
    *(uint64_t *)(0x0) = 0x101552000;  /* 0x101571280 */
    /* 0x1015712ec: svc #0x80 */
    /* 0x1015712f4: svc #0x80 */
    goto L_101571310;  /* 0x1015712fc */
L_101571300:;
    /* 0x10157130c: svc #0x80 */
L_101571310:;
    *(uint64_t *)(0x0) = 0x101552000;  /* 0x10157131c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1590)) + (0x0)));  /* runtime-computed target */  /* 0x101571330 */
    return 0;  /* 0x101571330 */
L_101571334:;
    *(uint64_t *)(0x0 + 0x94c) = ((*(uint64_t *)((*(uint64_t *)(0x0 + 0x1590)) + (0x0))) == 0x0 ? 1 : 0);  /* 0x10157133c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x950)) + (((*(uint64_t *)((*(uint64_t *)(0x0 + 0x1590)) + (0x0))) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10157135c */
    return 0;  /* 0x10157135c */
    t999 = (uint64_t)_dispatch_time(0x0, 0x0, 0x0);  /* 0x101571368 */
    t1000 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x0);  /* 0x101571378 */
    t1001 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1000);  /* 0x101571380 */
    t1002 = (uint64_t)_dispatch_after(t999, t1001, 0x101934000);  /* 0x101571398 */
    _objc_release(t1001);  /* 0x1015713a0 */
    /* 0x1015713cc: eon w8, w8, w9 */
    t1003 = (uint64_t)_dispatch_time(0x0, 0x0, 0x101934000);  /* 0x1015713fc */
    t1004 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x10157140c */
    t1005 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1004);  /* 0x101571414 */
    t1006 = (uint64_t)_dispatch_after(t1003, t1005, 0x101934000);  /* 0x10157142c */
    _objc_release(t1005);  /* 0x101571434 */
    *(uint64_t *)(0x0 + 0x6ac) = 0x1;  /* 0x101571438 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1)));  /* runtime-computed target */  /* 0x101571448 */
    return 0;  /* 0x101571448 */
    t1007 = (0x790a3ec23cff10b | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1)))) * (0x790a3ec23cff10b & ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1))));  /* 0x101571490 */
    t1008 = (0x790a3ec23cff10b | (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1)))) * (0x790a3ec23cff10b & (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1)))) + t1007;  /* 0x10157149c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2b80)) + (((t1008 + 0x7bd70000) > 0x42c90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015714d4 */
    return 0;  /* 0x1015714d4 */
L_1015714d8:;
    t1009 = (0x2a0ea76d32a3735a & ~ (*(uint64_t *)((*(uint64_t *)(0x1 + 0x2b80)) + (((t1008 + 0x7bd70000) > 0x42c90000 ? 1 : 0))))) * ((*(uint64_t *)((*(uint64_t *)(0x1 + 0x2b80)) + (((t1008 + 0x7bd70000) > 0x42c90000 ? 1 : 0)))) & ~ 0x2a0ea76d32a3735a);  /* 0x1015714f4 */
    t1010 = (0x2a0ea76d32a3735a | (*(uint64_t *)((*(uint64_t *)(0x1 + 0x2b80)) + (((t1008 + 0x7bd70000) > 0x42c90000 ? 1 : 0))))) * (0x2a0ea76d32a3735a & (*(uint64_t *)((*(uint64_t *)(0x1 + 0x2b80)) + (((t1008 + 0x7bd70000) > 0x42c90000 ? 1 : 0))))) + t1009;  /* 0x101571500 */
    t1011 = (t1010 | 0xc4fa0000) & ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1))) * (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1))) & ~ (t1010 | 0xc4fa0000);  /* 0x101571518 */
    t1012 = (t1010 | 0xc4fa0000) | (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1))) * (t1010 | 0xc4fa0000) & (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1))) + t1011;  /* 0x101571524 */
    *(uint64_t *)(0x0 + 0x8ac) = (t1012 != 0x31680000 ? 1 : 0);  /* 0x101571538 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8b0)) + ((t1012 != 0x31680000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101571548 */
    return 0;  /* 0x101571548 */
L_10157154c:;
    /* 0x101571590: ccmp x20, #0, #4, ne */
    *(uint64_t *)(0x0 + 0x88c) = (((0x18929d3593c10000 & (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1)))) ^ 0x528d0000) > 0x29490000 ? 1 : 0);  /* 0x101571598 */
    t1013 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x890)) + ((((0x18929d3593c10000 & (*(uint64_t *)((*(uint64_t *)(0x0 + 0x6b0)) + (0x1)))) ^ 0x528d0000) > 0x29490000 ? 1 : 0)));  /* 0x1015715a0 */
    ax_indirect_jump(t1013);  /* runtime-computed target */  /* 0x1015715a8 */
    return 0;  /* 0x1015715a8 */
    *(uint64_t *)(t1003) = *(uint64_t *)(0x101930000 + 0xef8);  /* 0x1015715b8 */
    *(uint64_t *)(*(uint64_t *)(0x0 + 0x890)) = *(uint64_t *)(0x101931000 + 0xc8);  /* 0x1015715c8 */
    *(uint64_t *)(t1003) = *(uint64_t *)(0x101930000 + 0xef8);  /* 0x101571614 */
    *(uint64_t *)(*(uint64_t *)(0x0 + 0x890)) = *(uint64_t *)(0x101931000 + 0xc8);  /* 0x101571624 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2ba0)) + (0x1)));  /* runtime-computed target */  /* 0x101571644 */
    return 0;  /* 0x101571644 */
    t1014 = objc_msgSend(0x4008000000000211, t833);  /* 0x10157164c */
    /* indirect call through 0x0 */  /* 0x10157165c */
    /* decoy store removed: slot never read */
    t1015 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2b90)) + (((((0x792a9a30 / 0x5d36aa83) ^ 0xe4620000) * 0xd8610000 + 0xd8690000) < 0x4cf90000 ? 1 : 0)));  /* 0x1015716b8 */
    ax_indirect_jump(t1015);  /* runtime-computed target */  /* 0x1015716c0 */
    return 0;  /* 0x1015716c0 */
L_1015716c4:;
L_1015716c8:;
    *(uint64_t *)(0x0 + 0x95c) = ((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0);  /* 0x101571728 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101571738 */
    return 0;  /* 0x101571738 */
    t1016 = (0x7d6ddebf | t1015) * (0x7d6ddebf & t1015) + (0x7d6ddebf & ~ t1015) * (t1015 & ~ 0x7d6ddebf) | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0))));  /* 0x10157176c */
    t1017 = (0x7d6ddebf | t1015) * (0x7d6ddebf & t1015) + (0x7d6ddebf & ~ t1015) * (t1015 & ~ 0x7d6ddebf) | (*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0))));  /* 0x101571770 */
    /* decoy store removed: slot never read */
    t1018 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x3020)) + (((*(uint32_t *)(*(uint64_t *)(0x6c700000 + 0x930))) + (t1016 & t1017) > 0x6e00000 ? 1 : 0)));  /* 0x101571798 */
    ax_indirect_jump(t1018);  /* runtime-computed target */  /* 0x1015717a0 */
    return 0;  /* 0x1015717a0 */
    *(uint64_t *)(*(uint32_t *)(t1014)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015717b0 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015717c0 */
    /* 0x1015717c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0))))) = 0x0;  /* 0x1015717c8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0)))) + 0x8)) = 0x0;  /* 0x1015717c8 */
    /* 0x1015717e8: umull x8, w8, w9 */
    *(uint64_t *)(*(uint32_t *)(t1014)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x101571818 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x101571828 */
    /* 0x10157182c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0))))) = 0x0;  /* 0x101571830 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x0 + 0x960)) + (((t1015 + 0xe0300000) - (0xe0300000 & t1015) > 0x8dfc0000 ? 1 : 0)))) + 0x8)) = 0x0;  /* 0x101571830 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1dd0)) + (0x1)));  /* runtime-computed target */  /* 0x101571844 */
    return 0;  /* 0x101571844 */
    t1019 = sub_101551628(0x101fd3000, t834, 0x101934000, 0x0, 0x0, 0x0);  /* 0x101571850 */
    t1020 = sub_101551628(0x101fd3000, t834, 0x101934000, 0x0, 0x0, 0x0);  /* 0x10157188c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2990)) + (0x1)));  /* runtime-computed target */  /* 0x1015718a0 */
    return 0;  /* 0x1015718a0 */
    t1021 = (uint64_t)_dispatch_time(0x0, 0x0, 0x101934000);  /* 0x1015718ac */
    t1022 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x1015718bc */
    t1023 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1022);  /* 0x1015718c4 */
    t1024 = (uint64_t)_dispatch_after(t1021, t1023, 0x101934000);  /* 0x1015718dc */
    _objc_release(t1023);  /* 0x1015718e4 */
    /* 0x10157190c: umull x8, w8, w9 */
    t1025 = (uint64_t)_dispatch_time(0x0, 0x0, 0x101934000);  /* 0x101571954 */
    t1026 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x101934000);  /* 0x101571964 */
    t1027 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1026);  /* 0x10157196c */
    t1028 = (uint64_t)_dispatch_after(t1025, t1027, 0x101934000);  /* 0x101571984 */
    _objc_release(t1027);  /* 0x10157198c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0xf788d9 */  /* 0x1015719a0 */
    }
L_101557dc0:;  /* target 0x101557dc0 was not a block leader */
    /* control continues at the address above */
L_101557df4:;  /* target 0x101557df4 was not a block leader */
    /* control continues at the address above */
L_101557f50:;  /* target 0x101557f50 was not a block leader */
    /* control continues at the address above */
L_101557f58:;  /* target 0x101557f58 was not a block leader */
    /* control continues at the address above */
}