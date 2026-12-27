/* helpers around 0x1015e0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1015e021c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e021c */
{
    uint64_t v10_3dc = 0;  /* reconstructed temporary */
    uint64_t v10_87c = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* 0x1015e0290: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036058, 0x0));  /* table 102036058, 64 entries */  /* 0x1015e03a4 */
    return 0;  /* 0x1015e03a4 */
L_1015e03a8:;
    /* 0x1015e03c4: umull x10, w10, w11 */
    v10_3dc = (((0xbb54efd7 / 0xaba0e2d4) >> 0x3f) & 0x25b91b3d) + (((0xbb54efd7 / 0xaba0e2d4) >> 0x3f) | 0x25b91b3d) + (0x3a8c493e | ~ (((0xbb54efd7 / 0xaba0e2d4) >> 0x3f) & 0x25b91b3d) + (((0xbb54efd7 / 0xaba0e2d4) >> 0x3f) | 0x25b91b3d));  /* 0x1015e03dc */
    /* 0x1015e03f4: ccmp x19, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((v10_3dc != 0x1028cc12)) goto L_1015e0410;  /* 0x1015e040c */
    goto L_1015e03a8;  /* 0x1015e040c */
L_1015e0410:;
    /* decoy store removed: slot never read */
    if ((a1 != 0x0)) {
        goto L_1015e06f8;  /* 0x1015e0424 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036088, 0x0));  /* table 102036088, 64 entries */  /* 0x1015e04b0 */
    return 0;  /* 0x1015e04b0 */
L_1015e04b4:;
    /* 0x1015e04e8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020360b8, 0x1));  /* table 1020360b8, 64 entries */  /* 0x1015e0520 */
    return 0;  /* 0x1015e0520 */
L_1015e0524:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020360c8, 0x1));  /* table 1020360c8, 64 entries */  /* 0x1015e0570 */
    return 0;  /* 0x1015e0570 */
L_1015e0574:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020360c8, 0x1));  /* table 1020360c8, 64 entries */  /* 0x1015e05c0 */
    return 0;  /* 0x1015e05c0 */
L_1015e05c4:;
    /* decoy store removed: slot never read */
    if ((a2 <= x25)) goto L_1015e06f8;  /* 0x1015e05dc */
L_1015e05e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020360e8, 0x0));  /* table 1020360e8, 64 entries */  /* 0x1015e0634 */
    return 0;  /* 0x1015e0634 */
L_1015e0638:;
    uint64_t t_64c = sub_100fe7cbc(x25 + a0, a1 + x25, ((/* subs */ 0) < 0x10 ? /* subs */ 0 : 0x10000), a3, a4, a5);  /* 0x1015e064c */
L_1015e0650:;
    /* 0x1015e066c: umull x8, w8, w9 */
    uint64_t t_6c0 = sub_100fe7cbc(x25 + a0, a1 + x25, ((((a2 - x26) - x25) + x26) < 0x10 ? ((a2 - x26) - x25) + x26 : 0x10000), a3, a4, a5);  /* 0x1015e06c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020360f8, 0x1));  /* table 1020360f8, 64 entries */  /* 0x1015e06d4 */
    return 0;  /* 0x1015e06d4 */
L_1015e06d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036108, t_6c0));  /* table 102036108, 64 entries */  /* 0x1015e06f4 */
    return 0;  /* 0x1015e06f4 */
L_1015e06f8:;
    /* decoy store removed: slot never read */
L_1015e07c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036128, 0x0));  /* table 102036128, 64 entries */  /* 0x1015e07f4 */
    return 0;  /* 0x1015e07f4 */
L_1015e07f8:;
    return (uint64_t)(a2 <= x25 ? 1 : 0);  /* 0x1015e0818 */
L_1015e081c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020360a8, 0x102018000));  /* table 1020360a8, 64 entries */  /* 0x1015e084c */
    return 0;  /* 0x1015e084c */
L_1015e0850:;
    v10_87c = ((((0x1f733fd4 / 0x19915ac6) * 0x12dd6712) & ~ 0xb70a8c66) << 0x1) - (((0x1f733fd4 / 0x19915ac6) * 0x12dd6712) ^ 0xb70a8c66);  /* 0x1015e087c */
    /* decoy store removed: slot never read */
    if (((v10_87c * 0xe5884f15) < 0x3133492f)) goto L_1015e0850;  /* 0x1015e08e0 */
    goto L_1015e081c;  /* 0x1015e08e0 */
}

uint64_t sub_1015e08e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e08e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t v8_d54 = 0;  /* reconstructed temporary */
    uint64_t v10_f20 = 0;  /* reconstructed temporary */
    uint64_t v15_c60 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036138, 0x0));  /* table 102036138, 64 entries */  /* 0x1015e0a90 */
    return 0;  /* 0x1015e0a90 */
L_1015e0a94:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015e0aac:;
        return (uint64_t)a0;  /* 0x1015e0ac8 */
    }
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015e0acc */
L_1015e0ad0:;
    /* 0x1015e0af8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020361a8, 0x0));  /* table 1020361a8, 64 entries */  /* 0x1015e0b30 */
    return 0;  /* 0x1015e0b30 */
L_1015e0b34:;
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x1015e0b34 */
L_1015e0b38:;
    /* 0x1015e0b6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xf6abbeb0 | ~ w27) + 0x454963b5) >> 0x3c) == 0xa8f7293)) goto L_1015e0b38;  /* 0x1015e0b9c */
L_1015e0ba0:;
    /* decoy store removed: slot never read */
    if (((((0xf6abbeb0 | ~ w27) + 0x454963b5) >> 0x3c) == 0xa8f7293)) goto L_1015e0bc0;  /* 0x1015e0bbc */
    goto L_1015e0ad0;  /* 0x1015e0bbc */
L_1015e0bc0:;
    /* decoy store removed: slot never read */
L_1015e0c3c:;
    v15_c60 = (((((((0xc125e3a / 0x5af7467a) + 0xc72c1fdc) - 0x3d486ca) - 0xc72c1fdc) | 0xc6857de7) * 0x80d4aef9) > 0xc8de5900 ? 1 : 0);  /* 0x1015e0c60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020361e8, v15_c60));  /* table 1020361e8, 64 entries */  /* 0x1015e0c74 */
    return 0;  /* 0x1015e0c74 */
L_1015e0c78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036158, 0x0));  /* table 102036158, 64 entries */  /* 0x1015e0c98 */
    return 0;  /* 0x1015e0c98 */
L_1015e0c9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036168, 0x1));  /* table 102036168, 64 entries */  /* 0x1015e0d1c */
    return 0;  /* 0x1015e0d1c */
L_1015e0d20:;
L_1015e0d24:;
    v8_d54 = ((0x74c923ef / 0xe847e249) + (ax_dispatch(0x102036168, 0x1)) + 0x60cce342) + (0x102013e70 & ~ ((0x74c923ef / 0xe847e249) ^ 0x102013e70) - 0x102013e70);  /* 0x1015e0d54 */
    /* decoy store removed: slot never read */
    if ((v8_d54 < 0x945f8190)) goto L_1015e0c78;  /* 0x1015e0d7c */
    goto L_1015e0d20;  /* 0x1015e0d7c */
L_1015e0d80:;
    *(uint64_t *)(0x1020361e8) = 0x1;  /* 0x1015e0d84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e0e04 */
L_1015e0e0c:;
    *(uint64_t *)(x28) = *(uint32_t *)(a0 + 0x90);  /* 0x1015e0e60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e0ee8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036198, 0x0));  /* table 102036198, 64 entries */  /* 0x1015e0f00 */
    return 0;  /* 0x1015e0f00 */
L_1015e0f04:;
    v10_f20 = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x90)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x90)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f20 */
    *(uint8_t *)(0x102013e90) = v10_f20;  /* 0x1015e0f24 */
    *(uint8_t *)(0x102013e90 + 0x1) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x91)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f30 */
    *(uint8_t *)(0x102013e90 + 0x2) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x92)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f40 */
    *(uint8_t *)(0x102013e90 + 0x3) = (*(uint32_t *)(a0 + 0x90)) | ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x93)) & (*(uint8_t *)(((uint64_t)ax_frame) + 0x93)) | (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f5c */
    *(uint8_t *)(0x102013e90 + 0x4) = (0x1317 & (*(uint32_t *)(a0 + 0x90)) - 0x1317) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f74 */
    *(uint8_t *)(0x102013e90 + 0x5) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x95)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f84 */
    *(uint8_t *)(0x102013e90 + 0x6) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x96)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f9c */
    *(uint8_t *)(0x102013e90 + 0x7) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x97)) - (*(uint8_t *)(((uint64_t)ax_frame) + 0x97)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0fa8 */
    *(uint8_t *)(0x102013e90 + 0x8) = (0x10201ad10 | (*(uint32_t *)(a0 + 0x90))) & (0x10201ad10 | (*(uint32_t *)(a0 + 0x90)));  /* 0x1015e0fc4 */
    *(uint8_t *)(0x102013e90 + 0x9) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x99)) - (*(uint8_t *)(((uint64_t)ax_frame) + 0x99)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0fd8 */
    *(uint8_t *)(0x102013e90 + 0xa) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x9a)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x9a)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0ff4 */
    *(uint8_t *)(0x102013e90 + 0xb) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9b)) - (*(uint8_t *)(((uint64_t)ax_frame) + 0x9b)) & (*(uint32_t *)(a0 + 0x90)) - (*(uint32_t *)(a0 + 0x90));  /* 0x1015e100c */
    *(uint8_t *)(0x102013e90 + 0xc) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9c)) - (*(uint8_t *)(((uint64_t)ax_frame) + 0x9c)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1020 */
    *(uint8_t *)(0x102013e90 + 0xd) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x9d)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x9d)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e103c */
    *(uint8_t *)(0x102013e90 + 0xe) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9e)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e104c */
    *(uint8_t *)(0x102013e90 + 0xf) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9f)) - (*(uint8_t *)(((uint64_t)ax_frame) + 0x9f)) & (*(uint32_t *)(a0 + 0x90)) - (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1060 */
    *(uint8_t *)(0x102013e90 + 0x10) = (*(uint8_t *)(((uint64_t)ax_frame) + 0xa0)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1070 */
    *(uint8_t *)(0x102013e90 + 0x11) = (*(uint8_t *)(((uint64_t)ax_frame) + 0xa1)) & (*(uint32_t *)(a0 + 0x90)) | (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0xa1));  /* 0x1015e1090 */
    *(uint8_t *)(0x102013e90 + 0x12) = (*(uint8_t *)(((uint64_t)ax_frame) + 0xa2)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e10a0 */
L_1015e10a4:;
    *(uint8_t *)(0x102013e90) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e10d0 */
    *(uint8_t *)(0x102013e90 + 0x1) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x91)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x91)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e10e8 */
    *(uint8_t *)(0x102013e90 + 0x2) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x92)) & (*(uint32_t *)(a0 + 0x90)) | (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x92));  /* 0x1015e110c */
    *(uint8_t *)(0x102013e90 + 0x3) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x93)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1124 */
    *(uint8_t *)(0x102013e90 + 0x4) = ((*(uint32_t *)(a0 + 0x90)) & ~ 0x1317) | (0x1317 & (*(uint32_t *)(a0 + 0x90))) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1148 */
    /* 0x1015e1150: umull x10, w10, w12 */
    t1 = ((ax_dispatch(0x102036198, 0x0) - 0xeedb9a21) + (ax_dispatch(0x102036198, 0x0) + 0xffdd89ae) * 0xedd60000) >> (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1154 */
    *(uint8_t *)(0x102013e90 + 0x5) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x95)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e117c */
    *(uint8_t *)(0x102013e90 + 0x6) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x96)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e118c */
    *(uint8_t *)(0x102013e90 + 0x7) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x97)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1198 */
    /* 0x1015e11a4: bfxil w11, w12, #0, #7 */
    *(uint8_t *)(0x102013e90 + 0x8) = 0x10201ad10;  /* 0x1015e11a8 */
    t2 = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x99)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x99)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e11c8 */
    *(uint8_t *)(0x102013e90 + 0x9) = t2;  /* 0x1015e11cc */
    *(uint8_t *)(0x102013e90 + 0xa) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9a)) | (*(uint32_t *)(a0 + 0x90)) & (*(uint32_t *)(a0 + 0x90)) | ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0x9a));  /* 0x1015e11e4 */
    *(uint8_t *)(0x102013e90 + 0xb) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9b)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e11f4 */
    *(uint8_t *)(0x102013e90 + 0xc) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9c)) - (*(uint8_t *)(((uint64_t)ax_frame) + 0x9c)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1208 */
    *(uint8_t *)(0x102013e90 + 0xd) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9d)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1218 */
    *(uint8_t *)(0x102013e90 + 0xe) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9e)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1228 */
    *(uint8_t *)(0x102013e90 + 0xf) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x9f)) - (*(uint8_t *)(((uint64_t)ax_frame) + 0x9f)) & (*(uint32_t *)(a0 + 0x90)) - (*(uint32_t *)(a0 + 0x90));  /* 0x1015e123c */
    t3 = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0xa0)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0xa0)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1258 */
    *(uint8_t *)(0x102013e90 + 0x10) = t3;  /* 0x1015e125c */
    *(uint8_t *)(0x102013e90 + 0x11) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(((uint64_t)ax_frame) + 0xa1)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0xa1)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1278 */
    t4 = (*(uint8_t *)(((uint64_t)ax_frame) + 0xa2)) & (*(uint32_t *)(a0 + 0x90)) | (*(uint8_t *)(((uint64_t)ax_frame) + 0xa2)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1290 */
    *(uint8_t *)(0x102013e90 + 0x12) = t4;  /* 0x1015e1294 */
    /* decoy store removed: slot never read */
    if (((t1 * 0x6b10000) > 0x9e920000)) goto L_1015e0f04;  /* 0x1015e12a8 */
L_1015e12ac:;
    /* 0x1015e12d0: umull x8, w8, w9 */
    t5 = (0x36680000 & ~ (0x40005000 >> (*(uint32_t *)(a0 + 0x90)))) | ((0x40005000 >> (*(uint32_t *)(a0 + 0x90))) & ~ 0x36680000);  /* 0x1015e12e8 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x50ec0000)) goto L_1015e0d80;  /* 0x1015e1310 */
    goto L_1015e0e0c;  /* 0x1015e1310 */
}

uint64_t sub_1015e1314(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e1314 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x340];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020361f8, 0x1));  /* table 1020361f8, 64 entries */  /* 0x1015e14a4 */
    return 0;  /* 0x1015e14a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036208, 0x1));  /* table 102036208, 64 entries */  /* 0x1015e1584 */
    return 0;  /* 0x1015e1584 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0xb0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x28 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015e15a8 */
    return 0;  /* 0x1015e15a8 */
    /* ldrb w8, [x280] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0xa0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015e15cc */
    return 0;  /* 0x1015e15cc */
    /* 0x1015e1610: umull x9, w8, w9 */
    /* 0x1015e1628: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x90] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015e164c */
    return 0;  /* 0x1015e164c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036308, 0x1));  /* table 102036308, 64 entries */  /* 0x1015e16b0 */
    return 0;  /* 0x1015e16b0 */
    return (uint64_t)0x0;  /* 0x1015e16d0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x70] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015e171c */
    return 0;  /* 0x1015e171c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x60] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015e1774 */
    return 0;  /* 0x1015e1774 */
    /* 0x1015e1794: eon w8, w8, w25 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x50] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015e17dc */
    return 0;  /* 0x1015e17dc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x40] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015e17fc */
    return 0;  /* 0x1015e17fc */
    t1 = (uint64_t)_strcmp(x28, ax_dispatch(0x101934ed8, 0x1));  /* 0x1015e1810 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x30] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015e182c */
    return 0;  /* 0x1015e182c */
    /* decoy store removed: slot never read */
    /* ldr x11, [x27 + 0x20] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015e18d4 */
    return 0;  /* 0x1015e18d4 */
    /* 0x1015e1914: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x27 + 0x10] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015e1950 */
    return 0;  /* 0x1015e1950 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x310)) + 0x8));  /* runtime-computed target */  /* 0x1015e197c */
    return 0;  /* 0x1015e197c */
    *(uint8_t *)(0xb84c8549) = (*(uint8_t *)(x0)) - ((*(uint8_t *)(x0)) & 0x29) + 0x29;  /* 0x1015e1994 */
    *(uint8_t *)(0xb84c8549 + 0x1) = (*(uint8_t *)(x0 + 0x1)) ^ 0xc6;  /* 0x1015e19a4 */
    *(uint8_t *)(0xb84c8549 + 0x2) = ((*(uint8_t *)(x0 + 0x2)) | 0xa2) & (0x5d | ~ (*(uint8_t *)(x0 + 0x2)));  /* 0x1015e19c4 */
    *(uint8_t *)(0xb84c8549 + 0x3) = (*(uint8_t *)(x0 + 0x3)) ^ 0x1e;  /* 0x1015e19d0 */
    *(uint8_t *)(0xb84c8549 + 0x4) = (*(uint8_t *)(x0 + 0x4)) ^ 0x79;  /* 0x1015e19e0 */
    *(uint8_t *)(0xb84c8549 + 0x5) = (*(uint8_t *)(x0 + 0x5)) - ((*(uint8_t *)(x0 + 0x5)) & 0x5c) - 0x24;  /* 0x1015e19f8 */
    *(uint8_t *)(0xb84c8549 + 0x6) = (0x15 | ~ (*(uint8_t *)(x0 + 0x6))) & ((*(uint8_t *)(x0 + 0x6)) | 0xea);  /* 0x1015e1a14 */
    *(uint8_t *)(0xb84c8549 + 0x7) = (*(uint8_t *)(x0 + 0x7)) ^ 0xb5;  /* 0x1015e1a24 */
    *(uint8_t *)(0xb84c8549 + 0x8) = (0x7d & ~ (*(uint8_t *)(x0 + 0x8))) | ((*(uint8_t *)(x0 + 0x8)) & 0x82);  /* 0x1015e1a40 */
    *(uint8_t *)(0xb84c8549 + 0x9) = (*(uint8_t *)(x0 + 0x9)) ^ 0xa8;  /* 0x1015e1a50 */
    *(uint8_t *)(0xb84c8549 + 0xa) = (*(uint8_t *)(x0 + 0xa)) ^ 0xfffffffd;  /* 0x1015e1a5c */
    *(uint8_t *)(0xb84c8549 + 0xb) = (0x2e & ~ (*(uint8_t *)(x0 + 0xb))) | ((*(uint8_t *)(x0 + 0xb)) & 0xd1);  /* 0x1015e1a78 */
    *(uint8_t *)(0xb84c8549 + 0xc) = ((*(uint8_t *)(x0 + 0xc)) | 0x25) & (0xda | ~ (*(uint8_t *)(x0 + 0xc)));  /* 0x1015e1a98 */
    *(uint8_t *)(0xb84c8549 + 0xd) = (*(uint8_t *)(x0 + 0xd)) ^ 0xc0;  /* 0x1015e1aa4 */
    *(uint8_t *)(0xb84c8549 + 0xe) = (*(uint8_t *)(x0 + 0xe)) ^ 0x3c;  /* 0x1015e1ab0 */
    *(uint8_t *)(0xb84c8549 + 0xf) = (*(uint8_t *)(x0 + 0xf)) ^ 0x27;  /* 0x1015e1ac0 */
    *(uint8_t *)(0xb84c8549 + 0x10) = (*(uint8_t *)(x0 + 0x10)) ^ 0x86;  /* 0x1015e1ad0 */
    *(uint8_t *)(0xb84c8549 + 0x11) = (*(uint8_t *)(x0 + 0x11)) ^ 0x5b;  /* 0x1015e1ae0 */
    *(uint8_t *)(0x55205220) = 0x5d;  /* 0x1015e1aec */
    *(uint8_t *)(0x55205220 + 0x1) = 0x10;  /* 0x1015e1af8 */
    *(uint8_t *)(0x55205220 + 0x2) = 0xc;  /* 0x1015e1b04 */
    *(uint8_t *)(0x55205220 + 0x3) = 0xc;  /* 0x1015e1b28 */
    *(uint8_t *)(0x55205220 + 0x4) = 0xd1;  /* 0x1015e1b40 */
    *(uint8_t *)(0x55205220 + 0x5) = 0x5f;  /* 0x1015e1b50 */
    *(uint8_t *)(0x55205220 + 0x6) = 0xffffffc3;  /* 0x1015e1b5c */
    *(uint8_t *)(0x55205220 + 0x7) = 0xffffffc1;  /* 0x1015e1b68 */
    *(uint8_t *)(0x55205220 + 0x8) = (*(uint8_t *)(0x1020f6b8c + 0x8)) ^ 0xb0;  /* 0x1015e1b78 */
    *(uint8_t *)(0x55205220 + 0x9) = 0xd9;  /* 0x1015e1b98 */
    *(uint8_t *)(0x55205220 + 0xa) = 0x2d;  /* 0x1015e1ba8 */
    *(uint8_t *)(0x55205220 + 0xb) = 0x9b;  /* 0x1015e1bb8 */
    /* 0x1015e1bc4: bfxil w8, w9, #0, #4 */
    *(uint8_t *)(0x55205220 + 0xc) = 0;  /* 0x1015e1bc8 */
    *(uint8_t *)(0x55205220 + 0xd) = 0x0;  /* 0x1015e1be0 */
    *(uint8_t *)(0x55205220 + 0xe) = 0x0;  /* 0x1015e1bf8 */
    *(uint8_t *)(0x55205220 + 0xf) = 0xfffffffffffffff1;  /* 0x1015e1c0c */
    *(uint8_t *)(0x55205220 + 0x10) = (0x36 | ~ (*(uint8_t *)(0x1020f6b8c + 0x10))) & ((*(uint8_t *)(0x1020f6b8c + 0x10)) | 0xc9);  /* 0x1015e1c28 */
    *(uint8_t *)(0x55205220 + 0x11) = 0x0;  /* 0x1015e1c40 */
    *(uint8_t *)(0x55205220 + 0x12) = 0x8e;  /* 0x1015e1c5c */
    *(uint8_t *)(0x102013af0) = (0xed & ~ (*(uint8_t *)(0x41038128))) | ((*(uint8_t *)(0x41038128)) & 0x12);  /* 0x1015e1c78 */
    *(uint8_t *)(0x102013af0 + 0x1) = ((*(uint8_t *)(0x41038128 + 0x1)) & 0xffffff8f) | (0x70 & ~ (*(uint8_t *)(0x41038128 + 0x1)));  /* 0x1015e1c94 */
    *(uint8_t *)(0x102013af0 + 0x2) = (*(uint8_t *)(0x41038128 + 0x2)) ^ 0x9;  /* 0x1015e1ca4 */
    *(uint8_t *)(0x102013af0 + 0x3) = (*(uint8_t *)(0x41038128 + 0x3)) ^ 0xffffffc1;  /* 0x1015e1cb0 */
    *(uint8_t *)(0x102013af0 + 0x4) = ((*(uint8_t *)(0x41038128 + 0x4)) & 0x37) | (0xc8 & ~ (*(uint8_t *)(0x41038128 + 0x4)));  /* 0x1015e1cd0 */
    *(uint8_t *)(0x102013af0 + 0x5) = (*(uint8_t *)(0x41038128 + 0x5)) - ((*(uint8_t *)(0x41038128 + 0x5)) & 0x3d) + 0x3d;  /* 0x1015e1ce8 */
    *(uint8_t *)(0x102013af0 + 0x6) = (*(uint8_t *)(0x41038128 + 0x6)) - ((*(uint8_t *)(0x41038128 + 0x6)) & 0x49) - 0x37;  /* 0x1015e1d00 */
    /* 0x1015e1d0c: bfxil w8, w9, #0, #1 */
    *(uint8_t *)(0x102013af0 + 0x7) = *(uint8_t *)(0x41038128 + 0x7);  /* 0x1015e1d10 */
    *(uint8_t *)(0x102013af0 + 0x8) = (0x85 & ~ (*(uint8_t *)(0x41038128 + 0x8))) | ((*(uint8_t *)(0x41038128 + 0x8)) & 0x7a);  /* 0x1015e1d2c */
    *(uint8_t *)(0x102013af0 + 0x9) = (*(uint8_t *)(0x41038128 + 0x9)) ^ 0x3;  /* 0x1015e1d38 */
    *(uint8_t *)(0x102013af0 + 0xa) = (0x9a | ~ (*(uint8_t *)(0x41038128 + 0xa))) & ((*(uint8_t *)(0x41038128 + 0xa)) | 0x65);  /* 0x1015e1d54 */
    *(uint8_t *)(0x102013af0 + 0xb) = (0x14 & ~ (*(uint8_t *)(0x41038128 + 0xb))) | ((*(uint8_t *)(0x41038128 + 0xb)) & 0xeb);  /* 0x1015e1d70 */
    /* 0x1015e1d80: bfxil w20, w10, #0, #4 */
    *(uint8_t *)(0x102013af0 + 0xc) = 0xf0 & ~ (*(uint8_t *)(0x41038128 + 0xc));  /* 0x1015e1d88 */
    *(uint8_t *)(0x102013af0 + 0xd) = (0x10 & ~ (*(uint8_t *)(0x41038128 + 0xd))) | ((*(uint8_t *)(0x41038128 + 0xd)) & 0xffffffef);  /* 0x1015e1da0 */
    *(uint8_t *)(0x102013af0 + 0xe) = (*(uint8_t *)(0x41038128 + 0xe)) ^ 0xd4;  /* 0x1015e1db0 */
    *(uint8_t *)(0x102013af0 + 0xf) = (*(uint8_t *)(0x41038128 + 0xf)) ^ 0xeeeeeeee;  /* 0x1015e1dbc */
    *(uint8_t *)(0x102013af0 + 0x10) = (*(uint8_t *)(0x41038128 + 0x10)) - ((*(uint8_t *)(0x41038128 + 0x10)) & 0xf) - 0x71;  /* 0x1015e1dd0 */
    *(uint8_t *)(0x102013af0 + 0x11) = (*(uint8_t *)(0x41038128 + 0x11)) ^ 0xffffffbf;  /* 0x1015e1ddc */
    *(uint8_t *)(ax_dispatch(0x101934ed8, 0x1)) = (0xdb & ~ (*(uint8_t *)(0x1))) | ((*(uint8_t *)(0x1)) & 0x24);  /* 0x1015e1df8 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0xe2;  /* 0x1015e1e08 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x2) = (*(uint8_t *)(0x1 + 0x2)) ^ 0xd1;  /* 0x1015e1e14 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x3) = (*(uint8_t *)(0x1 + 0x3)) ^ 0xb4;  /* 0x1015e1e24 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x4) = (*(uint8_t *)(0x1 + 0x4)) - ((*(uint8_t *)(0x1 + 0x4)) & 0x7) - 0x79;  /* 0x1015e1e38 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x5) = (*(uint8_t *)(0x1 + 0x5)) - ((*(uint8_t *)(0x1 + 0x5)) & 0x6b) + 0x6b;  /* 0x1015e1e50 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x6) = (0x32 & ~ (*(uint8_t *)(0x1 + 0x6))) | ((*(uint8_t *)(0x1 + 0x6)) & 0xcd);  /* 0x1015e1e6c */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x7) = (0x6d & ~ (*(uint8_t *)(0x1 + 0x7))) | ((*(uint8_t *)(0x1 + 0x7)) & 0x92);  /* 0x1015e1e88 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x8) = (*(uint8_t *)(0x1 + 0x8)) ^ 0xb7;  /* 0x1015e1e98 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x9) = (*(uint8_t *)(0x1 + 0x9)) ^ 0x14;  /* 0x1015e1ea4 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xa) = (0x63 & ~ (*(uint8_t *)(0x1 + 0xa))) | ((*(uint8_t *)(0x1 + 0xa)) & 0x9c);  /* 0x1015e1ec0 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xb) = (*(uint8_t *)(0x1 + 0xb)) ^ 0xd6;  /* 0x1015e1ed0 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xc) = (*(uint8_t *)(0x1 + 0xc)) ^ 0xffffffc1;  /* 0x1015e1edc */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xd) = *(uint8_t *)(0x1 + 0xd);  /* 0x1015e1ee8 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xe) = (0x14 & ~ (*(uint8_t *)(0x1 + 0xe))) | ((*(uint8_t *)(0x1 + 0xe)) & 0xeb);  /* 0x1015e1efc */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xf) = (*(uint8_t *)(0x1 + 0xf)) ^ 0x57;  /* 0x1015e1f0c */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x10) = (0x9 & ~ (*(uint8_t *)(0x1 + 0x10))) | ((*(uint8_t *)(0x1 + 0x10)) & 0xf6) ^ 0x2f;  /* 0x1015e1f2c */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x11) = (*(uint8_t *)(0x1 + 0x11)) ^ 0xb5;  /* 0x1015e1f38 */
    *(uint8_t *)(0x102013a70) = 0x69;  /* 0x1015e1f48 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x6e;  /* 0x1015e1f58 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0x9b;  /* 0x1015e1f70 */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015e1f80 */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x67;  /* 0x1015e1f8c */
    *(uint8_t *)(0x102013a70 + 0x5) = 0x72;  /* 0x1015e1f98 */
    *(uint8_t *)(0x102013a70 + 0x6) = 0xeeeeee69;  /* 0x1015e1fa4 */
    *(uint8_t *)(0x102013a70 + 0x7) = 0x74;  /* 0x1015e1fb0 */
    *(uint8_t *)(0x102013a70 + 0x8) = 0x79;  /* 0x1015e1fc8 */
    *(uint8_t *)(0x102013a70 + 0x9) = 0xf5;  /* 0x1015e1fe4 */
    *(uint8_t *)(0x102013a70 + 0xa) = 0x77;  /* 0x1015e1ff8 */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x7b;  /* 0x1015e2010 */
    *(uint8_t *)(0x102013a70 + 0xc) = 0x67;  /* 0x1015e202c */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x7f;  /* 0x1015e2044 */
    *(uint8_t *)(0x102013a70 + 0xe) = 0x61;  /* 0x1015e2058 */
    *(uint8_t *)(0x102013a70 + 0xf) = 0x74;  /* 0x1015e2074 */
    *(uint8_t *)(0x102013a70 + 0x10) = 0x75;  /* 0x1015e2084 */
    *(uint8_t *)(0x102013a70 + 0x11) = 0x72;  /* 0x1015e2098 */
    *(uint8_t *)(0x102013a70 + 0x12) = 0x65;  /* 0x1015e20bc */
    *(uint8_t *)(0x102013a70 + 0x13) = 0xff;  /* 0x1015e20dc */
    *(uint8_t *)(0x102013a30) = 0x7f;  /* 0x1015e20f4 */
    *(uint8_t *)(0x102013a30 + 0x1) = 0x6e;  /* 0x1015e210c */
    *(uint8_t *)(0x102013a30 + 0x2) = 0x74;  /* 0x1015e2118 */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x65;  /* 0x1015e2124 */
    *(uint8_t *)(0x102013a30 + 0x4) = 0x55555567;  /* 0x1015e2130 */
    *(uint8_t *)(0x102013a30 + 0x5) = 0x72;  /* 0x1015e214c */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x69;  /* 0x1015e215c */
    *(uint8_t *)(0x102013a30 + 0x7) = 0x93;  /* 0x1015e2178 */
    *(uint8_t *)(0x102013a30 + 0x8) = 0x7d;  /* 0x1015e2190 */
    *(uint8_t *)(0x102013a30 + 0x9) = 0x5f;  /* 0x1015e21a8 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015e21b4 */
    *(uint8_t *)(0x102013a30 + 0xb) = 0x77;  /* 0x1015e21cc */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x69;  /* 0x1015e21d8 */
    *(uint8_t *)(0x102013a30 + 0xd) = 0x6d;  /* 0x1015e21ec */
    *(uint8_t *)(0x102013a30 + 0xe) = 0x65;  /* 0x1015e21f8 */
    *(uint8_t *)(0x102013a30 + 0xf) = 0x6e;  /* 0x1015e2204 */
    *(uint8_t *)(0x102013a30 + 0x10) = 0xfffffffffffffffb;  /* 0x1015e2218 */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x65;  /* 0x1015e2228 */
    *(uint8_t *)(0x102013a30 + 0x12) = 0x0;  /* 0x1015e2234 */
    *(uint8_t *)(0xb84c8549) = (*(uint8_t *)(x0)) ^ 0x29;  /* 0x1015e2254 */
    *(uint8_t *)(0xb84c8549 + 0x1) = (*(uint8_t *)(x0 + 0x1)) ^ 0xc6;  /* 0x1015e2264 */
    *(uint8_t *)(0xb84c8549 + 0x2) = (*(uint8_t *)(x0 + 0x2)) ^ 0x5d;  /* 0x1015e2274 */
    *(uint8_t *)(0xb84c8549 + 0x3) = ((*(uint8_t *)(x0 + 0x3)) & 0x1e) | ((*(uint8_t *)(x0 + 0x3)) & 0xffffffe1);  /* 0x1015e2290 */
    *(uint8_t *)(0xb84c8549 + 0x4) = ((*(uint8_t *)(x0 + 0x4)) & 0xffffffdf) | ((*(uint8_t *)(x0 + 0x4)) & 0x20) ^ 0xa6;  /* 0x1015e22b0 */
    *(uint8_t *)(0xb84c8549 + 0x5) = (*(uint8_t *)(x0 + 0x5)) - ((*(uint8_t *)(x0 + 0x5)) & 0x5c) - 0x24;  /* 0x1015e22c8 */
    *(uint8_t *)(0xb84c8549 + 0x6) = (*(uint8_t *)(x0 + 0x6)) ^ 0xea;  /* 0x1015e22d8 */
    *(uint8_t *)(0xb84c8549 + 0x7) = (*(uint8_t *)(x0 + 0x7)) - ((*(uint8_t *)(x0 + 0x7)) & 0x35) - 0x4b;  /* 0x1015e22f0 */
    *(uint8_t *)(0xb84c8549 + 0x8) = ((*(uint8_t *)(x0 + 0x8)) & 0x11111111) | ((*(uint8_t *)(x0 + 0x8)) & 0xeeeeeeee) ^ 0x6c;  /* 0x1015e2310 */
    *(uint8_t *)(0xb84c8549 + 0x9) = ((*(uint8_t *)(x0 + 0x9)) & 0xa8) | (0x57 & ~ (*(uint8_t *)(x0 + 0x9)));  /* 0x1015e2330 */
    *(uint8_t *)(0xb84c8549 + 0xa) = (*(uint8_t *)(x0 + 0xa)) ^ 0xfffffffd;  /* 0x1015e2350 */
    *(uint8_t *)(0xb84c8549 + 0xb) = (*(uint8_t *)(x0 + 0xb)) ^ 0x2e;  /* 0x1015e2370 */
    *(uint8_t *)(0xb84c8549 + 0xc) = (*(uint8_t *)(x0 + 0xc)) ^ 0xda;  /* 0x1015e2388 */
    *(uint8_t *)(0xb84c8549 + 0xd) = (*(uint8_t *)(x0 + 0xd)) ^ 0xc0;  /* 0x1015e23a0 */
    *(uint8_t *)(0xb84c8549 + 0xe) = (0x3c & ~ (*(uint8_t *)(x0 + 0xe))) | ((*(uint8_t *)(x0 + 0xe)) & 0xffffffc3);  /* 0x1015e23b8 */
    *(uint8_t *)(0xb84c8549 + 0xf) = (*(uint8_t *)(x0 + 0xf)) ^ 0x27;  /* 0x1015e23c8 */
    *(uint8_t *)(0xb84c8549 + 0x10) = (0x5b & ~ (*(uint8_t *)(x0 + 0x10))) | ((*(uint8_t *)(x0 + 0x10)) & 0xa4) ^ 0xdddddddd;  /* 0x1015e23e8 */
    *(uint8_t *)(0xb84c8549 + 0x11) = ((*(uint8_t *)(x0 + 0x11)) | 0xa4) & (0x5b | ~ (*(uint8_t *)(x0 + 0x11)));  /* 0x1015e2400 */
    *(uint8_t *)(0x55205220) = 0x5d;  /* 0x1015e2420 */
    *(uint8_t *)(0x55205220 + 0x1) = 0x10;  /* 0x1015e2430 */
    *(uint8_t *)(0x55205220 + 0x2) = 0xc;  /* 0x1015e2448 */
    *(uint8_t *)(0x55205220 + 0x3) = 0xc;  /* 0x1015e245c */
    *(uint8_t *)(0x55205220 + 0x4) = 0x2e;  /* 0x1015e2470 */
    *(uint8_t *)(0x55205220 + 0x5) = 0x5f;  /* 0x1015e2484 */
    *(uint8_t *)(0x55205220 + 0x6) = 0x0;  /* 0x1015e249c */
    *(uint8_t *)(0x55205220 + 0x7) = 0x0;  /* 0x1015e24b4 */
    *(uint8_t *)(0x55205220 + 0x8) = (0xb0 & ~ (*(uint8_t *)(0x1020f6b8c + 0x8))) | ((*(uint8_t *)(0x1020f6b8c + 0x8)) & 0x4f);  /* 0x1015e24d0 */
    *(uint8_t *)(0x55205220 + 0x9) = 0x26;  /* 0x1015e24e0 */
    *(uint8_t *)(0x55205220 + 0xa) = 0x2d;  /* 0x1015e24f0 */
    *(uint8_t *)(0x55205220 + 0xb) = 0x9b;  /* 0x1015e2500 */
    *(uint8_t *)(0x55205220 + 0xc) = 0xf;  /* 0x1015e250c */
    *(uint8_t *)(0x55205220 + 0xd) = 0x20;  /* 0x1015e2520 */
    *(uint8_t *)(0x55205220 + 0xe) = 0x0;  /* 0x1015e2538 */
    *(uint8_t *)(0x55205220 + 0xf) = 0xfffffff1;  /* 0x1015e2544 */
    *(uint8_t *)(0x55205220 + 0x10) = (*(uint8_t *)(0x1020f6b8c + 0x10)) ^ 0xc9;  /* 0x1015e2554 */
    *(uint8_t *)(0x55205220 + 0x11) = 0xffffff83;  /* 0x1015e2560 */
    *(uint8_t *)(0x55205220 + 0x12) = 0x71;  /* 0x1015e2580 */
    *(uint8_t *)(0x102013af0) = (*(uint8_t *)(0x41038128)) ^ 0xed;  /* 0x1015e2590 */
    *(uint8_t *)(0x102013af0 + 0x1) = (*(uint8_t *)(0x41038128 + 0x1)) - ((*(uint8_t *)(0x41038128 + 0x1)) & 0xf) - 0x71;  /* 0x1015e25a4 */
    *(uint8_t *)(0x102013af0 + 0x2) = (*(uint8_t *)(0x41038128 + 0x2)) ^ 0x9;  /* 0x1015e25b4 */
    *(uint8_t *)(0x102013af0 + 0x3) = (*(uint8_t *)(0x41038128 + 0x3)) ^ 0xffffffc1;  /* 0x1015e25c0 */
    *(uint8_t *)(0x102013af0 + 0x4) = (*(uint8_t *)(0x41038128 + 0x4)) ^ 0x37;  /* 0x1015e25d0 */
    *(uint8_t *)(0x102013af0 + 0x5) = ((*(uint8_t *)(0x41038128 + 0x5)) & 0x3d) | (0xc2 & ~ (*(uint8_t *)(0x41038128 + 0x5)));  /* 0x1015e25f0 */
    *(uint8_t *)(0x102013af0 + 0x6) = (*(uint8_t *)(0x41038128 + 0x6)) ^ 0xc9;  /* 0x1015e25fc */
    *(uint8_t *)(0x102013af0 + 0x7) = (*(uint8_t *)(0x41038128 + 0x7)) ^ 0x1;  /* 0x1015e2608 */
    *(uint8_t *)(0x102013af0 + 0x8) = (*(uint8_t *)(0x41038128 + 0x8)) ^ 0x85;  /* 0x1015e2618 */
    *(uint8_t *)(0x102013af0 + 0x9) = (*(uint8_t *)(0x41038128 + 0x9)) - ((*(uint8_t *)(0x41038128 + 0x9)) & 0x3) + 0x3;  /* 0x1015e262c */
    *(uint8_t *)(0x102013af0 + 0xa) = (0x9a | ~ (*(uint8_t *)(0x41038128 + 0xa))) & ((*(uint8_t *)(0x41038128 + 0xa)) | 0x65);  /* 0x1015e2648 */
    *(uint8_t *)(0x102013af0 + 0xb) = (*(uint8_t *)(0x41038128 + 0xb)) ^ 0x14;  /* 0x1015e2658 */
    /* 0x1015e2664: bfxil w8, w19, #0, #4 */
    *(uint8_t *)(0x102013af0 + 0xc) = *(uint8_t *)(0x41038128 + 0xc);  /* 0x1015e2668 */
    *(uint8_t *)(0x102013af0 + 0xd) = (0x41 & ~ (*(uint8_t *)(0x41038128 + 0xd))) | ((*(uint8_t *)(0x41038128 + 0xd)) & 0xbe) ^ 0x51;  /* 0x1015e268c */
    *(uint8_t *)(0x102013af0 + 0xe) = (*(uint8_t *)(0x41038128 + 0xe)) ^ 0xd4;  /* 0x1015e269c */
    *(uint8_t *)(0x102013af0 + 0xf) = (*(uint8_t *)(0x41038128 + 0xf)) ^ 0xeeeeeeee;  /* 0x1015e26a8 */
    *(uint8_t *)(0x102013af0 + 0x10) = (*(uint8_t *)(0x41038128 + 0x10)) - ((*(uint8_t *)(0x41038128 + 0x10)) & 0xf) - 0x71;  /* 0x1015e26bc */
    *(uint8_t *)(0x102013af0 + 0x11) = (*(uint8_t *)(0x41038128 + 0x11)) ^ 0xffffffbf;  /* 0x1015e26c8 */
    *(uint8_t *)(ax_dispatch(0x101934ed8, 0x1)) = (*(uint8_t *)(0x1)) - ((*(uint8_t *)(0x1)) & 0x5b) - 0x25;  /* 0x1015e26dc */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x1) = (0xe2 & ~ (*(uint8_t *)(0x1 + 0x1))) | ((*(uint8_t *)(0x1 + 0x1)) & 0x1d);  /* 0x1015e26f8 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x2) = (*(uint8_t *)(0x1 + 0x2)) ^ 0xd1;  /* 0x1015e2708 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x3) = (*(uint8_t *)(0x1 + 0x3)) - ((*(uint8_t *)(0x1 + 0x3)) & 0x34) - 0x4c;  /* 0x1015e2720 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x4) = (*(uint8_t *)(0x1 + 0x4)) - ((*(uint8_t *)(0x1 + 0x4)) & 0x7) - 0x79;  /* 0x1015e2734 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x5) = (0x76 & ~ (*(uint8_t *)(0x1 + 0x5))) | ((*(uint8_t *)(0x1 + 0x5)) & 0x89) ^ 0x1d;  /* 0x1015e2754 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x6) = (0x32 & ~ (*(uint8_t *)(0x1 + 0x6))) | ((*(uint8_t *)(0x1 + 0x6)) & 0xcd);  /* 0x1015e2770 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x7) = (*(uint8_t *)(0x1 + 0x7)) ^ 0x6d;  /* 0x1015e2780 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x8) = ((*(uint8_t *)(0x1 + 0x8)) | 0x48) & (0xb7 | ~ (*(uint8_t *)(0x1 + 0x8)));  /* 0x1015e27a0 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x9) = (0x14 & ~ (*(uint8_t *)(0x1 + 0x9))) | ((*(uint8_t *)(0x1 + 0x9)) & 0xeb);  /* 0x1015e27b8 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xa) = (*(uint8_t *)(0x1 + 0xa)) - ((*(uint8_t *)(0x1 + 0xa)) & 0xffffffe3) + 0x63;  /* 0x1015e27cc */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xb) = (*(uint8_t *)(0x1 + 0xb)) ^ 0xd6;  /* 0x1015e27dc */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xc) = (*(uint8_t *)(0x1 + 0xc)) - ((*(uint8_t *)(0x1 + 0xc)) & 0xffffffc1) - 0x3f;  /* 0x1015e27f0 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xd) = *(uint8_t *)(0x1 + 0xd);  /* 0x1015e27fc */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xe) = (0x14 & ~ (*(uint8_t *)(0x1 + 0xe))) | ((*(uint8_t *)(0x1 + 0xe)) & 0xeb);  /* 0x1015e2810 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0xf) = (*(uint8_t *)(0x1 + 0xf)) - ((*(uint8_t *)(0x1 + 0xf)) & 0x57) + 0x57;  /* 0x1015e2824 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x10) = (*(uint8_t *)(0x1 + 0x10)) ^ 0x26;  /* 0x1015e2830 */
    *(uint8_t *)((ax_dispatch(0x101934ed8, 0x1)) + 0x11) = (*(uint8_t *)(0x1 + 0x11)) - ((*(uint8_t *)(0x1 + 0x11)) & 0x35) - 0x4b;  /* 0x1015e2844 */
    *(uint8_t *)(0x102013a70) = 0x96;  /* 0x1015e2864 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x7e;  /* 0x1015e2878 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0xffffffffffffffff;  /* 0x1015e288c */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015e289c */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x67;  /* 0x1015e28ac */
    *(uint8_t *)(0x102013a70 + 0x5) = 0x72;  /* 0x1015e28c8 */
    *(uint8_t *)(0x102013a70 + 0x6) = 0xeeeeee69;  /* 0x1015e28d4 */
    *(uint8_t *)(0x102013a70 + 0x7) = 0x74;  /* 0x1015e28e0 */
    *(uint8_t *)(0x102013a70 + 0x8) = 0x86;  /* 0x1015e28fc */
    *(uint8_t *)(0x102013a70 + 0x9) = 0x5f;  /* 0x1015e2908 */
    *(uint8_t *)(0x102013a70 + 0xa) = 0x73;  /* 0x1015e291c */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x69;  /* 0x1015e2928 */
    *(uint8_t *)(0x102013a70 + 0xc) = 0x67;  /* 0x1015e2938 */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x6e;  /* 0x1015e2948 */
    *(uint8_t *)(0x102013a70 + 0xe) = 0x61;  /* 0x1015e2954 */
    *(uint8_t *)(0x102013a70 + 0xf) = 0x74;  /* 0x1015e2970 */
    *(uint8_t *)(0x102013a70 + 0x10) = 0x75;  /* 0x1015e298c */
    /* 0x1015e299c: bfxil w10, w9, #0, #1 */
    *(uint8_t *)(0x102013a70 + 0x11) = 0x73;  /* 0x1015e29a4 */
    *(uint8_t *)(0x102013a70 + 0x12) = 0x65;  /* 0x1015e29b8 */
    *(uint8_t *)(0x102013a70 + 0x13) = 0xff;  /* 0x1015e29d8 */
    *(uint8_t *)(0x102013a30) = 0x69;  /* 0x1015e29e8 */
    *(uint8_t *)(0x102013a30 + 0x1) = 0x6e;  /* 0x1015e29f8 */
    *(uint8_t *)(0x102013a30 + 0x2) = 0x74;  /* 0x1015e2a04 */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x7b;  /* 0x1015e2a1c */
    *(uint8_t *)(0x102013a30 + 0x4) = 0x67;  /* 0x1015e2a40 */
    *(uint8_t *)(0x102013a30 + 0x5) = 0x72;  /* 0x1015e2a50 */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x69;  /* 0x1015e2a60 */
    *(uint8_t *)(0x102013a30 + 0x7) = 0xffffff74;  /* 0x1015e2a6c */
    *(uint8_t *)(0x102013a30 + 0x8) = 0x79;  /* 0x1015e2a7c */
    *(uint8_t *)(0x102013a30 + 0x9) = 0x5f;  /* 0x1015e2a90 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015e2a9c */
    *(uint8_t *)(0x102013a30 + 0xb) = 0x76;  /* 0x1015e2aac */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x69;  /* 0x1015e2ab8 */
    *(uint8_t *)(0x102013a30 + 0xd) = 0x64;  /* 0x1015e2ac8 */
    *(uint8_t *)(0x102013a30 + 0xe) = 0x65;  /* 0x1015e2ad4 */
    *(uint8_t *)(0x102013a30 + 0xf) = 0x6e;  /* 0x1015e2af4 */
    *(uint8_t *)(0x102013a30 + 0x10) = 0xffffff63;  /* 0x1015e2b00 */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x65;  /* 0x1015e2b0c */
    *(uint8_t *)(0x102013a30 + 0x12) = 0x0;  /* 0x1015e2b28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x330)) + (0x1)));  /* runtime-computed target */  /* 0x1015e2b40 */
    return 0;  /* 0x1015e2b40 */
    _strcmp(0x65, 0x102013ed0);  /* 0x1015e2b50 */
    /* 0x1015e2b7c: umull x8, w8, w9 */
    _strcmp(0x65, 0x102013ed0);  /* 0x1015e2bb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((*(uint8_t *)(0x1 + 0xc)) & 0xffffffc1) + 0x80)) + (0x0)));  /* runtime-computed target */  /* 0x1015e2bc4 */
    return 0;  /* 0x1015e2bc4 */
    *(uint64_t *)(0x1020f6b8c) = 0xdc2c411d;  /* 0x1015e2bc8 */
    t2 = ((*(uint64_t *)((*(uint64_t *)(((*(uint8_t *)(0x1 + 0xc)) & 0xffffffc1) + 0x80)) + (0x0)) - 0x118008ab) * 0xed46fd0d) & 0xba2055a;  /* 0x1015e2c00 */
    *(uint64_t *)(0x1020f6b8c) = 0xdc2c411d;  /* 0x1015e2c14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((*(uint8_t *)(0x1 + 0xc)) & 0xffffffc1) + 0xc0)) + ((t2 == 0xa84c04fc ? 1 : 0))));  /* runtime-computed target */  /* 0x1015e2c28 */
    return 0;  /* 0x1015e2c28 */
}

uint64_t sub_1015e2c2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e2c2c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* 0x1015e2c98: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036318, 0x1));  /* table 102036318, 64 entries */  /* 0x1015e2e44 */
    return 0;  /* 0x1015e2e44 */
L_1015e2e48:;
    /* 0x1015e2e64: svc #0x80 */
    /* 0x1015e2e6c: svc #0x80 */
    goto L_1015e2e88;  /* 0x1015e2e74 */
L_1015e2e78:;
    /* 0x1015e2e84: svc #0x80 */
L_1015e2e88:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x1015e34a4;  /* 0x1015e2e94 */
L_1015e2e98:;
    /* decoy store removed: slot never read */
    /* 0x1015e2f00: svc #0x80 */
    /* 0x1015e2f08: svc #0x80 */
    goto L_1015e2f24;  /* 0x1015e2f10 */
L_1015e2f14:;
    /* 0x1015e2f20: svc #0x80 */
L_1015e2f24:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x1015e34a4;  /* 0x1015e2f30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036328, 0x1));  /* table 102036328, 64 entries */  /* 0x1015e2f44 */
    return 0;  /* 0x1015e2f44 */
L_1015e2f48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036338, 0x1));  /* table 102036338, 64 entries */  /* 0x1015e2fac */
    return 0;  /* 0x1015e2fac */
L_1015e2fb0:;
    /* indirect call through *(uint64_t *)(0x2dad1cf8) */  /* 0x1015e3000 */
    _getpid();  /* 0x1015e3004 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036348, 0x0));  /* table 102036348, 64 entries */  /* 0x1015e3018 */
    return 0;  /* 0x1015e3018 */
L_1015e301c:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) {
        goto L_1015e3124;  /* 0x1015e3038 */
    }
    /* 0x1015e3078: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036368, 0x0));  /* table 102036368, 64 entries */  /* 0x1015e30b4 */
    return 0;  /* 0x1015e30b4 */
L_1015e30b8:;
    /* indirect call through *(uint64_t *)(0x2dad1cf8) */  /* 0x1015e30bc */
    _getpid();  /* 0x1015e30c0 */
    goto L_1015e2fb0;  /* 0x1015e30c4 */
L_1015e30c8:;
    _kill(0, 0x9, 0x1);  /* 0x1015e310c */
    /* decoy store removed: slot never read */
    if (((((0xd90423b9 / 0xbe9c5aa5) * 0x10839ff1) | 0x57fbbdef) == 0x5a08740e)) {
    L_1015e3124:;
        t1 = (((0x6b3972e7 / 0xa9babdba) & ~ 0x8e35ad3f) | ~ 0x16ca6067) * (((0x6b3972e7 / 0xa9babdba) & ~ 0x8e35ad3f) & ~ 0x16ca6067);  /* 0x1015e3160 */
        t2 = (0x16ca6067 | ~ ((0x6b3972e7 / 0xa9babdba) & ~ 0x8e35ad3f)) * (0x16ca6067 & ~ ((0x6b3972e7 / 0xa9babdba) & ~ 0x8e35ad3f)) + t1;  /* 0x1015e316c */
        /* decoy store removed: slot never read */
        if (((((t2 + 0xab0f9279) - 0x12086cd4) - 0xab0f9279) < 0xfa877a9e)) goto L_1015e31f0;  /* 0x1015e31d4 */
        goto L_1015e31e8;  /* 0x1015e31d4 */
    }
    _kill(0, 0x9, 0x1);  /* 0x1015e31e0 */
    goto L_1015e30c8;  /* 0x1015e31e4 */
L_1015e31e8:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x1015e31ec */
L_1015e31f0:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x1015e323c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036398, 0x1));  /* table 102036398, 64 entries */  /* 0x1015e3250 */
    return 0;  /* 0x1015e3250 */
L_1015e3254:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020363a8, 0x1));  /* table 1020363a8, 64 entries */  /* 0x1015e32b0 */
    return 0;  /* 0x1015e32b0 */
L_1015e32b4:;
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x1015e32bc */
L_1015e32c0:;
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x1015e3310 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020363b8, 0x1));  /* table 1020363b8, 64 entries */  /* 0x1015e3324 */
    return 0;  /* 0x1015e3324 */
L_1015e3328:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_1015e33fc;  /* 0x1015e3340 */
    }
    t3 = (((0xbd1759ca / 0x271d8304) & 0xd2280000) | 0xb2ddcaaa) * (((0xbd1759ca / 0x271d8304) & 0xd2280000) & 0xb2ddcaaa) + (((0xbd1759ca / 0x271d8304) & 0xd2280000) | ~ 0xb2ddcaaa) * (((0xbd1759ca / 0x271d8304) & 0xd2280000) & ~ 0xb2ddcaaa);  /* 0x1015e337c */
    /* 0x1015e3388: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    if ((0x5b3a0000 < (t3 - 0x5ebd0000 + 0x5ebd0000))) goto L_1015e33f4;  /* 0x1015e33b8 */
L_1015e33bc:;
    t4 = (uint64_t)___error(0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x1015e33bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf8015e33d8);  /* runtime-computed target */  /* 0x1015e33d4 */
    return 0;  /* 0x1015e33d4 */
L_1015e33d8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t4)) == 0x0)) goto L_1015e3254;  /* 0x1015e33f0 */
    goto L_1015e33fc;  /* 0x1015e33f0 */
L_1015e33f4:;
    ___error(t4, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x1015e33f4 */
    goto L_1015e33bc;  /* 0x1015e33f8 */
L_1015e33fc:;
    /* decoy store removed: slot never read */
L_1015e3444:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036418, 0x1));  /* table 102036418, 64 entries */  /* 0x1015e34a0 */
    return 0;  /* 0x1015e34a0 */
}

uint64_t sub_1015e34a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e34a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036428, 0x1));  /* table 102036428, 64 entries */  /* 0x1015e3694 */
    return 0;  /* 0x1015e3694 */
L_1015e3698:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036448, 0x1));  /* table 102036448, 64 entries */  /* 0x1015e3718 */
    return 0;  /* 0x1015e3718 */
L_1015e371c:;
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x1015e3720 */
L_1015e3724:;
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x1015e3768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036458, 0x1));  /* table 102036458, 63 entries */  /* 0x1015e377c */
    return 0;  /* 0x1015e377c */
L_1015e3780:;
    /* 0x1015e37a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036468, 0x1));  /* table 102036468, 61 entries */  /* 0x1015e37d4 */
    return 0;  /* 0x1015e37d4 */
L_1015e37d8:;
    _nanosleep(x20, x20, a2);  /* 0x1015e37e0 */
L_1015e37e4:;
    _nanosleep(x20, x20, a2);  /* 0x1015e37fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036478, 0x1));  /* table 102036478, 59 entries */  /* 0x1015e3810 */
    return 0;  /* 0x1015e3810 */
L_1015e3814:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_1015e392c;  /* 0x1015e382c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036498, 0x1));  /* table 102036498, 55 entries */  /* 0x1015e3894 */
    return 0;  /* 0x1015e3894 */
L_1015e3898:;
    ___error(0, x20, a2);  /* 0x1015e3898 */
L_1015e389c:;
    /* 0x1015e38b8: eon w8, w8, w28 */
    t1 = (uint64_t)___error(0, x20, a2);  /* 0x1015e38f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020364a8, 0x0));  /* table 1020364a8, 53 entries */  /* 0x1015e390c */
    return 0;  /* 0x1015e390c */
L_1015e3910:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == 0x0)) goto L_1015e3780;  /* 0x1015e3928 */
L_1015e392c:;
    t2 = (uint64_t)_getpid();  /* 0x1015e392c */
    /* decoy store removed: slot never read */
    if ((t2 > 0x0)) {
        goto L_1015e3a54;  /* 0x1015e3960 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020364d8, 0x1));  /* table 1020364d8, 47 entries */  /* 0x1015e39c8 */
    return 0;  /* 0x1015e39c8 */
L_1015e39cc:;
    _kill(t2, 0x0, a2);  /* 0x1015e39d4 */
L_1015e39d8:;
    /* 0x1015e3a1c: umull x8, w8, w9 */
    _kill(t2, 0x0, a2);  /* 0x1015e3a3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020364e8, 0x1));  /* table 1020364e8, 45 entries */  /* 0x1015e3a50 */
    return 0;  /* 0x1015e3a50 */
L_1015e3a54:;
    goto L_1015e3698;  /* 0x1015e3a8c */
L_1015e3a90:;
L_1015e3a98:;
    /* 0x1015e3abc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036438, 0x1));  /* table 102036438, 64 entries */  /* 0x1015e3af8 */
    return 0;  /* 0x1015e3af8 */
    /* 0x1015e3b0c: pacda x9, x8 */
    *(uint64_t *)(0) = 0x101934000;  /* 0x1015e3b10 */
    { /* branch to 0x1018da3b4 outside this function */ }  /* 0x1015e3b14 */
}

uint64_t sub_1015e3b18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e3b18 */
{
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020364f8, 0x1));  /* table 1020364f8, 43 entries */  /* 0x1015e3bf0 */
    return 0;  /* 0x1015e3bf0 */
L_1015e3bf4:;
    /* 0x1015e3bf8: pacda x8, x20 */
    *(uint64_t *)(a0) = 0x101934f10;  /* 0x1015e3bfc */
    __ZNSt3__119__shared_weak_countD2Ev(a0, a1, a2);  /* 0x1015e3c04 */
    __ZdlPvm(0, 0x20, a2);  /* 0x1015e3c0c */
L_1015e3c10:;
    /* 0x1015e3c5c: pacda x8, x20 */
    *(uint64_t *)(a0) = 0x101934f10;  /* 0x1015e3c60 */
    __ZNSt3__119__shared_weak_countD2Ev(a0, 0x20, a2);  /* 0x1015e3c68 */
    __ZdlPvm(0, 0x20, a2);  /* 0x1015e3c70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036508, 0x0));  /* table 102036508, 41 entries */  /* 0x1015e3c84 */
    return 0;  /* 0x1015e3c84 */
L_1015e3c88:;
    return (uint64_t)0;  /* 0x1015e3c98 */
}

uint64_t sub_1015e3c9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e3c9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* 0x1015e3cf4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036518, 0x0));  /* table 102036518, 39 entries */  /* 0x1015e3d38 */
    return 0;  /* 0x1015e3d38 */
L_1015e3d3c:;
    return (uint64_t)a0;  /* 0x1015e3d48 */
L_1015e3d4c:;
    t1 = sub_1015e3d78(a0 + 0x18, a1, a2, a3, a4, a5);  /* 0x1015e3d50 */
L_1015e3d54:;
    t2 = sub_1015e3d78(a0 + 0x18, a1, a2, a3, a4, a5);  /* 0x1015e3d58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x64)));  /* runtime-computed target */  /* 0x1015e3d6c */
    return 0;  /* 0x1015e3d6c */
    { /* branch to 0x1018da424 outside this function */ }  /* 0x1015e3d74 */
}

uint64_t sub_1015e3d78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e3d78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036538, 0x0));  /* table 102036538, 35 entries */  /* 0x1015e3e7c */
    return 0;  /* 0x1015e3e7c */
L_1015e3e80:;
    /* 0x1015e3ea4: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036548, 0x0));  /* table 102036548, 33 entries */  /* 0x1015e3ef0 */
    return 0;  /* 0x1015e3ef0 */
L_1015e3ef4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x0)) {
    L_1015e3f10:;
        /* decoy store removed: slot never read */
    L_1015e3f80:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102036578, 0x1));  /* table 102036578, 27 entries */  /* 0x1015e3fcc */
        return 0;  /* 0x1015e3fcc */
    L_1015e3fd0:;
        _CFRelease(*(uint64_t *)(a0), a1, a2);  /* 0x1015e3fd0 */
    }
    /* decoy store removed: slot never read */
L_1015e4000:;
    /* decoy store removed: slot never read */
    if ((((((0xcdc3c6eb / 0x6663a9a6) + 0x10cdc467) | 0x8580514a) + 0x195b162f) > 0x6f225c56)) goto L_1015e4034;  /* 0x1015e4030 */
    goto L_1015e4000;  /* 0x1015e4030 */
L_1015e4034:;
    return (uint64_t)a0;  /* 0x1015e4044 */
    t1 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x1015e4048 */
}

uint64_t sub_1015e404c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e404c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f6b94)) == 0x0)) {
        goto L_1015e42e8;  /* 0x1015e4138 */
    }
    *(uint8_t *)(0x102013f10) = 0xd8;  /* 0x1015e4160 */
    *(uint8_t *)(0x102013f10 + 0x1) = 0x5a;  /* 0x1015e4178 */
    *(uint8_t *)(0x102013f10 + 0x2) = 0x2d;  /* 0x1015e4188 */
    *(uint8_t *)(0x102013f10 + 0x3) = 0x52;  /* 0x1015e4198 */
    *(uint8_t *)(0x102013f10 + 0x4) = 0x55;  /* 0x1015e41a8 */
    *(uint8_t *)(0x102013f10 + 0x5) = 0xb1;  /* 0x1015e41c8 */
    *(uint8_t *)(0x102013f10 + 0x6) = 0x54;  /* 0x1015e41d8 */
    *(uint8_t *)(0x102013f10 + 0x7) = 0x49;  /* 0x1015e41f0 */
    *(uint8_t *)(0x102013f10 + 0x8) = 0x4d;  /* 0x1015e4200 */
    *(uint8_t *)(0x102013f10 + 0x9) = 0x45;  /* 0x1015e421c */
    *(uint8_t *)(0x102013f10 + 0xa) = 0x2d;  /* 0x1015e422c */
    *(uint8_t *)(0x102013f10 + 0xb) = 0x67;  /* 0x1015e4244 */
    *(uint8_t *)(0x102013f10 + 0xc) = 0x52;  /* 0x1015e4254 */
    *(uint8_t *)(0x102013f10 + 0xd) = 0x41;  /* 0x1015e4264 */
    *(uint8_t *)(0x102013f10 + 0xe) = 0x4f;  /* 0x1015e427c */
    *(uint8_t *)(0x102013f10 + 0xf) = 0x45;  /* 0x1015e4288 */
    *(uint8_t *)(0x102013f10 + 0x10) = 0xd2;  /* 0x1015e42a8 */
    *(uint8_t *)(0x102013f10 + 0x11) = 0x56;  /* 0x1015e42b4 */
    *(uint8_t *)(0x102013f10 + 0x12) = 0x31;  /* 0x1015e42d8 */
    *(uint8_t *)(0x102013f10 + 0x13) = 0xffffff00;  /* 0x1015e42e4 */
L_1015e42e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020365b8, 0x1));  /* table 1020365b8, 19 entries */  /* 0x1015e4374 */
    return 0;  /* 0x1015e4374 */
L_1015e4378:;
    *(uint64_t *)(0x1020f6b94) = 0x1;  /* 0x1015e437c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e4438 */
L_1015e443c:;
    *(uint64_t *)(0x1020f6b94) = *(uint32_t *)(a1 + 0xb4);  /* 0x1015e44a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e4560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020365c8, 0x0));  /* table 1020365c8, 17 entries */  /* 0x1015e4578 */
    return 0;  /* 0x1015e4578 */
L_1015e457c:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1020365d8, ((((0x2048ff5f00000000 << (*(uint32_t *)(a1 + 0xc4))) - 0x2048ff5f1007c74f) ^ 0xbea80000) > 0x68680000 ? 1 : 0));  /* 0x1015e45e8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1015e45f0 */
    return 0;  /* 0x1015e45f0 */
L_1015e45f4:;
    *(uint8_t *)(sp - (*(uint32_t *)(a1 + 0xb4))) = 0;  /* 0x1015e45f4 */
L_1015e45f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020365e8, 0x0));  /* table 1020365e8, 13 entries */  /* 0x1015e4664 */
    return 0;  /* 0x1015e4664 */
L_1015e4668:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020365f8, 0x0));  /* table 1020365f8, 11 entries */  /* 0x1015e4684 */
    return 0;  /* 0x1015e4684 */
L_1015e4688:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015e46a0:;
        return (uint64_t)*(uint32_t *)(a1 + 0xc4);  /* 0x1015e46bc */
    }
    ___stack_chk_fail(*(uint32_t *)(a1 + 0xc4), a0, *(uint32_t *)(a1 + 0xc4));  /* 0x1015e46c0 */
}

uint64_t sub_1015e46c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e46c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f6b9c)) == 0x0)) {
        goto L_1015e47e4;  /* 0x1015e4760 */
        /* 0x1015e4780: umull x9, w9, w10 */
        /* decoy store removed: slot never read */
        switch (0x1) {  /* table 0x102036618 */  /* 0x1015e47e0 */
            case 0: goto L_1015e4874;
            case 1: goto L_1015e48f0;
            case 2: goto L_1015e47e4;
            case 3: goto L_1015e4874;
            case 4: goto L_1015e4860;
            case 5: goto L_1015e4860;
            case 6: goto L_1015e4860;
        }
        t1 = ((0x1830e21b / 0xfb79cf38) | 0xa8e441) * ((0x1830e21b / 0xfb79cf38) & 0xa8e441) + ((0x1830e21b / 0xfb79cf38) | ~ 0xa8e441) * ((0x1830e21b / 0xfb79cf38) & ~ 0xa8e441);  /* 0x1015e4818 */
        /* decoy store removed: slot never read */
        if ((((t1 + 0x6bdb85cd) + 0xefe7c2d) < 0x7742b36c)) goto L_1015e4860;  /* 0x1015e485c */
        *(uint64_t *)(0x1020f6b9c) = 0x1;  /* 0x1015e4864 */
        t2 = sub_100e73e30(0x102013f2b, a1, a2, a3, a4, a5);  /* 0x1015e4870 */
        *(uint8_t *)(0x102036638) = (*(uint8_t *)(0x1)) ^ 0xd1;  /* 0x1015e4880 */
        *(uint8_t *)(0x102036638 + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0xb8;  /* 0x1015e4890 */
        *(uint8_t *)(0x102036638 + 0x2) = (0x49 | ~ (*(uint8_t *)(0x1 + 0x2))) & ((*(uint8_t *)(0x1 + 0x2)) | 0xb6);  /* 0x1015e48ac */
        *(uint8_t *)(0x102036638 + 0x3) = (*(uint8_t *)(0x1 + 0x3)) ^ 0x4e;  /* 0x1015e48bc */
        *(uint8_t *)(0x102036638 + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x4b;  /* 0x1015e48cc */
        *(uint8_t *)(0x102036638 + 0x5) = (*(uint8_t *)(0x1 + 0x5)) ^ 0x93;  /* 0x1015e48dc */
        *(uint8_t *)(0x102036638 + 0x6) = (*(uint8_t *)(0x1 + 0x6)) ^ 0x4a;  /* 0x1015e48ec */
        *(uint8_t *)(0x102036638) = (*(uint8_t *)(0x1)) ^ 0xd1;  /* 0x1015e48fc */
        *(uint8_t *)(0x102036638 + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0xb8;  /* 0x1015e490c */
        *(uint8_t *)(0x102036638 + 0x2) = (0xc9 & ~ (*(uint8_t *)(0x1 + 0x2))) | ((*(uint8_t *)(0x1 + 0x2)) & 0x36) ^ 0x7f;  /* 0x1015e492c */
        *(uint8_t *)(0x102036638 + 0x3) = (0x4e & ~ (*(uint8_t *)(0x1 + 0x3))) | ((*(uint8_t *)(0x1 + 0x3)) & 0xb1);  /* 0x1015e4948 */
        *(uint8_t *)(0x102036638 + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x4b;  /* 0x1015e4958 */
        *(uint8_t *)(0x102036638 + 0x5) = (*(uint8_t *)(0x1 + 0x5)) - ((*(uint8_t *)(0x1 + 0x5)) & 0x13) - 0x6d;  /* 0x1015e4970 */
        *(uint8_t *)(0x102036638 + 0x6) = (*(uint8_t *)(0x1 + 0x6)) - ((*(uint8_t *)(0x1 + 0x6)) & 0x4a) + 0x4a;  /* 0x1015e4988 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008d058015e47e4);  /* runtime-computed target */  /* 0x1015e499c */
        return 0;  /* 0x1015e499c */
    }
    /* control continues at the address above */
L_1015e47e4:;  /* target 0x1015e47e4 was not a block leader */
    /* control continues at the address above */
L_1015e4860:;  /* target 0x1015e4860 was not a block leader */
    /* control continues at the address above */
L_1015e4874:;  /* target 0x1015e4874 was not a block leader */
    /* control continues at the address above */
L_1015e48f0:;  /* target 0x1015e48f0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015e49a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e49a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* 0x1015e4a24: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036658, 0x1));  /* table 102036658, 31 entries */  /* 0x1015e4b2c */
    return 0;  /* 0x1015e4b2c */
L_1015e4b30:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) {
    L_1015e4b4c:;
        t1 = sub_1015e4f20(a0, a3, a2, a3, a4, a5);  /* 0x1015e4b54 */
        /* decoy store removed: slot never read */
        if ((a3 == 0x0)) {
        L_1015e4b78:;
            _memmove(x22, a1, 0 /* unrenderable argument */);  /* 0x1015e4b84 */
        }
        *(uint64_t *)(a0 + 0x8) = x22 + (/* subs */ 0);  /* 0x1015e4b8c */
    }
    /* decoy store removed: slot never read */
L_1015e4c08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020366f8, 0x0));  /* table 1020366f8, 11 entries */  /* 0x1015e4c34 */
    return 0;  /* 0x1015e4c34 */
L_1015e4c38:;
    return (uint64_t)0;  /* 0x1015e4c54 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == 0x0)) goto L_1015e4e34;  /* 0x1015e4c78 */
L_1015e4c7c:;
    t2 = ((((0x38964eb0 | ~ (0x1c470381 / 0xdd8932da)) & ((0x1c470381 / 0xdd8932da) | 0xc769b14f) ^ 0xd33c82c5) - 0x15b2a7fa) > 0x4bc697f4 ? 1 : 0);  /* 0x1015e4d00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020366a8, t2));  /* table 1020366a8, 21 entries */  /* 0x1015e4d14 */
    return 0;  /* 0x1015e4d14 */
L_1015e4d18:;
    t3 = (((ax_dispatch(0x1020366a8, t2)) & ~ 0xe7046f50) | (0xe7046f50 & ~ (ax_dispatch(0x1020366a8, t2))) | 0xca1ce994) | 0x1020366a8;  /* 0x1015e4d4c */
    t4 = (((ax_dispatch(0x1020366a8, t2)) & ~ 0xe7046f50) | (0xe7046f50 & ~ (ax_dispatch(0x1020366a8, t2))) | 0xca1ce994) & ~ 0x1020366a8;  /* 0x1015e4d54 */
    /* decoy store removed: slot never read */
    if (((t4 | ~ t3) != 0x8a927570)) goto L_1015e4b30;  /* 0x1015e4d7c */
    goto L_1015e4d18;  /* 0x1015e4d7c */
L_1015e4d80:;
    __Unwind_Resume(0, a1, 0 /* unrenderable argument */);  /* 0x1015e4d84 */
L_1015e4d88:;
    __ZdlPvm(0 /* unrenderable argument */, ((*(uint64_t *)(a0 + 0x10)) + 0xc1cd5856ce6f8efb) - (/* subs */ 0) - 0xc1cd5856ce6f8efb, 0 /* unrenderable argument */);  /* 0x1015e4da0 */
L_1015e4da4:;
    __ZdlPvm(0 /* unrenderable argument */, ((*(uint64_t *)(a0 + 0x10)) + 0x972543f47e735e73) - (/* subs */ 0) - 0x972543f47e735e73, 0 /* unrenderable argument */);  /* 0x1015e4e1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020366b8, 0x0));  /* table 1020366b8, 19 entries */  /* 0x1015e4e30 */
    return 0;  /* 0x1015e4e30 */
L_1015e4e34:;
    /* decoy store removed: slot never read */
L_1015e4ee8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x0)));  /* runtime-computed target */  /* 0x1015e4f1c */
    return 0;  /* 0x1015e4f1c */
}

uint64_t sub_1015e4f20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e4f20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* 0x1015e4f80: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036708, 0x1));  /* table 102036708, 9 entries */  /* 0x1015e5058 */
    return 0;  /* 0x1015e5058 */
    return (uint64_t)a0;  /* 0x1015e506c */
    t1 = sub_100e9bf4c(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x1015e5078 */
    *(uint64_t *)(a0) = t1;  /* 0x1015e507c */
    *(uint64_t *)(a0 + 0x8) = t1;  /* 0x1015e507c */
    *(uint64_t *)(a0 + 0x10) = t1 + a1;  /* 0x1015e5084 */
    t2 = sub_100e9bf4c(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x1015e50e0 */
    *(uint64_t *)(a0) = t2;  /* 0x1015e50e4 */
    *(uint64_t *)(a0 + 0x8) = t2;  /* 0x1015e50e4 */
    *(uint64_t *)(a0 + 0x10) = t2 + a1;  /* 0x1015e50ec */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + ((((0x14273d1e & w21) + (0x14273d1e | w21) * 0xefa5c013) != 0xd5ae7d7b ? 1 : 0)));  /* 0x1015e50f8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1015e5100 */
    return 0;  /* 0x1015e5100 */
L_1015e5104:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x102036738 */  /* 0x1015e5158 */
        case 0: goto L_1015e515c;
        case 1: goto L_1015e515c;
        case 2: goto L_1015e515c;
    }
L_1015e515c:;
    t4 = sub_1015e46c4(a0, a1, a2, a3, a4, a5);  /* 0x1015e5160 */
L_1015e5164:;
    /* decoy store removed: slot never read */
    if (((a1 >> 0x3d) != 0x0)) goto L_1015e5104;  /* 0x1015e5180 */
L_1015e5184:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x114)));  /* runtime-computed target */  /* 0x1015e519c */
    return 0;  /* 0x1015e519c */
L_1015e51a0:;
    /* 0x1015e51c4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x114)))) + (0x1)));  /* runtime-computed target */  /* 0x1015e5200 */
    return 0;  /* 0x1015e5200 */
}

uint64_t sub_1015e5204(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e5204 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086c5e015e548c);  /* runtime-computed target */  /* 0x1015e5458 */
    return 0;  /* 0x1015e5458 */
    /* 0x1015e5468: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x1015e5488 */
    /* decoy store removed: slot never read */
    /* 0x1015e5500: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x1015e5520 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036788, 0x0));  /* table 102036788, 64 entries */  /* 0x1015e5534 */
    return 0;  /* 0x1015e5534 */
    /* decoy store removed: slot never read */
    if ((((a1 + 0x8) > (a2 + 0x4) ? a1 + 0x8 : a2 + 0x4) < (a2 < a1 ? a2 : a1))) goto L_1015e58e8;  /* 0x1015e5550 */
    t1 = (((((0x29c4dbac / 0xac90eeef) - 0x67c9be1e) + 0xc2b8ad1c) | 0x91a167f9) + 0x46aa6a6b) - (((((0x29c4dbac / 0xac90eeef) - 0x67c9be1e) + 0xc2b8ad1c) | 0x91a167f9) & 0x46aa6a6b);  /* 0x1015e55b8 */
    /* decoy store removed: slot never read */
    if ((t1 < 0x22e5d895)) goto L_1015e5ca0;  /* 0x1015e55dc */
    goto L_1015e5ca0;  /* 0x1015e55dc */
    /* decoy store removed: slot never read */
    if ((((a1 + 0x8) > (a2 + 0x4) ? a1 + 0x8 : a2 + 0x4) < 0x1)) goto L_1015e569c;  /* 0x1015e55fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036898, 0x0));  /* table 102036898, 64 entries */  /* 0x1015e567c */
    return 0;  /* 0x1015e567c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036858, 0x1));  /* table 102036858, 64 entries */  /* 0x1015e5698 */
    return 0;  /* 0x1015e5698 */
L_1015e569c:;
    /* 0x1015e56d4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1015e5714:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036928, 0x0));  /* table 102036928, 64 entries */  /* 0x1015e5760 */
    return 0;  /* 0x1015e5760 */
L_1015e5764:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015e577c:;
        return (uint64_t)0x0;  /* 0x1015e5798 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102036868, 0x1));  /* table 102036868, 64 entries */  /* 0x1015e5804 */
        return 0;  /* 0x1015e5804 */
        /* 0x1015e5848: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102036878, 0x0));  /* table 102036878, 64 entries */  /* 0x1015e5880 */
        return 0;  /* 0x1015e5880 */
    }
    t2 = (uint64_t)___stack_chk_fail(0x0, a1, a2);  /* 0x1015e5884 */
    t3 = sub_1015e021c(a2 + a0, a4, 0x4, a3, a4, a5);  /* 0x1015e5894 */
    t4 = sub_1015e021c(a0 + a2, a4, 0x4, a3, a4, a5);  /* 0x1015e58d0 */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe)) goto L_1015e5680;  /* 0x1015e58e4 */
    goto L_1015e5898;  /* 0x1015e58e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036838, 0x0));  /* table 102036838, 64 entries */  /* 0x1015e5958 */
    return 0;  /* 0x1015e5958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036808, 0x0));  /* table 102036808, 64 entries */  /* 0x1015e5978 */
    return 0;  /* 0x1015e5978 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036818, 0x0));  /* table 102036818, 64 entries */  /* 0x1015e59e8 */
    return 0;  /* 0x1015e59e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036828, 0x0));  /* table 102036828, 64 entries */  /* 0x1015e5a5c */
    return 0;  /* 0x1015e5a5c */
    t5 = sub_1015e021c(a0 + ((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0), 0x858e15cd, 0x4, a3, a4, a5);  /* 0x1015e5a68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020367d8, t5));  /* table 1020367d8, 64 entries */  /* 0x1015e5a7c */
    return 0;  /* 0x1015e5a7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020367e8, 0x0));  /* table 1020367e8, 64 entries */  /* 0x1015e5adc */
    return 0;  /* 0x1015e5adc */
    t6 = (a1 & ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0)) - (((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) & ~ a1);  /* 0x1015e5ae8 */
    t7 = *(uint32_t *)((a2 + 0x858e15cd) + ((((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) - 0x6afc292f5e3bd93b) - 0x6afc292f5e3bd93b));  /* 0x1015e5afc */
    *(uint64_t *)(a3) = *(uint64_t *)((0x858e15cd) + (t6));  /* 0x1015e5b00 */
    *(uint64_t *)(a4) = t7;  /* 0x1015e5b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086c5e015e595c);  /* runtime-computed target */  /* 0x1015e5b1c */
    return 0;  /* 0x1015e5b1c */
    t8 = (a1 & ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0)) - (((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) & ~ a1);  /* 0x1015e5b28 */
    *(uint64_t *)(a3) = *(uint64_t *)((0x858e15cd) + (t8));  /* 0x1015e5b30 */
    *(uint64_t *)(a4) = *(uint32_t *)((a2 + 0x858e15cd) - ((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0));  /* 0x1015e5b40 */
    t9 = *(uint32_t *)((a2 + 0x858e15cd) + ((((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) - 0x6afc292f5e3bd93b) - 0x6afc292f5e3bd93b));  /* 0x1015e5b50 */
    *(uint64_t *)(a3) = *(uint64_t *)((0x858e15cd) + (t8));  /* 0x1015e5b54 */
    *(uint64_t *)(a4) = t9;  /* 0x1015e5b58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086c5e015e595c);  /* runtime-computed target */  /* 0x1015e5b70 */
    return 0;  /* 0x1015e5b70 */
    *(uint64_t *)(a3) = 0;  /* 0x1015e5b74 */
    *(uint64_t *)(a3) = 0;  /* 0x1015e5bb0 */
    /* decoy store removed: slot never read */
    if ((((0x9476d97b | (t9 | 0x80086c5e015e595c)) + 0xdc842bae) > 0xca7d480e)) goto L_1015e5bc8;  /* 0x1015e5bc4 */
    goto L_1015e5b74;  /* 0x1015e5bc4 */
    /* decoy store removed: slot never read */
    if ((((a1 + a0) + -4294967296) < 0x6afc292f5e3bd93b)) goto L_1015e5bfc;  /* 0x1015e5bf8 */
    goto L_1015e569c;  /* 0x1015e5bf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020368c8, 0x0));  /* table 1020368c8, 64 entries */  /* 0x1015e5c9c */
    return 0;  /* 0x1015e5c9c */
    t10 = ((0x2786920680000 & ~ (ax_dispatch(0x1020368c8, 0x0))) << 0x1) - (0x2786920680000 ^ (ax_dispatch(0x1020368c8, 0x0))) ^ 0x1020368c8;  /* 0x1015e5cdc */
    t11 = ((0x2786920680000 & ~ (ax_dispatch(0x1020368c8, 0x0))) << 0x1) - (0x2786920680000 ^ (ax_dispatch(0x1020368c8, 0x0))) | 0x1020368c8;  /* 0x1015e5ce0 */
    /* decoy store removed: slot never read */
    if (((t11 & ~ t10) > 0x441b0a1a)) goto L_1015e5d0c;  /* 0x1015e5d08 */
    goto L_1015e5ca0;  /* 0x1015e5d08 */
    t12 = ((0x84905da22b61380 & ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0)) << 0x1) - (0x84905da22b61380 ^ ((uint64_t)(((uint64_t)ax_frame) + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0));  /* 0x1015e5d18 */
    /* decoy store removed: slot never read */
    if ((t12 > 0x100)) goto L_1015e58e8;  /* 0x1015e5d34 */
    goto L_1015e5a60;  /* 0x1015e5d34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020368e8, 0x0));  /* table 1020368e8, 64 entries */  /* 0x1015e5d50 */
    return 0;  /* 0x1015e5d50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020368f8, 0x1));  /* table 1020368f8, 64 entries */  /* 0x1015e5ddc */
    return 0;  /* 0x1015e5ddc */
    t13 = sub_1015e021c(a1 + a0, a3, 0x8, a3, a4, a5);  /* 0x1015e5dec */
    t14 = ((((((0x4089e225 / 0x8d682327) + 0x8ae75548) - 0x7d7ec4d9) - 0x8ae75548) | ~ 0x6d79fe4d + 0x32fac94) < 0xd8c858b4 ? 1 : 0);  /* 0x1015e5e2c */
    t15 = sub_1015e021c(a1 + a0, a3, 0x8, a3, a4, a5);  /* 0x1015e5e3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020368d8, t14));  /* table 1020368d8, 64 entries */  /* 0x1015e5e50 */
    return 0;  /* 0x1015e5e50 */
L_1015e5e54:;
    /* 0x1015e5e78: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036908, 0x0));  /* table 102036908, 64 entries */  /* 0x1015e5eb8 */
    return 0;  /* 0x1015e5eb8 */
L_1015e5680:;  /* target 0x1015e5680 was not a block leader */
    /* control continues at the address above */
L_1015e5898:;  /* target 0x1015e5898 was not a block leader */
    /* control continues at the address above */
L_1015e58e8:;  /* target 0x1015e58e8 was not a block leader */
    /* control continues at the address above */
L_1015e5a60:;  /* target 0x1015e5a60 was not a block leader */
    /* control continues at the address above */
L_1015e5b74:;  /* target 0x1015e5b74 was not a block leader */
    /* control continues at the address above */
L_1015e5bc8:;  /* target 0x1015e5bc8 was not a block leader */
    /* control continues at the address above */
L_1015e5bfc:;  /* target 0x1015e5bfc was not a block leader */
    /* control continues at the address above */
L_1015e5ca0:;  /* target 0x1015e5ca0 was not a block leader */
    /* control continues at the address above */
L_1015e5d0c:;  /* target 0x1015e5d0c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015e5ebc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e5ebc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036938, 0x0));  /* table 102036938, 64 entries */  /* 0x1015e5fb4 */
    return 0;  /* 0x1015e5fb4 */
L_1015e5fb8:;
    /* decoy store removed: slot never read */
    if ((((((ax_dispatch(0x102036938, 0x0)) ^ 0x1) | 0xfe) ^ 0xff) == 0x0)) {
        goto L_1015e60b8;  /* 0x1015e5fdc */
    }
    /* 0x1015e6024: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036968, 0x1));  /* table 102036968, 64 entries */  /* 0x1015e604c */
    return 0;  /* 0x1015e604c */
L_1015e6050:;
    t1 = sub_1018d8124(a0, a1, a2, a3, a4, a5);  /* 0x1015e60a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036978, 0x1));  /* table 102036978, 64 entries */  /* 0x1015e60b4 */
    return 0;  /* 0x1015e60b4 */
L_1015e60b8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1015e60dc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1015e60dc */
    }
    { /* branch to 0x1018daec4 outside this function */ }  /* 0x1015e60e0 */
L_1015e60e4:;
    t2 = sub_1018d8124(*(uint64_t *)(0x1020f6000 + 0xba8), a1, a2, a3, a4, a5);  /* 0x1015e60e4 */
    goto L_1015e6050;  /* 0x1015e60e8 */
L_1015e60ec:;
    /* 0x1015e60ec: ldaprb wzr, [x9] */
L_1015e60f0:;
    /* 0x1015e612c: umull x10, w10, w11 */
    /* 0x1015e6144: ldaprb w10, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036948, 0x0));  /* table 102036948, 64 entries */  /* 0x1015e6158 */
    return 0;  /* 0x1015e6158 */
}

uint64_t sub_1015e615c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015e615c */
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
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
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
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xff0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a8) = 0x10201ad10;  /* 0x1015e6cc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102036988, 0x1));  /* table 102036988, 64 entries */  /* 0x1015e6d34 */
    return 0;  /* 0x1015e6d34 */
L_1015e6d38:;
    t1 = (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x50) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x30) - 0x10) - 0x10) - 0x20) - 0x10;  /* 0x1015e6dac */
    _objc_autoreleasePoolPush(0x102036ff8, 0x102036fc8, 0x102036fd8);  /* 0x1015e6de0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)(a0 + 0x70);  /* 0x1015e6dec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e6e04 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0x14cf;  /* 0x1015e6e08 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x10207a000) */  /* 0x1015e6e18 */
    t2 = sub_1015a1498(*(uint32_t *)(a0 + 0x20) + 0x10207a000, *(uint32_t *)(a0 + 0x20), 0x102036fd8, 0x1488, ((uint64_t)ax_frame) + 0x1a8, a5);  /* 0x1015e6e20 */
L_1015e6e24:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6ef0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = (t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = (t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f4c */
    t6 = (uint64_t)_objc_autoreleasePoolPush(t2, *(uint32_t *)(a0 + 0x20), 0x102036fd8);  /* 0x1015e6f78 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)(a0 + 0x70);  /* 0x1015e6f88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e6fa0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0xd7260000;  /* 0x1015e6fa8 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x10207a000) */  /* 0x1015e6fb8 */
    t7 = sub_1015a1498(*(uint32_t *)(a0 + 0x20) + 0x10207a000, *(uint32_t *)(a0 + 0x20), 0x102036fd8, 0x1488, ((uint64_t)ax_frame) + 0x1a8, a5);  /* 0x1015e6fc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe80)) + (0x1)));  /* runtime-computed target */  /* 0x1015e6fe4 */
    return 0;  /* 0x1015e6fe4 */
L_1015e6fe8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe70)) + (t7)));  /* runtime-computed target */  /* 0x1015e701c */
    return 0;  /* 0x1015e701c */
L_1015e7020:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe60)) + (((*(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x102013000)) == (*(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e703c */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1015e7044 */
    return 0;  /* 0x1015e7044 */
L_1015e7048:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe50)) + (0x0)));  /* runtime-computed target */  /* 0x1015e70c4 */
    return 0;  /* 0x1015e70c4 */
L_1015e70c8:;
    *(uint64_t *)(0x1 + 0x50) = 0;  /* 0x1015e70c8 */
    /* 0x1015e70cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d0 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d0 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d4 */
    *(uint64_t *)(0x1 + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d4 */
    *(uint64_t *)(0x1 + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d8 */
L_1015e70dc:;
    *(uint64_t *)(0x1 + 0x50) = 0;  /* 0x1015e7118 */
    /* 0x1015e711c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7120 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7120 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7124 */
    *(uint64_t *)(0x1 + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7124 */
    *(uint64_t *)(0x1 + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7128 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe40)) + (0x0)));  /* runtime-computed target */  /* 0x1015e713c */
    return 0;  /* 0x1015e713c */
L_1015e7140:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe20)) + (0x0)));  /* runtime-computed target */  /* 0x1015e71bc */
    return 0;  /* 0x1015e71bc */
L_1015e71c0:;
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e71c0 */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e71c0 */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e71c4 */
L_1015e71c8:;
    /* 0x1015e71fc: umull x9, w9, w10 */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e7214 */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e7214 */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7218 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe10)) + (((0x80ff0000 >> (*(uint32_t *)(a0 + 0x20))) != 0x56740000 ? 1 : 0)));  /* 0x1015e722c */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1015e7234 */
    return 0;  /* 0x1015e7234 */
L_1015e7238:;
    t10 = sub_1015ea98c(*(uint64_t *)((t5 - (*(uint32_t *)(a0 + 0x20))) + 0x10), *(uint32_t *)((t5 - (*(uint32_t *)(a0 + 0x20))) + 0x48), (t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x1488, ((uint64_t)ax_frame) + 0x1a8, a5);  /* 0x1015e723c */
    /* decoy store removed: slot never read */
L_1015e7274:;
    /* 0x1015e7298: eon w15, w9, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdf0)) + (0x0)));  /* runtime-computed target */  /* 0x1015e72b8 */
    return 0;  /* 0x1015e72b8 */
L_1015e72bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xde0)) + (t10)));  /* runtime-computed target */  /* 0x1015e72cc */
    return 0;  /* 0x1015e72cc */
L_1015e72d0:;
    t11 = ((((((*(uint32_t *)(a0 + 0x20) + 0xfffffffecce3013f) + 0xc0ed0000) | 0x46070000) - 0x18230000) - 0x2e380000) != 0x521b0000 ? 1 : 0);  /* 0x1015e7340 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdd0)) + (t11)));  /* runtime-computed target */  /* 0x1015e7354 */
    return 0;  /* 0x1015e7354 */
L_1015e7358:;
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x50) = 0;  /* 0x1015e7358 */
    /* 0x1015e735c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7360 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7360 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7364 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7364 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7368 */
L_1015e736c:;
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x50) = 0;  /* 0x1015e73a8 */
    /* 0x1015e73ac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b0 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b0 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b4 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b4 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdc0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e73cc */
    return 0;  /* 0x1015e73cc */
L_1015e73d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd90)) + (0x0)));  /* runtime-computed target */  /* 0x1015e7434 */
    return 0;  /* 0x1015e7434 */
L_1015e7438:;
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7438 */
    *(uint64_t *)(t5) = 0;  /* 0x1015e743c */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdf0)) = 0;  /* 0x1015e7440 */
L_1015e7444:;
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7488 */
    *(uint64_t *)(t5) = 0;  /* 0x1015e748c */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdf0)) = 0;  /* 0x1015e7498 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd80)) + (((((*(uint32_t *)(a0 + 0x20) + 0x688a8768) ^ 0x4500000) | 0xbba70000) > 0xc540000 ? 1 : 0)));  /* 0x1015e74a4 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1015e74ac */
    return 0;  /* 0x1015e74ac */
L_1015e74b0:;
    t13 = (*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x90)) & (*(uint64_t *)((t5 - (*(uint32_t *)(a0 + 0x20))) + 0x8));  /* 0x1015e74b0 */
    t14 = (*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x90)) | (*(uint64_t *)((t5 - (*(uint32_t *)(a0 + 0x20))) + 0x8));  /* 0x1015e74b4 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd70)) + (((t13 + t14) + (*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ^ (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x1015e74d4 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1015e74e0 */
    return 0;  /* 0x1015e74e0 */
L_1015e74e4:;
    t16 = sub_1015e021c(t13 + t14, (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), *(uint32_t *)(a0 + 0x20), 0x1488, ((uint64_t)ax_frame) + 0x1a8, a5);  /* 0x1015e74ec */
    /* decoy store removed: slot never read */
L_1015e757c:;
    t17 = (((0xccc9f587 / 0xd907c470) | 0x16b50000) | 0x218f0000) * (((0xccc9f587 / 0xd907c470) | 0x16b50000) & 0x218f0000) + (((0xccc9f587 / 0xd907c470) | 0x16b50000) | ~ 0x218f0000) * (((0xccc9f587 / 0xd907c470) | 0x16b50000) & ~ 0x218f0000);  /* 0x1015e75a4 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd50)) + (((t17 + 0x8ff0000) - (0x8ff0000 & t17) < 0xdf6c0000 ? 1 : 0)));  /* 0x1015e75c4 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x1015e75cc */
    return 0;  /* 0x1015e75cc */
L_1015e75d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd40)) + (t16)));  /* runtime-computed target */  /* 0x1015e75e0 */
    return 0;  /* 0x1015e75e0 */
L_1015e75e4:;
    /* 0x1015e7638: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd30)) + (((0xfd83e53f7f4fbf4 >> (*(uint32_t *)(a0 + 0x20))) != 0xdd00000 ? 1 : 0)));  /* 0x1015e7658 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x1015e7664 */
    return 0;  /* 0x1015e7664 */
L_1015e7668:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd20)));  /* runtime-computed target */  /* 0x1015e767c */
    return 0;  /* 0x1015e767c */
L_1015e7680:;
    t20 = (*(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)))) & (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7680 */
    t21 = (*(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)))) ^ (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7684 */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd10)) + (((t21 + t20) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x1015e76a0 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x1015e76a8 */
    return 0;  /* 0x1015e76a8 */
L_1015e76ac:;
    /* 0x1015e76bc: eon w8, w8, w9 */
    /* 0x1015e76d8: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd00)) + (0x0)));  /* runtime-computed target */  /* 0x1015e7720 */
    return 0;  /* 0x1015e7720 */
    goto L_1015ea160;  /* 0x1015e7728 */
L_1015e772c:;
    t23 = sub_10160fef8(sp + (*(uint32_t *)(a0 + 0x20)), (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x1488, ((uint64_t)ax_frame) + 0x1a8, a5);  /* 0x1015e7734 */
    t24 = ((((0x7af3c12e / 0xf1c35e91) & 0x50c90000) + ((0x7af3c12e / 0xf1c35e91) | 0x50c90000) + 0x6570000) | 0x8bb10000) & ~ ((((0x7af3c12e / 0xf1c35e91) & 0x50c90000) + ((0x7af3c12e / 0xf1c35e91) | 0x50c90000) + 0x6570000) ^ 0x8bb10000);  /* 0x1015e777c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc60)) + ((t24 != 0xebb30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015e77c4 */
    return 0;  /* 0x1015e77c4 */
L_1015e77c8:;
    t25 = (*(uint32_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x6d8) - 0xbda015a3) | (sp + (*(uint32_t *)(a0 + 0x20))) & ~ (*(uint32_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x6d8) - 0xbda015a3) ^ (sp + (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e77dc */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc50)) + ((((t25 | ~ 0x1ad40000) | 0xef300000) > 0x78ca0000 ? 1 : 0)));  /* 0x1015e77fc */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x1015e7804 */
    return 0;  /* 0x1015e7804 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc40)) + ((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) & (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e7818 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x1015e7824 */
    return 0;  /* 0x1015e7824 */
    /* 0x1015e782c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7830 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7830 */
    t28 = sub_1015eea20(*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))), (uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x1488, ((uint64_t)ax_frame) + 0x1a8, a5);  /* 0x1015e7838 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xbf0)) + (t28)));  /* runtime-computed target */  /* 0x1015e7850 */
    return 0;  /* 0x1015e7850 */
    t29 = *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10);  /* 0x1015e7858 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xbc0)) + ((t29 == (t5 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0)));  /* 0x1015e786c */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x1015e7874 */
    return 0;  /* 0x1015e7874 */
    /* 0x1015e78ac: umull x9, w9, w10 */
    t31 = ((0x1062aee7 >> (*(uint32_t *)(a0 + 0x20))) & 0xac890000) | ~ ((0x1062aee7 >> (*(uint32_t *)(a0 + 0x20))) | ~ 0xac890000);  /* 0x1015e78c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc90)) + ((t31 > 0xff30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015e791c */
    return 0;  /* 0x1015e791c */
L_1015e7920:;
    t32 = (uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7920 */
    t33 = (t29 > (t5 - (*(uint32_t *)(a0 + 0x20))) ? (uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) : t32);  /* 0x1015e7928 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = *(uint64_t *)(t33);  /* 0x1015e7930 */
L_1015e7934:;
    t34 = ((*(uint32_t *)(a0 + 0x20) + 0x102013000) & ~ 0xbef52871) | (0xbef52871 & ~ (*(uint32_t *)(a0 + 0x20) + 0x102013000)) ^ ((*(uint32_t *)(a0 + 0x20) + 0x102013000) & ~ 0x44fe0000) | (0x44fe0000 & ~ (*(uint32_t *)(a0 + 0x20) + 0x102013000));  /* 0x1015e7968 */
    t35 = (uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7974 */
    t36 = (t29 > (t5 - (*(uint32_t *)(a0 + 0x20))) ? (uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) : t35);  /* 0x1015e797c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = *(uint64_t *)(t36);  /* 0x1015e7984 */
    /* 0x1015e7990: ccmp x9, x20, #2, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc80)) + ((t34 < 0x65990000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015e79a8 */
    return 0;  /* 0x1015e79a8 */
L_1015e79ac:;
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc70)) + (((*(uint64_t *)(t36)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x1015e79b4 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x1015e79c0 */
    return 0;  /* 0x1015e79c0 */
L_1015e79c4:;
    /* 0x1015e7a08: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xbb0)) + (((0x2040000 >> (*(uint32_t *)(a0 + 0x20))) > 0xbebe0000 ? 1 : 0)));  /* 0x1015e7a2c */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x1015e7a40 */
    return 0;  /* 0x1015e7a40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xba0)) + (0x0)));  /* runtime-computed target */  /* 0x1015e7aa4 */
    return 0;  /* 0x1015e7aa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc30)) + (0x1)));  /* runtime-computed target */  /* 0x1015e7b48 */
    return 0;  /* 0x1015e7b48 */
    t39 = sub_101600930((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7b54 */
    t40 = sub_101600930((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7ba4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc20)) + (0x0)));  /* runtime-computed target */  /* 0x1015e7bb8 */
    return 0;  /* 0x1015e7bb8 */
    t41 = sub_101600930((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7bc4 */
    goto L_1015e9eb0;  /* 0x1015e7bd4 */
L_1015e7bd8:;
    /* 0x1015e7c04: ccmp x8, x9, #2, eq */
    t42 = sub_101600930((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7c14 */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0xb20)) + ((0x8e3b0000 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x1015e7c20 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1015e7c38 */
    return 0;  /* 0x1015e7c38 */
    /* decoy store removed: slot never read */
    /* 0x1015e7cc0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xac0)) + (((0xffffffffa594f7d6 >> (*(uint32_t *)(a0 + 0x20))) == 0xc8d60000 ? 1 : 0)));  /* 0x1015e7cd8 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x1015e7ce0 */
    return 0;  /* 0x1015e7ce0 */
    _CFAbsoluteTimeGetCurrent(t42, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000);  /* 0x1015e7ce4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xab0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e7d58 */
    return 0;  /* 0x1015e7d58 */
    /* 0x1015e7d5c: fmov d1, #1.00000000 */
    /* 0x1015e7d60: fadd d1, d0, d1 */
    *(uint64_t *)(0x69660000) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d64 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e7d68 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e7d70 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20))) = (t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7d74 */
    *(uint64_t *)(0x1 + 0x50) = 0;  /* 0x1015e7d78 */
    /* 0x1015e7d7c: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d80 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d80 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d84 */
    *(uint64_t *)(0x1 + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d84 */
    *(uint64_t *)(0x1 + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d88 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = (t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7d90 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x18) = 0x12600000;  /* 0x1015e7d90 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x20) = 0x69660000;  /* 0x1015e7d94 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x28) = 0x1;  /* 0x1015e7d94 */
L_1015e7d98:;
    /* 0x1015e7dc4: fmov d1, #1.00000000 */
    /* 0x1015e7dc8: fadd d1, d0, d1 */
    *(uint64_t *)(0x69660000) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7dcc */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e7dec */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e7df4 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20))) = (t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7df8 */
    *(uint64_t *)(0x1 + 0x50) = 0;  /* 0x1015e7dfc */
    /* 0x1015e7e00: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e04 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e04 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e08 */
    *(uint64_t *)(0x1 + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e08 */
    *(uint64_t *)(0x1 + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e0c */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = (t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7e14 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x18) = 0x12600000;  /* 0x1015e7e14 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x20) = 0x69660000;  /* 0x1015e7e18 */
    *(uint64_t *)((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x28) = 0x1;  /* 0x1015e7e18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xaa0)) + (0x0)));  /* runtime-computed target */  /* 0x1015e7e2c */
    return 0;  /* 0x1015e7e2c */
L_1015e7e30:;
    t45 = sub_1015ecd40((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x8e3b0000, 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7e34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa90)) + (t45)));  /* runtime-computed target */  /* 0x1015e7e50 */
    return 0;  /* 0x1015e7e50 */
L_1015e7e54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa60)) + (0x0)));  /* runtime-computed target */  /* 0x1015e7ec8 */
    return 0;  /* 0x1015e7ec8 */
L_1015e7ecc:;
    *(uint64_t *)(0x12600000) = 0;  /* 0x1015e7ecc */
    *(uint64_t *)(t4 - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7ed0 */
L_1015e7ed4:;
    *(uint64_t *)(0x12600000) = 0;  /* 0x1015e7f28 */
    *(uint64_t *)(t4 - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7f2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa50)) + (0x0)));  /* runtime-computed target */  /* 0x1015e7f44 */
    return 0;  /* 0x1015e7f44 */
L_1015e7f48:;
    t46 = sub_1015ec658(0x8e3b0000, *(uint64_t *)(0x3bac0000 + 0xb8), 0x102018000, 0x12600000, t4 - (*(uint32_t *)(a0 + 0x20)), a5);  /* 0x1015e7f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa40)) + (t46)));  /* runtime-computed target */  /* 0x1015e7f64 */
    return 0;  /* 0x1015e7f64 */
L_1015e7f68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa20)) + (0x1)));  /* runtime-computed target */  /* 0x1015e7fe8 */
    return 0;  /* 0x1015e7fe8 */
L_1015e7fec:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = *(uint64_t *)(0x12600000);  /* 0x1015e7ff0 */
L_1015e7ff4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = *(uint64_t *)(0x12600000);  /* 0x1015e803c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa10)) + (0x1)));  /* runtime-computed target */  /* 0x1015e8050 */
    return 0;  /* 0x1015e8050 */
L_1015e8054:;
    t47 = sub_1015ee4b4((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(a0 + 0x20), 0x12600000, t4 - (*(uint32_t *)(a0 + 0x20)), a5);  /* 0x1015e805c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa00)) + (0x0)));  /* runtime-computed target */  /* 0x1015e80e0 */
    return 0;  /* 0x1015e80e0 */
L_1015e80e4:;
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x10) = 0;  /* 0x1015e80e4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x8) = 0;  /* 0x1015e80ec */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = *(uint64_t *)(((uint64_t)ax_frame) + 0x88);  /* 0x1015e80f0 */
L_1015e80f4:;
    t48 = (0xb6110000 & ((0xb77acd46 / 0x4974ce53) & ~ 0x7c470000)) | (((0xb77acd46 / 0x4974ce53) & ~ 0x7c470000) & ~ 0xb6110000) ^ 0xd8b00000;  /* 0x1015e812c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x8) = 0;  /* 0x1015e8150 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x10) = 0;  /* 0x1015e8154 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9f0)) + (((t48 + 0xcc260000) > 0xfff80000 ? 1 : 0)));  /* 0x1015e8168 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x1015e8170 */
    return 0;  /* 0x1015e8170 */
L_1015e8174:;
    /* decoy store removed: slot never read */
    t50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9e0)) + (((*(uint64_t *)(t47)) == 0xfff80000 ? 1 : 0)));  /* 0x1015e8184 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x1015e818c */
    return 0;  /* 0x1015e818c */
L_1015e8190:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9c0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e824c */
    return 0;  /* 0x1015e824c */
L_1015e8250:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9b0)) + (0x0)));  /* runtime-computed target */  /* 0x1015e82ac */
    return 0;  /* 0x1015e82ac */
L_1015e82b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9b0)) + (0x0)));  /* runtime-computed target */  /* 0x1015e830c */
    return 0;  /* 0x1015e830c */
L_1015e8310:;
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9a0)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x10)) < (*(uint64_t *)(t4 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e8320 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x1015e8328 */
    return 0;  /* 0x1015e8328 */
L_1015e832c:;
    /* 0x1015e8354: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t52 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x990)) + ((((((0xa1510000 >> (*(uint32_t *)(a0 + 0x20))) + 0xa32c0000) - 0xd6490000) - 0xa32c0000) > 0xc4a00000 ? 1 : 0)));  /* 0x1015e8390 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x1015e8398 */
    return 0;  /* 0x1015e8398 */
L_1015e839c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x980)));  /* runtime-computed target */  /* 0x1015e83c0 */
    return 0;  /* 0x1015e83c0 */
L_1015e83c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x980)));  /* runtime-computed target */  /* 0x1015e83ec */
    return 0;  /* 0x1015e83ec */
L_1015e83f0:;
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x970)) + (((*(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x102013000)) == (*(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e8400 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x1015e8408 */
    return 0;  /* 0x1015e8408 */
L_1015e840c:;
    /* 0x1015e8428: umull x9, w8, w9 */
    t54 = 0x44fd0000 & (0xcf820000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07));  /* 0x1015e8458 */
    t55 = (0x307d0000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07)) & ~ 0x44fd0000;  /* 0x1015e845c */
    t56 = (0x307d0000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07)) & 0x44fd0000;  /* 0x1015e8464 */
    t57 = (0x307d0000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07)) | 0x44fd0000;  /* 0x1015e8468 */
    /* decoy store removed: slot never read */
L_1015e8494:;
    /* 0x1015e84ac: umull x8, w8, w22 */
    /* decoy store removed: slot never read */
    t58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x950)) + ((((0xbddfb6fe >> (*(uint32_t *)(a0 + 0x20)) + 0x32d90000) & ~ 0xa57f0000) >= 0xdb400000 ? 1 : 0)));  /* 0x1015e84d0 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x1015e84d8 */
    return 0;  /* 0x1015e84d8 */
L_1015e84dc:;
    _CFAbsoluteTimeGetCurrent(t47, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), *(uint32_t *)(a0 + 0x20));  /* 0x1015e84e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x940)) + (0x0)));  /* runtime-computed target */  /* 0x1015e8574 */
    return 0;  /* 0x1015e8574 */
L_1015e8578:;
    /* decoy store removed: slot never read */
    t59 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x930)) + ((((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000) < 0x80e60000 ? 1 : 0)));  /* 0x1015e85c8 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x1015e85d0 */
    return 0;  /* 0x1015e85d0 */
L_1015e85d4:;
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x930)) + ((((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000) < 0x80e60000 ? 1 : 0)));  /* 0x1015e8614 */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x1015e861c */
    return 0;  /* 0x1015e861c */
L_1015e8620:;
    /* 0x1015e8620: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x920)) + ((((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000) < 0 ? 1 : 0)));  /* 0x1015e8630 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x1015e8638 */
    return 0;  /* 0x1015e8638 */
L_1015e863c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x910)) + (0x1)));  /* runtime-computed target */  /* 0x1015e86a4 */
    return 0;  /* 0x1015e86a4 */
L_1015e86a8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = *(uint64_t *)((*(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8);  /* 0x1015e86f4 */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8);  /* 0x1015e86f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x900)) + (0x1)));  /* runtime-computed target */  /* 0x1015e870c */
    return 0;  /* 0x1015e870c */
L_1015e8710:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = *(uint64_t *)((*(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8);  /* 0x1015e8720 */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8);  /* 0x1015e8724 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = *(uint64_t *)((*(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8);  /* 0x1015e876c */
    *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8);  /* 0x1015e8770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x900)) + (0x1)));  /* runtime-computed target */  /* 0x1015e8784 */
    return 0;  /* 0x1015e8784 */
L_1015e8788:;
    t62 = ((*(uint64_t *)((*(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8)) == (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e878c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x8f0)) + (t62)));  /* runtime-computed target */  /* 0x1015e87a4 */
    return 0;  /* 0x1015e87a4 */
L_1015e87a8:;
    t63 = sub_10160fef8(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), *(uint64_t *)(((uint64_t)ax_frame) + 0x80), 0x12600000, t4 - (*(uint32_t *)(a0 + 0x20)), a5);  /* 0x1015e87b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x8e0)) + 0x8));  /* runtime-computed target */  /* 0x1015e87f4 */
    return 0;  /* 0x1015e87f4 */
L_1015e87f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x1015e8830 */
    return 0;  /* 0x1015e8830 */
L_1015e8834:;
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x8c0)) + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) & (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))));  /* 0x1015e8844 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x1015e884c */
    return 0;  /* 0x1015e884c */
L_1015e8850:;
    /* decoy store removed: slot never read */
    /* 0x1015e8908: umull x8, w8, w13 */
    t65 = ((((0x287a7700 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x508b0000) ^ 0xcdc70000) < 0xb19d0000 ? 1 : 0);  /* 0x1015e8924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x800)) + (t65)));  /* runtime-computed target */  /* 0x1015e8938 */
    return 0;  /* 0x1015e8938 */
    /* 0x1015e8964: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x7a0)) + ((((0xeffedc3d >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0x7640000) > 0x8320000 ? 1 : 0)));  /* 0x1015e8994 */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x1015e899c */
    return 0;  /* 0x1015e899c */
L_1015e89a0:;
    /* decoy store removed: slot never read */
    /* 0x1015e8a1c: movi v0.2d, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x880)) + (0x1)));  /* runtime-computed target */  /* 0x1015e8a44 */
    return 0;  /* 0x1015e8a44 */
L_1015e8a48:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a48 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x8) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a48 */
L_1015e8a4c:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a7c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x8) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x870)) + (0x0)));  /* runtime-computed target */  /* 0x1015e8a94 */
    return 0;  /* 0x1015e8a94 */
L_1015e8a98:;
    t67 = sub_1015eea20(0x231d93ed494d41d6, *(uint64_t *)(((uint64_t)ax_frame) + 0x78), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8a9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x860)) + (t67)));  /* runtime-computed target */  /* 0x1015e8ab0 */
    return 0;  /* 0x1015e8ab0 */
L_1015e8ab4:;
    t68 = sub_1015ecd40((t3 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x18), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8ac0 */
    /* 0x1015e8af8: umull x9, w8, w9 */
    t69 = (0x358f0000 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + (0x358f0000 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) - 0xb4b36dbdff2d0000);  /* 0x1015e8b04 */
    /* decoy store removed: slot never read */
L_1015e8b54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x830)) + (0x1)));  /* runtime-computed target */  /* 0x1015e8ba4 */
    return 0;  /* 0x1015e8ba4 */
L_1015e8ba8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x820)) + (t68)));  /* runtime-computed target */  /* 0x1015e8bbc */
    return 0;  /* 0x1015e8bbc */
    t70 = sub_1015ceca0((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8bc8 */
    t71 = sub_1015ceca0((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)), (*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8bd8 */
    /* 0x1015e8c04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x7a0)) + ((((0xeffedc3d >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0x7640000) > 0x8320000 ? 1 : 0)));  /* 0x1015e8c38 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x1015e8c40 */
    return 0;  /* 0x1015e8c40 */
    t73 = (((0xe9ee9f68 / 0x7c183800) & 0xfb3e0000) ^ 0x266a0000) + (0x66f30000 & ~ ((((0xe9ee9f68 / 0x7c183800) & 0xfb3e0000) ^ 0x266a0000) ^ 0x66f30000) - 0x66f30000);  /* 0x1015e8c84 */
    /* decoy store removed: slot never read */
    t74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x790)) + ((t73 > 0x262d0000 ? 1 : 0)));  /* 0x1015e8ca8 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x1015e8cb0 */
    return 0;  /* 0x1015e8cb0 */
    t75 = ((*(uint64_t *)((t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)))) == (t4 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015e8cb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x780)) + (t75)));  /* runtime-computed target */  /* 0x1015e8ccc */
    return 0;  /* 0x1015e8ccc */
L_1015e8cd0:;
    goto L_1015e8dac;  /* 0x1015e8cd4 */
L_1015e8cd8:;
    t76 = (0x7e6a0000 & ~ (((0x91cc8d6f / 0x42b202a6) - 0x275c0000) + 0xa1730000)) | ((((0x91cc8d6f / 0x42b202a6) - 0x275c0000) + 0xa1730000) & ~ 0x7e6a0000);  /* 0x1015e8d20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x7d0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e8da4 */
    return 0;  /* 0x1015e8da4 */
L_1015e8da8:;
L_1015e8dac:;
    t77 = (0xf8d90000 & ~ ((*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))) + 0xffffffffffffffff) | 0xe65b0000)) | (((*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))) + 0xffffffffffffffff) | 0xe65b0000) & ~ 0xf8d90000);  /* 0x1015e8e0c */
    t78 = (t77 ^ 0x70c40000) | ~ (((*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))) + 0xffffffffffffffff) | 0xe65b0000) | ~ 0x881f0000);  /* 0x1015e8e28 */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x730)) + ((t78 < 0xc64c0000 ? 1 : 0)));  /* 0x1015e8e48 */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x1015e8e58 */
    return 0;  /* 0x1015e8e58 */
    t80 = sub_101600930(sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8e64 */
    /* 0x1015e8e90: umull x9, w8, w9 */
    t81 = (0x27400000 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + (0x27400000 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) - 0xffffffff63143088);  /* 0x1015e8e9c */
    /* 0x1015e8ea8: bfxil w9, w8, #0x1f, #1 */
    t82 = sub_101600930(sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8ee0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x720)) + (0x0)));  /* runtime-computed target */  /* 0x1015e8ef8 */
    return 0;  /* 0x1015e8ef8 */
    /* decoy store removed: slot never read */
    t83 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x710)) + (((*(uint64_t *)(0x508b0000)) == (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e8f0c */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x1015e8f18 */
    return 0;  /* 0x1015e8f18 */
    *(uint64_t *)(0x508b0000 + 0x8) = *(uint64_t *)(0x508b0000);  /* 0x1015e8f1c */
    __ZdlPvm(*(uint64_t *)(0x508b0000), (*(uint64_t *)(0x508b0000 + 0x10)) - (*(uint64_t *)(0x508b0000)), 0xd1e0000);  /* 0x1015e8f28 */
    /* 0x1015e8f5c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x6e0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e8ff4 */
    return 0;  /* 0x1015e8ff4 */
L_1015e8ff8:;
    /* 0x1015e902c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x5f0)) + (((0x348b1db2 / 0x70b8b958) >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) == 0x4ddf0000 ? 1 : 0)));  /* 0x1015e904c */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x1015e905c */
    return 0;  /* 0x1015e905c */
    goto L_1015ea3a4;  /* 0x1015e9064 */
L_1015e9068:;
    goto L_1015e9074;  /* 0x1015e9068 */
L_1015e906c:;
    goto L_1015e9478;  /* 0x1015e9070 */
L_1015e9074:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x760)));  /* runtime-computed target */  /* 0x1015e90d4 */
    return 0;  /* 0x1015e90d4 */
    goto L_1015e90e0;  /* 0x1015e90d8 */
L_1015e90dc:;
L_1015e90e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x6c0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e9164 */
    return 0;  /* 0x1015e9164 */
    t85 = sub_101600930(*(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9170 */
    /* 0x1015e9198: umull x8, w8, w9 */
    t86 = ((((0x832020a0 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x9fe20000) ^ 0x69940000) > 0x23e70000 ? 1 : 0);  /* 0x1015e91c4 */
    t87 = sub_101600930(*(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e91d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x6b0)) + (t86)));  /* runtime-computed target */  /* 0x1015e91ec */
    return 0;  /* 0x1015e91ec */
    /* decoy store removed: slot never read */
    t88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x6a0)) + ((t6 == (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e9200 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x1015e920c */
    return 0;  /* 0x1015e920c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x690)) + 0x8));  /* runtime-computed target */  /* 0x1015e923c */
    return 0;  /* 0x1015e923c */
    goto L_1015e9548;  /* 0x1015e9244 */
L_1015e9248:;
    goto L_1015e932c;  /* 0x1015e924c */
L_1015e9250:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb50)) + (0x1)));  /* runtime-computed target */  /* 0x1015e92bc */
    return 0;  /* 0x1015e92bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb50)) + (0x1)));  /* runtime-computed target */  /* 0x1015e9328 */
    return 0;  /* 0x1015e9328 */
L_1015e932c:;
    t89 = ((0x916a79c9 / 0xb7cc906a) & ~ 0xba7a0000) << (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) - ((0x916a79c9 / 0xb7cc906a) ^ 0xba7a0000);  /* 0x1015e935c */
    t90 = ((t89 | 0xe6ec0000) * (t89 & 0xe6ec0000) + (t89 & ~ 0xe6ec0000) * (0xe6ec0000 & ~ t89) | ~ 0xead00000) * ((t89 | 0xe6ec0000) * (t89 & 0xe6ec0000) + (t89 & ~ 0xe6ec0000) * (0xe6ec0000 & ~ t89) & ~ 0xead00000);  /* 0x1015e9394 */
    t91 = ((t89 | 0xe6ec0000) * (t89 & 0xe6ec0000) + (t89 & ~ 0xe6ec0000) * (0xe6ec0000 & ~ t89) | 0xead00000) * ((t89 | 0xe6ec0000) * (t89 & 0xe6ec0000) + (t89 & ~ 0xe6ec0000) * (0xe6ec0000 & ~ t89) & 0xead00000) + t90;  /* 0x1015e93a0 */
    /* decoy store removed: slot never read */
    /* 0x1015e9404: umull x14, w14, w12 */
    t92 = (0x5ca19c4c1df >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e9408 */
    t93 = ((t92 | 0x35da0000) * (t92 & 0x35da0000) + (t92 | ~ 0x35da0000) * (t92 & ~ 0x35da0000) > 0x201b0000 ? 1 : 0);  /* 0x1015e942c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x580)) + (t93)));  /* runtime-computed target */  /* 0x1015e9440 */
    return 0;  /* 0x1015e9440 */
    /* decoy store removed: slot never read */
    t94 = *(uint64_t *)((*(uint64_t *)(0x228f0000 + 0x460)) + ((((*(uint32_t *)(0x35da0000 + 0x924)) ^ 0x6f4008c) != 0x66430000 ? 1 : 0)));  /* 0x1015e946c */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x1015e9474 */
    return 0;  /* 0x1015e9474 */
L_1015e9478:;
    /* decoy store removed: slot never read */
    /* 0x1015e9524: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    t95 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x610)) + (((0x24addf5d8fdf0000 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) == 0x85060000 ? 1 : 0)));  /* 0x1015e953c */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x1015e9544 */
    return 0;  /* 0x1015e9544 */
L_1015e9548:;
    /* 0x1015e956c: umull x8, w8, w9 */
    t96 = (0x8ff60000 & ~ (0xb6cea218 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))))) | ((0xb6cea218 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) & ~ 0x8ff60000);  /* 0x1015e9584 */
    t97 = (0x1caa0000 & ~ (t96 ^ 0x4e8e0000) | (0xb6cea218 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))))) | ((t96 ^ 0x4e8e0000) | (0xb6cea218 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) & ~ 0x1caa0000);  /* 0x1015e95ac */
    t98 = (t97 ^ 0xd2430000) | ~ ((t96 ^ 0x4e8e0000) | (0xb6cea218 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0xcee90000);  /* 0x1015e95c8 */
    /* decoy store removed: slot never read */
    t99 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x5c0)) + ((t98 > 0xfedc0000 ? 1 : 0)));  /* 0x1015e95e8 */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x1015e95f4 */
    return 0;  /* 0x1015e95f4 */
    t100 = sub_101600930(0x6e3d0000, *(uint64_t *)(0x6e3d0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9600 */
    t101 = (0xd9c0f323 / 0x7ea23f42) + ((0xd9c0f323 / 0x7ea23f42) ^ 0x997c0000) - ((0xd9c0f323 / 0x7ea23f42) & ~ 0x997c0000) & 0x69100000;  /* 0x1015e9630 */
    t102 = sub_101600930(0x6e3d0000, *(uint64_t *)(0x6e3d0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9658 */
    /* decoy store removed: slot never read */
    t103 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x5b0)) + (((t101 * 0xe9630000) > 0x7e8a0000 ? 1 : 0)));  /* 0x1015e9664 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x1015e966c */
    return 0;  /* 0x1015e966c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x310)) + (0x1)));  /* runtime-computed target */  /* 0x1015e96f8 */
    return 0;  /* 0x1015e96f8 */
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x4e0)) + ((0xdf540000 == (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e970c */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x1015e9714 */
    return 0;  /* 0x1015e9714 */
    t105 = ((0x4694b7b7 << (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) - 0x66ddb7b7) >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e974c */
    /* 0x1015e9758: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t106 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x4d0)) + ((((t105 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) | 0xd7820000) > 0x77320000 ? 1 : 0)));  /* 0x1015e9784 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x1015e978c */
    return 0;  /* 0x1015e978c */
    __ZdlPvm(0xdf540000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e97a0 */
    __ZdlPvm(0xdf540000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e97dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x4c0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e97f0 */
    return 0;  /* 0x1015e97f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x490)));  /* runtime-computed target */  /* 0x1015e9858 */
    return 0;  /* 0x1015e9858 */
L_1015e985c:;
    /* 0x1015e9894: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t107 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x400)) + ((((0xffffffff3efe8972 >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) | 0xab040000) < 0x773b0000 ? 1 : 0)));  /* 0x1015e98c0 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x1015e98cc */
    return 0;  /* 0x1015e98cc */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))) + 0x102013000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e98d8 */
    *(uint8_t *)(0x1020f6000 + 0xb68) = 0;  /* 0x1015e98dc */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))) + 0x102013000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e9934 */
    *(uint8_t *)(0x1020f6000 + 0xb68) = 0;  /* 0x1015e9938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x3f0)) + (0x1)));  /* runtime-computed target */  /* 0x1015e9954 */
    return 0;  /* 0x1015e9954 */
    t108 = ((*(uint64_t *)(*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))) + 0x102013000)) == (*(uint64_t *)(0x8db80000 + 0x78)) ? 1 : 0);  /* 0x1015e995c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x3e0)) + (t108)));  /* runtime-computed target */  /* 0x1015e9978 */
    return 0;  /* 0x1015e9978 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x3d0)) + (0x0)));  /* runtime-computed target */  /* 0x1015e9a30 */
    return 0;  /* 0x1015e9a30 */
    /* decoy store removed: slot never read */
    t109 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x390)) + ((0x85060000 == (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e9a44 */
    ax_indirect_jump(t109);  /* runtime-computed target */  /* 0x1015e9a4c */
    return 0;  /* 0x1015e9a4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x380)) + (0x0)));  /* runtime-computed target */  /* 0x1015e9ae4 */
    return 0;  /* 0x1015e9ae4 */
L_1015e9ae8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcb0)) + (0x30110000)));  /* runtime-computed target */  /* 0x1015e9afc */
    return 0;  /* 0x1015e9afc */
L_1015e9b00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb80)) + (0x0)));  /* runtime-computed target */  /* 0x1015e9b70 */
    return 0;  /* 0x1015e9b70 */
    t110 = sub_101600930(sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9b7c */
    t111 = sub_101600930(sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9bcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + (0x0)));  /* runtime-computed target */  /* 0x1015e9be4 */
    return 0;  /* 0x1015e9be4 */
L_1015e9be8:;
    /* decoy store removed: slot never read */
    t112 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x380)) + (0x0))) + 0x1020f6000;  /* 0x1015e9bec */
    goto L_1015e772c;  /* 0x1015e9c08 */
L_1015e9c0c:;
    *(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x10) = 0;  /* 0x1015e9c10 */
    *(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x8) = 0;  /* 0x1015e9c18 */
    *(uint64_t *)(sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) = sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e9c1c */
    *(uint64_t *)(0x34000000) = *(uint64_t *)(t111);  /* 0x1015e9c20 */
L_1015e9c24:;
    t113 = 0x5ea681b9fb9a0000 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + (0x0)));  /* 0x1015e9c84 */
    t114 = 0x5ea681b9fb9a0000 | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + (0x0)));  /* 0x1015e9c88 */
    t115 = 0x5ea681b9fb9a0000 & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + (0x0)));  /* 0x1015e9c94 */
    t116 = 0x5ea681b9fb9a0000 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + (0x0)));  /* 0x1015e9c98 */
    *(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x8) = 0;  /* 0x1015e9cc8 */
    *(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x10) = 0;  /* 0x1015e9ccc */
    *(uint64_t *)(sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) = sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e9cd0 */
    *(uint64_t *)(0x34000000) = *(uint64_t *)(t111);  /* 0x1015e9cd4 */
    /* 0x1015e9cdc: ccmp x20, #0, #4, ne */
    /* decoy store removed: slot never read */
    t117 = *(uint64_t *)((*(uint64_t *)(0xbdda0000 + 0xcc0)) + (((t116 * t115 + (t114 * t113)) > 0xe4450000 ? 1 : 0)));  /* 0x1015e9cec */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x1015e9cf4 */
    return 0;  /* 0x1015e9cf4 */
    t118 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + (0x0))) + 0x924);  /* 0x1015e9cf8 */
    /* decoy store removed: slot never read */
    t119 = *(uint64_t *)((*(uint64_t *)(0x92db80cc9f1923c1 + 0x460)) + (((t118 ^ (*(uint32_t *)(0xeeef0000 + 0x928))) != 0x66430000 ? 1 : 0)));  /* 0x1015e9d20 */
    ax_indirect_jump(t119);  /* runtime-computed target */  /* 0x1015e9d28 */
    return 0;  /* 0x1015e9d28 */
    t120 = ((*(uint64_t *)(((*(uint64_t *)(t111)) != (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0))) == (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e9d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x92db80cc9f1923c1 + 0x450)) + (t120)));  /* runtime-computed target */  /* 0x1015e9d44 */
    return 0;  /* 0x1015e9d44 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)(((*(uint64_t *)(t111)) != (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e9d4c */
    t121 = (*(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x10)) - (*(uint64_t *)(((*(uint64_t *)(t111)) != (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e9d54 */
    __ZdlPvm(*(uint64_t *)(((*(uint64_t *)(t111)) != (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)), t121, 0xd1e0000);  /* 0x1015e9d58 */
    /* decoy store removed: slot never read */
    /* 0x1015e9df8: umull x14, w14, w12 */
    t122 = ((((0x89601e << (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) - 0x10cd7b1e) ^ 0x38480000) + 0xbf390000) >> (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e9dfc */
    /* decoy store removed: slot never read */
    t123 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x420)) + ((t122 == 0x944d0000 ? 1 : 0)));  /* 0x1015e9e10 */
    ax_indirect_jump(t123);  /* runtime-computed target */  /* 0x1015e9e18 */
    return 0;  /* 0x1015e9e18 */
    goto L_1015e9ea8;  /* 0x1015e9e1c */
L_1015e9e20:;
    t124 = sub_101600930(0xbdda0000, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9e28 */
    t125 = sub_101600930(0xbdda0000, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9e8c */
    /* decoy store removed: slot never read */
    t126 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x5e0)) + (((0x34b4759e6136aab | ~ t112) == 0x50180000 ? 1 : 0)));  /* 0x1015e9e98 */
    ax_indirect_jump(t126);  /* runtime-computed target */  /* 0x1015e9ea4 */
    return 0;  /* 0x1015e9ea4 */
L_1015e9ea8:;
    __Unwind_Resume(0xf56a0000, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000);  /* 0x1015e9eac */
L_1015e9eb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbdda0000 + 0xb10)) + (0x1)));  /* runtime-computed target */  /* 0x1015e9f30 */
    return 0;  /* 0x1015e9f30 */
    *(uint64_t *)(0x1 + 0x50) = 0;  /* 0x1015e9f34 */
    /* 0x1015e9f38: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f3c */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f3c */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f40 */
    *(uint64_t *)(0x1 + 0x28) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f40 */
    *(uint64_t *)(0x1 + 0x3f) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f44 */
    *(uint64_t *)(0x1 + 0x50) = 0;  /* 0x1015e9f58 */
    /* 0x1015e9f5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f60 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f60 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f64 */
    *(uint64_t *)(0x1 + 0x28) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f64 */
    *(uint64_t *)(0x1 + 0x3f) = *(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb00)) + (0x1)));  /* runtime-computed target */  /* 0x1015e9f7c */
    return 0;  /* 0x1015e9f7c */
    t127 = (((0x108c1257 << (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) - 0x18ac13df) & 0x79040000) + ((((0x108c1257 << (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) - 0x18ac13df) & 0x79040000) ^ 0x39980000);  /* 0x1015e9fc4 */
    t128 = t127 - ((((0x108c1257 << (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) - 0x18ac13df) & 0x79040000) & ~ 0x39980000);  /* 0x1015e9fc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x550)) + (0x1)));  /* runtime-computed target */  /* 0x1015ea04c */
    return 0;  /* 0x1015ea04c */
L_1015ea050:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x500)) + (0x1)));  /* runtime-computed target */  /* 0x1015ea0a0 */
    return 0;  /* 0x1015ea0a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x4f0)) + (0x1)));  /* runtime-computed target */  /* 0x1015ea120 */
    return 0;  /* 0x1015ea120 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015ea13c:;
        return (uint64_t)0;  /* 0x1015ea158 */
    }
    ___stack_chk_fail(0, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000);  /* 0x1015ea15c */
L_1015ea160:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x470)) + (0x1)));  /* runtime-computed target */  /* 0x1015ea1ec */
    return 0;  /* 0x1015ea1ec */
    *(uint64_t *)(0x102018000 + 0x20) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea1f4 */
    *(uint64_t *)(0x102018000 + 0x28) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea1f4 */
    *(uint64_t *)(0x102018000 + 0x40) = *(uint32_t *)(0xf56a0000 + 0x40);  /* 0x1015ea1fc */
    *(uint64_t *)(0x102018000 + 0x50) = *(uint32_t *)(0xf56a0000 + 0x50);  /* 0x1015ea204 */
    *(uint64_t *)(0x102018000) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea20c */
    *(uint64_t *)(0x102018000 + 0x8) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea20c */
    t129 = (((*(uint32_t *)(0xf56a0000) + 0x18286098) ^ 0x51d80000) + 0x102018000) - (((*(uint32_t *)(0xf56a0000) + 0x18286098) ^ 0x51d80000) & 0x102018000);  /* 0x1015ea240 */
    *(uint64_t *)(0x102018000) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea264 */
    *(uint64_t *)(0x102018000 + 0x8) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea264 */
    *(uint64_t *)(0x102018000 + 0x50) = *(uint32_t *)(0xf56a0000 + 0x50);  /* 0x1015ea26c */
    *(uint64_t *)(0x102018000 + 0x30) = *(uint32_t *)(0xf56a0000 + 0x30);  /* 0x1015ea274 */
    *(uint64_t *)(0x102018000 + 0x38) = *(uint32_t *)(0xf56a0000 + 0x30);  /* 0x1015ea274 */
    *(uint64_t *)(0x102018000 + 0x20) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea27c */
    /* decoy store removed: slot never read */
    t130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x3c0)) + (((t129 & 0xeab40000) > 0xce50000 ? 1 : 0)));  /* 0x1015ea288 */
    ax_indirect_jump(t130);  /* runtime-computed target */  /* 0x1015ea290 */
    return 0;  /* 0x1015ea290 */
    _CFAbsoluteTimeGetCurrent(0, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000);  /* 0x1015ea294 */
    /* 0x1015ea2cc: umull x11, w11, w12 */
    t131 = ((((0xcff6ff9d / 0x9a43090d) >> (*(uint32_t *)(0xf56a0000 + 0x20)) | ~ 0xe0ed0000) | ~ 0x42a20000) == 0x92970000 ? 1 : 0);  /* 0x1015ea2f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x3b0)) + (t131)));  /* runtime-computed target */  /* 0x1015ea314 */
    return 0;  /* 0x1015ea314 */
    /* 0x1015ea320: movi d1, #0000000000000000 */
    /* 0x1015ea324: fcsel d1, d1, d0, eq */
    *(uint64_t *)(0x1020f6000 + 0xae0) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea328 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea32c */
    /* 0x1015ea380: movi d1, #0000000000000000 */
    /* 0x1015ea384: fcsel d1, d1, d0, eq */
    *(uint64_t *)(0x1020f6000 + 0xae0) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea388 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea38c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x3a0)) + (0x1)));  /* runtime-computed target */  /* 0x1015ea3a0 */
    return 0;  /* 0x1015ea3a0 */
L_1015ea3a4:;
    t132 = ((0x182e40e9 & (*(uint32_t *)(0xf56a0000 + 0x20))) | 0x100440e9) ^ ((0xc12a49f7 & (*(uint32_t *)(0xf56a0000 + 0x20))) | 0x400049f7);  /* 0x1015ea3ec */
    /* 0x1015ea404: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t133 = (((0xe9deb2ba / 0x8b386683) & ~ 0xa1710000) - (0xa1710000 & ~ (0xe9deb2ba / 0x8b386683)) * 0x560e0000) + (0x30080000 | ~ (((0xe9deb2ba / 0x8b386683) & ~ 0xa1710000) - (0xa1710000 & ~ (0xe9deb2ba / 0x8b386683)) * 0x560e0000));  /* 0x1015ea45c */
    /* decoy store removed: slot never read */
    t134 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf56a0000 + 0x20))) + 0x650)) + (((t133 + (*(uint32_t *)(0xf56a0000 + 0x20))) < 0xfacf0000 ? 1 : 0)));  /* 0x1015ea474 */
    ax_indirect_jump(t134);  /* runtime-computed target */  /* 0x1015ea47c */
    return 0;  /* 0x1015ea47c */
L_1015ea480:;
    /* 0x1015ea4c0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t135 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcd0)) + (((((0xabac4fef / 0xadfe9b23) - 0xbf7b0000) >> (*(uint32_t *)(0xf56a0000 + 0x20)) | 0x9ff0000) != 0x62280000 ? 1 : 0)));  /* 0x1015ea4ec */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x1015ea4f8 */
    return 0;  /* 0x1015ea4f8 */
    __ZdlPvm(0x8db80000, 0xee00d8c0963541e8, 0xd1e0000);  /* 0x1015ea50c */
    t136 = ((((0x34b4759e6136aab | ~ t112) == 0x50180000 ? 1 : 0) - 0x104c1461c84f70f0) + t112) - ((((0x34b4759e6136aab | ~ t112) == 0x50180000 ? 1 : 0) - 0x104c1461c84f70f0) & t112);  /* 0x1015ea548 */
    __ZdlPvm(0x8db80000, 0xee00d8c0963541e8, 0xd1e0000);  /* 0x1015ea574 */
    /* decoy store removed: slot never read */
    t137 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x680)) + (((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0)));  /* 0x1015ea580 */
    ax_indirect_jump(t137);  /* runtime-computed target */  /* 0x1015ea588 */
    return 0;  /* 0x1015ea588 */
    t138 = ((0xf636f8ea / 0x2ce921cf) | 0x29e10000) * ((0xf636f8ea / 0x2ce921cf) & 0x29e10000) + ((0xf636f8ea / 0x2ce921cf) & ~ 0x29e10000) * (0x29e10000 & ~ (0xf636f8ea / 0x2ce921cf));  /* 0x1015ea5d0 */
    t139 = (0xf1c80000 | ~ (t138 | 0xd5250000) * (t138 & 0xd5250000) + (t138 | ~ 0xd5250000) * (t138 & ~ 0xd5250000)) & ((t138 | 0xd5250000) * (t138 & 0xd5250000) + (t138 | ~ 0xd5250000) * (t138 & ~ 0xd5250000) | 0xe370000);  /* 0x1015ea610 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x520)) + (0x0)));  /* runtime-computed target */  /* 0x1015ea694 */
    return 0;  /* 0x1015ea694 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0xf56a0000 + 0x20) + 0x102013000, 0xee00d8c0963541e8, 0xd1e0000);  /* 0x1015ea6a4 */
    goto L_1015e9ea8;  /* 0x1015ea6a8 */
L_1015ea6ac:;
    t140 = sub_101600930(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0), *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015ea6b4 */
    /* 0x1015ea6d4: umull x8, w8, w9 */
    t141 = (((0x7abefef7 >> (*(uint32_t *)(0xf56a0000 + 0x20))) | 0x6d440000) | 0x8db80000) & ~ (((0x7abefef7 >> (*(uint32_t *)(0xf56a0000 + 0x20))) | 0x6d440000) ^ 0x8db80000);  /* 0x1015ea6f0 */
    t142 = sub_101600930(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0), *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015ea70c */
    /* decoy store removed: slot never read */
    t143 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xb40)) + ((t141 == 0xd59e0000 ? 1 : 0)));  /* 0x1015ea718 */
    ax_indirect_jump(t143);  /* runtime-computed target */  /* 0x1015ea720 */
    return 0;  /* 0x1015ea720 */
L_1015ea724:;
    t144 = sub_1015ec658(t142, *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000, (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0, a5);  /* 0x1015ea72c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xce0)) + (t144)));  /* runtime-computed target */  /* 0x1015ea740 */
    return 0;  /* 0x1015ea740 */
    _CFAbsoluteTimeGetCurrent(t144, *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x340)));  /* runtime-computed target */  /* 0x1015ea768 */
    return 0;  /* 0x1015ea768 */
    t145 = (uint64_t)__ZNSt3__15mutex6unlockEv(*(uint32_t *)(0xf56a0000 + 0x20) + 0x102013000, *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea774 */
    _objc_autoreleasePoolPop(t112, *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea77c */
    t146 = (((0x41e668 << (*(uint32_t *)(0xf56a0000 + 0x20))) - 0x8561e668) & 0) + (((0x41e668 << (*(uint32_t *)(0xf56a0000 + 0x20))) - 0x8561e668) | 0);  /* 0x1015ea7ac */
    t147 = (uint64_t)__ZNSt3__15mutex6unlockEv(*(uint32_t *)(0xf56a0000 + 0x20) + 0x102013000, *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea7d4 */
    _objc_autoreleasePoolPop(t112, *(uint64_t *)(((t136 + (0x246f0000 | ~ t136)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea7dc */
    /* decoy store removed: slot never read */
    t148 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x300)) + (((t146 | 0xdac0000) == 0x54880000 ? 1 : 0)));  /* 0x1015ea7e8 */
    ax_indirect_jump(t148);  /* runtime-computed target */  /* 0x1015ea7f0 */
    return 0;  /* 0x1015ea7f0 */
L_1015ea7f4:;
    /* 0x1015ea824: umull x8, w8, w9 */
    /* 0x1015ea840: umull x8, w8, w9 */
    t149 = (((0xeec740b17201294 >> (*(uint32_t *)(0xf56a0000 + 0x20))) | 0xc7220000) >> (*(uint32_t *)(0xf56a0000 + 0x20)) > 0xf9c30000 ? 1 : 0);  /* 0x1015ea854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + (t149)));  /* runtime-computed target */  /* 0x1015ea86c */
    return 0;  /* 0x1015ea86c */
    *(uint64_t *)(0x20647bb3f9a6f098 + 0xb00) = 0;  /* 0x1015ea870 */
    *(uint64_t *)(0x12131024 + 0xb08) = 0;  /* 0x1015ea874 */
    /* 0x1015ea8a0: umull x12, w12, w13 */
    t150 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + (t149))) & ~ (0xfcf2dd7f >> (*(uint32_t *)(0xf56a0000 + 0x20)));  /* 0x1015ea8a8 */
    t151 = (0xfcf2dd7f >> (*(uint32_t *)(0xf56a0000 + 0x20))) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + (t149)));  /* 0x1015ea8ac */
    t152 = (*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) & ~ (t150 | t151) | (t150 | t151) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0));  /* 0x1015ea8bc */
    *(uint64_t *)(0x20647bb3f9a6f098 + 0xb00) = 0;  /* 0x1015ea8d0 */
    *(uint64_t *)(0x12131024 + 0xb08) = 0;  /* 0x1015ea8d4 */
    /* decoy store removed: slot never read */
    t153 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x370)) + ((t152 == 0x4ba80000 ? 1 : 0)));  /* 0x1015ea8e0 */
    ax_indirect_jump(t153);  /* runtime-computed target */  /* 0x1015ea8e8 */
    return 0;  /* 0x1015ea8e8 */
    /* 0x1015ea8f8: movi d2, #0000000000000000 */
    /* 0x1015ea8fc: fcsel d1, d1, d2, eq */
    /* 0x1015ea900: fadd d1, d0, d1 */
    *(uint64_t *)(0x20647bb3f9a6f098 + 0xaf0) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + 0xf18);  /* 0x1015ea904 */
    t154 = 0x3cbacc08 & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + (t149)));  /* 0x1015ea940 */
    t155 = 0xc345cc08 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + (t149)));  /* 0x1015ea944 */
    /* 0x1015ea968: movi d2, #0000000000000000 */
    /* 0x1015ea96c: fcsel d1, d1, d2, eq */
    /* 0x1015ea970: fadd d1, d0, d1 */
    *(uint64_t *)(0x20647bb3f9a6f098 + 0xaf0) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + 0xf18);  /* 0x1015ea974 */
    /* decoy store removed: slot never read */
    t156 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t3 - (*(uint32_t *)(a0 + 0x20))))) + 0x330)) + (((t155 - t154) == 0x29040000 ? 1 : 0)));  /* 0x1015ea980 */
    ax_indirect_jump(t156);  /* runtime-computed target */  /* 0x1015ea988 */
    return 0;  /* 0x1015ea988 */
}

uint64_t sub_1015ea98c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015ea98c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1015eaa10: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037268, 0x1));  /* table 102037268, 62 entries */  /* 0x1015eaf10 */
    return 0;  /* 0x1015eaf10 */
L_1015eaf14:;
    /* 0x1015eaf34: eon w8, w8, w9 */
    /* 0x1015eaf4c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037358, 0x0));  /* table 102037358, 32 entries */  /* 0x1015eaf98 */
    return 0;  /* 0x1015eaf98 */
L_1015eaf9c:;
    /* ldr w8, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x102037368, (((0x1df50fa0 | a1) * (0x1df50fa0 & a1) + (0x1df50fa0 | ~ a1) * (0x1df50fa0 & ~ a1) - 0x20a417cd) < 0x80179341 ? 1 : 0));  /* 0x1015eb000 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1015eb008 */
    return 0;  /* 0x1015eb008 */
L_1015eb00c:;
    /* decoy store removed: slot never read */
    if (((x0 - 0x3) < 0x2)) goto L_1015ebc1c;  /* 0x1015eb028 */
L_1015eb02c:;
    /* 0x1015eb058: umull x10, w9, w10 */
    /* 0x1015eb070: bfxil w10, w9, #0x1f, #1 */
    /* 0x1015eb07c: umull x9, w10, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020373a8, 0x1));  /* table 1020373a8, 22 entries */  /* 0x1015eb0ac */
    return 0;  /* 0x1015eb0ac */
L_1015eb0b0:;
    /* 0x1015eb0d4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020373b8, 0x1));  /* table 1020373b8, 20 entries */  /* 0x1015eb124 */
    return 0;  /* 0x1015eb124 */
L_1015eb128:;
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x4c)))) {
        goto L_1015ebb08;  /* 0x1015eb144 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020373d8, 0x1));  /* table 1020373d8, 16 entries */  /* 0x1015eb1c4 */
    return 0;  /* 0x1015eb1c4 */
L_1015eb1c8:;
    /* 0x1015eb1e4: umull x9, w8, w9 */
    /* ldp x8, [x15 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020373e8, 0x1));  /* table 1020373e8, 14 entries */  /* 0x1015eb230 */
    return 0;  /* 0x1015eb230 */
L_1015eb234:;
    /* decoy store removed: slot never read */
    if ((x0 < 0x9b679f60)) {
    L_1015eb250:;
        /* ldr x2, [x150] (untracked base) */
        t2 = (((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3) ^ 0x1) + (((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x2) & 0x2);  /* 0x1015eb280 */
        /* decoy store removed: slot never read */
        if (((t2 >> 0x3d) != 0x0)) goto L_1015ebc80;  /* 0x1015eb2a0 */
    L_1015eb2a4:;
        /* 0x1015eb2e4: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102037478, 0x1));  /* table 102037478, 64 entries */  /* 0x1015eb30c */
        return 0;  /* 0x1015eb30c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037408, 0x0));  /* table 102037408, 10 entries */  /* 0x1015eb380 */
    return 0;  /* 0x1015eb380 */
L_1015eb384:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x102037418 */  /* 0x1015eb3d4 */
        case 0: goto L_1015eb3d8;
        case 1: goto L_1015eb9e4;
        case 2: goto L_1015eb2a4;
        case 3: goto L_1015ebc80;
        case 4: goto L_1015ebcbc;
        case 5: goto L_1015ebcbc;
        case 6: goto L_1015ebcbc;
        case 7: goto L_1015ebcd0;
    }
L_1015eb3d8:;
    *(uint64_t *)(x0) = *(uint64_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x1015eb3d8 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x102037418 */  /* 0x1015eb42c */
        case 0: goto L_1015eb3d8;
        case 1: goto L_1015eb9e4;
        case 2: goto L_1015eb2a4;
        case 3: goto L_1015ebc80;
        case 4: goto L_1015ebcbc;
        case 5: goto L_1015ebcbc;
        case 6: goto L_1015ebcbc;
        case 7: goto L_1015ebcd0;
    }
    t3 = ((x0 - 0x102018000) < 0x7ffffffffffffff8 ? (((x0 - 0x102018000) >> 0x2) > 0x102018000 ? (x0 - 0x102018000) >> 0x2 : 0x102018000) : 0x1fffffffffffffff);  /* 0x1015eb4a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037488, 0x0));  /* table 102037488, 64 entries */  /* 0x1015eb4b8 */
    return 0;  /* 0x1015eb4b8 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_1015eb600;  /* 0x1015eb4d4 */
    /* 0x1015eb50c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020374b8, 0x1));  /* table 1020374b8, 64 entries */  /* 0x1015eb58c */
    return 0;  /* 0x1015eb58c */
    t4 = sub_100e9bf4c(x15 + 0x10, t3, x0, (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3, a4, a5);  /* 0x1015eb598 */
    /* 0x1015eb5cc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020374c8, 0x0));  /* table 1020374c8, 64 entries */  /* 0x1015eb5fc */
    return 0;  /* 0x1015eb5fc */
    /* 0x1015eb630: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020374c8, 0x0));  /* table 1020374c8, 64 entries */  /* 0x1015eb65c */
    return 0;  /* 0x1015eb65c */
L_1015eb660:;
    /* 0x1015eb6a0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020374d8, 0x1));  /* table 1020374d8, 64 entries */  /* 0x1015eb6e0 */
    return 0;  /* 0x1015eb6e0 */
    *(uint64_t *)(((0x0) + ((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3))) = *(uint64_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x1015eb6e4 */
    goto L_1015eb660;  /* 0x1015eb6e8 */
L_1015eb6ec:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x1020374b8, 0x1)) == (*(uint64_t *)(a2)))) goto L_1015eb81c;  /* 0x1015eb714 */
    t5 = 0x394affc2 & ~ (((((0x80673b1c / 0xb94d969) & ~ 0xe056d5e7) << 0x1) - ((0x80673b1c / 0xb94d969) ^ 0xe056d5e7) + 0x82a6232e) ^ 0x394affc2);  /* 0x1015eb74c */
    t6 = ((((0x80673b1c / 0xb94d969) & ~ 0xe056d5e7) << 0x1) - ((0x80673b1c / 0xb94d969) ^ 0xe056d5e7) + 0x82a6232e) + (t5 - 0x394affc2);  /* 0x1015eb754 */
    /* decoy store removed: slot never read */
    if ((t6 != 0xf3f6c1c4)) goto L_1015eb784;  /* 0x1015eb778 */
    *(uint64_t *)(((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0) + -0x8) = *(uint64_t *)((ax_dispatch(0x1020374b8, 0x1)) + -0x8);  /* 0x1015eb780 */
    *(uint64_t *)(((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0) + -0x8) = *(uint64_t *)((ax_dispatch(0x1020374b8, 0x1)) + -0x8);  /* 0x1015eb7e0 */
    /* decoy store removed: slot never read */
    if (((0x29d6616b6ecfafed | ~ w24) < 0xa168d47d)) goto L_1015eb784;  /* 0x1015eb7f4 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x1020374b8, 0x1)) == (*(uint64_t *)(a2)))) goto L_1015eb81c;  /* 0x1015eb818 */
    goto L_1015eb718;  /* 0x1015eb818 */
    t7 = ((0x2af8cbc6 / 0x71769a96) ^ 0xf44b57fc) + (0xb4b91a03 & ~ (((0x2af8cbc6 / 0x71769a96) ^ 0xf44b57fc) ^ 0xb4b91a03) - 0xb4b91a03);  /* 0x1015eb854 */
    /* decoy store removed: slot never read */
    if (((t7 ^ 0xad544540) < 0x37eda57a)) goto L_1015eb8e8;  /* 0x1015eb888 */
L_1015eb88c:;
    *(uint64_t *)(a2) = (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0;  /* 0x1015eb8c8 */
    *(uint64_t *)(a2 + 0x8) = (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0;  /* 0x1015eb8c8 */
    *(uint64_t *)(a2 + 0x10) = 0x0;  /* 0x1015eb8d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037538, 0x0));  /* table 102037538, 64 entries */  /* 0x1015eb8e4 */
    return 0;  /* 0x1015eb8e4 */
    *(uint64_t *)(a2) = (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0;  /* 0x1015eb8e8 */
    *(uint64_t *)(a2 + 0x8) = (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0;  /* 0x1015eb8e8 */
    *(uint64_t *)(a2 + 0x10) = 0x0;  /* 0x1015eb8ec */
    goto L_1015eb88c;  /* 0x1015eb8f0 */
L_1015eb8f4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2)) == 0x0)) goto L_1015eb9e4;  /* 0x1015eb90c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037558, 0x0));  /* table 102037558, 64 entries */  /* 0x1015eb950 */
    return 0;  /* 0x1015eb950 */
L_1015eb954:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint64_t *)(a2);  /* 0x1015eb958 */
    /* decoy store removed: slot never read */
    __ZdlPvm(*(uint64_t *)(a2), (*(uint64_t *)(a2 + 0x10)) - (*(uint64_t *)(a2)), *(uint64_t *)(a2));  /* 0x1015eb9c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037568, 0x0));  /* table 102037568, 64 entries */  /* 0x1015eb9e0 */
    return 0;  /* 0x1015eb9e0 */
L_1015eb9e4:;
    t8 = (((0x3c378ba6 / 0x35d83f1e) & ~ 0x6599fad5) - (0x6599fad5 & ~ (0x3c378ba6 / 0x35d83f1e)) | 0xd084cf45) & ~ (((0x3c378ba6 / 0x35d83f1e) & ~ 0x6599fad5) - (0x6599fad5 & ~ (0x3c378ba6 / 0x35d83f1e)) ^ 0xd084cf45);  /* 0x1015eba1c */
    /* decoy store removed: slot never read */
    if ((((t8 - 0xc14ddf6c) + 0x16c85aab4) > 0xf7cd935b)) goto L_1015ebb00;  /* 0x1015eba64 */
    goto L_1015eba88;  /* 0x1015eba64 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint64_t *)(a2);  /* 0x1015eba6c */
    __ZdlPvm(*(uint64_t *)(a2), (*(uint64_t *)(a2 + 0x10)) - (*(uint64_t *)(a2)), *(uint64_t *)(a2));  /* 0x1015eba78 */
    goto L_1015eb954;  /* 0x1015eba84 */
L_1015eba88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037588, 0x1));  /* table 102037588, 64 entries */  /* 0x1015ebafc */
    return 0;  /* 0x1015ebafc */
    goto L_1015eba88;  /* 0x1015ebb04 */
L_1015ebb08:;
    t9 = ((((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0) + 0x8) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) ? 1 : 0);  /* 0x1015ebb18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037598, t9));  /* table 102037598, 64 entries */  /* 0x1015ebb2c */
    return 0;  /* 0x1015ebb2c */
L_1015ebb30:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x4c);  /* 0x1015ebb30 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x1015ebb38 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint64_t *)(((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0) + 0x8);  /* 0x1015ebb44 */
    t10 = sub_1015e021c(x0 + (*(uint64_t *)(((((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3 + 0x0) + 0x8)), x22, 0x4, (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3, a4, a5);  /* 0x1015ebb58 */
    /* 0x1015ebb88: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1015ebba4:;
    /* 0x1015ebbc0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037338, 0x1));  /* table 102037338, 36 entries */  /* 0x1015ebc00 */
    return 0;  /* 0x1015ebc00 */
L_1015ebc04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037348, t10));  /* table 102037348, 34 entries */  /* 0x1015ebc18 */
    return 0;  /* 0x1015ebc18 */
L_1015ebc1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020375c8, 0x1));  /* table 1020375c8, 64 entries */  /* 0x1015ebc74 */
    return 0;  /* 0x1015ebc74 */
    goto L_1015ec170;  /* 0x1015ebc7c */
L_1015ebc80:;
    /* 0x1015ebc9c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1015ebcbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80281b31015ebcd0);  /* runtime-computed target */  /* 0x1015ebccc */
    return 0;  /* 0x1015ebccc */
L_1015ebcd0:;
    t11 = sub_1015e46c4(a2, x22, 0x4, (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3, a4, a5);  /* 0x1015ebcd4 */
    __builtin_trap();  /* brk ##1 */  /* 0x1015ebcd8 */
L_1015ebcdc:;
L_1015ebce0:;
    /* decoy store removed: slot never read */
L_1015ebd18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037398, 0x0));  /* table 102037398, 24 entries */  /* 0x1015ebd40 */
    return 0;  /* 0x1015ebd40 */
L_1015ebd44:;
    /* ldr x0, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_1015ebd8c;  /* 0x1015ebd60 */
L_1015ebd64:;
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x1015ebd64 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    __ZdlPvm(x0, ((x0 + 0x58dde00130f99ce6) - x0) - 0x58dde00130f99ce6, 0x4);  /* 0x1015ebd88 */
L_1015ebd8c:;
    /* 0x1015ebdd0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1015ebe0c:;
    /* 0x1015ebe34: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037658, 0x1));  /* table 102037658, 64 entries */  /* 0x1015ebe54 */
    return 0;  /* 0x1015ebe54 */
L_1015ebe58:;
    t12 = (uint64_t)__Unwind_Resume(t11, ((x0 + 0x58dde00130f99ce6) - x0) - 0x58dde00130f99ce6, 0x4);  /* 0x1015ebe5c */
    /* ldr x0, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_1015ebd8c;  /* 0x1015ebe80 */
    goto L_1015ebd64;  /* 0x1015ebe80 */
L_1015ebe84:;
    /* decoy store removed: slot never read */
    if ((t12 == 0x0)) goto L_1015ec4f4;  /* 0x1015ebe9c */
L_1015ebea0:;
    t13 = (((((0x31324a50 / 0x62d50960) - 0x928e95e9) + 0x12dc26b99) & ~ 0xd9587f0e) << 0x1) - ((((0x31324a50 / 0x62d50960) - 0x928e95e9) + 0x12dc26b99) ^ 0xd9587f0e);  /* 0x1015ebef8 */
    /* decoy store removed: slot never read */
    if ((t13 > 0xc75509da)) {
        goto L_1015ebf34;  /* 0x1015ebf1c */
    }
    /* ldr x8, [x21 + 0x10] (untracked base) */
    __ZdlPvm(t12, x0 - t12, 0x4);  /* 0x1015ebf30 */
L_1015ebf34:;
    /* ldr x8, [x21 + 0x10] (untracked base) */
    __ZdlPvm(t12, x0 - t12, 0x4);  /* 0x1015ebf94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037608, 0x0));  /* table 102037608, 64 entries */  /* 0x1015ebfa8 */
    return 0;  /* 0x1015ebfa8 */
L_1015ebfac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020375b8, 0x1));  /* table 1020375b8, 64 entries */  /* 0x1015ec028 */
    return 0;  /* 0x1015ec028 */
L_1015ec02c:;
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a2);  /* 0x1015ec034 */
    /* ldp x25, [x210] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = a2;  /* 0x1015ec03c */
    /* decoy store removed: slot never read */
    if ((x0 == a2)) {
    L_1015ec05c:;
        /* 0x1015ec094: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102037308, 0x1));  /* table 102037308, 42 entries */  /* 0x1015ec0f0 */
        return 0;  /* 0x1015ec0f0 */
    L_1015ec0f4:;
        /* 0x1015ec11c: umull x9, w9, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102037318, 0x1));  /* table 102037318, 40 entries */  /* 0x1015ec168 */
        return 0;  /* 0x1015ec168 */
    }
L_1015ec170:;
    /* 0x1015ec19c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020375a8, 0x0));  /* table 1020375a8, 64 entries */  /* 0x1015ec204 */
    return 0;  /* 0x1015ec204 */
L_1015ec208:;
L_1015ec20c:;
    /* 0x1015ec234: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020375d8, 0x1));  /* table 1020375d8, 64 entries */  /* 0x1015ec260 */
    return 0;  /* 0x1015ec260 */
L_1015ec264:;
    /* indirect call through *(uint64_t *)(ax_dispatch(0x1020375a8, 0x0)) */  /* 0x1015ec27c */
    t14 = sub_1015a1498(ax_dispatch(0x1020375a8, 0x0), 0x0, 0x4, (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3, a4, a5);  /* 0x1015ec284 */
L_1015ec288:;
    /* indirect call through *(uint64_t *)(ax_dispatch(0x1020375a8, 0x0)) */  /* 0x1015ec2e0 */
    t15 = sub_1015a1498(ax_dispatch(0x1020375a8, 0x0), 0x0, 0x4, (((x0 + 0xba14f1c93ee7f66e) - x0) - 0xba14f1c93ee7f66e) >> 0x3, a4, a5);  /* 0x1015ec2ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037278, 0x0));  /* table 102037278, 60 entries */  /* 0x1015ec300 */
    return 0;  /* 0x1015ec300 */
L_1015ec304:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037288, t15));  /* table 102037288, 58 entries */  /* 0x1015ec318 */
    return 0;  /* 0x1015ec318 */
L_1015ec31c:;
    /* 0x1015ec340: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037298, 0x0));  /* table 102037298, 56 entries */  /* 0x1015ec380 */
    return 0;  /* 0x1015ec380 */
L_1015ec384:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020372b8, 0x0));  /* table 1020372b8, 52 entries */  /* 0x1015ec3a4 */
    return 0;  /* 0x1015ec3a4 */
L_1015ec3a8:;
    t16 = sub_1015d9b90(x0, 0x78, 0x94, 0x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20, a5);  /* 0x1015ec3bc */
    /* decoy store removed: slot never read */
L_1015ec448:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020372d8, 0x1));  /* table 1020372d8, 48 entries */  /* 0x1015ec480 */
    return 0;  /* 0x1015ec480 */
L_1015ec484:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020372e8, t16));  /* table 1020372e8, 46 entries */  /* 0x1015ec498 */
    return 0;  /* 0x1015ec498 */
L_1015ec49c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020375c8, 0x1));  /* table 1020375c8, 64 entries */  /* 0x1015ec4f0 */
    return 0;  /* 0x1015ec4f0 */
L_1015ec4f4:;
    /* decoy store removed: slot never read */
L_1015ec59c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037628, 0x1));  /* table 102037628, 64 entries */  /* 0x1015ec5c8 */
    return 0;  /* 0x1015ec5c8 */
L_1015ec5cc:;
    return (uint64_t)0x0;  /* 0x1015ec5ec */
L_1015ec5f0:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) = 0;  /* 0x1015ec5f0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) + 0x8) = 0;  /* 0x1015ec5f0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) + 0x10) = 0;  /* 0x1015ec5f4 */
L_1015ec5f8:;
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) + 0x8) = 0;  /* 0x1015ec63c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) + 0x10) = 0;  /* 0x1015ec63c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) = 0;  /* 0x1015ec640 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020372a8, 0x1));  /* table 1020372a8, 54 entries */  /* 0x1015ec654 */
    return 0;  /* 0x1015ec654 */
L_1015eb600:;  /* target 0x1015eb600 was not a block leader */
    /* control continues at the address above */
L_1015eb718:;  /* target 0x1015eb718 was not a block leader */
    /* control continues at the address above */
L_1015eb784:;  /* target 0x1015eb784 was not a block leader */
    /* control continues at the address above */
L_1015eb81c:;  /* target 0x1015eb81c was not a block leader */
    /* control continues at the address above */
L_1015eb8e8:;  /* target 0x1015eb8e8 was not a block leader */
    /* control continues at the address above */
L_1015ebb00:;  /* target 0x1015ebb00 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015ec658(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015ec658 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* 0x1015ec6b8: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037668, 0x1));  /* table 102037668, 64 entries */  /* 0x1015ec808 */
    return 0;  /* 0x1015ec808 */
L_1015ec80c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037708, 0x1));  /* table 102037708, 64 entries */  /* 0x1015ec878 */
    return 0;  /* 0x1015ec878 */
L_1015ec87c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020376f8, 0x1));  /* table 1020376f8, 64 entries */  /* 0x1015ec8a4 */
    return 0;  /* 0x1015ec8a4 */
L_1015ec8a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037728, 0x0));  /* table 102037728, 64 entries */  /* 0x1015ec8c0 */
    return 0;  /* 0x1015ec8c0 */
L_1015ec8c4:;
    /* 0x1015ec908: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037738, 0x1));  /* table 102037738, 64 entries */  /* 0x1015ec93c */
    return 0;  /* 0x1015ec93c */
L_1015ec940:;
    /* decoy store removed: slot never read */
    if (((a0 + -4294967296) < 0x7fff00000000)) {
        goto L_1015ecc80;  /* 0x1015ec968 */
    }
    *(uint64_t *)(0xa372651a) = 0;  /* 0x1015ec974 */
    /* decoy store removed: slot never read */
    if ((((a1 + a0) + -4294967296) < 0x7ffefffffff9)) {
        goto L_1015ecc80;  /* 0x1015ec9a0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020376a8, 0x0));  /* table 1020376a8, 64 entries */  /* 0x1015eca18 */
    return 0;  /* 0x1015eca18 */
L_1015eca1c:;
    t1 = sub_1015e021c(a1 + a0, 0xa372651a, 0x8, a3, a4, a5);  /* 0x1015eca28 */
L_1015eca2c:;
    t2 = (((0xdd21c1af / 0x80468b0) + 0x7499aa3f) + (0x5cf4eb64 | ~ ((0xdd21c1af / 0x80468b0) + 0x7499aa3f)) + 0x1) | ~ 0xcd729453;  /* 0x1015eca5c */
    t3 = sub_1015e021c(a1 + a0, 0xa372651a, 0x8, a3, a4, a5);  /* 0x1015eca7c */
    /* decoy store removed: slot never read */
    if ((t2 > 0xec91b0ac)) goto L_1015eca2c;  /* 0x1015eca90 */
L_1015eca94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020376c8, t3));  /* table 1020376c8, 64 entries */  /* 0x1015ecaac */
    return 0;  /* 0x1015ecaac */
L_1015ecab0:;
    /* 0x1015ecafc: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020376d8, 0x0));  /* table 1020376d8, 64 entries */  /* 0x1015ecb2c */
    return 0;  /* 0x1015ecb2c */
L_1015ecb30:;
    /* 0x1015ecb4c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020376e8, 0x0));  /* table 1020376e8, 64 entries */  /* 0x1015ecb94 */
    return 0;  /* 0x1015ecb94 */
L_1015ecb98:;
    *(uint64_t *)(a4) = 0;  /* 0x1015ecb98 */
L_1015ecb9c:;
    *(uint64_t *)(a4) = 0;  /* 0x1015ecbf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037678, 0x1));  /* table 102037678, 64 entries */  /* 0x1015ecc08 */
    return 0;  /* 0x1015ecc08 */
L_1015ecc0c:;
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x102037678, 0x1)) + 0x71415840 + 0xffffffff03cbeb1c) < 0xeb05009d)) goto L_1015ecc80;  /* 0x1015ecc7c */
    goto L_1015ecc0c;  /* 0x1015ecc7c */
L_1015ecc80:;
    return (uint64_t)((*(uint64_t *)(a4)) + (*(uint64_t *)(a4)) < 0x100 ? 1 : 0);  /* 0x1015ecc9c */
L_1015ecca0:;
    t4 = sub_1015e021c(a2 + a0, a4, 0x8, a3, a4, a5);  /* 0x1015eccac */
L_1015eccb0:;
    t5 = ((a1 + a0) & ~ 0x281f091b) | (0x281f091b & ~ (a1 + a0)) ^ ((a1 + a0) & ~ 0x776527be) | (0x776527be & ~ (a1 + a0)) ^ 0xcd729453;  /* 0x1015eccdc */
    t6 = ((a1 + a0) & ~ 0x281f091b) | (0x281f091b & ~ (a1 + a0)) ^ ((a1 + a0) & ~ 0x776527be) | (0x776527be & ~ (a1 + a0)) | 0xcd729453;  /* 0x1015ecce0 */
    /* 0x1015eccfc: umull x8, w8, w9 */
    t7 = sub_1015e021c(a2 + a0, a4, 0x8, a3, a4, a5);  /* 0x1015ecd28 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x102037718, ((((t6 & ~ t5) + (0xa372651a | ~ (t6 & ~ t5)) + 0x1) >> 0x3d) != 0x434cc0c1 ? 1 : 0));  /* 0x1015ecd34 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1015ecd3c */
    return 0;  /* 0x1015ecd3c */
}

uint64_t sub_1015ecd40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015ecd40 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x540];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037758, 0x1));  /* table 102037758, 64 entries */  /* 0x1015ed15c */
    return 0;  /* 0x1015ed15c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015ed178:;
        return (uint64_t)a0;  /* 0x1015ed198 */
    }
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015ed19c */
L_1015ed1a0:;
    t1 = (((0xb0bfb263 / 0xa273932e) + 0x24b99f96) * 0x72d25258) + ((((0xb0bfb263 / 0xa273932e) + 0x24b99f96) * 0x72d25258) & 0xdcfa45e7 - 0xdcfa45e7);  /* 0x1015ed1fc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x3d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t1 > 0x1edf78f6 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ed224 */
    return 0;  /* 0x1015ed224 */
L_1015ed228:;
    t2 = sub_1015e021c(x27, x21, 0x28, a3, a4, a5);  /* 0x1015ed234 */
L_1015ed238:;
    t3 = sub_1015e021c(x27, x21, 0x28, a3, a4, a5);  /* 0x1015ed29c */
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x3c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015ed2b8 */
    return 0;  /* 0x1015ed2b8 */
L_1015ed2bc:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x3b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t3)));  /* runtime-computed target */  /* 0x1015ed2cc */
    return 0;  /* 0x1015ed2cc */
L_1015ed2d0:;
    /* ldr x8, [x210] (untracked base) */
    t4 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0xa0)) & (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x8)) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0xa0)) | (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x8));  /* 0x1015ed2ec */
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x3a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x0 == t4 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ed308 */
    return 0;  /* 0x1015ed308 */
L_1015ed30c:;
    /* decoy store removed: slot never read */
    /* ldr x11, [x25 + 0x390] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x1015ed33c */
    return 0;  /* 0x1015ed33c */
L_1015ed340:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x280] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t3)));  /* runtime-computed target */  /* 0x1015ed354 */
    return 0;  /* 0x1015ed354 */
L_1015ed358:;
    /* decoy store removed: slot never read */
    /* ldr x10, [x25 + 0x270] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015ed3d4 */
    return 0;  /* 0x1015ed3d4 */
L_1015ed3d8:;
    t5 = sub_1015e021c(x27, 0x3f8393a3, 0x8, a3, a4, a5);  /* 0x1015ed3e4 */
L_1015ed3e8:;
    /* 0x1015ed418: umull x8, w8, w9 */
    t6 = sub_1015e021c(x27, 0x3f8393a3, 0x8, a3, a4, a5);  /* 0x1015ed43c */
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x290] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015ed450 */
    return 0;  /* 0x1015ed450 */
L_1015ed454:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = 0;  /* 0x1015ed460 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x350] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint64_t *)((x0) + (0x1))) < 0x7ffefffffff9 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ed47c */
    return 0;  /* 0x1015ed47c */
L_1015ed480:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x340] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015ed500 */
    return 0;  /* 0x1015ed500 */
L_1015ed504:;
    /* 0x1015ed514: ccmp x8, x9, #2, eq */
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x3e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x27 < 0x7 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ed52c */
    return 0;  /* 0x1015ed52c */
    /* decoy store removed: slot never read */
    /* ldr x10, [x25 + 0xe0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015ed54c */
    return 0;  /* 0x1015ed54c */
    /* 0x1015ed598: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x25 + 0xd0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015ed5c0 */
    return 0;  /* 0x1015ed5c0 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x25 + 0xc0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015ed638 */
    return 0;  /* 0x1015ed638 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x16, [x25 + 0x90] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015ed724 */
    return 0;  /* 0x1015ed724 */
L_1015ed728:;
    t7 = sub_1015e021c(x27, x21, 0x8, a3, a4, a5);  /* 0x1015ed734 */
L_1015ed738:;
    t8 = sub_1015e021c(x27, x21, 0x8, a3, a4, a5);  /* 0x1015ed788 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x330] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015ed79c */
    return 0;  /* 0x1015ed79c */
L_1015ed7a0:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x320] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t8)));  /* runtime-computed target */  /* 0x1015ed7bc */
    return 0;  /* 0x1015ed7bc */
L_1015ed7c0:;
    /* decoy store removed: slot never read */
    /* ldr x12, [x25 + 0x310] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015ed850 */
    return 0;  /* 0x1015ed850 */
L_1015ed854:;
    /* 0x1015ed884: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x2a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015ed8bc */
    return 0;  /* 0x1015ed8bc */
    /* 0x1015ed8fc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* ldr x12, [x25 + 0x150] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015ed934 */
    return 0;  /* 0x1015ed934 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x25 + 0x140] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint64_t *)((x0) + (0x0))) > (*(uint32_t *)(x0 + 0x50)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ed954 */
    return 0;  /* 0x1015ed954 */
L_1015ed958:;
    /* decoy store removed: slot never read */
    /* ldr x10, [x25 + 0x2f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((*(uint64_t *)((x0) + (0x0))) + -4294967296) < 0x7fff00000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ed97c */
    return 0;  /* 0x1015ed97c */
L_1015ed980:;
    /* 0x1015ed9f8: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    /* ldr x14, [x25 + 0x2e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015eda24 */
    return 0;  /* 0x1015eda24 */
L_1015eda28:;
    /* decoy store removed: slot never read */
    /* ldr x16, [x25 + 0x2d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015eda84 */
    return 0;  /* 0x1015eda84 */
L_1015eda88:;
    t9 = ((*(uint64_t *)((x0) + (0x0))) == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x8)) ? 1 : 0);  /* 0x1015eda98 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x2c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t9)));  /* runtime-computed target */  /* 0x1015edaac */
    return 0;  /* 0x1015edaac */
L_1015edab0:;
    t10 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0xd8)) & 0xf4cbd212) + ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0xd8)) | 0xf4cbd212);  /* 0x1015edabc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x1015edac4 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x2b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t10 + -4294967296) < 0x7ffefffffff9 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015edae8 */
    return 0;  /* 0x1015edae8 */
L_1015edaec:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x3f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x70))));  /* runtime-computed target */  /* 0x1015edb0c */
    return 0;  /* 0x1015edb0c */
L_1015edb10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x25 + 0x1f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1015edbdc */
    return 0;  /* 0x1015edbdc */
L_1015edbe0:;
    t11 = (((0xdb4b59ec / 0x1acaae0d) | 0x7e9a6d92) | 0x96c45cdf) * (((0xdb4b59ec / 0x1acaae0d) | 0x7e9a6d92) & 0x96c45cdf) + (((0xdb4b59ec / 0x1acaae0d) | 0x7e9a6d92) | ~ 0x96c45cdf) * (((0xdb4b59ec / 0x1acaae0d) | 0x7e9a6d92) & ~ 0x96c45cdf);  /* 0x1015edc30 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x25 + 0x100] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t11 + 0x6f30157a) < 0x645a2633 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015edc64 */
    return 0;  /* 0x1015edc64 */
    t12 = (((0x5950f62a / 0x226f2158) + 0xe6e70bc) | 0x7ae78391) * (((0x5950f62a / 0x226f2158) + 0xe6e70bc) & 0x7ae78391) + (((0x5950f62a / 0x226f2158) + 0xe6e70bc) | ~ 0x7ae78391) * (((0x5950f62a / 0x226f2158) + 0xe6e70bc) & ~ 0x7ae78391);  /* 0x1015edca0 */
    /* decoy store removed: slot never read */
    /* ldr x13, [x25 + 0xf0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t12 & 0xcb49ed56) < 0xe227983c ? 1 : 0))));  /* runtime-computed target */  /* 0x1015edcd8 */
    return 0;  /* 0x1015edcd8 */
L_1015edcdc:;
    *(uint64_t *)(t10 + 0x10) = *(uint32_t *)(t10);  /* 0x1015edce0 */
    *(uint64_t *)(t10 + 0x30) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edcf0 */
    *(uint64_t *)(t10 + 0x38) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edcf0 */
    *(uint64_t *)(t10) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edcf4 */
    *(uint64_t *)(t10 + 0x50) = *(uint64_t *)(t10 + 0x50);  /* 0x1015edcf8 */
    *(uint64_t *)(t10 + 0x20) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edcfc */
    *(uint64_t *)(t10 + 0x18) = 0x7ae78391;  /* 0x1015edd04 */
    *(uint64_t *)(t10 + 0x20) = 0xf4cbd212;  /* 0x1015edd04 */
    *(uint64_t *)(t10 + 0x40) = *(uint64_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x1015edd08 */
    /* 0x1015edd1c: fmov d0, d8 */
    t13 = sub_1015ef078(t10, x21, 0x8a822466, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), a4, a5);  /* 0x1015edd20 */
L_1015edd24:;
    *(uint64_t *)(t10 + 0x10) = *(uint32_t *)(t10);  /* 0x1015edd58 */
    *(uint64_t *)(t10 + 0x30) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edd88 */
    *(uint64_t *)(t10 + 0x38) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edd88 */
    *(uint64_t *)(t10) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edd8c */
    *(uint64_t *)(t10 + 0x50) = *(uint64_t *)(t10 + 0x50);  /* 0x1015edd90 */
    *(uint64_t *)(t10 + 0x20) = *(uint32_t *)(t10 + 0x20);  /* 0x1015edd94 */
    *(uint64_t *)(t10 + 0x18) = 0x56d60000;  /* 0x1015edd9c */
    *(uint64_t *)(t10 + 0x20) = 0xf4cbd212;  /* 0x1015edd9c */
    *(uint64_t *)(t10 + 0x40) = *(uint64_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x1015edda0 */
    /* 0x1015eddb4: fmov d0, d8 */
    t14 = sub_1015ef078(t10, x21, 0x8a822466, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), a4, a5);  /* 0x1015eddb8 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x220] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015eddcc */
    return 0;  /* 0x1015eddcc */
L_1015eddd0:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x210] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t14)));  /* runtime-computed target */  /* 0x1015edde0 */
    return 0;  /* 0x1015edde0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x1b0)) + (0x0)));  /* runtime-computed target */  /* 0x1015ede54 */
    return 0;  /* 0x1015ede54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x190)) + 0x8));  /* runtime-computed target */  /* 0x1015ede80 */
    return 0;  /* 0x1015ede80 */
    /* ldp q0, [x20 + 0x20] (untracked base) */
    *(uint64_t *)(x26 + 0x20) = x0;  /* 0x1015ede88 */
    *(uint64_t *)(x26 + 0x28) = x0;  /* 0x1015ede88 */
    /* ldr q0, [x20 + 0x40] (untracked base) */
    *(uint64_t *)(x26 + 0x40) = x0;  /* 0x1015ede90 */
    /* ldp q1, [x200] (untracked base) */
    *(uint64_t *)(x26) = x0;  /* 0x1015ede98 */
    *(uint64_t *)(x26 + 0x8) = x0;  /* 0x1015ede98 */
    /* ldp q0, [x20 + 0x20] (untracked base) */
    *(uint64_t *)(x26 + 0x20) = x0;  /* 0x1015edef0 */
    *(uint64_t *)(x26 + 0x28) = x0;  /* 0x1015edef0 */
    /* ldr q0, [x20 + 0x40] (untracked base) */
    *(uint64_t *)(x26 + 0x40) = x0;  /* 0x1015edef8 */
    /* ldp q1, [x200] (untracked base) */
    *(uint64_t *)(x26) = x0;  /* 0x1015edf00 */
    *(uint64_t *)(x26 + 0x8) = x0;  /* 0x1015edf00 */
    /* ldr w8, [x20 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x180)) + (0x1)));  /* runtime-computed target */  /* 0x1015edf20 */
    return 0;  /* 0x1015edf20 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x170)) + (((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x40)) == x0 ? 1 : 0)));  /* 0x1015edf34 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1015edf3c */
    return 0;  /* 0x1015edf3c */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x160)) + ((((0x84000000 << x0) - 0x84680000) > 0x6f770000 ? 1 : 0)));  /* 0x1015edfbc */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1015edfc4 */
    return 0;  /* 0x1015edfc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x130)) + (0x0)));  /* runtime-computed target */  /* 0x1015ee01c */
    return 0;  /* 0x1015ee01c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x20) = *(uint32_t *)(0x48810000 + 0x20);  /* 0x1015ee024 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x28) = *(uint32_t *)(0x48810000 + 0x20);  /* 0x1015ee024 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x40) = *(uint32_t *)(0x48810000 + 0x40);  /* 0x1015ee02c */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x28)) = *(uint32_t *)(0x48810000);  /* 0x1015ee034 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8) = *(uint32_t *)(0x48810000);  /* 0x1015ee034 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x50) = x0;  /* 0x1015ee038 */
    /* 0x1015ee070: umull x11, w11, w12 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x30) = *(uint32_t *)(0x48810000 + 0x30);  /* 0x1015ee08c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x38) = *(uint32_t *)(0x48810000 + 0x30);  /* 0x1015ee08c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x10) = *(uint32_t *)(0x48810000 + 0x10);  /* 0x1015ee094 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x18) = *(uint32_t *)(0x48810000 + 0x10);  /* 0x1015ee094 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x28)) = *(uint32_t *)(0x48810000);  /* 0x1015ee09c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x50) = x0;  /* 0x1015ee0a0 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x120)) + (((0xfffffffff16dffff >> (*(uint32_t *)(0x48810000))) >> (*(uint32_t *)(0x48810000)) < 0xd7140000 ? 1 : 0)));  /* 0x1015ee0ac */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x1015ee0b4 */
    return 0;  /* 0x1015ee0b4 */
L_1015ee0b8:;
    /* 0x1015ee0d4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x260)) + (((((0x259eb179 >> (*(uint32_t *)(0x48810000))) & ~ x0) + 0xdb610000) < 0xdba00000 ? 1 : 0)));  /* 0x1015ee110 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x1015ee118 */
    return 0;  /* 0x1015ee118 */
L_1015ee11c:;
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x250)) + (((*(uint64_t *)(t10)) + (*(uint32_t *)(0x48810000)) < (*(uint32_t *)(0x48810000)) ? 1 : 0)));  /* 0x1015ee138 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x1015ee140 */
    return 0;  /* 0x1015ee140 */
L_1015ee144:;
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x240)) + ((/* cinc */ 0) + (*(uint32_t *)(0x48810000)) & (*(uint32_t *)(0x48810000))));  /* 0x1015ee174 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1015ee17c */
    return 0;  /* 0x1015ee17c */
L_1015ee180:;
    /* 0x1015ee1c8: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = /* subs */ 0;  /* 0x1015ee1fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x230)) + (0x0)));  /* runtime-computed target */  /* 0x1015ee204 */
    return 0;  /* 0x1015ee204 */
L_1015ee208:;
    /* 0x1015ee224: ccmn x9, #1, #0, lo */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t10 + 0x20))) + 0x360)) + (((a1 + (*(uint32_t *)(0x48810000))) == (*(uint32_t *)(0x48810000)) ? 1 : 0)));  /* 0x1015ee234 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1015ee23c */
    return 0;  /* 0x1015ee23c */
L_1015ee240:;
    t22 = (sp - (*(uint32_t *)(0x48810000))) - (*(uint32_t *)(0x48810000)) - (*(uint32_t *)(0x48810000)) - (*(uint32_t *)(0x48810000));  /* 0x1015ee25c */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x48810000) + 0x10207a000) */  /* 0x1015ee278 */
    t23 = sub_1015a1498(*(uint32_t *)(0x48810000) + 0x10207a000, *(uint32_t *)(0x48810000), 0x8a822466, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), a4, a5);  /* 0x1015ee280 */
    /* 0x1015ee284: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1015ee290:;
    /* 0x1015ee2d8: umull x8, w8, w9 */
    t24 = ((0x2bd00000 & ~ (0x220fc3b5 / 0xfd54a95c)) | ((0x220fc3b5 / 0xfd54a95c) & ~ 0x2bd00000) ^ 0x7e880000) >> (*(uint32_t *)(0x48810000));  /* 0x1015ee2dc */
    t25 = (sp - (*(uint32_t *)(0x48810000))) - (*(uint32_t *)(0x48810000)) - (*(uint32_t *)(0x48810000)) - (*(uint32_t *)(0x48810000));  /* 0x1015ee320 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)(a0);  /* 0x1015ee338 */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x48810000) + 0x10207a000) */  /* 0x1015ee35c */
    t26 = sub_1015a1498(*(uint32_t *)(0x48810000) + 0x10207a000, *(uint32_t *)(0x48810000), 0x8a822466, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), a4, a5);  /* 0x1015ee368 */
    /* 0x1015ee36c: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x48810000))) + 0x400)) + (((t24 + (0x80b90000 | ~ t24)) + (*(uint32_t *)(0x48810000)) > 0xdcee0000 ? 1 : 0)));  /* 0x1015ee384 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x1015ee38c */
    return 0;  /* 0x1015ee38c */
L_1015ee390:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x48810000))) + 0x370)) + (0x54080000)));  /* runtime-computed target */  /* 0x1015ee3a4 */
    return 0;  /* 0x1015ee3a4 */
L_1015ee3a8:;
    goto L_1015edbe0;  /* 0x1015ee3a8 */
L_1015ee3ac:;
    /* 0x1015ee3d0: umull x8, w8, w12 */
    t28 = (((a0 - 0xc2442467) + (a0 + 0x4ae79037) >> (*(uint32_t *)(0x48810000)) ^ 0xdde20000) - 0x54080000) - (*(uint64_t *)(a0 + 0x10));  /* 0x1015ee3e8 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x48810000))) + 0x300)) + (((t28 + 0x54080000) < 0x6c40000 ? 1 : 0)));  /* 0x1015ee40c */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x1015ee414 */
    return 0;  /* 0x1015ee414 */
L_1015ee418:;
    t30 = (*(uint64_t *)(((t24 + (0x80b90000 | ~ t24)) + (*(uint32_t *)(0x48810000)) > 0xdcee0000 ? 1 : 0))) | ~ 0x6ffffffa;  /* 0x1015ee438 */
    t31 = (t30 + 0x6ffffffa) + (*(uint32_t *)(0x48810000)) & ~ (*(uint64_t *)(a0 + 0x10)) << (*(uint32_t *)(0x48810000)) - (t30 + 0x6ffffffa) + (*(uint32_t *)(0x48810000)) ^ (*(uint64_t *)(a0 + 0x10));  /* 0x1015ee450 */
    t32 = *(uint64_t *)((((t24 + (0x80b90000 | ~ t24)) + (*(uint32_t *)(0x48810000)) > 0xdcee0000 ? 1 : 0)) + (t31 & a0));  /* 0x1015ee484 */
    t33 = (sp - (*(uint32_t *)(0x48810000))) - (*(uint32_t *)(0x48810000)) - (*(uint32_t *)(0x48810000)) + (*(uint32_t *)(0x48810000));  /* 0x1015ee48c */
    /* 0x1015ee498: ccmp x11, x13, #2, eq */
    t34 = ((sp - (*(uint32_t *)(0x48810000))) - (*(uint32_t *)(0x48810000)) - (*(uint32_t *)(0x48810000)) < (*(uint32_t *)(0x48810000)) ? 1 : 0);  /* 0x1015ee49c */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x48810000))) + 0x380)) + (((t31 | a0) * (t31 & a0) + (t31 & ~ a0) * (a0 & ~ t31) > 0x92270000 ? 1 : 0)));  /* 0x1015ee4a8 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x1015ee4b0 */
    return 0;  /* 0x1015ee4b0 */
}

uint64_t sub_1015ee4b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015ee4b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    t1 = (((((0x3a905b87 / 0x378cdde4) | 0x9ec67894) & ~ ((0x3a905b87 / 0x378cdde4) ^ 0x9ec67894) | 0x1577cb38) * 0x8b13158a) != 0xd7efef32 ? 1 : 0);  /* 0x1015ee53c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037a98, t1));  /* table 102037a98, 64 entries */  /* 0x1015ee634 */
    return 0;  /* 0x1015ee634 */
L_1015ee638:;
    *(uint64_t *)(a0) = 0;  /* 0x1015ee638 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015ee638 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015ee63c */
L_1015ee640:;
    /* 0x1015ee668: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015ee68c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015ee68c */
    *(uint64_t *)(a0) = 0;  /* 0x1015ee690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037aa8, 0x0));  /* table 102037aa8, 64 entries */  /* 0x1015ee6a4 */
    return 0;  /* 0x1015ee6a4 */
L_1015ee6a8:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_1015ee7d4;  /* 0x1015ee6c0 */
L_1015ee6c4:;
    /* decoy store removed: slot never read */
L_1015ee750:;
    t2 = (((0x453607d9 / 0x63508390) & ~ 0x13376d72) | ~ ((0x453607d9 / 0x63508390) | 0x13376d72) & ~ 0x8a9aa2df) - (((0x453607d9 / 0x63508390) & ~ 0x13376d72) | ~ ((0x453607d9 / 0x63508390) | 0x13376d72) & 0x8a9aa2df);  /* 0x1015ee778 */
    /* decoy store removed: slot never read */
    if (((t2 * 0x92dec2de) != 0xcc8fce20)) goto L_1015ee79c;  /* 0x1015ee798 */
    goto L_1015ee750;  /* 0x1015ee798 */
L_1015ee79c:;
    t3 = sub_1015e4f20(a0, a2, a2, a3, a4, a5);  /* 0x1015ee7a4 */
    _memmove(a2, a1, ((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2)));  /* 0x1015ee7c8 */
    *(uint64_t *)(a0 + 0x8) = a2 + ((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2));  /* 0x1015ee7d0 */
L_1015ee7d4:;
    /* decoy store removed: slot never read */
L_1015ee858:;
    t4 = ((0xab23843f / 0x70581095) ^ 0x90070786) + (((0xab23843f / 0x70581095) ^ 0x90070786) ^ 0xdfc486ad) - (((0xab23843f / 0x70581095) ^ 0x90070786) & ~ 0xdfc486ad);  /* 0x1015ee874 */
    /* decoy store removed: slot never read */
    if (((t4 & ~ 0x3c1cbf65) != 0xfcd2cbbc)) goto L_1015ee89c;  /* 0x1015ee898 */
    goto L_1015ee858;  /* 0x1015ee898 */
L_1015ee89c:;
    return (uint64_t)a0;  /* 0x1015ee8b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2)) + 0x40)) + ((a2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015ee8dc */
    return 0;  /* 0x1015ee8dc */
L_1015ee8e0:;
    t5 = (((((((0xbe759e79 / 0xf5b592e2) + 0xba43b2f0) - 0x386019c7) - 0xba43b2f0) | 0xe2161e78) - 0x9b69750e) > 0x6e0ee366 ? 1 : 0);  /* 0x1015ee93c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2)) + 0x30)) + (t5)));  /* runtime-computed target */  /* 0x1015ee950 */
    return 0;  /* 0x1015ee950 */
L_1015ee954:;
    __ZdlPvm(a2, ((*(uint64_t *)(a0 + 0x10)) & ~ a2) - (a2 & ~ (*(uint64_t *)(a0 + 0x10))), ((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2)));  /* 0x1015ee96c */
L_1015ee970:;
    __ZdlPvm(a2, ((*(uint64_t *)(a0 + 0x10)) & ~ a2) - (a2 & ~ (*(uint64_t *)(a0 + 0x10))), ((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2)));  /* 0x1015ee9e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2)) + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x1015ee9f8 */
    return 0;  /* 0x1015ee9f8 */
L_1015ee9fc:;
    /* decoy store removed: slot never read */
L_1015eea04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)));  /* runtime-computed target */  /* 0x1015eea14 */
    return 0;  /* 0x1015eea14 */
L_1015eea18:;
    __Unwind_Resume(a0, ((*(uint64_t *)(a0 + 0x10)) & ~ a2) - (a2 & ~ (*(uint64_t *)(a0 + 0x10))), ((a1 + a2) & ~ a1) - (a1 & ~ (a1 + a2)));  /* 0x1015eea1c */
}

uint64_t sub_1015eea20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015eea20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037b58, 0x1));  /* table 102037b58, 64 entries */  /* 0x1015eebd4 */
    return 0;  /* 0x1015eebd4 */
L_1015eebd8:;
L_1015eebe0:;
    /* 0x1015eec38: ccmp x8, x12, #2, eq */
    /* decoy store removed: slot never read */
    if ((((((0xed32651d / 0x41279ea) & 0x15b299c9) - 0xa588cbcd) + 0x16a287bd4) != 0xe5770311)) goto L_1015eec54;  /* 0x1015eec50 */
    goto L_1015eebe0;  /* 0x1015eec50 */
L_1015eec54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037b78, (a0 > 0x7 ? 1 : 0) ^ 0x1));  /* table 102037b78, 64 entries */  /* 0x1015eec6c */
    return 0;  /* 0x1015eec6c */
L_1015eec70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037b88, 0x1));  /* table 102037b88, 64 entries */  /* 0x1015eecf8 */
    return 0;  /* 0x1015eecf8 */
L_1015eecfc:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x20) = 0;  /* 0x1015eecfc */
    /* 0x1015eed00: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) = q0;  /* 0x1015eed04 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x8) = q0;  /* 0x1015eed04 */
    t1 = sub_1015e021c(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30, 0x28, a3, a4, a5);  /* 0x1015eed14 */
L_1015eed18:;
    /* 0x1015eed4c: umull x8, w8, w9 */
    /* 0x1015eed64: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) = q0;  /* 0x1015eed68 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x8) = q0;  /* 0x1015eed68 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x20) = 0;  /* 0x1015eed6c */
    t2 = sub_1015e021c(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30, 0x28, a3, a4, a5);  /* 0x1015eed7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037b98, 0x0));  /* table 102037b98, 64 entries */  /* 0x1015eed90 */
    return 0;  /* 0x1015eed90 */
L_1015eed94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037ba8, t2));  /* table 102037ba8, 64 entries */  /* 0x1015eeda4 */
    return 0;  /* 0x1015eeda4 */
L_1015eeda8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037bb8, 0x1));  /* table 102037bb8, 64 entries */  /* 0x1015eee18 */
    return 0;  /* 0x1015eee18 */
L_1015eee1c:;
    /* decoy store removed: slot never read */
L_1015eeeb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037c08, 0x1));  /* table 102037c08, 64 entries */  /* 0x1015eeef8 */
    return 0;  /* 0x1015eeef8 */
L_1015eeefc:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015eef14:;
        return (uint64_t)t2;  /* 0x1015eef30 */
    }
    ___stack_chk_fail(t2, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30, 0x28);  /* 0x1015eef34 */
L_1015eef38:;
    /* decoy store removed: slot never read */
L_1015eefd4:;
    /* 0x1015eefe4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037be8, 0x0));  /* table 102037be8, 64 entries */  /* 0x1015ef008 */
    return 0;  /* 0x1015ef008 */
L_1015ef00c:;
    *(uint64_t *)(a1) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x18);  /* 0x1015ef014 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x18);  /* 0x1015ef014 */
L_1015ef018:;
    *(uint64_t *)(a1) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x18);  /* 0x1015ef060 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x18);  /* 0x1015ef060 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037bc8, 0x1));  /* table 102037bc8, 64 entries */  /* 0x1015ef074 */
    return 0;  /* 0x1015ef074 */
}

uint64_t sub_1015ef078(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015ef078 */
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
    uint64_t v0_d94 = 0;  /* reconstructed temporary */
    uint64_t v1_43c = 0;  /* reconstructed temporary */
    uint64_t v8_624 = 0;  /* reconstructed temporary */
    uint64_t v8_640 = 0;  /* reconstructed temporary */
    uint64_t v8_980 = 0;  /* reconstructed temporary */
    uint64_t v8_ec = 0;  /* reconstructed temporary */
    uint64_t v9_ef4 = 0;  /* reconstructed temporary */
    uint64_t v10_e74 = 0;  /* reconstructed temporary */
    uint64_t v10_ff4 = 0;  /* reconstructed temporary */
    uint64_t v16_c68 = 0;  /* reconstructed temporary */
    uint64_t v17_c64 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x460];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1015ef0ac: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((0x174834b5 / 0xe57fc536) & ~ 0x6e523cbb) << 0x1) - ((0x174834b5 / 0xe57fc536) ^ 0x6e523cbb) ^ 0xd6e13af6) * 0xec27826b;  /* 0x1015ef118 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x288) = 0x10201ad10;  /* 0x1015efc4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 > 0x1202cf81)) goto L_1015f2a80;  /* 0x1015efcbc */
    goto L_1015f29b8;  /* 0x1015efcbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1692 + 0xb60)) + (0x0)));  /* runtime-computed target */  /* 0x1015efd2c */
    return 0;  /* 0x1015efd2c */
    /* decoy store removed: slot never read */
    if ((x24 < (*(uint64_t *)(0x1694 + 0x20)))) goto L_1015eff04;  /* 0x1015efd50 */
    /* 0x1015efd70: umull x3, w17, w3 */
    t2 = ((((0xc221c8d3 / 0x30dfd297) - 0x0 + 0x0) >> 0x1e) & ~ 0x8640e35) * (0x8640e35 & ~ ((0xc221c8d3 / 0x30dfd297) - 0x0 + 0x0));  /* 0x1015efd8c */
    t3 = ((0x8640e35 | ((0xc221c8d3 / 0x30dfd297) - 0x0 + 0x0)) * (0x8640e35 & ((0xc221c8d3 / 0x30dfd297) - 0x0 + 0x0)) + t2) * 0xe1560b58;  /* 0x1015efda4 */
    /* decoy store removed: slot never read */
    if ((t3 > 0x6ac87e6d)) goto L_1015efdd0;  /* 0x1015efdcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037fb8, 0x0));  /* table 102037fb8, 64 entries */  /* 0x1015efe18 */
    return 0;  /* 0x1015efe18 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1694 + 0x20)) < x24)) goto L_1015efe3c;  /* 0x1015efe38 */
    goto L_1015f20e4;  /* 0x1015efe38 */
    /* 0x1015efe6c: umull x17, w17, w2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037fd8, 0x0));  /* table 102037fd8, 64 entries */  /* 0x1015efe94 */
    return 0;  /* 0x1015efe94 */
L_1015efe98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037fe8, 0x1));  /* table 102037fe8, 64 entries */  /* 0x1015efefc */
    return 0;  /* 0x1015efefc */
    goto L_1015efe98;  /* 0x1015eff00 */
L_1015eff04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037ff8, 0x1));  /* table 102037ff8, 64 entries */  /* 0x1015eff64 */
    return 0;  /* 0x1015eff64 */
    /* 0x1015eff94: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038008, 0x0));  /* table 102038008, 64 entries */  /* 0x1015effc4 */
    return 0;  /* 0x1015effc4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x169c)) == 0x0)) goto L_1015effe8;  /* 0x1015effe4 */
    goto L_1015efd30;  /* 0x1015effe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038028, 0x0));  /* table 102038028, 64 entries */  /* 0x1015f0080 */
    return 0;  /* 0x1015f0080 */
L_1015f0084:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0xdd0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((0xe13691c9 == (*(uint64_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f00a4 */
    return 0;  /* 0x1015f00a4 */
L_1015f00a8:;
    /* [x26 + 0x28] = 0; (untracked base) */  /* 0x1015f00b0 */
    /* ldur x9, [x26 + -0x10] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0xdc0] (untracked base) */
    v8_ec = *(uint64_t *)((x0) + (((((((*(uint64_t *)(0x466345d8 + 0xf0)) - 0x6f510ec98070ea83) + x0) + 0x6f510ec98070ea83) + -4294967296) < x21 ? 1 : 0)));  /* 0x1015f00ec */
    ax_indirect_jump(v8_ec);  /* runtime-computed target */  /* 0x1015f00f4 */
    return 0;  /* 0x1015f00f4 */
L_1015f00f8:;
    uint64_t t_100 = sub_1015e021c((((*(uint64_t *)(0x466345d8 + 0xf0)) - 0x6f510ec98070ea83) + x0) + 0x6f510ec98070ea83, x26, 0x8, 0x169c, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f0100 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x27 + 0xdb0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t_100)));  /* runtime-computed target */  /* 0x1015f0118 */
    return 0;  /* 0x1015f0118 */
L_1015f011c:;
    /* ldr x8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr x10, [x27 + 0xda0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((x0 + -4294967296) < 0x7fff00000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f0144 */
    return 0;  /* 0x1015f0144 */
L_1015f0148:;
    /* 0x1015f0180: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x27 + 0xd90] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((((0x10a40 | ~ (0x12ab745e / 0x9e5733c5)) & ~ 0xe76ee13d) >> 0x3f) < 0x3162fa5c ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f01ac */
    return 0;  /* 0x1015f01ac */
L_1015f01b0:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) = 0;  /* 0x1015f01b8 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x27 + 0xd80] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x1015f01d8 */
    return 0;  /* 0x1015f01d8 */
L_1015f01dc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) = 0;  /* 0x1015f01dc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) = 0;  /* 0x1015f01e8 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x27 + 0xd80] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x1015f0208 */
    return 0;  /* 0x1015f0208 */
L_1015f020c:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0xd70] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xf8)) + x0) + -4294967296) < x21 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f0224 */
    return 0;  /* 0x1015f0224 */
L_1015f0228:;
    /* 0x1015f0260: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0xd60] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1015f02ac */
    return 0;  /* 0x1015f02ac */
L_1015f02b0:;
    /* decoy store removed: slot never read */
    if ((t_100 == 0x0)) {
    L_1015f02cc:;
        *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) + 0x8) = t_100;  /* 0x1015f02d0 */
        __ZdlPvm(t_100, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) + 0x10)) - t_100, 0x8);  /* 0x1015f02dc */
    }
    /* 0x1015f030c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038478, 0x0));  /* table 102038478, 64 entries */  /* 0x1015f0358 */
    return 0;  /* 0x1015f0358 */
L_1015f035c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e69c015f037c);  /* runtime-computed target */  /* 0x1015f0378 */
    return 0;  /* 0x1015f0378 */
L_1015f037c:;
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) {
    L_1015f0398:;
        /* 0x1015f03fc: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020384a8, 0x1));  /* table 1020384a8, 64 entries */  /* 0x1015f0424 */
        return 0;  /* 0x1015f0424 */
    L_1015f0428:;
        v1_43c = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10)) & ~ x21) - (x21 & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10)));  /* 0x1015f043c */
        __ZdlPvm(x21, v1_43c, 0x8);  /* 0x1015f0444 */
    L_1015f0448:;
        __ZdlPvm(x21, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10)) - x21, 0x8);  /* 0x1015f04b8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020384b8, 0x1));  /* table 1020384b8, 64 entries */  /* 0x1015f04cc */
        return 0;  /* 0x1015f04cc */
    }
    /* 0x1015f0528: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1015f0570:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020384d8, 0x0));  /* table 1020384d8, 64 entries */  /* 0x1015f05a8 */
    return 0;  /* 0x1015f05a8 */
L_1015f05ac:;
    /* 0x1015f05e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038118, 0x0));  /* table 102038118, 64 entries */  /* 0x1015f0618 */
    return 0;  /* 0x1015f0618 */
L_1015f061c:;
    v8_624 = (*(uint32_t *)(0xb94430e6 + 0xeb4)) / (*(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xf8)) + x0) + 0xeb8));  /* 0x1015f0624 */
    v8_640 = (*(uint32_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xf8)) + x0) + 0xeb8)) + (*(uint64_t *)(0x914b30f7 + 0x70));  /* 0x1015f0640 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) = *(uint64_t *)((v8_640) + (0x38b5872c));  /* 0x1015f064c */
    /* decoy store removed: slot never read */
    if ((((v8_624 | w27 + 0x76cd5e40) | 0x1) > w21)) goto L_1015f067c;  /* 0x1015f0660 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) = *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint64_t *)(0x914b30f7 + 0x70))) + (0x38b5872c));  /* 0x1015f0674 */
    goto L_1015f061c;  /* 0x1015f0678 */
L_1015f067c:;
    uint64_t t_680 = sub_1015f4490(*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0), (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10)) - x21, 0x8, 0x169c, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f0680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e69c015f0698);  /* runtime-computed target */  /* 0x1015f0694 */
    return 0;  /* 0x1015f0694 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e69c015f06c8);  /* runtime-computed target */  /* 0x1015f06ac */
    return 0;  /* 0x1015f06ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e69c015f06c8);  /* runtime-computed target */  /* 0x1015f06c4 */
    return 0;  /* 0x1015f06c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038158, 0x0));  /* table 102038158, 64 entries */  /* 0x1015f06e0 */
    return 0;  /* 0x1015f06e0 */
    goto L_1015f05ac;  /* 0x1015f06e8 */
L_1015f06ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020380f8, 0x1));  /* table 1020380f8, 64 entries */  /* 0x1015f075c */
    return 0;  /* 0x1015f075c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) = 0;  /* 0x1015f0764 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) + 0x8) = 0;  /* 0x1015f0764 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) + 0x10) = 0;  /* 0x1015f0768 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) + 0x8) = 0;  /* 0x1015f07ac */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) + 0x10) = 0;  /* 0x1015f07ac */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)) = 0;  /* 0x1015f07b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038108, 0x0));  /* table 102038108, 64 entries */  /* 0x1015f07c8 */
    return 0;  /* 0x1015f07c8 */
    uint64_t t_7e0 = sub_1015e49a0(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8), *(uint64_t *)(0x8ab43c14), 0x8, ((*(uint64_t *)(0x8ab43c14) - 0x1453b6496864798c) - 0x1453b64968647984) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f07e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038168, 0x0));  /* table 102038168, 64 entries */  /* 0x1015f0870 */
    return 0;  /* 0x1015f0870 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) = 0;  /* 0x1015f0878 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + 0x8) = 0;  /* 0x1015f0878 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + 0x10) = 0;  /* 0x1015f087c */
    *(uint64_t *)(0xa02b8e25 + 0x8) = 0;  /* 0x1015f08ec */
    *(uint64_t *)(0xa02b8e25 + 0x10) = 0;  /* 0x1015f08ec */
    *(uint64_t *)(0xa02b8e25) = 0;  /* 0x1015f08f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038178, 0x0));  /* table 102038178, 64 entries */  /* 0x1015f0908 */
    return 0;  /* 0x1015f0908 */
    uint64_t t_918 = sub_1015e49a0(*(uint64_t *)(((uint64_t)ax_frame) + 0x190), *(uint64_t *)(a1), 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f0918 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8)), *(uint64_t *)(a1), *(uint64_t *)(((uint64_t)ax_frame) + 0x1b8));  /* 0x1015f0928 */
    v8_980 = ((((0xb97003a2 / 0x8f2eed32) + ((0xb97003a2 / 0x8f2eed32) & 0xe140edfd - 0xe140edfd) | ~ 0xfa41770e) + 0x67547574) < 0x2aee3375 ? 1 : 0);  /* 0x1015f0980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038188, v8_980));  /* table 102038188, 64 entries */  /* 0x1015f0994 */
    return 0;  /* 0x1015f0994 */
    goto L_1015f2ee4;  /* 0x1015f099c */
L_1015f09a0:;
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_1015f0ae8;  /* 0x1015f09c4 */
    goto L_1015f09f0;  /* 0x1015f09c4 */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_1015f0ae8;  /* 0x1015f09ec */
L_1015f09f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038598, 0x1));  /* table 102038598, 64 entries */  /* 0x1015f0a58 */
    return 0;  /* 0x1015f0a58 */
L_1015f0a5c:;
    __ZdlPvm(x21, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10)) - x21, *(uint64_t *)(((uint64_t)ax_frame) + 0x1b8));  /* 0x1015f0a70 */
L_1015f0a74:;
    __ZdlPvm(x21, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10)) - x21, *(uint64_t *)(((uint64_t)ax_frame) + 0x1b8));  /* 0x1015f0ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020385a8, 0x1));  /* table 1020385a8, 64 entries */  /* 0x1015f0ae4 */
    return 0;  /* 0x1015f0ae4 */
L_1015f0ae8:;
    __Unwind_Resume(0, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10)) - x21, *(uint64_t *)(((uint64_t)ax_frame) + 0x1b8));  /* 0x1015f0aec */
    /* 0x1015f0b38: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038278, 0x1));  /* table 102038278, 64 entries */  /* 0x1015f0b60 */
    return 0;  /* 0x1015f0b60 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f0b68 */
    /* 0x1015f0b8c: umull x10, w9, w10 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f0bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038288, 0x1));  /* table 102038288, 64 entries */  /* 0x1015f0bd4 */
    return 0;  /* 0x1015f0bd4 */
    *(uint64_t *)(0x102038178 + 0x40) = 0;  /* 0x1015f0bd8 */
    *(uint64_t *)(0x102038178 + 0x40) = 0;  /* 0x1015f0c1c */
    /* decoy store removed: slot never read */
    /* ldr x10, [x27 + 0xa70] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((0x46187082 / 0x6bd31e28 + 0xb677de0e) * 0x6066a320 + 0xe3f7d700) < 0xf57db16c ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f0c30 */
    return 0;  /* 0x1015f0c30 */
    v17_c64 = ((0xe28052c3 | x0) - 0xe28052c3) ^ (*(uint64_t *)((x0) + ((((0x46187082 / 0x6bd31e28 + 0xb677de0e) * 0x6066a320 + 0xe3f7d700) < 0xf57db16c ? 1 : 0))));  /* 0x1015f0c64 */
    v16_c68 = ((0xe28052c3 | x0) - 0xe28052c3) | (*(uint64_t *)((x0) + ((((0x46187082 / 0x6bd31e28 + 0xb677de0e) * 0x6066a320 + 0xe3f7d700) < 0xf57db16c ? 1 : 0))));  /* 0x1015f0c68 */
    /* decoy store removed: slot never read */
    if (((v16_c68 & ~ v17_c64) == 0x85df9695)) goto L_1015f0cf0;  /* 0x1015f0c98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020382a8, 0x1));  /* table 1020382a8, 64 entries */  /* 0x1015f0cec */
    return 0;  /* 0x1015f0cec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020382a8, 0x1));  /* table 1020382a8, 64 entries */  /* 0x1015f0d40 */
    return 0;  /* 0x1015f0d40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020382b8, 0x0));  /* table 1020382b8, 64 entries */  /* 0x1015f0d60 */
    return 0;  /* 0x1015f0d60 */
    /* decoy store removed: slot never read */
    v0_d94 = ax_dispatch(0x1020382c8, ((*(uint64_t *)((0x80020205) + (0x5b7ce5dd2ff1d))) == (ax_dispatch(0x20298c20, 0x102038179)) ? 1 : 0));  /* 0x1015f0d94 */
    ax_indirect_jump(v0_d94);  /* runtime-computed target */  /* 0x1015f0d9c */
    return 0;  /* 0x1015f0d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020382d8, 0x1));  /* table 1020382d8, 64 entries */  /* 0x1015f0e0c */
    return 0;  /* 0x1015f0e0c */
    /* 0x1015f0e70: umull x10, w10, w11 */
    v10_e74 = ((((0xe1985e36 / 0xc2ec23cb) | ~ 0x3becc8c8) & ~ ((0xe1985e36 / 0xc2ec23cb) & ~ 0x3becc8c8) - 0xd78443ef) + 0x1669bd55a) >> 0x3c;  /* 0x1015f0e74 */
    /* decoy store removed: slot never read */
    if ((v10_e74 > 0x76aee240)) goto L_1015f3390;  /* 0x1015f0e98 */
    goto L_1015f33f0;  /* 0x1015f0e98 */
L_1015f0e9c:;
    v9_ef4 = (((((0xa90aa53f / 0xa2ee260e) - 0xd22edf22) + 0x15f6664ee) & ~ 0x8c214867) << 0x1) - ((((0xa90aa53f / 0xa2ee260e) - 0xd22edf22) + 0x15f6664ee) ^ 0x8c214867);  /* 0x1015f0ef4 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x27 + 0xf00] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((v9_ef4 < 0x3eb05621 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f0f18 */
    return 0;  /* 0x1015f0f18 */
    /* 0x1015f0f40: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037f48, 0x1));  /* table 102037f48, 64 entries */  /* 0x1015f0fa0 */
    return 0;  /* 0x1015f0fa0 */
L_1015f0fa4:;
    v10_ff4 = (0x5c7a2d5b & ~ ((0xf8a5c31d / 0xbebd9b90) + 0xb38121a5)) | (((0xf8a5c31d / 0xbebd9b90) + 0xb38121a5) & ~ 0x5c7a2d5b) ^ 0x3b85714c;  /* 0x1015f0ff4 */
    /* decoy store removed: slot never read */
L_1015f1034:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020385c8, 0x1));  /* table 1020385c8, 64 entries */  /* 0x1015f1070 */
    return 0;  /* 0x1015f1070 */
L_1015f1074:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015f108c:;
        return (uint64_t)0x0;  /* 0x1015f10b0 */
    }
    ___stack_chk_fail(0x0, 0x102038179, ax_dispatch(0x1020382a8, 0x1));  /* 0x1015f10b4 */
L_1015f10b8:;
    t4 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xf8)) + x0, 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f10c4 */
L_1015f10c8:;
    t5 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xf8)) + x0, 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f112c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037de8, 0x0));  /* table 102037de8, 64 entries */  /* 0x1015f1140 */
    return 0;  /* 0x1015f1140 */
L_1015f1144:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037df8, t5));  /* table 102037df8, 64 entries */  /* 0x1015f1154 */
    return 0;  /* 0x1015f1154 */
L_1015f1158:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e69c015f1184);  /* runtime-computed target */  /* 0x1015f1180 */
    return 0;  /* 0x1015f1180 */
L_1015f1184:;
    /* 0x1015f11a0: umull x10, w10, w11 */
    t6 = ((((0x53291d2a / 0x1f249dd9) >> 0x3d) & ~ 0x4d1b84df) << 0x1) - (((0x53291d2a / 0x1f249dd9) >> 0x3d) ^ 0x4d1b84df) | 0x722349bf;  /* 0x1015f11b8 */
    /* decoy store removed: slot never read */
    if ((t6 > 0x18e2a3d4)) goto L_1015f11e4;  /* 0x1015f11e0 */
    goto L_1015f1184;  /* 0x1015f11e0 */
    t7 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8))) & 0xffffffff00000000) + ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8))) | 0xffffffff00000000);  /* 0x1015f11ec */
    /* decoy store removed: slot never read */
    if ((t7 < 0x7fff00000000)) goto L_1015f1210;  /* 0x1015f120c */
    goto L_1015f1b3c;  /* 0x1015f120c */
    t8 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xf8)) + x0) != 0x7 ? 0 : ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xf8)) + x0) + -4294967296) < 0x7fff00000000 ? 1 : 0));  /* 0x1015f1240 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037e58, (t8 & (/* csinc */ 0)) | ((/* csinc */ 0) ^ 0x1)));  /* table 102037e58, 64 entries */  /* 0x1015f1260 */
    return 0;  /* 0x1015f1260 */
    /* 0x1015f12ac: umull x8, w8, w9 */
    t9 = (((0x42bad794 / 0xf3a2d032) * 0xa7d0b19c) & 0x9caad39f) | ~ (((0x42bad794 / 0xf3a2d032) * 0xa7d0b19c) | ~ 0x9caad39f) >> 0x3f;  /* 0x1015f12b0 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x336b58be)) goto L_1015f2c9c;  /* 0x1015f12d8 */
    goto L_1015f2cac;  /* 0x1015f12d8 */
L_1015f12dc:;
    /* 0x1015f1350: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037c78, 0x0));  /* table 102037c78, 64 entries */  /* 0x1015f1380 */
    return 0;  /* 0x1015f1380 */
L_1015f1384:;
L_1015f1388:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037c88, 0x0));  /* table 102037c88, 64 entries */  /* 0x1015f13e8 */
    return 0;  /* 0x1015f13e8 */
L_1015f13ec:;
    /* decoy store removed: slot never read */
    if ((0x1 == a3)) {
        goto L_1015f2c10;  /* 0x1015f1408 */
    }
    t10 = (((0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d) & ~ 0x854d96bd) - (0x854d96bd & ~ ((0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d)) & ~ 0xc259507a;  /* 0x1015f145c */
    t11 = (((0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d) & ~ 0x854d96bd) - (0x854d96bd & ~ ((0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d)) ^ 0xc259507a;  /* 0x1015f1460 */
    t12 = (((0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d) & ~ 0x854d96bd) - (0x854d96bd & ~ ((0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d)) + t11;  /* 0x1015f1464 */
    /* decoy store removed: slot never read */
    if (((t12 - t10) < 0x21022d15)) {
        goto L_1015f1494;  /* 0x1015f148c */
    }
    _CFAbsoluteTimeGetCurrent(t5, 0x1, 0x8);  /* 0x1015f1490 */
L_1015f1494:;
    _CFAbsoluteTimeGetCurrent(0, 0x1, 0x8);  /* 0x1015f14d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037cb8, 0x0));  /* table 102037cb8, 64 entries */  /* 0x1015f14e8 */
    return 0;  /* 0x1015f14e8 */
L_1015f14ec:;
    /* 0x1015f14ec: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037cc8, 0x0));  /* table 102037cc8, 64 entries */  /* 0x1015f1504 */
    return 0;  /* 0x1015f1504 */
L_1015f1508:;
    *(uint64_t *)(0x1) = 0;  /* 0x1015f1520 */
    t13 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) ^ 0xffffffff00000000) + ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) & 0x7fffffff00000000);  /* 0x1015f152c */
    /* decoy store removed: slot never read */
    if ((t13 < 0x7ffefffffff9)) {
        goto L_1015f1b3c;  /* 0x1015f1548 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037d08, 0x1));  /* table 102037d08, 64 entries */  /* 0x1015f15b0 */
    return 0;  /* 0x1015f15b0 */
L_1015f15b4:;
    t14 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)), 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f15c0 */
L_1015f15c4:;
    t15 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)), 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f161c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037d18, 0x0));  /* table 102037d18, 64 entries */  /* 0x1015f1630 */
    return 0;  /* 0x1015f1630 */
L_1015f1634:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037d28, t15));  /* table 102037d28, 64 entries */  /* 0x1015f1648 */
    return 0;  /* 0x1015f1648 */
L_1015f164c:;
    /* 0x1015f1680: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037d38, 0x0));  /* table 102037d38, 64 entries */  /* 0x1015f16b8 */
    return 0;  /* 0x1015f16b8 */
    *(uint64_t *)(0xa1cf54e3 + 0x40) = 0;  /* 0x1015f16bc */
    /* 0x1015f16ec: umull x10, w9, w10 */
    *(uint64_t *)(0xa1cf54e3 + 0x40) = 0;  /* 0x1015f1730 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037f58, 0x1));  /* table 102037f58, 64 entries */  /* 0x1015f1744 */
    return 0;  /* 0x1015f1744 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) = 0;  /* 0x1015f1758 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x8) = 0;  /* 0x1015f1758 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + 0x10) = 0;  /* 0x1015f175c */
    goto L_1015f05ac;  /* 0x1015f1780 */
L_1015f1784:;
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x510)) + (0x0));  /* 0x1015f17ec */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1015f17fc */
    return 0;  /* 0x1015f17fc */
L_1015f1800:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x500)) + (0x1));  /* 0x1015f1838 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x1015f1840 */
    return 0;  /* 0x1015f1840 */
L_1015f1844:;
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x500)) + (0x1));  /* 0x1015f187c */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x1015f1884 */
    return 0;  /* 0x1015f1884 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x7e0)) + (0x0));  /* 0x1015f1910 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x1015f1918 */
    return 0;  /* 0x1015f1918 */
    t20 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x178)) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) + 0x38)) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e8)) + 0x120));  /* 0x1015f1954 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x7d0)) + (0x1));  /* 0x1015f1960 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1015f1970 */
    return 0;  /* 0x1015f1970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xca0)) + (t21)));  /* runtime-computed target */  /* 0x1015f1984 */
    return 0;  /* 0x1015f1984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc90)) + (0x0)));  /* runtime-computed target */  /* 0x1015f1a0c */
    return 0;  /* 0x1015f1a0c */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f1a10 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f1a74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc80)) + (0x1)));  /* runtime-computed target */  /* 0x1015f1a88 */
    return 0;  /* 0x1015f1a88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc60)) + (0x0)));  /* runtime-computed target */  /* 0x1015f1b38 */
    return 0;  /* 0x1015f1b38 */
L_1015f1b3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xd00)) + (0x0)));  /* runtime-computed target */  /* 0x1015f1ba8 */
    return 0;  /* 0x1015f1ba8 */
L_1015f1bac:;
    t22 = (*(uint32_t *)(a0 + 0xfc4)) - (*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xd00)) + (0x0))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc60)) + (0x0))) + 0xfc8));  /* 0x1015f1bb8 */
    /* 0x1015f1bc8: umull x13, w13, w14 */
    t23 = (*(uint64_t *)(0x65b3ee6b + 0xd00)) + (((t22 + (*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xd00)) + (0x0)))) >> 0x3e) | 0x330532);  /* 0x1015f1bd4 */
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x560)) + ((t23 != 0x3fcc23f6 ? 1 : 0)));  /* 0x1015f1bf0 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x1015f1bf8 */
    return 0;  /* 0x1015f1bf8 */
    t25 = (((0x604ce7a3 / 0xe1262aee) + 0xaec79aff) - ((0x604ce7a3 / 0xe1262aee) & 0xaec79aff) & 0xeaf54a8a) + ((((0x604ce7a3 / 0xe1262aee) + 0xaec79aff) - ((0x604ce7a3 / 0xe1262aee) & 0xaec79aff) & 0xeaf54a8a) ^ 0x65059989);  /* 0x1015f1c50 */
    t26 = t25 - ((((0x604ce7a3 / 0xe1262aee) + 0xaec79aff) - ((0x604ce7a3 / 0xe1262aee) & 0xaec79aff) & 0xeaf54a8a) & ~ 0x65059989);  /* 0x1015f1c54 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x8c0)) + ((t26 < 0x53b16591 ? 1 : 0)));  /* 0x1015f1c70 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x1015f1c78 */
    return 0;  /* 0x1015f1c78 */
    _memcmp(0x0, 0x49ca10ba, 0x102018000);  /* 0x1015f1c88 */
    t28 = ((0x328932fc / 0xb6c1a8ea) | 0xc94ff886) * ((0x328932fc / 0xb6c1a8ea) & 0xc94ff886) + ((0x328932fc / 0xb6c1a8ea) & ~ 0xc94ff886) * (0xc94ff886 & ~ (0x328932fc / 0xb6c1a8ea));  /* 0x1015f1cb4 */
    _memcmp(0x0, 0x49ca10ba, 0x102018000);  /* 0x1015f1cec */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x8b0)) + ((((t28 | 0xff8f82dc) & ~ 0xf96eca61) | ~ ((t28 | 0xff8f82dc) | ~ 0xf96eca61) < 0x7e044c6 ? 1 : 0)));  /* 0x1015f1cf8 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x1015f1d00 */
    return 0;  /* 0x1015f1d00 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x8a0)) + ((0 == 0x0 ? 1 : 0)));  /* 0x1015f1d14 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x1015f1d1c */
    return 0;  /* 0x1015f1d1c */
    /* 0x1015f1d58: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x830)) + (0x0));  /* 0x1015f1d84 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x1015f1d8c */
    return 0;  /* 0x1015f1d8c */
    _bzero(*(uint64_t *)(((uint64_t)ax_frame) + 0x178), 0x588);  /* 0x1015f1d98 */
    _bzero(*(uint64_t *)(((uint64_t)ax_frame) + 0x178), 0x588);  /* 0x1015f1de8 */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x820)) + (0x0));  /* 0x1015f1dfc */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x1015f1e04 */
    return 0;  /* 0x1015f1e04 */
    t33 = sub_1015e021c(*(uint64_t *)(a0 + 0x40), *(uint64_t *)(((uint64_t)ax_frame) + 0x178), 0x588, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f1e10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x800)) + (0x1));  /* 0x1015f1ecc */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x1015f1ed4 */
    return 0;  /* 0x1015f1ed4 */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x7f0)) + (t33));  /* 0x1015f1ee0 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x1015f1ee8 */
    return 0;  /* 0x1015f1ee8 */
    goto L_1015f3708;  /* 0x1015f1eec */
L_1015f1ef0:;
    /* 0x1015f1f24: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x6c0)) + (0x1));  /* 0x1015f1f80 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x1015f1f88 */
    return 0;  /* 0x1015f1f88 */
L_1015f1f8c:;
    t37 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x6c0)) + -4294967296;  /* 0x1015f1f90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xee0)) + ((t37 < 0x7fff00000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1015f1fb0 */
    return 0;  /* 0x1015f1fb0 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0xa50)) + (0x1));  /* 0x1015f204c */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x1015f2054 */
    return 0;  /* 0x1015f2054 */
    t39 = sub_10160fef8(a2, 0x102018000, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f2064 */
    /* 0x1015f2084: umull x8, w8, w9 */
    t40 = sub_10160fef8(a2, 0x102018000, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, a5);  /* 0x1015f20c4 */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0xa40)) + (0x1));  /* 0x1015f20d8 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x1015f20e0 */
    return 0;  /* 0x1015f20e0 */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0xa20)) + (0x1));  /* 0x1015f2140 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x1015f2150 */
    return 0;  /* 0x1015f2150 */
L_1015f2154:;
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x570)) + (0x0));  /* 0x1015f21bc */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1015f21cc */
    return 0;  /* 0x1015f21cc */
L_1015f21d0:;
    /* 0x1015f21ec: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x560)) + (0x1));  /* 0x1015f2214 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x1015f221c */
    return 0;  /* 0x1015f221c */
L_1015f2220:;
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x550)) + (0x0));  /* 0x1015f2230 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x1015f2238 */
    return 0;  /* 0x1015f2238 */
L_1015f223c:;
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x540)) + (0x1));  /* 0x1015f22c0 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x1015f22c8 */
    return 0;  /* 0x1015f22c8 */
L_1015f22cc:;
    __ZdlPvm(0x644aac34, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + 0x10)) - 0x644aac34, 0x102018000);  /* 0x1015f22e0 */
L_1015f22e4:;
    __ZdlPvm(0x644aac34, (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + 0x10)) - 0xc890eacedb86b5fb) - 0x644aac34) + 0xc890eacedb86b5fb, 0x102018000);  /* 0x1015f235c */
    /* decoy store removed: slot never read */
    t47 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x530)) + (0x0));  /* 0x1015f2368 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x1015f2370 */
    return 0;  /* 0x1015f2370 */
    /* decoy store removed: slot never read */
    t48 = ax_dispatch(0xb1f938f0a273932e, ((((((0xdd2184a8 / 0x76c2fef4) * 0x4665df90 + 0x23e6c1e) - t47) - 0xfffcfc35) + t47) > 0xa23741ab ? 1 : 0));  /* 0x1015f23c0 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x1015f23c8 */
    return 0;  /* 0x1015f23c8 */
L_1015f23cc:;
    __ZdlPvm(0x644aac34, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + 0x10)) - 0x644aac34, 0x102018000);  /* 0x1015f23e0 */
L_1015f23e4:;
    __ZdlPvm(0x644aac34, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + 0x10)) - 0x644aac34, 0x102018000);  /* 0x1015f2434 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x400)) + (0x1));  /* 0x1015f2440 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x1015f2448 */
    return 0;  /* 0x1015f2448 */
L_1015f244c:;
    /* 0x1015f2468: umull x9, w9, w10 */
    t50 = ((0xb2a66acc | t49) * (0xb2a66acc & t49) + (0xb2a66acc & ~ t49) * (t49 & ~ 0xb2a66acc) == 0x9d8aef96 ? 1 : 0);  /* 0x1015f24a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xef0)) + (t50)));  /* runtime-computed target */  /* 0x1015f24b8 */
    return 0;  /* 0x1015f24b8 */
    t51 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x40)) | ~ (t49 + (0x9ef0499d / 0x457f42c6));  /* 0x1015f24d4 */
    /* decoy store removed: slot never read */
    t52 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x690)) + (((((t49 + (0x9ef0499d / 0x457f42c6)) + t51) * 0x4b382887 + 0x4b382887) != 0x93b12a6b ? 1 : 0)));  /* 0x1015f2508 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x1015f2510 */
    return 0;  /* 0x1015f2510 */
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x680)) + ((0 < 0x2 ? 1 : 0)));  /* 0x1015f2524 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x1015f252c */
    return 0;  /* 0x1015f252c */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2534 */
    goto L_1015f2568;  /* 0x1015f2538 */
L_1015f253c:;
    *(uint16_t *)(0xb6e3d4f0) = *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x170));  /* 0x1015f2544 */
    *(uint8_t *)(0xb6e3d4f0 + 0x2) = *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + 0x2);  /* 0x1015f254c */
    *(uint64_t *)(a0 + 0x50) = (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x1)) + (*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x180)));  /* 0x1015f2564 */
L_1015f2568:;
    /* 0x1015f25a4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t54 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x620)) + (0x1));  /* 0x1015f2604 */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x1015f260c */
    return 0;  /* 0x1015f260c */
L_1015f2610:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xdf0)) + (0x1)));  /* runtime-computed target */  /* 0x1015f267c */
    return 0;  /* 0x1015f267c */
L_1015f2680:;
    /* decoy store removed: slot never read */
    t55 = *(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xde0)) + ((((*(uint64_t *)(0xb6e3d4f0)) + -4294967296) < 0x7fff00000000 ? 1 : 0)));  /* 0x1015f269c */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x1015f26a4 */
    return 0;  /* 0x1015f26a4 */
L_1015f26a8:;
    /* 0x1015f26bc: umull x11, w11, w12 */
    t56 = (*(uint32_t *)((*(uint64_t *)(0x65b3ee6b + 0xde0)) + 0x44)) / (*(uint32_t *)((*(uint64_t *)(0xb6e3d4f0)) + 0x48)) >> 0x3f;  /* 0x1015f26c0 */
    /* decoy store removed: slot never read */
    t57 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x3d0)) + (((t56 - t55) != 0x48b09099 ? 1 : 0)));  /* 0x1015f26e8 */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x1015f26f0 */
    return 0;  /* 0x1015f26f0 */
L_1015f26f4:;
    /* decoy store removed: slot never read */
    t58 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x600)) + ((0 == 0x0 ? 1 : 0)));  /* 0x1015f2704 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x1015f270c */
    return 0;  /* 0x1015f270c */
L_1015f2710:;
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x188) = 0;  /* 0x1015f2714 */
    __ZdlPvm(0, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x190)) - 0, 0x102018000);  /* 0x1015f2720 */
L_1015f2724:;
    /* decoy store removed: slot never read */
L_1015f27ac:;
    t59 = (((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032) | 0xbb4fb1da) * (((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032) & 0xbb4fb1da) + (((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032) & ~ 0xbb4fb1da) * (0xbb4fb1da & ~ ((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032));  /* 0x1015f27d0 */
    /* 0x1015f27d4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x5d0)) + (((t59 >> 0x38) < 0x3bc4a7a ? 1 : 0)));  /* 0x1015f27ec */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x1015f27f4 */
    return 0;  /* 0x1015f27f4 */
    /* 0x1015f282c: umull x11, w11, w12 */
    t61 = (((((((0x9fb773df / 0xdcb62f35) + 0xbb4fb1da) + 0x102018000) - 0x102018000) - 0x102018000) >> 0x3e) > 0xfbb297e2 ? 1 : 0);  /* 0x1015f2840 */
    /* decoy store removed: slot never read */
    t62 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x9d0)) + (t61));  /* 0x1015f2858 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x1015f2860 */
    return 0;  /* 0x1015f2860 */
    /* decoy store removed: slot never read */
    t63 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x9c0)) + (((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e0)) + (*(uint64_t *)(0xc890eacedb86b5fb + 0x60)))) == 0x5 ? 1 : 0)));  /* 0x1015f2874 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x1015f287c */
    return 0;  /* 0x1015f287c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e69c015f28bc);  /* runtime-computed target */  /* 0x1015f28b4 */
    return 0;  /* 0x1015f28b4 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f28b8 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037ef8, 0x1));  /* table 102037ef8, 64 entries */  /* 0x1015f292c */
    return 0;  /* 0x1015f292c */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f8)) + 0xe8)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0xa90)) + (0));  /* 0x1015f2938 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x1015f2940 */
    return 0;  /* 0x1015f2940 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102038058, 0x1));  /* table 102038058, 64 entries */  /* 0x1015f29b4 */
    return 0;  /* 0x1015f29b4 */
L_1015f29b8:;
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015f2a38 */
    t65 = sub_1015a1498(0x10207ada0, 0x0, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2a40 */
    /* 0x1015f2a44: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x160) = 0;  /* 0x1015f2a78 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x160) = 0;  /* 0x1015f2a7c */
L_1015f2a80:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1f8) = 0x0;  /* 0x1015f2acc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1b8) = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) - 0x10) - 0x10) - 0x10;  /* 0x1015f2ae0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1e8) = ((uint64_t)ax_frame) + 0x160;  /* 0x1015f2afc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1e0) = (uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0;  /* 0x1015f2b18 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1d0) = ((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20;  /* 0x1015f2b24 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1d8) = (((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10;  /* 0x1015f2b30 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c8) = ((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20;  /* 0x1015f2b3c */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015f2b70 */
    t66 = sub_1015a1498(0x10207ada0, 0x0, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2b7c */
    /* 0x1015f2b84: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x160) = 0;  /* 0x1015f2bbc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x160) = 0;  /* 0x1015f2bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037c28, 0x0));  /* table 102037c28, 64 entries */  /* 0x1015f2bdc */
    return 0;  /* 0x1015f2bdc */
L_1015f2be0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037c38, t66));  /* table 102037c38, 64 entries */  /* 0x1015f2c0c */
    return 0;  /* 0x1015f2c0c */
L_1015f2c10:;
    /* 0x1015f2c4c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037cd8, 0x0));  /* table 102037cd8, 64 entries */  /* 0x1015f2c74 */
    return 0;  /* 0x1015f2c74 */
L_1015f2c78:;
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x40) = 0;  /* 0x1015f2c78 */
L_1015f2c7c:;
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x40) = 0;  /* 0x1015f2c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e69c015f0fa4);  /* runtime-computed target */  /* 0x1015f2c98 */
    return 0;  /* 0x1015f2c98 */
    t67 = sub_1015e021c((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) - 0x10, 0x170, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2ca8 */
    t68 = sub_1015e021c((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) - 0x10, 0x170, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2d04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037e78, 0x1));  /* table 102037e78, 64 entries */  /* 0x1015f2d18 */
    return 0;  /* 0x1015f2d18 */
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x660)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x180)) == 0x0 ? 1 : 0)));  /* 0x1015f2d38 */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x1015f2d40 */
    return 0;  /* 0x1015f2d40 */
L_1015f2d44:;
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x188) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x180);  /* 0x1015f2d48 */
    __ZdlPvm(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x180), (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x190)) - (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x180)), 0x170);  /* 0x1015f2d54 */
    goto L_1015f370c;  /* 0x1015f2d58 */
L_1015f2d5c:;
    goto L_1015f370c;  /* 0x1015f2d5c */
L_1015f2d60:;
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2d64 */
    /* 0x1015f2d88: umull x8, w8, w9 */
    /* 0x1015f2da4: umull x9, w8, w9 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2dc8 */
    /* decoy store removed: slot never read */
    t70 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x720)) + (0x1));  /* 0x1015f2dd4 */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x1015f2ddc */
    return 0;  /* 0x1015f2ddc */
L_1015f2de0:;
    /* 0x1015f2e0c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t71 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x5b0)) + ((((((0x7d055abb / 0x7aca1159) >> 0x3b) + 0x3419f12c) | 0xd3ad7060) < 0x6141dcfc ? 1 : 0)));  /* 0x1015f2e44 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x1015f2e4c */
    return 0;  /* 0x1015f2e4c */
L_1015f2e50:;
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x420)) + (0x0));  /* 0x1015f2e60 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x1015f2e68 */
    return 0;  /* 0x1015f2e68 */
L_1015f2e6c:;
    /* decoy store removed: slot never read */
    t73 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x410)) + (0x0));  /* 0x1015f2ed8 */
    ax_indirect_jump(t73);  /* runtime-computed target */  /* 0x1015f2ee0 */
    return 0;  /* 0x1015f2ee0 */
L_1015f2ee4:;
    t74 = ((0xfc9e22e1 & ~ (0xcac83c04 / 0x634ff6ec)) | ((0xcac83c04 / 0x634ff6ec) & ~ 0xfc9e22e1) ^ 0x2139c0) & 0xd4373de4 - 0xd4373de4;  /* 0x1015f2f38 */
    t75 = (((0xfc9e22e1 & ~ (0xcac83c04 / 0x634ff6ec)) | ((0xcac83c04 / 0x634ff6ec) & ~ 0xfc9e22e1) ^ 0x81a17bcb) + t74) & 0xaa725b7c;  /* 0x1015f2f48 */
    t76 = (((0xfc9e22e1 & ~ (0xcac83c04 / 0x634ff6ec)) | ((0xcac83c04 / 0x634ff6ec) & ~ 0xfc9e22e1) ^ 0x81a17bcb) + t74) + 0xaa725b7c;  /* 0x1015f2f4c */
    /* decoy store removed: slot never read */
    t77 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x3e0)) + (((t76 - t75) > 0x77c56780 ? 1 : 0)));  /* 0x1015f2f6c */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x1015f2f7c */
    return 0;  /* 0x1015f2f7c */
L_1015f2f80:;
    /* 0x1015f2f94: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x3d0)) + (((((0x4adba3a3 / 0x352c2278) >> 0x3f) - 0xa13d128d) != 0x48b09099 ? 1 : 0)));  /* 0x1015f2fc0 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x1015f2fc8 */
    return 0;  /* 0x1015f2fc8 */
L_1015f2fcc:;
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x3c0)) + (0x0));  /* 0x1015f2fdc */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x1015f2fe4 */
    return 0;  /* 0x1015f2fe4 */
L_1015f2fe8:;
    t80 = (0x3aeb18ba & ~ (((0xe48263c6 / 0x8d0bfaab) | 0x935d2cd6) + 0x568634f6)) | ((((0xe48263c6 / 0x8d0bfaab) | 0x935d2cd6) + 0x568634f6) & ~ 0x3aeb18ba);  /* 0x1015f303c */
    /* decoy store removed: slot never read */
    t81 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x3b0)) + ((t80 < 0x7be9e1e5 ? 1 : 0)));  /* 0x1015f3058 */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x1015f3060 */
    return 0;  /* 0x1015f3060 */
    t82 = (sp == (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x3d0)) ? 1 : 0);  /* 0x1015f3068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037ed8, t82));  /* table 102037ed8, 64 entries */  /* 0x1015f3080 */
    return 0;  /* 0x1015f3080 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037f08, 0x0));  /* table 102037f08, 64 entries */  /* 0x1015f30a4 */
    return 0;  /* 0x1015f30a4 */
    /* 0x1015f30cc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037f18, 0x0));  /* table 102037f18, 64 entries */  /* 0x1015f3128 */
    return 0;  /* 0x1015f3128 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f312c */
    /* 0x1015f3150: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f3174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037f28, 0x0));  /* table 102037f28, 64 entries */  /* 0x1015f3188 */
    return 0;  /* 0x1015f3188 */
    /* decoy store removed: slot never read */
    switch ((((*(uint64_t *)(a0 + 0x38)) + -4294967296) < 0x7fff00000000 ? 1 : 0)) {  /* table 0x8008e4fe015f9ad4 */  /* 0x1015f31b0 */
    }
    /* decoy store removed: slot never read */
    if (((((0xb07b97e9 / 0xd66a1092) & 0xd2fa4862) + 0x7fa3abdc) < 0x50ae77a3)) goto L_1015f2374;  /* 0x1015f3228 */
    goto L_1015f2374;  /* 0x1015f3228 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f3230 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f328c */
    /* decoy store removed: slot never read */
    t83 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x880)) + (0x0));  /* 0x1015f3298 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x1015f32a0 */
    return 0;  /* 0x1015f32a0 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f32ac */
L_1015f32b0:;
    goto L_1015f0fa4;  /* 0x1015f32b4 */
L_1015f32b8:;
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x430)) + ((((0x8c6d7702 & a0) + (0x8c6d7702 | a0) & ~ 0x5e272236) < 0xb76eadbf ? 1 : 0)));  /* 0x1015f3318 */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x1015f3320 */
    return 0;  /* 0x1015f3320 */
L_1015f3324:;
    t85 = ((t84 & ~ 0x48029231) | (0x48029231 & ~ t84) ^ (t84 & ~ a0) | (a0 & ~ t84) + 0x5e272236) | 0x5b198fb2;  /* 0x1015f3364 */
    /* decoy store removed: slot never read */
    t86 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x610)) + (((t85 - 0x335) == 0x413 ? 1 : 0)));  /* 0x1015f3384 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x1015f338c */
    return 0;  /* 0x1015f338c */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) = 0;  /* 0x1015f3394 */
    /* 0x1015f3398: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x18) = q0;  /* 0x1015f339c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x28) = q0;  /* 0x1015f33a0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x38) = q0;  /* 0x1015f33a4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x48) = q0;  /* 0x1015f33a8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x58) = q0;  /* 0x1015f33ac */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x68) = q0;  /* 0x1015f33b0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x78) = q0;  /* 0x1015f33b4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x88) = q0;  /* 0x1015f33b8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x98) = q0;  /* 0x1015f33bc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xa8) = q0;  /* 0x1015f33c0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xb8) = q0;  /* 0x1015f33c4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xc8) = q0;  /* 0x1015f33c8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xd8) = q0;  /* 0x1015f33cc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xe8) = q0;  /* 0x1015f33d0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xf8) = q0;  /* 0x1015f33d4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x178) = 0;  /* 0x1015f33d8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x8) = q0;  /* 0x1015f33dc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x100) = q0;  /* 0x1015f33e0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x108) = q0;  /* 0x1015f33e0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x120) = q0;  /* 0x1015f33e4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x128) = q0;  /* 0x1015f33e4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x140) = q0;  /* 0x1015f33e8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x148) = q0;  /* 0x1015f33e8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x160) = q0;  /* 0x1015f33ec */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) = 0;  /* 0x1015f3440 */
    /* 0x1015f3444: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x18) = q0;  /* 0x1015f3448 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x28) = q0;  /* 0x1015f344c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x38) = q0;  /* 0x1015f3450 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x48) = q0;  /* 0x1015f3454 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x58) = q0;  /* 0x1015f3458 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x68) = q0;  /* 0x1015f345c */
    /* 0x1015f3460: umull x10, w10, w11 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x78) = q0;  /* 0x1015f3468 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x88) = q0;  /* 0x1015f3478 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x98) = q0;  /* 0x1015f3488 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xa8) = q0;  /* 0x1015f3490 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xb8) = q0;  /* 0x1015f3494 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xc8) = q0;  /* 0x1015f3498 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xd8) = q0;  /* 0x1015f349c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xe8) = q0;  /* 0x1015f34a0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0xf8) = q0;  /* 0x1015f34a4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x178) = 0;  /* 0x1015f34a8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x8) = q0;  /* 0x1015f34b0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x100) = q0;  /* 0x1015f34b4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x108) = q0;  /* 0x1015f34b4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x120) = q0;  /* 0x1015f34b8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x128) = q0;  /* 0x1015f34b8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x140) = q0;  /* 0x1015f34bc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x148) = q0;  /* 0x1015f34bc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x160) = q0;  /* 0x1015f34c0 */
    /* decoy store removed: slot never read */
    t87 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x6f0)) + (((((0xe9043367 | ~ a0) >> 0x3e) | 0xa17739da) > 0x29d27640 ? 1 : 0)));  /* 0x1015f34cc */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x1015f34d8 */
    return 0;  /* 0x1015f34d8 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x18) + 0x1f) = 0;  /* 0x1015f34f0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x18) = q0;  /* 0x1015f34f4 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x18) + 0x8) = q0;  /* 0x1015f34f4 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x18) + 0x24) = q0;  /* 0x1015f34f8 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + 0x18) + 0x34) = q0;  /* 0x1015f34fc */
    /* decoy store removed: slot never read */
    t88 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x6d0)) + (0x0));  /* 0x1015f3508 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x1015f3510 */
    return 0;  /* 0x1015f3510 */
    _bzero(sp, 0x2cc);  /* 0x1015f351c */
    t89 = sub_1015e021c((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20, sp, 0x2cc, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f352c */
    _bzero(sp, 0x2cc);  /* 0x1015f3590 */
    t90 = sub_1015e021c((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20, sp, 0x2cc, (*(uint64_t *)(a1) - 0x8) >> 0x3, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f35a0 */
    /* decoy store removed: slot never read */
    t91 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0xa10)) + (0x0));  /* 0x1015f35ac */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x1015f35b4 */
    return 0;  /* 0x1015f35b4 */
    /* decoy store removed: slot never read */
    t92 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0xa00)) + (t90));  /* 0x1015f35c0 */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x1015f35c8 */
    return 0;  /* 0x1015f35c8 */
    /* decoy store removed: slot never read */
    t93 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x9e0)) + (0x1));  /* 0x1015f3634 */
    ax_indirect_jump(t93);  /* runtime-computed target */  /* 0x1015f363c */
    return 0;  /* 0x1015f363c */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(t90, sp, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) - 0x10) - 0x10);  /* 0x1015f3644 */
    t94 = (0xbd834382 & ~ (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)))) - ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190))) & ~ 0xbd834382);  /* 0x1015f3664 */
    /* decoy store removed: slot never read */
    t95 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x8d0)) + (((*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0xbd834382) == t94 ? 1 : 0)));  /* 0x1015f3678 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x1015f3680 */
    return 0;  /* 0x1015f3680 */
    /* decoy store removed: slot never read */
    t96 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x890)) + (0x1));  /* 0x1015f36fc */
    ax_indirect_jump(t96);  /* runtime-computed target */  /* 0x1015f3704 */
    return 0;  /* 0x1015f3704 */
L_1015f3708:;
L_1015f370c:;
    /* 0x1015f3750: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t97 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x440)) + (0x1));  /* 0x1015f3770 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x1015f3778 */
    return 0;  /* 0x1015f3778 */
    t98 = sub_1015f4cbc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x170), *(uint64_t *)(((uint64_t)ax_frame) + 0x180), 0x0, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f378c */
    /* decoy store removed: slot never read */
    t99 = *(uint64_t *)(*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x6a0));  /* 0x1015f37a8 */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x1015f37b0 */
    return 0;  /* 0x1015f37b0 */
    *(uint64_t *)((((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032) & 0xbb4fb1da) + 0x30) = *(uint64_t *)((t98) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + 0x108)));  /* 0x1015f37c0 */
    *(uint64_t *)((((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032) & 0xbb4fb1da) + 0x38) = *(uint64_t *)((t98) + (0xaab12dcb));  /* 0x1015f37c0 */
    t100 = (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x440)) & ~ (0x22091284 | t99);  /* 0x1015f37e0 */
    t101 = (0x22091284 | t99) & ~ (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x440));  /* 0x1015f37e4 */
    t102 = (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x440)) & ~ 0xac4d5a1e;  /* 0x1015f37e8 */
    t103 = 0xac4d5a1e & ~ (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x440));  /* 0x1015f37ec */
    *(uint64_t *)((((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032) & 0xbb4fb1da) + 0x8) = *(uint64_t *)((t98) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + 0x110)));  /* 0x1015f382c */
    /* decoy store removed: slot never read */
    if ((((t100 | t101) ^ (t102 | t103) + 0xea838078) > 0x4a49d757)) goto L_1015f3064;  /* 0x1015f3844 */
    goto L_1015f37b4;  /* 0x1015f3844 */
    t104 = sub_1015f3b98(0x33e6fc9f, sp, 0x190, 0x0, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)((t98) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + 0x110))));  /* 0x1015f3854 */
    /* 0x1015f388c: umull x8, w8, w9 */
    t105 = sub_1015f3b98(0x33e6fc9f, sp, 0x190, 0x0, ((uint64_t)ax_frame) + 0x288, *(uint64_t *)((t98) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + 0x110))));  /* 0x1015f38b0 */
    /* decoy store removed: slot never read */
    t106 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0xaa0)) + ((((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0)));  /* 0x1015f38bc */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x1015f38c4 */
    return 0;  /* 0x1015f38c4 */
    /* decoy store removed: slot never read */
    t107 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x8e0)) + (0x1));  /* 0x1015f391c */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x1015f3924 */
    return 0;  /* 0x1015f3924 */
L_1015f3928:;
    /* decoy store removed: slot never read */
    t108 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x370)) + (((((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0) == 0x0 ? 1 : 0)));  /* 0x1015f3940 */
    ax_indirect_jump(t108);  /* runtime-computed target */  /* 0x1015f3948 */
    return 0;  /* 0x1015f3948 */
L_1015f394c:;
    /* 0x1015f3968: umull x10, w10, w11 */
    t109 = ((0x6c8495c5 / 0xfd427c) >> 0x3f) | (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x370));  /* 0x1015f3970 */
    t110 = ((0x6c8495c5 / 0xfd427c) >> 0x3f) & ~ (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x370));  /* 0x1015f3978 */
    /* decoy store removed: slot never read */
    t111 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x5a0)) + ((((t109 & ~ t110) | ~ t108) != 0x71d620a4 ? 1 : 0)));  /* 0x1015f39a8 */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x1015f39b0 */
    return 0;  /* 0x1015f39b0 */
    _bzero(0x180, 0x86c);  /* 0x1015f39c0 */
    /* 0x1015f39c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x0 + 0xa00) = q0;  /* 0x1015f39c8 */
    *(uint64_t *)(0x0 + 0x9f0) = q0;  /* 0x1015f39cc */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) = *(uint16_t *)(a0 + 0x4c);  /* 0x1015f39dc */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + 0x2) = *(uint8_t *)(a0 + 0x4e);  /* 0x1015f39e4 */
    t112 = (0 + 0x11ef36db2 - 0xf1428391) & (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0) | ((0 + 0x11ef36db2) + 0xebd7c6e) & ~ (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0);  /* 0x1015f3a28 */
    t113 = ((((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0) & ~ 0xd3c0073e) | (0xd3c0073e & ~ (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0));  /* 0x1015f3a2c */
    _bzero(0x180, 0x86c);  /* 0x1015f3a58 */
    /* 0x1015f3a5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x0 + 0xa00) = q0;  /* 0x1015f3a60 */
    *(uint64_t *)(0x0 + 0x9f0) = q0;  /* 0x1015f3a64 */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) = *(uint16_t *)(0x0 + 0x4c);  /* 0x1015f3a74 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + 0x2) = *(uint8_t *)(0x0 + 0x2);  /* 0x1015f3a7c */
    /* decoy store removed: slot never read */
    t114 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x6b0)) + (((t112 ^ t113) | ~ ((0 + 0x11ef36db2 - 0xf1428391) | ~ 0xd3c0073e) == 0xc7cc350f ? 1 : 0)));  /* 0x1015f3a88 */
    ax_indirect_jump(t114);  /* runtime-computed target */  /* 0x1015f3a90 */
    return 0;  /* 0x1015f3a90 */
L_1015f3a94:;
    t115 = (*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) + 0x10)) ^ (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0);  /* 0x1015f3aa0 */
    t116 = (*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) + 0x10)) & ~ (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0);  /* 0x1015f3aa4 */
    __ZdlPvm((((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0), (t116 << 0x1) - t115, 0x190);  /* 0x1015f3ab4 */
L_1015f3ab8:;
    t117 = (((t112 ^ t113) | ~ ((0 + 0x11ef36db2 - 0xf1428391) | ~ 0xd3c0073e) == 0xc7cc350f ? 1 : 0) + 0xfc56ee5d) - (((t112 ^ t113) | ~ ((0 + 0x11ef36db2 - 0xf1428391) | ~ 0xd3c0073e) == 0xc7cc350f ? 1 : 0) & 0xfc56ee5d);  /* 0x1015f3ad4 */
    t118 = (*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) + 0x10)) - (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0);  /* 0x1015f3b08 */
    __ZdlPvm((((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0), t118, 0x190);  /* 0x1015f3b10 */
    /* decoy store removed: slot never read */
    t119 = *(uint64_t *)((*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x160) - 0x2d0) - 0x20) - 0x10) - 0x20) - 0x20) - 0x590) - 0xa10) + 0x3a0)) + ((((t117 | 0x0) | ~ 0xd3c0073e) & ~ ((t117 | 0x0) & 0xd3c0073e) < 0x724a85fe ? 1 : 0)));  /* 0x1015f3b1c */
    ax_indirect_jump(t119);  /* runtime-computed target */  /* 0x1015f3b24 */
    return 0;  /* 0x1015f3b24 */
    *(uint64_t *)(((((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0) & ~ 0xd3c0073e) + 0x40) = 0;  /* 0x1015f3b28 */
    *(uint64_t *)(((((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e) != 0x547be0af ? 1 : 0) & ~ 0xd3c0073e) + 0x40) = 0;  /* 0x1015f3b80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102037e48, 0x1));  /* table 102037e48, 64 entries */  /* 0x1015f3b94 */
    return 0;  /* 0x1015f3b94 */
L_1015efd30:;  /* target 0x1015efd30 was not a block leader */
    /* control continues at the address above */
L_1015efdd0:;  /* target 0x1015efdd0 was not a block leader */
    /* control continues at the address above */
L_1015efe3c:;  /* target 0x1015efe3c was not a block leader */
    /* control continues at the address above */
L_1015effe8:;  /* target 0x1015effe8 was not a block leader */
    /* control continues at the address above */
L_1015f0cf0:;  /* target 0x1015f0cf0 was not a block leader */
    /* control continues at the address above */
L_1015f11e4:;  /* target 0x1015f11e4 was not a block leader */
    /* control continues at the address above */
L_1015f1210:;  /* target 0x1015f1210 was not a block leader */
    /* control continues at the address above */
L_1015f20e4:;  /* target 0x1015f20e4 was not a block leader */
    /* control continues at the address above */
L_1015f2374:;  /* target 0x1015f2374 was not a block leader */
    /* control continues at the address above */
L_1015f2c9c:;  /* target 0x1015f2c9c was not a block leader */
    /* control continues at the address above */
L_1015f2cac:;  /* target 0x1015f2cac was not a block leader */
    /* control continues at the address above */
L_1015f3064:;  /* target 0x1015f3064 was not a block leader */
    /* control continues at the address above */
L_1015f3390:;  /* target 0x1015f3390 was not a block leader */
    /* control continues at the address above */
L_1015f33f0:;  /* target 0x1015f33f0 was not a block leader */
    /* control continues at the address above */
L_1015f37b4:;  /* target 0x1015f37b4 was not a block leader */
    /* control continues at the address above */
}