/* helpers around 0x100ce0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100ce04bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce04bc */
{
    uint64_t v8_630 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100ce0568;  /* 0x100ce0564 */
    goto L_100ce0588;  /* 0x100ce0564 */
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(a1)) == 0x0)) goto L_100ce0654;  /* 0x100ce0584 */
    goto L_100ce05ac;  /* 0x100ce0584 */
    /* decoy store removed: slot never read */
    if (((a1 < a2 ? 1 : 0) == 0x0)) goto L_100ce0654;  /* 0x100ce05a8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x7c) = 0;  /* 0x100ce05ac */
    uint64_t t_5bc = sub_100d7a918(((uint64_t)ax_frame) + 0x7c, a1, a2, a3, a4, a5);  /* 0x100ce05bc */
    /* decoy store removed: slot never read */
    if ((t_5bc == 0x0)) goto L_100ce0654;  /* 0x100ce05d8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > 0x0)) {
        goto L_100ce0668;  /* 0x100ce0600 */
    }
    v8_630 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* ubfx */ 0))) + 0x1) - (0x1 & (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* ubfx */ 0))));  /* 0x100ce0630 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* ubfx */ 0))) = v8_630;  /* 0x100ce0634 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100ce0568;  /* 0x100ce0650 */
    goto L_100ce0588;  /* 0x100ce0650 */
    return (uint64_t)t_5bc;  /* 0x100ce0664 */
L_100ce0668:;
    uint64_t t_668 = sub_10176c7ec(t_5bc, a1, a2, a3, a4, a5);  /* 0x100ce0668 */
L_100ce0568:;  /* target 0x100ce0568 was not a block leader */
    /* control continues at the address above */
L_100ce0588:;  /* target 0x100ce0588 was not a block leader */
    /* control continues at the address above */
L_100ce05ac:;  /* target 0x100ce05ac was not a block leader */
    /* control continues at the address above */
L_100ce0654:;  /* target 0x100ce0654 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ce066c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce066c */
{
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
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1)) == 0x0)) goto L_100ce07e0;  /* 0x100ce06f0 */
L_100ce06f4:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1)) > (*(uint16_t *)(a1 + 0x2)))) goto L_100ce0714;  /* 0x100ce0710 */
    goto L_100ce0754;  /* 0x100ce0710 */
L_100ce0714:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x4)) == 0x0)) goto L_100ce07e0;  /* 0x100ce0730 */
L_100ce0734:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x4)) > (*(uint16_t *)(a1 + 0x2)))) goto L_100ce0714;  /* 0x100ce0750 */
L_100ce0754:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > (/* ubfx */ 0))) goto L_100ce077c;  /* 0x100ce0778 */
    goto L_100ce07dc;  /* 0x100ce0778 */
L_100ce077c:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* ubfx */ 0))) = (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* ubfx */ 0))) | (0x1 << (*(uint16_t *)(a1 + 0x4)));  /* 0x100ce078c */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x4)) < (*(uint16_t *)(a1 + 0x2)))) goto L_100ce07ac;  /* 0x100ce07a8 */
    goto L_100ce0714;  /* 0x100ce07a8 */
L_100ce07ac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > (/* ubfx */ 0))) goto L_100ce077c;  /* 0x100ce07d8 */
L_100ce07dc:;
    uint64_t t_7dc = sub_10176cbd4(a0, a1, a2, a3, a4, a5);  /* 0x100ce07dc */
L_100ce07e0:;
    return (uint64_t)t_7dc;  /* 0x100ce07e8 */
}

uint64_t sub_100ce07ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce07ec */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce0998: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b600, 0x1));  /* table 101d7b600, 64 entries */  /* 0x100ce09b0 */
    return 0;  /* 0x100ce09b0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0x0))) >> 0x20) == 0x1)) goto L_100ce0a54;  /* 0x100ce09f4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) == 0x101d7b610)) goto L_100ce0a78;  /* 0x100ce0a14 */
    *(uint16_t *)(((*(uint64_t *)(a1 + 0x8)) + (*(uint32_t *)(a1)))) = 0x0;  /* 0x100ce0a1c */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0a28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b650, 0x0));  /* table 101d7b650, 64 entries */  /* 0x100ce0a50 */
    return 0;  /* 0x100ce0a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b6b0, 0x1));  /* table 101d7b6b0, 64 entries */  /* 0x100ce0a74 */
    return 0;  /* 0x100ce0a74 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7b6b0, 0x1)) == 0x0)) {
        goto L_100ce0aac;  /* 0x100ce0aa4 */
    }
L_100ce0aac:;
    uint64_t t_ab8 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ce0ab8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0)) goto L_100ce0af8;  /* 0x100ce0adc */
    uint64_t t_aec = (uint64_t)_memcpy(t_ab8, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1);  /* 0x100ce0aec */
    uint64_t t_af4 = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0af4 */
    *(uint64_t *)(a1 + 0x4) = (0x8 > ((ax_dispatch(0x101d7b6b0, 0x1)) + 0x1) ? 0x8 : (ax_dispatch(0x101d7b6b0, 0x1)) + 0x1);  /* 0x100ce0afc */
    *(uint16_t *)(((t_ab8) + (*(uint32_t *)(a1)))) = 0x1;  /* 0x100ce0b04 */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0b10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b650, 0x0));  /* table 101d7b650, 64 entries */  /* 0x100ce0b38 */
    return 0;  /* 0x100ce0b38 */
    /* 0x100ce0b48: ccmp w10, w13, #4, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b660, 0x1));  /* table 101d7b660, 64 entries */  /* 0x100ce0b60 */
    return 0;  /* 0x100ce0b60 */
    /* 0x100ce0b84: bics wzr, w14, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b670, 0x1));  /* table 101d7b670, 64 entries */  /* 0x100ce0b9c */
    return 0;  /* 0x100ce0b9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b650, 0x0));  /* table 101d7b650, 64 entries */  /* 0x100ce0bc0 */
    return 0;  /* 0x100ce0bc0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a1)) + 0x1) == (*(uint32_t *)(a1 + 0x4)))) goto L_100ce0c40;  /* 0x100ce0be4 */
    *(uint16_t *)(((*(uint64_t *)(a1 + 0x8)) + ((*(uint32_t *)(a1)) + 0x1))) = 0xffff;  /* 0x100ce0bec */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0bf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b6b0, 0x0));  /* table 101d7b6b0, 64 entries */  /* 0x100ce0c1c */
    return 0;  /* 0x100ce0c1c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7b6b0, 0x0)) == (*(uint32_t *)(a1 + 0x4)))) goto L_100ce0c40;  /* 0x100ce0c3c */
    goto L_100ce0be8;  /* 0x100ce0c3c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7b6b0, 0x0)) == 0x0)) {
        goto L_100ce0c74;  /* 0x100ce0c6c */
    }
L_100ce0c74:;
    uint64_t t_c80 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0c80 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0)) {
    L_100ce0ca8:;
        uint64_t t_cb4 = (uint64_t)_memcpy(t_c80, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1);  /* 0x100ce0cb4 */
        uint64_t t_cbc = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0cbc */
        *(uint64_t *)(a1 + 0x4) = 0x101d7b6b2;  /* 0x100ce0cc4 */
        *(uint16_t *)(((t_c80) + (*(uint32_t *)(a1)))) = 0xffff;  /* 0x100ce0ccc */
        *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0cd8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7b6b0, 0x0));  /* table 101d7b6b0, 64 entries */  /* 0x100ce0cfc */
        return 0;  /* 0x100ce0cfc */
    }
    *(uint64_t *)(a1 + 0x4) = 0x10000;  /* 0x100ce0d04 */
    *(uint16_t *)(((t_c80) + (*(uint32_t *)(a1)))) = 0xffff;  /* 0x100ce0d0c */
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0d18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b6b0, 0x0));  /* table 101d7b6b0, 64 entries */  /* 0x100ce0d3c */
    return 0;  /* 0x100ce0d3c */
L_100ce0d40:;
    /* 0x100ce0d4c: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b600, 0x0));  /* table 101d7b600, 64 entries */  /* 0x100ce0d64 */
    return 0;  /* 0x100ce0d64 */
    uint64_t t_d68 = sub_10176d338(t_cbc, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0d68 */
L_100ce0d6c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) == 0x101d7b600)) {
        goto L_100ce0e20;  /* 0x100ce0d90 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) == 0x0)) {
        goto L_100ce0dc8;  /* 0x100ce0dc0 */
    }
L_100ce0dc8:;
    uint64_t t_dd4 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0dd4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0)) {
        uint64_t t_e08 = (uint64_t)_memcpy(t_dd4, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1);  /* 0x100ce0e08 */
        uint64_t t_e10 = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0e10 */
        *(uint64_t *)(a1 + 0x4) = (0x8 > ((*(uint32_t *)(a1)) + 0x1) ? 0x8 : (*(uint32_t *)(a1)) + 0x1);  /* 0x100ce0e18 */
    L_100ce0e20:;
        *(uint16_t *)(((t_dd4) + (*(uint32_t *)(a1)))) = 0;  /* 0x100ce0e20 */
        *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100ce0e2c */
        return (uint64_t)t_e10;  /* 0x100ce0e48 */
        uint64_t t_e4c = sub_10176cf74(t_e10, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x1, a3, a4, a5);  /* 0x100ce0e4c */
    L_100ce0a54:;  /* target 0x100ce0a54 was not a block leader */
        /* control continues at the address above */
    L_100ce0a78:;  /* target 0x100ce0a78 was not a block leader */
        /* control continues at the address above */
    L_100ce0af8:;  /* target 0x100ce0af8 was not a block leader */
        /* control continues at the address above */
    L_100ce0be8:;  /* target 0x100ce0be8 was not a block leader */
        /* control continues at the address above */
    L_100ce0c40:;  /* target 0x100ce0c40 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100ce0e50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce0e50 */
{
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100ce0ea8:;
        uint64_t t_eb0 = sub_100ca51c0(*(uint64_t *)(a0 + 0x8), a0, 0x0, a3, a4, a5);  /* 0x100ce0eb0 */
    }
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100ce0eb4 */
    *(uint8_t *)(a0 + 0x34) = 0;  /* 0x100ce0eb8 */
    *(uint64_t *)(a0) = 0;  /* 0x100ce0ebc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0)) {
    L_100ce0ee0:;
        uint64_t t_ee0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a0, 0x0, a3, a4, a5);  /* 0x100ce0ee0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100ce0f04:;
        uint64_t t_f04 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a0, 0x0, a3, a4, a5);  /* 0x100ce0f04 */
    }
    return (uint64_t)a0;  /* 0x100ce0f18 */
    uint64_t t_f1c = sub_1001850e0(a0, a0, 0x0, a3, a4, a5);  /* 0x100ce0f1c */
    uint64_t t_f20 = sub_1001850e0(t_f1c, a0, 0x0, a3, a4, a5);  /* 0x100ce0f20 */
    uint64_t t_f24 = sub_1001850e0(t_f20, a0, 0x0, a3, a4, a5);  /* 0x100ce0f24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 >> 0xd) > 0x0)) goto L_100ce1018;  /* 0x100ce0f8c */
L_100ce0f90:;
    /* decoy store removed: slot never read */
    if (((a0 >> 0xd) < 0x8)) goto L_100ce0ff8;  /* 0x100ce0fb4 */
L_100ce0fb8:;
    /* decoy store removed: slot never read */
    if (((a0 >> 0xd) == 0x0)) goto L_100ce1018;  /* 0x100ce0fd4 */
L_100ce0fd8:;
    /* decoy store removed: slot never read */
    if ((((a0 >> 0xd) + 0x1) < 0x8)) goto L_100ce0ff8;  /* 0x100ce0ff4 */
    goto L_100ce0fb8;  /* 0x100ce0ff4 */
L_100ce0ff8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t_f24 + 0x34)) >> ((a0 >> 0xd) + 0x1) == 0x1)) goto L_100ce0fb8;  /* 0x100ce1014 */
L_100ce1018:;
    return (uint64_t)((a0 >> 0xd) >= 0x0 ? 1 : 0) & 0x1;  /* 0x100ce1020 */
}

uint64_t sub_100ce1024(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce1024 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)))) {
        goto L_100ce1430;  /* 0x100ce1164 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) < a1)) {
        goto L_100ce1418;  /* 0x100ce1184 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) < a1)) {
    L_100ce11ac:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) < a1)) goto L_100ce1294;  /* 0x100ce11c4 */
        goto L_100ce12f0;  /* 0x100ce11c4 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7b780, ((*(uint32_t *)(a0)) < a1 ? 1 : 0))) == 0x0)) {
    L_100ce11e4:;
        goto L_100ce11f8;  /* 0x100ce11f0 */
    }
L_100ce11f8:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ce1204 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100ce122c:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2);  /* 0x100ce1238 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100ce1240 */
        *(uint64_t *)(a0 + 0x4) = (0x8 > a1 ? 0x8 : a1);  /* 0x100ce1248 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) < a1)) goto L_100ce1294;  /* 0x100ce1268 */
        goto L_100ce12f0;  /* 0x100ce1268 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > a1 ? 0x8 : a1);  /* 0x100ce1270 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) < a1)) goto L_100ce1294;  /* 0x100ce1290 */
    goto L_100ce12f0;  /* 0x100ce1290 */
L_100ce1294:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)))) = -1082130432;  /* 0x100ce12a4 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0)) + 0x1) == a1)) goto L_100ce12f0;  /* 0x100ce12c4 */
L_100ce12c8:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + ((*(uint32_t *)(a0)) + 0x1))) = -1082130432;  /* 0x100ce12cc */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(a0)) + 0x1) + 0x1) == a1)) goto L_100ce12f0;  /* 0x100ce12ec */
    goto L_100ce12c8;  /* 0x100ce12ec */
L_100ce12f0:;
    *(uint64_t *)(a0) = a1;  /* 0x100ce12f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x24)) < a1)) {
        goto L_100ce1398;  /* 0x100ce1310 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x24)) == 0x0)) goto L_100ce1340;  /* 0x100ce132c */
L_100ce1330:;
    goto L_100ce1344;  /* 0x100ce133c */
L_100ce1340:;
L_100ce1344:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100ce1350 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) goto L_100ce1390;  /* 0x100ce1374 */
L_100ce1378:;
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x1);  /* 0x100ce1384 */
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x1, a3, a4, a5);  /* 0x100ce138c */
L_100ce1390:;
    *(uint64_t *)(a0 + 0x24) = (0x8 > a1 ? 0x8 : a1);  /* 0x100ce1394 */
L_100ce1398:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x20)) < a1)) goto L_100ce13b8;  /* 0x100ce13b4 */
    goto L_100ce1414;  /* 0x100ce13b4 */
L_100ce13b8:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x28)) + (*(int32_t *)(a0 + 0x20)))) = 0xffff;  /* 0x100ce13c8 */
    /* decoy store removed: slot never read */
    if ((((*(int32_t *)(a0 + 0x20)) + 0x1) == a1)) goto L_100ce1414;  /* 0x100ce13e8 */
L_100ce13ec:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x28)) + ((*(int32_t *)(a0 + 0x20)) + 0x1))) = 0xffff;  /* 0x100ce13f0 */
    /* decoy store removed: slot never read */
    if (((((*(int32_t *)(a0 + 0x20)) + 0x1) + 0x1) == a1)) goto L_100ce1414;  /* 0x100ce1410 */
    goto L_100ce13ec;  /* 0x100ce1410 */
L_100ce1414:;
    *(uint64_t *)(a0 + 0x20) = a1;  /* 0x100ce1414 */
L_100ce1418:;
    return (uint64_t)t6;  /* 0x100ce142c */
L_100ce1430:;
    t7 = sub_10176d6e0(t6, *(uint64_t *)(a0 + 0x28), (*(int32_t *)(a0 + 0x20)) << 0x1, a3, a4, a5);  /* 0x100ce1430 */
}

uint64_t sub_100ce1434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce1434 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* 0x100ce1450: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_100ce14c0:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) < 0x1)) goto L_100ce15ac;  /* 0x100ce14e0 */
    L_100ce14e4:;
        /* 0x100ce14f0: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) != 0x1)) {
        L_100ce150c:;
            /* 0x100ce150c: fmov s0, #1.00000000 */
            goto L_100ce1520;  /* 0x100ce1510 */
        }
        goto L_100ce1560;  /* 0x100ce1514 */
        }
    /* 0x100ce151c: fdiv s0, s1, s0 */
L_100ce1520:;
    /* 0x100ce1524: fmul s1, s0, s1 */
    /* 0x100ce1528: fmul s0, s0, s2 */
    /* 0x100ce152c: fcmp s0, s8 */
    /* 0x100ce1530: fcsel s0, s0, s8, mi */
    /* 0x100ce1534: fcmp s1, s8 */
    /* 0x100ce1538: fcsel s0, s1, s0, gt */
    /* 0x100ce1540: fmov s1, #0.50000000 */
    /* 0x100ce1544: fadd s1, s0, s1 */
    /* 0x100ce1548: fcvtzs s1, s1 */
    /* 0x100ce154c: scvtf s1, s1 */
    /* 0x100ce1554: fcsel s0, s1, s0, ne */
    /* 0x100ce155c: fadd s8, s1, s0 */
L_100ce1560:;
    t1 = sub_100ce1024(a1, a3 + (*(uint32_t *)(a2 + 0x60)), a2, a3, a4, a5);  /* 0x100ce1568 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) > a3)) {
        goto L_100ce15a8;  /* 0x100ce1588 */
    }
    *(uint64_t *)(((*(uint64_t *)(a1 + 0x8)) + (a3))) = *(uint32_t *)(a2 + 0x60);  /* 0x100ce1590 */
    return (uint64_t)t1;  /* 0x100ce15a4 */
L_100ce15a8:;
    t2 = sub_10176e2b4(t1, a3 + (*(uint32_t *)(a2 + 0x60)), a2, a3, a4, a5);  /* 0x100ce15a8 */
L_100ce15ac:;
    t3 = sub_10176def4(t2, a3 + (*(uint32_t *)(a2 + 0x60)), a2, a3, a4, a5);  /* 0x100ce15ac */
}

uint64_t sub_100ce15b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce15b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* ldr w10, [x21 + 0x1c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a4)) + (*(uint16_t *)(a4 + 0x4)) > x0)) goto L_100ce179c;  /* 0x100ce1638 */
L_100ce163c:;
    /* ldr w9, [x21 + 0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0)) goto L_100ce179c;  /* 0x100ce166c */
L_100ce1670:;
    t1 = sub_100c608c0(x21, *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), a3, a4, a5);  /* 0x100ce1688 */
    /* ldp w4, [x21 + 0x18] (untracked base) */
    /* ldr w9, [x21 + 0x24] (untracked base) */
    t2 = (x0 | ~ (ax_dispatch(0x101d7b840, ((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0)))) * (x0 & ~ (ax_dispatch(0x101d7b840, ((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0))));  /* 0x100ce16a4 */
    t3 = (x0 | (ax_dispatch(0x101d7b840, ((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0)))) * (x0 & (ax_dispatch(0x101d7b840, ((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) > x0 ? 1 : 0)))) + t2;  /* 0x100ce16b0 */
    t4 = sub_100c5ff48(a5, a6, a7, t1, x0, t3);  /* 0x100ce16c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_100c608c0(x21, *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), t1, x0, t3);  /* 0x100ce16e8 */
    /* decoy store removed: slot never read */
    /* ldp w8, [x21 + 0x18] (untracked base) */
    /* ldr w10, [x21 + 0x24] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce1728: fmov s1, #1.00000000 */
    /* 0x100ce172c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a4 + 0x2)) + (*(uint16_t *)(a4 + 0x6)) != x0)) {
    L_100ce1748:;
        goto L_100ce175c;  /* 0x100ce1748 */
    }
    t6 = sub_100c60408(sp + (*(uint32_t *)(a2 + 0x6c)), *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), t1, *(uint16_t *)(a4 + 0x4), *(uint16_t *)(a4 + 0x6));  /* 0x100ce1750 */
L_100ce175c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100ce1794:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100ce1794 */
    }
    { /* branch to 0x100c60c68 outside this function */ }  /* 0x100ce1798 */
L_100ce179c:;
    t7 = sub_10176e67c(a0, x21, *(uint16_t *)(a4), *(uint16_t *)(a4 + 0x2), *(uint16_t *)(a4 + 0x4), *(uint16_t *)(a4 + 0x6));  /* 0x100ce179c */
}

uint64_t sub_100ce17a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce17a0 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* ldrb w9, [x20 + 0x50] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b860, x0));  /* table 101d7b860, 64 entries */  /* 0x100ce19a4 */
    return 0;  /* 0x100ce19a4 */
L_100ce19a8:;
    /* ldr w8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + (x0 | 0x4)) == 0x1)) {
    L_100ce19d4:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x40)) == 0x1)) {
            goto L_100ce2004;  /* 0x100ce19f4 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x4c)) + ((*(uint32_t *)(a0 + 0x4c)) | 0x8000000) == 0x1)) {
            goto L_100ce2004;  /* 0x100ce1a24 */
        }
        t1 = sub_100cec34c(a0, a1, a2, a3, a4, a5);  /* 0x100ce1a2c */
    L_100ce1a30:;
        goto L_100ce2004;  /* 0x100ce1a34 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x21 + 0x38)) == 0x0)) {
    L_100ce1a64:;
        t2 = sub_100d8374c(x21, a1, a1, a3, a4, a5);  /* 0x100ce1a68 */
        /* ldrh w8, [x21 + 0x30] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == t2)) goto L_100ce1ab8;  /* 0x100ce1a90 */
        goto L_100ce1ca8;  /* 0x100ce1a90 */
    }
    /* ldrh w8, [x21 + 0x30] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) goto L_100ce1ab8;  /* 0x100ce1ab4 */
    goto L_100ce1ca8;  /* 0x100ce1ab4 */
L_100ce1ab8:;
    /* ldrb w8, [x21 + 0x35] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b8c0, x0));  /* table 101d7b8c0, 64 entries */  /* 0x100ce1acc */
    return 0;  /* 0x100ce1acc */
L_100ce1ad0:;
    /* ldrh w8, [x22 + 0x30] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ce1d20;  /* 0x100ce1af0 */
L_100ce1af4:;
    t3 = sub_100ce2034(a0, 0x2e, a2, a3, a4, a5);  /* 0x100ce1afc */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
        goto L_100ce1b50;  /* 0x100ce1b1c */
    }
    t4 = sub_100ce2034(a0, 0xff0e, a2, a3, a4, a5);  /* 0x100ce1b28 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_100ce1ca8;  /* 0x100ce1b4c */
L_100ce1b50:;
    t5 = sub_100ca0f48(x20, *(uint32_t *)(t4 + 0x28), a2, a3, a4, a5);  /* 0x100ce1b5c */
    /* 0x100ce1b68: fsub s0, s0, s1 */
    /* 0x100ce1b6c: fmov s1, #1.00000000 */
    /* 0x100ce1b70: fadd s8, s0, s1 */
    t6 = sub_100c9f8a4(x20, (*(uint16_t *)(t5 + 0x4)) + (*(uint16_t *)(t5 + 0x4)) + (*(uint32_t *)(t4 + 0x8)), *(uint16_t *)(t5 + 0x6), *(uint32_t *)(t4 + 0x8), a4, a5);  /* 0x100ce1b8c */
    t7 = sub_100ca0f48(x20, t6, *(uint16_t *)(t5 + 0x6), *(uint32_t *)(t4 + 0x8), a4, a5);  /* 0x100ce1b9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldrh w8, [x22 + 0x30] (untracked base) */
    /* 0x100ce1bb4: fmov s2, #3.00000000 */
    /* 0x100ce1bb8: fmadd s2, s8, s2, s1 */
    /* 0x100ce1bbc: fmov s3, #-1.00000000 */
    /* 0x100ce1bc0: fadd s2, s2, s3 */
    /* 0x100ce1bc4: fcmp s0, s2 */
    /* 0x100ce1bc8: fcsel s0, s0, s2, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_100ca1bb8(x20, a0, *(uint32_t *)(t4 + 0x14), fp - (*(uint32_t *)(t4 + 0x14)), a4, a5);  /* 0x100ce1bfc */
    t9 = sub_100ca0f48(x20, *(uint32_t *)(t4 + 0x28), *(uint32_t *)(t4 + 0x14), fp - (*(uint32_t *)(t4 + 0x14)), a4, a5);  /* 0x100ce1c0c */
L_100ce1c1c:;
    t10 = (*(uint16_t *)(t7)) + (*(uint32_t *)(t4 + 0x14)) * (*(uint16_t *)(t9 + 0x4)) + (*(uint32_t *)(t4 + 0x14));  /* 0x100ce1c38 */
    t11 = sub_100c6094c(*(uint32_t *)(t4 + 0x28), *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2), *(uint32_t *)(t4 + 0x28), t10, *(uint16_t *)(t7 + 0x2));  /* 0x100ce1c44 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t4 + 0x14)) == (*(uint32_t *)(t4 + 0x14)))) goto L_100ce1c6c;  /* 0x100ce1c60 */
L_100ce1c64:;
    goto L_100ce1c1c;  /* 0x100ce1c68 */
L_100ce1c6c:;
    t12 = sub_100c60c68(x20, *(uint32_t *)(t4 + 0x28), *(uint16_t *)(t7), *(uint16_t *)(t7 + 0x2), *(uint16_t *)(t7 + 0x4), *(uint16_t *)(t7 + 0x6));  /* 0x100ce1c84 */
    /* decoy store removed: slot never read */
    if ((t8 == (*(uint32_t *)(t4 + 0x14)))) goto L_100ce1ca8;  /* 0x100ce1ca4 */
    goto L_100ce2004;  /* 0x100ce1ca4 */
L_100ce1ca8:;
    /* ldrsw x8, [x21 + 0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t4 + 0x14)))) goto L_100ce1eec;  /* 0x100ce1cc8 */
L_100ce1ccc:;
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101d7b930, ((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) == (*(uint32_t *)(t4 + 0x14)) ? 1 : 0));  /* 0x100ce1cf0 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100ce1cf8 */
    return 0;  /* 0x100ce1cf8 */
L_100ce1cfc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t7 + 0x48)) == (*(uint32_t *)(t4 + 0x14)))) goto L_100ce1d24;  /* 0x100ce1d1c */
    goto L_100ce1dec;  /* 0x100ce1d1c */
L_100ce1d20:;
    t14 = sub_10176f734(t12, *(uint32_t *)(t4 + 0x28), a2, *(uint16_t *)(t7 + 0x2), *(uint16_t *)(t7 + 0x4), *(uint16_t *)(t7 + 0x6));  /* 0x100ce1d20 */
L_100ce1d24:;
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(t4 + 0x14)))) goto L_100ce1e6c;  /* 0x100ce1d3c */
L_100ce1d40:;
    /* indirect call through *(uint64_t *)((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) + 0x40) */  /* 0x100ce1d60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b9b0, x20));  /* table 101d7b9b0, 64 entries */  /* 0x100ce1d78 */
    return 0;  /* 0x100ce1d78 */
L_100ce1d7c:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101d7b9c0, ((*(uint32_t *)(t4 + 0x28)) + (*(uint32_t *)(t4 + 0x14)) == ((*(uint32_t *)(t4 + 0x28)) + x0) ? 1 : 0));  /* 0x100ce1d9c */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100ce1da4 */
    return 0;  /* 0x100ce1da4 */
L_100ce1da8:;
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101d7b930, ((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) == (*(uint32_t *)(t4 + 0x14)) ? 1 : 0));  /* 0x100ce1dc0 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100ce1dc8 */
    return 0;  /* 0x100ce1dc8 */
L_100ce1dcc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t7 + 0x48)) == (*(uint32_t *)(t4 + 0x14)))) goto L_100ce1d24;  /* 0x100ce1de8 */
L_100ce1dec:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(*(uint64_t *)(t7 + 0x48))) == (*(uint32_t *)(t4 + 0x14)))) goto L_100ce1d24;  /* 0x100ce1e08 */
L_100ce1e0c:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(*(uint64_t *)(t7 + 0x48))) & (*(uint32_t *)(t4 + 0x14)) > a1)) goto L_100ce1e4c;  /* 0x100ce1e28 */
L_100ce1e2c:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((*(uint64_t *)(t7 + 0x48)) + 0x2)) < a1)) goto L_100ce1e4c;  /* 0x100ce1e48 */
    goto L_100ce1d7c;  /* 0x100ce1e48 */
L_100ce1e4c:;
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101d7b980, ((*(uint16_t *)((*(uint64_t *)(t7 + 0x48)) + 0x4)) == (*(uint32_t *)(t4 + 0x14)) ? 1 : 0));  /* 0x100ce1e60 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100ce1e68 */
    return 0;  /* 0x100ce1e68 */
L_100ce1e6c:;
    /* decoy store removed: slot never read */
    /* 0x100ce1e70: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(fp - (*(uint32_t *)(t4 + 0x14))) = *(uint32_t *)(t4 + 0x14);  /* 0x100ce1e78 */
    *(uint64_t *)((fp - (*(uint32_t *)(t4 + 0x14))) + 0x8) = *(uint32_t *)(t4 + 0x14);  /* 0x100ce1e78 */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) + 0x40) */  /* 0x100ce1ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b9a0, x20));  /* table 101d7b9a0, 64 entries */  /* 0x100ce1eb8 */
    return 0;  /* 0x100ce1eb8 */
L_100ce1ebc:;
    t18 = (t8 + (*(uint64_t *)((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) + 0x48))) + (*(uint64_t *)((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) + 0x48));  /* 0x100ce1ec0 */
    t19 = ((*(uint32_t *)(t4 + 0x28)) + (*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) == ((*(uint32_t *)(t4 + 0x28)) + x0) ? 1 : 0);  /* 0x100ce1ed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7b9c0, t19));  /* table 101d7b9c0, 64 entries */  /* 0x100ce1ee8 */
    return 0;  /* 0x100ce1ee8 */
L_100ce1eec:;
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101d7b9d0, ((*(uint32_t *)(a0 + 0x4c)) | (*(uint32_t *)(t4 + 0x14)) == (*(uint32_t *)(t4 + 0x14)) ? 1 : 0));  /* 0x100ce1f0c */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100ce1f14 */
    return 0;  /* 0x100ce1f14 */
L_100ce1f18:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x40)) == (*(uint32_t *)(t4 + 0x14)))) {
        goto L_100ce1f40;  /* 0x100ce1f34 */
    }
    t21 = sub_100cec34c(a0, t7, a2, t8 + (*(uint64_t *)((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) + 0x48)), a1 & (*(uint32_t *)(t4 + 0x14)), fp - (*(uint32_t *)(t4 + 0x14)));  /* 0x100ce1f3c */
L_100ce1f40:;
    t22 = sub_100ce1024(a0, (a1 & (*(uint32_t *)(t4 + 0x14))) + (a1 & (*(uint32_t *)(t4 + 0x14))) | (*(uint32_t *)(t4 + 0x14)), a2, t8 + (*(uint64_t *)((*(uint32_t *)(t4 + 0x14)) + (*(uint32_t *)(t4 + 0x14)) + 0x48)), a1 & (*(uint32_t *)(t4 + 0x14)), fp - (*(uint32_t *)(t4 + 0x14)));  /* 0x100ce1f54 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > a1)) goto L_100ce1f78;  /* 0x100ce1f74 */
    goto L_100ce202c;  /* 0x100ce1f74 */
L_100ce1f78:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (a1 & (*(uint32_t *)(a0 + 0x10))))) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce1f84 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) > (a1 & (*(uint32_t *)(t4 + 0x14))))) goto L_100ce1fa8;  /* 0x100ce1fa4 */
    goto L_100ce2030;  /* 0x100ce1fa4 */
L_100ce1fa8:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x28)) + (a1 & (*(uint32_t *)(a0 + 0x10))))) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce1fb4 */
    goto L_100ce2004;  /* 0x100ce1fb8 */
L_100ce1fbc:;
    t23 = sub_100ce1434(t22, a0, t7, a1 & (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t4 + 0x14)), fp - (*(uint32_t *)(t4 + 0x14)));  /* 0x100ce1fcc */
    goto L_100ce1a30;  /* 0x100ce1fd0 */
L_100ce1fd4:;
    /* 0x100ce1fe4: bfi w8, w21, #2, #4 */
    /* decoy store removed: slot never read */
    t24 = sub_100ca1bb8(a1 & (*(uint32_t *)(t4 + 0x14)), a0, t7, fp - (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t4 + 0x14)), fp - (*(uint32_t *)(t4 + 0x14)));  /* 0x100ce1ffc */
L_100ce2004:;
    return (uint64_t)t24;  /* 0x100ce2028 */
L_100ce202c:;
    t25 = sub_10176ef58(t24, a0, t7, fp - (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t4 + 0x14)), fp - (*(uint32_t *)(t4 + 0x14)));  /* 0x100ce202c */
L_100ce2030:;
    t26 = sub_10176f354(t25, a0, t7, fp - (*(uint32_t *)(a2)), a1 & (*(uint32_t *)(t4 + 0x14)), fp - (*(uint32_t *)(t4 + 0x14)));  /* 0x100ce2030 */
}

uint64_t sub_100ce2034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce2034 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((a1 < (*(int32_t *)(a0 + 0x20)))) {
    L_100ce20c4:;
        *(uint64_t *)(a0 + 0x4c) = (*(uint32_t *)(a0 + 0x4c)) + ((*(uint32_t *)(a0 + 0x4c)) ^ 0x8000000) - ((*(uint32_t *)(a0 + 0x4c)) & 0xf7ffffff);  /* 0x100ce20d8 */
        t1 = sub_100ce17a0(a0, a1, 0x0, a3, a4, a5);  /* 0x100ce20e4 */
        *(uint64_t *)(a0 + 0x4c) = (*(uint32_t *)(a0 + 0x4c)) + ((*(uint32_t *)(a0 + 0x4c)) | 0xf7ffffff) + 0x1;  /* 0x100ce20fc */
        goto L_100ce2180;  /* 0x100ce2100 */
    }
    t2 = *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + ((*(uint32_t *)(a0 + 0x4c)) + ((*(uint32_t *)(a0 + 0x4c)) | 0xf7ffffff) + 0x1));  /* 0x100ce2108 */
    /* decoy store removed: slot never read */
    if ((-1 > t2)) goto L_100ce214c;  /* 0x100ce2128 */
L_100ce212c:;
    /* decoy store removed: slot never read */
    if ((t2 == 0xffff)) goto L_100ce20c4;  /* 0x100ce2148 */
    goto L_100ce216c;  /* 0x100ce2148 */
L_100ce214c:;
    /* decoy store removed: slot never read */
    if ((t2 == 0xfffe)) {
    L_100ce216c:;
        /* 0x100ce2174: umaddl x0, w8, w10, x9 */
        goto L_100ce2180;  /* 0x100ce2178 */
    }
L_100ce2180:;
    return (uint64_t)0x0;  /* 0x100ce218c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) > a1)) {
        goto L_100ce2208;  /* 0x100ce21d8 */
    }
    /* 0x100ce21e4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) < a1)) goto L_100ce2208;  /* 0x100ce21fc */
L_100ce2200:;
    return (uint64_t)0x0;  /* 0x100ce2204 */
L_100ce2208:;
}

uint64_t sub_100ce2210(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce2210 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x100ce2238: movi v1.2s, #0x43, lsl #24 */
    /* 0x100ce223c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
        goto L_100ce229c;  /* 0x100ce2278 */
    }
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(a0 + 0x14) + 0x101d7b000) + (((*(uint32_t *)(a0 + 0x4c)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)));  /* 0x100ce2290 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ce2298 */
    return 0;  /* 0x100ce2298 */
L_100ce229c:;
    /* decoy store removed: slot never read */
    t2 = sub_100ce17a0(a0, a1, fp - (*(uint32_t *)(a0 + 0x14)), a3, a4, a5);  /* 0x100ce22ac */
    goto L_100ce22dc;  /* 0x100ce22bc */
L_100ce22c0:;
    t3 = sub_100ce17a0(a0, a1, *(uint32_t *)(a0 + 0x14), a3, a4, a5);  /* 0x100ce22c8 */
L_100ce22dc:;
    return (uint64_t)t3;  /* 0x100ce22ec */
}

uint64_t sub_100ce22f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce22f0 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* 0x100ce2320: fcmp s0, #0.0 */
    /* 0x100ce2328: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ba90, /* csinc */ 0));  /* table 101d7ba90, 64 entries */  /* 0x100ce23b0 */
    return 0;  /* 0x100ce23b0 */
L_100ce23b4:;
    /* 0x100ce23b4: fmov s9, s1 */
    /* 0x100ce23b8: fmov s8, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8c) = *(uint32_t *)(a1 + 0x18);  /* 0x100ce23c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d7ed18(((uint64_t)ax_frame) + 0x8c, 0xc, 0x0, a3, a4, a5);  /* 0x100ce23dc */
    t2 = sub_100d840b0((*(uint64_t *)(a0 + 0x2b0)) + 0xd8, t1, 0x0, a3, a4, a5);  /* 0x100ce23f4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t2)) == 0x0)) goto L_100ce2480;  /* 0x100ce2418 */
L_100ce241c:;
    /* 0x100ce2420: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t2)) == 0x0)) {
        goto L_100ce247c;  /* 0x100ce2438 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(t2)) + 0x58)) == a1)) {
        goto L_100ce247c;  /* 0x100ce2458 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(t2)) + 0x54)) == t1)) goto L_100ce2520;  /* 0x100ce2478 */
L_100ce247c:;
    t3 = sub_10176fe38(*(uint64_t *)(t2), t1, 0x0, a3, a4, a5);  /* 0x100ce247c */
L_100ce2480:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101d7bae0, ((*(uint32_t *)(a1 + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0));  /* 0x100ce2498 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ce24a0 */
    return 0;  /* 0x100ce24a0 */
L_100ce24a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7baf0, *(uint8_t *)(a0 + 0x50)));  /* table 101d7baf0, 64 entries */  /* 0x100ce24b8 */
    return 0;  /* 0x100ce24b8 */
L_100ce24bc:;
    /* 0x100ce24c4: fmov s0, s8 */
    /* 0x100ce24c8: fmov s1, s9 */
    t5 = sub_100ca42c8(a0, a1, 0x0, a3, a4, a5);  /* 0x100ce24cc */
    /* decoy store removed: slot never read */
    if ((t5 == (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)))) {
        goto L_100ce2520;  /* 0x100ce24e8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7bb10, *(uint8_t *)(a0 + 0x50)));  /* table 101d7bb10, 64 entries */  /* 0x100ce2500 */
    return 0;  /* 0x100ce2500 */
L_100ce2504:;
    /* 0x100ce250c: fmov s0, s8 */
    /* 0x100ce2510: fmov s1, s9 */
    t6 = sub_100ca363c(a0, a1, t1, a3, a4, a5);  /* 0x100ce2518 */
    *(uint64_t *)(t2) = t6;  /* 0x100ce251c */
L_100ce2520:;
    return (uint64_t)t6;  /* 0x100ce2538 */
L_100ce253c:;
    t7 = sub_10177124c(t6, a1, t1, a3, a4, a5);  /* 0x100ce253c */
L_100ce2540:;
    t8 = sub_101770850(t7, a1, t1, a3, a4, a5);  /* 0x100ce2540 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(t2)) + 0x14) + 0x101d7b000) + ((/* cinc */ 0) + (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) & (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14))));  /* 0x100ce2580 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8c) = *(uint32_t *)((*(uint64_t *)(t2)) + 0x14) + 0x101d7b000;  /* 0x100ce25d0 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100ce25d8 */
    return 0;  /* 0x100ce25d8 */
L_100ce25dc:;
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(t2)) + 0x14) + 0x101d7b000) + (((*(uint8_t *)(t8)) < (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) ? 1 : 0)));  /* 0x100ce2604 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100ce260c */
    return 0;  /* 0x100ce260c */
L_100ce2610:;
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(t2)) + 0x14) + 0x101d7b000) + (((*(uint8_t *)(t8)) == (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) ? 1 : 0)));  /* 0x100ce2620 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ce2628 */
    return 0;  /* 0x100ce2628 */
L_100ce262c:;
    return (uint64_t)(t11 != (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) ? t8 : t8);  /* 0x100ce2640 */
L_100ce2644:;
    t12 = ((*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(t2)) + 0x14) + 0x101d7b000)) < (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) ? 1 : 0);  /* 0x100ce2650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x12c)) + (t12)));  /* runtime-computed target */  /* 0x100ce2668 */
    return 0;  /* 0x100ce2668 */
L_100ce266c:;
    t13 = ((*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(t2)) + 0x14) + 0x101d7b000)) == (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) ? 1 : 0);  /* 0x100ce2670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x11c)) + (t13)));  /* runtime-computed target */  /* 0x100ce2684 */
    return 0;  /* 0x100ce2684 */
L_100ce2688:;
    t14 = ((*(uint32_t *)((*(uint64_t *)(t2)) + 0x14) + 0x101d7b000) + (*(uint32_t *)((*(uint64_t *)(t2)) + 0x14)) == a1 ? 1 : 0);  /* 0x100ce2690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xfc)) + (t14)));  /* runtime-computed target */  /* 0x100ce26a8 */
    return 0;  /* 0x100ce26a8 */
}

uint64_t sub_100ce26ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce26ac */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    /* 0x100ce26dc: fmov s8, s1 */
    /* 0x100ce26e8: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* 0x100ce26fc: fmov s1, #-1.00000000 */
    t1 = sub_100ca1744(a0, a1, a2, a3, a4, a5);  /* 0x100ce2700 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(t1 + 0x14)))) goto L_100ce2994;  /* 0x100ce2908 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((a1 < a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce2924 */
    return 0;  /* 0x100ce2924 */
    /* 0x100ce2930: fdiv s0, s9, s0 */
    /* 0x100ce2934: fdiv s8, s8, s0 */
    /* 0x100ce2938: movi d9, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce295c: movi d11, #0000000000000000 */
    /* 0x100ce2960: movi d10, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((/* ubfx */ 0) ^ (*(uint32_t *)(t1 + 0x14)))));  /* runtime-computed target */  /* 0x100ce2970 */
    return 0;  /* 0x100ce2970 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(int8_t *)(a1)) < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2988 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ce2990 */
    return 0;  /* 0x100ce2990 */
    t3 = sub_1017719dc(t1, a1, a2, a3, a4, a5);  /* 0x100ce2994 */
L_100ce2998:;
    /* 0x100ce2998: fadd s1, s9, s10 */
    /* 0x100ce29a0: fcsel s9, s1, s9, ne */
    /* 0x100ce29a4: movi d1, #0000000000000000 */
    /* 0x100ce29a8: fcsel s1, s1, s10, ne */
    /* 0x100ce29b0: fadd s10, s1, s0 */
    /* 0x100ce29b4: fadd s0, s9, s11 */
    /* 0x100ce29b8: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(uint32_t *)(t1 + 0x14)) > (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce29c8 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ce29d4 */
    return 0;  /* 0x100ce29d4 */
L_100ce29d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((t4 == (*(uint32_t *)(t1 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce29f0 */
    return 0;  /* 0x100ce29f0 */
L_100ce29f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((t4 <= (*(uint32_t *)(t1 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce2a0c */
    return 0;  /* 0x100ce2a0c */
L_100ce2a10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((t4 < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce2a30 */
    return 0;  /* 0x100ce2a30 */
L_100ce2a34:;
    t5 = ((*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((t4 < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)))) == (*(uint32_t *)(t1 + 0x14)) ? 1 : 0);  /* 0x100ce2a3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t5)));  /* runtime-computed target */  /* 0x100ce2a50 */
    return 0;  /* 0x100ce2a50 */
L_100ce2a54:;
    t6 = ((*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t5))) - (*(uint32_t *)(t1 + 0x14)) < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0);  /* 0x100ce2a60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t6)));  /* runtime-computed target */  /* 0x100ce2a74 */
    return 0;  /* 0x100ce2a74 */
L_100ce2a78:;
    /* 0x100ce2a7c: fadd s0, s9, s11 */
    /* 0x100ce2a80: fcmp s0, s8 */
    t7 = ((*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t5))) - (*(uint32_t *)(t1 + 0x14)) > (*(uint32_t *)(t1 + 0x14)) ? 1 : 0);  /* 0x100ce2a84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t7)));  /* runtime-computed target */  /* 0x100ce2a98 */
    return 0;  /* 0x100ce2a98 */
L_100ce2a9c:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t7))) < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2aac */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100ce2ab8 */
    return 0;  /* 0x100ce2ab8 */
L_100ce2abc:;
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t7))) < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2acc */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100ce2ad4 */
    return 0;  /* 0x100ce2ad4 */
L_100ce2ad8:;
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t7))) < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2ae8 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100ce2af0 */
    return 0;  /* 0x100ce2af0 */
L_100ce2af4:;
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t7))) == (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2b08 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ce2b10 */
    return 0;  /* 0x100ce2b10 */
L_100ce2b14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((t11 == (*(uint32_t *)(t1 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce2b30 */
    return 0;  /* 0x100ce2b30 */
L_100ce2b34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((a1 + (*(uint32_t *)(t1 + 0x14))) < a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce2b4c */
    return 0;  /* 0x100ce2b4c */
L_100ce2b50:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((/* ubfx */ 0) ^ (*(uint32_t *)(t1 + 0x14)))));  /* runtime-computed target */  /* 0x100ce2b74 */
    return 0;  /* 0x100ce2b74 */
    t12 = sub_100d7a918(fp - (*(uint32_t *)(t1 + 0x14)), a1 + (*(uint32_t *)(t1 + 0x14)), a2, a3, a4, a5);  /* 0x100ce2b84 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2ba0 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100ce2ba8 */
    return 0;  /* 0x100ce2ba8 */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2bbc */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ce2bc4 */
    return 0;  /* 0x100ce2bc4 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) == (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2bd8 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100ce2be0 */
    return 0;  /* 0x100ce2be0 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) == (*(uint32_t *)(t1 + 0x14)) ? 1 : 0)));  /* 0x100ce2bf4 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100ce2bfc */
    return 0;  /* 0x100ce2bfc */
L_100ce2c00:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)(t1)) ? 1 : 0)));  /* 0x100ce2c14 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100ce2c1c */
    return 0;  /* 0x100ce2c1c */
L_100ce2c20:;
    /* 0x100ce2c28: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < 0 ? 1 : 0)));  /* 0x100ce2c38 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ce2c40 */
    return 0;  /* 0x100ce2c40 */
L_100ce2c44:;
    t19 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2c48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t19)));  /* runtime-computed target */  /* 0x100ce2c5c */
    return 0;  /* 0x100ce2c5c */
L_100ce2c60:;
    t20 = (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) & (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14))))));  /* 0x100ce2c60 */
    t21 = sub_100ce2210(t1, t20, a2, a3, a4, a5);  /* 0x100ce2c68 */
    t22 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2c74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t22)));  /* runtime-computed target */  /* 0x100ce2c88 */
    return 0;  /* 0x100ce2c88 */
L_100ce2c8c:;
    t23 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2c90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t23)));  /* runtime-computed target */  /* 0x100ce2ca4 */
    return 0;  /* 0x100ce2ca4 */
L_100ce2ca8:;
    t24 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2cac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t24)));  /* runtime-computed target */  /* 0x100ce2cc0 */
    return 0;  /* 0x100ce2cc0 */
L_100ce2cc4:;
    t25 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2cc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t25)));  /* runtime-computed target */  /* 0x100ce2cdc */
    return 0;  /* 0x100ce2cdc */
L_100ce2ce0:;
    /* 0x100ce2ce0: fadd s11, s11, s0 */
    t26 = (*(uint32_t *)(t1 + 0x14)) & (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14))))));  /* 0x100ce2ce4 */
    /* decoy store removed: slot never read */
    t27 = (*(uint32_t *)(t1 + 0x14)) & (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14))))));  /* 0x100ce2cf0 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t27)));  /* runtime-computed target */  /* 0x100ce2cfc */
    return 0;  /* 0x100ce2cfc */
L_100ce2d00:;
    /* 0x100ce2d04: fadd s0, s10, s11 */
    /* 0x100ce2d08: fadd s9, s9, s0 */
    /* 0x100ce2d0c: fcmp s9, s8 */
    /* 0x100ce2d10: ccmp w9, #0, #4, ls */
    t28 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? a1 + (*(uint32_t *)(t1 + 0x14)) : a1 + (*(uint32_t *)(t1 + 0x14)));  /* 0x100ce2d14 */
    /* 0x100ce2d18: movi d10, #0000000000000000 */
    t29 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2d20 */
    /* decoy store removed: slot never read */
    /* 0x100ce2d30: movi d11, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t29)));  /* runtime-computed target */  /* 0x100ce2d38 */
    return 0;  /* 0x100ce2d38 */
L_100ce2d3c:;
    t30 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) < (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2d40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t30)));  /* runtime-computed target */  /* 0x100ce2d54 */
    return 0;  /* 0x100ce2d54 */
L_100ce2d58:;
    t31 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) == (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2d60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t31)));  /* runtime-computed target */  /* 0x100ce2d74 */
    return 0;  /* 0x100ce2d74 */
L_100ce2d78:;
    /* 0x100ce2d78: fadd s0, s9, s11 */
    /* 0x100ce2d7c: fcmp s0, s8 */
    t32 = ((*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))) > (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? 1 : 0);  /* 0x100ce2d80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t32)));  /* runtime-computed target */  /* 0x100ce2d94 */
    return 0;  /* 0x100ce2d94 */
L_100ce2d98:;
    t33 = (t28 == (*(uint32_t *)((*(uint64_t *)(t1 + 0x8)) + (*(int8_t *)(a1 + (*(uint32_t *)(t1 + 0x14)))))) ? a1 + (*(uint32_t *)(t1 + 0x14)) : t28);  /* 0x100ce2d9c */
    /* 0x100ce2da0: fcmp s11, s8 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + ((a1 < a2 ? 1 : 0) & ~ ((t28 < 0 ? t33 : a1 + (*(uint32_t *)(t1 + 0x14))) == a1 ? 1 : 0) ^ (a1 < a2 ? 1 : 0)));  /* 0x100ce2dc8 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100ce2dd4 */
    return 0;  /* 0x100ce2dd4 */
L_100ce2dd8:;
    t35 = ((t28 < 0 ? t33 : a1 + (*(uint32_t *)(t1 + 0x14))) == (t28 < 0 ? t33 : a1 + (*(uint32_t *)(t1 + 0x14))) ? 1 : 0);  /* 0x100ce2de4 */
    t36 = ((t28 < 0 ? t33 : a1 + (*(uint32_t *)(t1 + 0x14))) < a2 ? 1 : 0) & ~ (t35 ^ ((t28 < 0 ? t33 : a1 + (*(uint32_t *)(t1 + 0x14))) < a2 ? 1 : 0));  /* 0x100ce2dec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0x14) + 0x101d7b000) + (t36)));  /* runtime-computed target */  /* 0x100ce2e04 */
    return 0;  /* 0x100ce2e04 */
L_100ce2e08:;
    t37 = sub_100d82c24((t28 < 0 ? t33 : a1 + (*(uint32_t *)(t1 + 0x14))), a2, a2, a3, a4, a5);  /* 0x100ce2e10 */
    goto L_100ce2e20;  /* 0x100ce2e18 */
L_100ce2e1c:;
L_100ce2e20:;
    return (uint64_t)a1 + (*(uint32_t *)(t1 + 0x14));  /* 0x100ce2e48 */
L_100ce2994:;  /* target 0x100ce2994 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ce2e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce2e4c */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x430];
    /* 0x100ce2e8c: fmov s9, s2 */
    /* 0x100ce2e90: fmov s10, s1 */
    /* 0x100ce2e94: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) {
    L_100ce3064:;
        goto L_100ce3078;  /* 0x100ce3068 */
    }
    t1 = (uint64_t)_strlen(a1);  /* 0x100ce3070 */
L_100ce3078:;
    /* 0x100ce3080: fmov s1, #-1.00000000 */
    /* 0x100ce3088: fmov s0, s8 */
    t2 = sub_100ca1744(a0, a1, a2, a3, a4, a5);  /* 0x100ce308c */
    /* decoy store removed: slot never read */
    /* 0x100ce30a8: movi d11, #0000000000000000 */
    /* 0x100ce30ac: movi d12, #0000000000000000 */
    /* 0x100ce30b0: movi d0, #0000000000000000 */
    if (((a2 == 0x0 ? a1 + t1 : a2) > a1)) {
        goto L_100ce3430;  /* 0x100ce30b8 */
    }
    /* 0x100ce30c8: fcmp s9, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100ce30dc: movi d14, #0000000000000000 */
    /* 0x100ce30e4: fdiv s13, s8, s1 */
    if (((a2 == 0x0 ? a1 + t1 : a2) > a1)) goto L_100ce335c;  /* 0x100ce30ec */
L_100ce30f0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7be00, (/* ubfx */ 0) ^ (*(uint32_t *)(t2 + 0x14))));  /* table 101d7be00, 64 entries */  /* 0x100ce3110 */
    return 0;  /* 0x100ce3110 */
L_100ce3114:;
    t3 = sub_100d7a918(fp - (*(uint32_t *)(t2 + 0x14)), a1, a1 + t1, a3, a4, a5);  /* 0x100ce3120 */
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(a1)) < (*(uint32_t *)(t2 + 0x14)))) {
        goto L_100ce31b0;  /* 0x100ce3144 */
    }
    /* decoy store removed: slot never read */
    if (((*(int8_t *)(a1)) == (*(uint32_t *)(t2 + 0x14)))) {
        goto L_100ce31d0;  /* 0x100ce3160 */
    }
    /* 0x100ce316c: fcmp s11, s14 */
    /* 0x100ce3170: fcsel s11, s11, s14, ge */
    /* 0x100ce3174: fadd s12, s12, s8 */
    /* decoy store removed: slot never read */
    /* 0x100ce3184: movi d0, #0000000000000000 */
    if ((a6 == (*(uint32_t *)(t2 + 0x14)))) {
        goto L_100ce3430;  /* 0x100ce318c */
    L_100ce3190:;
        /* decoy store removed: slot never read */
        t4 = ax_dispatch(0x101d7be10, ((ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))) < (*(uint32_t *)(t2 + 0x14)) ? 1 : 0));  /* 0x100ce31a4 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ce31ac */
        return 0;  /* 0x100ce31ac */
    L_100ce31b0:;
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101d7be20, ((ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))) == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0));  /* 0x100ce31c0 */
        /* 0x100ce31c4: fmov s0, s14 */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ce31cc */
        return 0;  /* 0x100ce31cc */
    L_100ce31d0:;
        /* decoy store removed: slot never read */
        t6 = ax_dispatch(0x101d7be40, ((ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))) < (*(uint32_t *)(t2)) ? 1 : 0));  /* 0x100ce31e4 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ce31ec */
        return 0;  /* 0x100ce31ec */
    L_100ce31f0:;
        /* 0x100ce31f8: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        t7 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce320c */
        if (((ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))) < 0)) {
        L_100ce3214:;
            /* 0x100ce3214: fmul s0, s13, s0 */
            /* 0x100ce3218: fadd s0, s14, s0 */
            /* 0x100ce321c: fcmp s0, s10 */
            /* decoy store removed: slot never read */
            t8 = ax_dispatch(0x101d7be60, ((ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))) < (*(uint32_t *)(t2)) ? 1 : 0));  /* 0x100ce322c */
            t9 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3230 */
            ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100ce3234 */
            return 0;  /* 0x100ce3234 */
        L_100ce3238:;
            t10 = (a5 == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3240 */
            /* decoy store removed: slot never read */
            /* 0x100ce3254: fmov s0, s14 */
            t11 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3258 */
            ax_indirect_jump(ax_dispatch(0x101d7be80, t10));  /* table 101d7be80, 64 entries */  /* 0x100ce325c */
            return 0;  /* 0x100ce325c */
        L_100ce3260:;
            t12 = (a4 == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3268 */
            /* decoy store removed: slot never read */
            t13 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3278 */
            ax_indirect_jump(ax_dispatch(0x101d7be90, t12));  /* table 101d7be90, 64 entries */  /* 0x100ce327c */
            return 0;  /* 0x100ce327c */
        L_100ce3280:;
        L_100ce3284:;
            /* 0x100ce3284: fcmp s12, #0.0 */
            /* 0x100ce3288: movi d1, #0000000000000000 */
            /* 0x100ce328c: fccmp s0, s1, #0, ne */
            /* 0x100ce3290: fadd s1, s12, s8 */
            /* 0x100ce3294: fcsel s1, s1, s12, gt */
            /* 0x100ce3298: fcmp s11, s0 */
            /* 0x100ce329c: fcsel s0, s0, s11, mi */
            return (uint64_t)t3;  /* 0x100ce32cc */
        }
        t14 = (ax_dispatch(0x101d7be90, t12)) & (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0)))));  /* 0x100ce32d0 */
        t15 = sub_100ce2210(t2, t14, a1 + t1, a3, a4, a5);  /* 0x100ce32d8 */
        /* 0x100ce32dc: fmul s0, s13, s0 */
        /* 0x100ce32e0: fadd s0, s14, s0 */
        /* 0x100ce32e4: fcmp s0, s10 */
        t16 = (a4 < (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce32e8 */
        /* decoy store removed: slot never read */
        t17 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce32f8 */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2d8)) + (t16)));  /* runtime-computed target */  /* 0x100ce32fc */
        return 0;  /* 0x100ce32fc */
    L_100ce3300:;
        /* decoy store removed: slot never read */
        t18 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3314 */
        if ((a1 < (a2 == 0x0 ? a1 + t1 : a2))) goto L_100ce3338;  /* 0x100ce3318 */
        goto L_100ce3430;  /* 0x100ce3318 */
    }
    /* decoy store removed: slot never read */
    t19 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3330 */
    if ((a1 < (a2 == 0x0 ? a1 + t1 : a2))) goto L_100ce3338;  /* 0x100ce3334 */
    goto L_100ce3430;  /* 0x100ce3334 */
L_100ce3338:;
    /* 0x100ce3338: fcmp s9, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100ce334c: fmov s14, s0 */
    t20 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3354 */
    if ((a1 > (a2 == 0x0 ? a1 + t1 : a2))) goto L_100ce335c;  /* 0x100ce3358 */
    goto L_100ce30f0;  /* 0x100ce3358 */
L_100ce335c:;
    t21 = ((*(uint32_t *)(t2 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3360 */
    /* decoy store removed: slot never read */
    t22 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3370 */
    ax_indirect_jump(ax_dispatch(0x101d7bd70, t21));  /* table 101d7bd70, 64 entries */  /* 0x100ce3374 */
    return 0;  /* 0x100ce3374 */
L_100ce3378:;
    /* decoy store removed: slot never read */
    t23 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce338c */
    if ((a1 < (*(uint32_t *)(t2 + 0x14)))) goto L_100ce30f0;  /* 0x100ce3390 */
    goto L_100ce33d0;  /* 0x100ce3390 */
L_100ce3394:;
    /* 0x100ce3394: fsub s1, s9, s14 */
    /* 0x100ce339c: fmov s0, s8 */
    t24 = sub_100ce26ac(a0, a1, a1 + t1, a6, a4, a5);  /* 0x100ce33ac */
    /* decoy store removed: slot never read */
    t25 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce33c8 */
    if ((a1 < t24)) goto L_100ce30f0;  /* 0x100ce33cc */
L_100ce33d0:;
    /* 0x100ce33d0: fcmp s11, s14 */
    /* 0x100ce33d4: fcsel s11, s14, s11, mi */
    /* 0x100ce33dc: fadd s12, s12, s8 */
    /* 0x100ce33e0: ccmp x27, x23, #2, eq */
    t26 = ((a6 & (*(uint32_t *)(t2 + 0x14))) < (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce33e4 */
    /* decoy store removed: slot never read */
    t27 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce33f4 */
    ax_indirect_jump(ax_dispatch(0x101d7bd90, t26));  /* table 101d7bd90, 64 entries */  /* 0x100ce33f8 */
    return 0;  /* 0x100ce33f8 */
L_100ce33fc:;
    t28 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce33fc */
    t29 = (a6 == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3404 */
    t30 = (a4 != (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? a1 : a1);  /* 0x100ce3414 */
    /* decoy store removed: slot never read */
    /* 0x100ce3424: movi d0, #0000000000000000 */
    t31 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3428 */
    ax_indirect_jump(ax_dispatch(0x101d7bde0, t29));  /* table 101d7bde0, 64 entries */  /* 0x100ce342c */
    return 0;  /* 0x100ce342c */
L_100ce3430:;
    t32 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x250)) == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3438 */
    /* decoy store removed: slot never read */
    t33 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3448 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x298)) + (t32)));  /* runtime-computed target */  /* 0x100ce344c */
    return 0;  /* 0x100ce344c */
L_100ce3450:;
    /* 0x100ce3450: fadd s1, s12, s8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x250)) = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3454 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x250)) + 0x8) = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3454 */
    t34 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x258)) == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3460 */
    /* decoy store removed: slot never read */
    t35 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3470 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x278)) + (t34)));  /* runtime-computed target */  /* 0x100ce3474 */
    return 0;  /* 0x100ce3474 */
L_100ce3478:;
    t36 = ((*(uint8_t *)(a1)) < (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3484 */
    /* decoy store removed: slot never read */
    t37 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3494 */
    ax_indirect_jump(ax_dispatch(0x101d7bda0, t36));  /* table 101d7bda0, 64 entries */  /* 0x100ce3498 */
    return 0;  /* 0x100ce3498 */
L_100ce349c:;
    t38 = ((*(uint8_t *)(a1)) == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce34a0 */
    /* decoy store removed: slot never read */
    t39 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce34b0 */
    ax_indirect_jump(ax_dispatch(0x101d7bdc0, t38));  /* table 101d7bdc0, 64 entries */  /* 0x100ce34b4 */
    return 0;  /* 0x100ce34b4 */
L_100ce34b8:;
    t40 = ((ax_dispatch(0x101d7bdc0, t38)) == (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce34bc */
    /* decoy store removed: slot never read */
    t41 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce34cc */
    ax_indirect_jump(ax_dispatch(0x101d7bdb0, t40));  /* table 101d7bdb0, 64 entries */  /* 0x100ce34d0 */
    return 0;  /* 0x100ce34d0 */
L_100ce34d4:;
    t42 = a1 + (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0)))));  /* 0x100ce34d4 */
    /* decoy store removed: slot never read */
    t43 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce34f0 */
    if ((t42 == (a1 + t1))) goto L_100ce33fc;  /* 0x100ce34f4 */
L_100ce34f8:;
    t44 = ((*(uint8_t *)(t42)) < (*(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))))) ? 1 : 0);  /* 0x100ce3504 */
    /* decoy store removed: slot never read */
    t45 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3518 */
    ax_indirect_jump(ax_dispatch(0x101d7bda0, t44));  /* table 101d7bda0, 64 entries */  /* 0x100ce351c */
    return 0;  /* 0x100ce351c */
    t46 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce3528 */
    t47 = *(uint32_t *)((*(uint64_t *)(t2 + 0x8)) + (ax_dispatch(0x101d7be70, (a6 == (*(uint32_t *)(t2 + 0x14)) ? 1 : 0))));  /* 0x100ce352c */
    goto L_100ce2e4c;  /* 0x100ce3530 */
L_100ce2e4c:;  /* target 0x100ce2e4c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ce3534(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce3534 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x260];
    /* 0x100ce3574: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* 0x100ce358c: fmov s1, #-1.00000000 */
    t1 = sub_100ca1744(a0, a1, a2, a3, a4, a5);  /* 0x100ce3590 */
    t2 = sub_100ca1a60(t1, a4, a2, a3, a4, a5);  /* 0x100ce359c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_100ce38f0;  /* 0x100ce368c */
L_100ce3690:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t2)) | 0xfffffffd) == 0x1)) goto L_100ce38f0;  /* 0x100ce36b4 */
L_100ce36b8:;
    /* 0x100ce36c4: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2)) < 0x1)) {
    L_100ce36e0:;
        /* 0x100ce36e4: fdiv s0, s8, s0 */
        /* 0x100ce36ec: fcvtzs s1, s1 */
        /* 0x100ce36f0: scvtf s3, s1 */
        /* 0x100ce36f4: fcvtzs s1, s2 */
        /* 0x100ce36f8: scvtf s1, s1 */
        /* 0x100ce3700: fmadd s8, s2, s0, s3 */
        /* 0x100ce3708: fmadd s9, s2, s0, s3 */
        /* decoy store removed: slot never read */
        if ((a5 == (*(uint32_t *)(t2 + 0x10)))) goto L_100ce37ac;  /* 0x100ce3724 */
        goto L_100ce376c;  /* 0x100ce3724 */
    }
    /* 0x100ce3728: fmov s0, #1.00000000 */
    /* 0x100ce3730: fcvtzs s1, s1 */
    /* 0x100ce3734: scvtf s3, s1 */
    /* 0x100ce3738: fcvtzs s1, s2 */
    /* 0x100ce373c: scvtf s1, s1 */
    /* 0x100ce3744: fmadd s8, s2, s0, s3 */
    /* 0x100ce374c: fmadd s9, s2, s0, s3 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(t2 + 0x10)))) goto L_100ce37ac;  /* 0x100ce3768 */
L_100ce376c:;
    /* 0x100ce3770: fcmp s8, s2 */
    /* decoy store removed: slot never read */
    if ((a5 > (*(uint32_t *)(t2 + 0x10)))) goto L_100ce38f0;  /* 0x100ce3788 */
L_100ce378c:;
    /* 0x100ce3790: fcmp s9, s2 */
    /* decoy store removed: slot never read */
    if ((a5 < 0)) goto L_100ce38f0;  /* 0x100ce37a8 */
L_100ce37ac:;
    /* 0x100ce37b8: fmadd s14, s2, s0, s1 */
    /* 0x100ce37c0: fmadd s15, s2, s0, s1 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(a5)))) goto L_100ce38b4;  /* 0x100ce37dc */
L_100ce37e0:;
    /* 0x100ce37e4: fcmp s8, s1 */
    /* decoy store removed: slot never read */
    if ((a5 < 0)) goto L_100ce391c;  /* 0x100ce37fc */
L_100ce3800:;
    /* 0x100ce3804: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    if ((a5 < 0)) {
        goto L_100ce395c;  /* 0x100ce381c */
    }
    /* 0x100ce3820: fsub s1, s15, s0 */
    /* 0x100ce3824: fsub s2, s15, s14 */
    /* 0x100ce3828: fdiv s1, s1, s2 */
    /* 0x100ce382c: fmov s2, #1.00000000 */
    /* 0x100ce3830: fsub s1, s2, s1 */
    /* 0x100ce3834: fsub s2, s13, s11 */
    /* 0x100ce3838: fmadd s11, s1, s2, s11 */
    /* 0x100ce3840: fcmp s9, s1 */
    /* decoy store removed: slot never read */
    /* 0x100ce3854: fmov s14, s0 */
    if ((a5 > (*(uint32_t *)(a5)))) goto L_100ce397c;  /* 0x100ce385c */
L_100ce3860:;
    /* 0x100ce3864: fcmp s15, s0 */
    /* decoy store removed: slot never read */
    if ((a5 > (*(uint32_t *)(a5)))) {
        goto L_100ce39b4;  /* 0x100ce387c */
    }
    /* 0x100ce3880: fsub s1, s0, s14 */
    /* 0x100ce3884: fsub s2, s15, s14 */
    /* 0x100ce3888: fdiv s1, s1, s2 */
    /* 0x100ce388c: fsub s2, s13, s11 */
    /* 0x100ce3890: fmadd s13, s1, s2, s11 */
    /* 0x100ce3894: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    /* 0x100ce38a8: fmov s15, s0 */
    if ((a5 < (*(uint32_t *)(a5)))) goto L_100ce38b4;  /* 0x100ce38b0 */
    goto L_100ce38f0;  /* 0x100ce38b0 */
L_100ce38b4:;
    t3 = sub_100c4f18c(a1, *(uint32_t *)(a5 + 0xc), *(uint32_t *)(a5 + 0xc), a3, a4, a5);  /* 0x100ce38c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100c4f608(a1, fp - (*(uint32_t *)(a5 + 0xc)), fp - (*(uint32_t *)(a5 + 0xc)), fp - (*(uint32_t *)(a5 + 0xc)), fp - (*(uint32_t *)(a5 + 0xc)), ((*(uint32_t *)(t2)) == 0x1 ? a3 : a3 | 0xffffff));  /* 0x100ce38ec */
L_100ce38f0:;
    return (uint64_t)t4;  /* 0x100ce3918 */
L_100ce391c:;
    /* 0x100ce391c: fsub s0, s9, s1 */
    /* 0x100ce3920: fsub s2, s9, s8 */
    /* 0x100ce3924: fdiv s0, s0, s2 */
    /* 0x100ce3928: fmov s2, #1.00000000 */
    /* 0x100ce392c: fsub s0, s2, s0 */
    /* 0x100ce3930: fsub s2, s12, s10 */
    /* 0x100ce3934: fmadd s10, s0, s2, s10 */
    /* 0x100ce393c: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    /* 0x100ce3950: fmov s8, s1 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + ((a5 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce3958 */
    return 0;  /* 0x100ce3958 */
L_100ce395c:;
    /* 0x100ce3960: fcmp s9, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + ((a5 > (*(uint32_t *)(a5)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce3978 */
    return 0;  /* 0x100ce3978 */
L_100ce397c:;
    /* 0x100ce397c: fsub s0, s1, s8 */
    /* 0x100ce3980: fsub s2, s9, s8 */
    /* 0x100ce3984: fdiv s0, s0, s2 */
    /* 0x100ce3988: fsub s2, s12, s10 */
    /* 0x100ce398c: fmadd s12, s0, s2, s10 */
    /* 0x100ce3994: fcmp s15, s0 */
    /* decoy store removed: slot never read */
    /* 0x100ce39a8: fmov s9, s1 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + ((a5 > (*(uint32_t *)(a5)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce39b0 */
    return 0;  /* 0x100ce39b0 */
L_100ce39b4:;
    /* 0x100ce39b4: fcmp s14, s15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((a5 < (*(uint32_t *)(a5)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce39cc */
    return 0;  /* 0x100ce39cc */
}

uint64_t sub_100ce39d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce39d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce3a0c: fmul s4, s3, s4 */
    /* 0x100ce3a10: fmul s4, s4, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3aac */
    }
    /* decoy store removed: slot never read */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3ac8 */
    }
    /* decoy store removed: slot never read */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3ae4 */
    }
    /* decoy store removed: slot never read */
    /* 0x100ce3afc: movi v6.2d, #0000000000000000 */
    /* 0x100ce3b00: movi d5, #0000000000000000 */
    /* 0x100ce3b04: movi d4, #0000000000000000 */
    switch ((a2 == 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3b0c */
    }
    /* decoy store removed: slot never read */
    switch (a2 >> 0x3ecccccd) {  /* table 0x140a47ccd */  /* 0x100ce3b24 */
    }
    /* decoy store removed: slot never read */
    switch ((a2 < 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3b40 */
    }
    goto L_100ce3ba0;  /* 0x100ce3b44 */
L_100ce3b48:;
    /* 0x100ce3b48: fneg s4, s4 */
    goto L_100ce3b7c;  /* 0x100ce3b4c */
L_100ce3b50:;
    /* decoy store removed: slot never read */
    /* 0x100ce3b64: movi v6.2d, #0000000000000000 */
    /* 0x100ce3b68: movi d5, #0000000000000000 */
    /* 0x100ce3b6c: movi d4, #0000000000000000 */
    switch ((a2 == 0x3ecccccd ? 1 : 0)) {  /* table 0x140a47ccd */  /* 0x100ce3b74 */
    }
L_100ce3b78:;
    t1 = sub_101771f58(a0, a1, a2, a3, a1, a5);  /* 0x100ce3b78 */
L_100ce3b7c:;
    /* 0x100ce3b84: fmul v6.4s, v5.4s, v4.s[0] */
    /* 0x100ce3b90: fmul s5, s4, s5 */
    goto L_100ce3bbc;  /* 0x100ce3b98 */
L_100ce3b9c:;
    /* 0x100ce3b9c: fneg s4, s4 */
L_100ce3ba0:;
    /* 0x100ce3ba8: fmul v5.4s, v5.4s, v4.s[0] */
    /* 0x100ce3bb4: fmul s4, s4, s6 */
L_100ce3bbc:;
    /* 0x100ce3bbc: fmov s7, #0.50000000 */
    /* 0x100ce3bc0: fmul s3, s3, s7 */
    /* 0x100ce3bc4: fmul s2, s3, s2 */
    /* 0x100ce3bc8: fadd s1, s1, s2 */
    /* 0x100ce3bcc: fadd s0, s0, s3 */
    /* 0x100ce3bd4: fadd s2, s0, s2 */
    /* 0x100ce3bdc: fadd s3, s1, s3 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce3be4: fadd s2, s0, s6 */
    /* 0x100ce3bec: fadd s3, s1, s3 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce3bf4: fadd s0, s0, s5 */
    /* 0x100ce3bf8: fadd s1, s1, s4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100c553d8(t1, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, a1, a5);  /* 0x100ce3c0c */
    return (uint64_t)t2;  /* 0x100ce3c18 */
}

uint64_t sub_100ce3c1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce3c1c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x420];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce3c40: fmov s1, w8 */
    /* 0x100ce3c44: fcmp s0, s1 */
    /* 0x100ce3c50: fmov s1, #22.00000000 */
    /* 0x100ce3c54: fcmp s0, s1 */
    t1 = (/* flags not traced: mi */ 0 ? *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20) : (/* flags not traced: mi */ 0 ? *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20) : 0));  /* 0x100ce3c5c */
    /* 0x100ce3c68: fmul s0, s0, s1 */
    t2 = sub_100c559a0(a0, ((uint64_t)ax_frame) + 0x3e4cccc5, a1, t1, a4, a5);  /* 0x100ce3c70 */
    return (uint64_t)t2;  /* 0x100ce3c7c */
}

uint64_t sub_100ce3c80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce3c80 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* 0x100ce3cc4: fmov s3, #5.00000000 */
    /* 0x100ce3cc8: fdiv s3, s2, s3 */
    /* 0x100ce3ccc: fmov s4, #1.00000000 */
    /* 0x100ce3cd0: fmaxnm s8, s3, s4 */
    /* 0x100ce3cd4: fmov s3, #0.50000000 */
    /* 0x100ce3cd8: fmsub s2, s8, s3, s2 */
    /* 0x100ce3cdc: fmov s4, #0.25000000 */
    /* 0x100ce3ce0: fmul s4, s8, s4 */
    /* 0x100ce3ce4: fadd s0, s0, s4 */
    /* 0x100ce3ce8: fadd s1, s1, s4 */
    /* 0x100ce3cec: fmov s4, #3.00000000 */
    /* decoy store removed: slot never read */
    /* 0x100ce3d04: fdiv s9, s2, s4 */
    /* 0x100ce3d08: fadd s10, s0, s9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce3d50: fadd s0, s2, s1 */
    /* 0x100ce3d54: fneg s11, s9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce3dc8: fmsub s12, s9, s3, s0 */
    /* 0x100ce3dcc: fsub s13, s10, s9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce3df4: fsub s14, s12, s9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == w10)) {
    L_100ce3e14:;
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = s13;  /* 0x100ce3e1c */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x8)) = s14;  /* 0x100ce3e1c */
        *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3e28 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x101d6cae0)) {
            goto L_100ce3fe8;  /* 0x100ce3e44 */
        }
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
        L_100ce3e68:;
            goto L_100ce3ecc;  /* 0x100ce3e7c */
        }
        t1 = (((*(uint32_t *)(a0 + 0x50)) + 0x1) + (/* cinc */ 0) ^ 0x1) + (((*(uint32_t *)(a0 + 0x50)) + 0x1) + (/* cinc */ 0) & 0x1);  /* 0x100ce3e88 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) + (/* cinc */ 0) == 0x0)) {
        L_100ce3ea8:;
            goto L_100ce3f60;  /* 0x100ce3ec4 */
            }
    L_100ce3ecc:;
        t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ce3ed8 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
        L_100ce3f00:;
            t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100ce3f0c */
            t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce3f14 */
        }
        *(uint64_t *)(a0 + 0x54) = (0x8 > t1 ? 0x8 : t1);  /* 0x100ce3f1c */
        *(uint64_t *)(t2 + (*(uint32_t *)(a0 + 0x50))) = s10;  /* 0x100ce3f28 */
        *(uint64_t *)((t2 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s12;  /* 0x100ce3f28 */
        *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3f34 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100ce401c;  /* 0x100ce3f50 */
    L_100ce3f54:;
        goto L_100ce40a8;  /* 0x100ce3f58 */
        }
L_100ce3f60:;
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce3f6c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100ce3f94:;
        t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100ce3fa0 */
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce3fa8 */
    }
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50));  /* 0x100ce3fb0 */
    *(uint64_t *)(t5 + (*(uint32_t *)(a0 + 0x50))) = s13;  /* 0x100ce3fbc */
    *(uint64_t *)((t5 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s14;  /* 0x100ce3fbc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3fc8 */
    t8 = (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (ax_dispatch(0x101d7c030, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100ce3fd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c000, t8));  /* table 101d7c000, 64 entries */  /* 0x100ce3fe4 */
    return 0;  /* 0x100ce3fe4 */
L_100ce3fe8:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((*(uint32_t *)(a0 + 0x50)) + 0x1))) = s10;  /* 0x100ce3ff0 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((*(uint32_t *)(a0 + 0x50)) + 0x1) + 0x8)) = s12;  /* 0x100ce3ff0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce3ffc */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (ax_dispatch(0x101d7c000, t8)))) goto L_100ce401c;  /* 0x100ce4018 */
    goto L_100ce3f54;  /* 0x100ce4018 */
L_100ce401c:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) goto L_100ce404c;  /* 0x100ce4038 */
L_100ce403c:;
    goto L_100ce4050;  /* 0x100ce4048 */
L_100ce404c:;
L_100ce4050:;
    t9 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce405c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100ce409c;  /* 0x100ce4080 */
L_100ce4084:;
    t10 = (uint64_t)_memcpy(t9, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100ce4090 */
    t11 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100ce4098 */
L_100ce409c:;
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100ce40a0 */
L_100ce40a8:;
    /* 0x100ce40a8: fmov s0, #2.00000000 */
    /* 0x100ce40ac: fmadd s1, s11, s0, s12 */
    /* 0x100ce40b0: fmadd s0, s9, s0, s10 */
    *(uint64_t *)(t9 + (*(uint32_t *)(a0 + 0x50))) = s0;  /* 0x100ce40b8 */
    *(uint64_t *)((t9 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s1;  /* 0x100ce40b8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100ce40c4 */
    /* 0x100ce40d8: fmov s0, s8 */
    t12 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a1, 0x0, a5);  /* 0x100ce40dc */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100ce40e0 */
    return (uint64_t)t12;  /* 0x100ce4108 */
}

uint64_t sub_100ce410c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce410c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = s0;  /* 0x100ce4138 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 < 0x2)) {
        /* decoy store removed: slot never read */
        if ((a1 < 0x3)) {
            /* decoy store removed: slot never read */
            if ((a1 == 0x3)) goto L_100ce41f0;  /* 0x100ce41ec */
            goto L_100ce4288;  /* 0x100ce41ec */
            /* 0x100ce41f0: fsub s4, s0, s2 */
            /* 0x100ce41f4: fsub s1, s1, s3 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = s4;  /* 0x100ce41f8 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = s1;  /* 0x100ce41f8 */
            /* 0x100ce41fc: fadd s0, s0, s2 */
            goto L_100ce4274;  /* 0x100ce4200 */
        }
        /* decoy store removed: slot never read */
        if ((a1 < 0x1)) {
            /* 0x100ce4220: fsub s0, s0, s2 */
            /* 0x100ce4224: fadd s2, s1, s3 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = s0;  /* 0x100ce4228 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = s2;  /* 0x100ce4228 */
            /* 0x100ce422c: fsub s1, s1, s3 */
            goto L_100ce4274;  /* 0x100ce4230 */
            }
        /* 0x100ce4234: fadd s4, s0, s2 */
        /* 0x100ce4238: fadd s1, s1, s3 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = s4;  /* 0x100ce423c */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = s1;  /* 0x100ce423c */
        /* 0x100ce4240: fsub s0, s0, s2 */
        goto L_100ce4274;  /* 0x100ce4244 */
        }
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
        goto L_100ce4288;  /* 0x100ce4260 */
        /* 0x100ce4264: fadd s0, s0, s2 */
        /* 0x100ce4268: fsub s2, s1, s3 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = s0;  /* 0x100ce426c */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = s2;  /* 0x100ce426c */
        /* 0x100ce4270: fadd s1, s1, s3 */
    L_100ce4274:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = s0;  /* 0x100ce4274 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = s1;  /* 0x100ce4274 */
        t1 = sub_100c553d8(a0, ((uint64_t)ax_frame) + 0x98, ((uint64_t)ax_frame) + 0x90, ((uint64_t)ax_frame) + 0xa0, a2, a5);  /* 0x100ce4284 */
        return (uint64_t)t1;  /* 0x100ce4290 */
    L_100ce41f0:;  /* target 0x100ce41f0 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100ce4288:;  /* target 0x100ce4288 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ce4294(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce4294 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3b0];
    /* decoy store removed: slot never read */
    /* 0x100ce42d4: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100ce4e74;  /* 0x100ce456c */
L_100ce4570:;
    /* 0x100ce457c: fcmp s0, s1 */
    /* 0x100ce4580: fcsel s3, s0, s1, gt */
    /* 0x100ce4584: fcsel s1, s1, s0, gt */
    /* 0x100ce4590: fsub s0, s0, s11 */
    /* 0x100ce4594: fmadd s14, s0, s1, s11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce459c: fmadd s13, s0, s3, s11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce45a4: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100ce4678;  /* 0x100ce45bc */
L_100ce45c0:;
    /* 0x100ce45c0: fmov s1, #0.50000000 */
    /* 0x100ce45c4: fmul s0, s0, s1 */
    /* 0x100ce45c8: fsub s3, s15, s12 */
    /* 0x100ce45cc: fmul s1, s3, s1 */
    /* 0x100ce45d0: fcmp s0, s1 */
    /* 0x100ce45d4: fcsel s0, s0, s1, mi */
    /* 0x100ce45d8: fmov s1, #-1.00000000 */
    /* 0x100ce45dc: fadd s0, s0, s1 */
    /* 0x100ce45e0: fcmp s0, s2 */
    /* 0x100ce45e4: fcsel s1, s2, s0, gt */
    /* 0x100ce45e8: fcmp s0, #0.0 */
    /* 0x100ce45ec: movi d0, #0000000000000000 */
    /* 0x100ce45f0: fcsel s8, s0, s1, mi */
    /* 0x100ce45f4: fmov s1, #1.00000000 */
    /* 0x100ce45f8: fdiv s2, s1, s8 */
    /* 0x100ce45fc: fsub s0, s14, s11 */
    /* decoy store removed: slot never read */
    /* 0x100ce4604: fmsub s0, s0, s2, s1 */
    /* 0x100ce4608: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100ce4624: fmov s9, s10 */
    if ((/* flags not traced: hi */ 0)) {
        goto L_100ce4650;  /* 0x100ce462c */
    }
    /* 0x100ce4630: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* 0x100ce4644: movi d9, #0000000000000000 */
    if ((/* flags not traced: lt */ 0)) {
    L_100ce4650:;
        /* 0x100ce4650: fsub s0, s13, s11 */
        /* 0x100ce4658: fmsub s0, s0, s2, s1 */
        /* 0x100ce465c: fcmp s0, #0.0 */
        /* decoy store removed: slot never read */
        if ((/* flags not traced: hi */ 0)) goto L_100ce46f8;  /* 0x100ce4674 */
        goto L_100ce4718;  /* 0x100ce4674 */
    L_100ce4678:;
        /* decoy store removed: slot never read */
        if (((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)))) goto L_100ce4e74;  /* 0x100ce4694 */
    L_100ce4698:;
        t1 = sub_100c4f18c(a0, *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a3, a4, a5);  /* 0x100ce46a4 */
        t2 = sub_100c4f558(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a2, a4, a5);  /* 0x100ce46b8 */
        goto L_100ce4e74;  /* 0x100ce46bc */
    }
    _acosf(t2, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)));  /* 0x100ce46c0 */
    /* 0x100ce46c4: fmov s9, s0 */
    /* 0x100ce46c8: fsub s0, s13, s11 */
    /* 0x100ce46cc: fmov s1, #1.00000000 */
    /* 0x100ce46d4: fmsub s0, s0, s2, s1 */
    /* 0x100ce46d8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)))) goto L_100ce46f8;  /* 0x100ce46f4 */
    goto L_100ce4718;  /* 0x100ce46f4 */
L_100ce46f8:;
    /* 0x100ce46f8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* 0x100ce470c: movi d10, #0000000000000000 */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) < (*(uint32_t *)(a1 + 0x8)))) {
    L_100ce4718:;
        /* 0x100ce4718: fadd s0, s11, s8 */
        /* 0x100ce471c: fcmp s14, s0 */
        /* 0x100ce4720: fcsel s11, s14, s0, ge */
        /* 0x100ce4724: fcmp s9, s10 */
        /* decoy store removed: slot never read */
        if (((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)))) goto L_100ce4828;  /* 0x100ce473c */
    L_100ce4740:;
        /* 0x100ce4740: fcmp s9, #0.0 */
        /* 0x100ce474c: fcmp s10, s0 */
        /* 0x100ce4754: fcmp s9, #0.0 */
        /* 0x100ce4760: fsub s0, s15, s8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c190, ((/* cinc */ 0) + 0x3fc90fdb) & 0x3fc90fdb));  /* table 101d7c190, 64 entries */  /* 0x100ce477c */
        return 0;  /* 0x100ce477c */
    L_100ce4780:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce4790: fsub s1, s15, s10 */
        /* 0x100ce4794: fsub s2, s15, s9 */
        /* 0x100ce47a0: fmov s0, s8 */
        t3 = sub_100c51a18(a0, ((uint64_t)ax_frame) + 0x0, 0x40490fdb, a2, a4, a5);  /* 0x100ce47a8 */
        /* 0x100ce47ac: fadd s0, s12, s8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce47b4: fadd s1, s9, s15 */
        /* 0x100ce47b8: fadd s2, s10, s15 */
        /* 0x100ce47c8: fmov s0, s8 */
        t4 = sub_100c51a18(a0, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb, a2, a4, a5);  /* 0x100ce47d0 */
        /* 0x100ce47d8: fadd s0, s8, s0 */
        /* 0x100ce47dc: fcmp s13, s0 */
        /* decoy store removed: slot never read */
        if (((a2 >> (*(uint32_t *)(a1 + 0x8))) > (*(uint32_t *)(a1 + 0x8)))) goto L_100ce4aa0;  /* 0x100ce47f4 */
        goto L_100ce4e5c;  /* 0x100ce47f4 */
    }
    _acosf(t4, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb);  /* 0x100ce47f8 */
    /* 0x100ce47fc: fmov s10, s0 */
    /* 0x100ce4800: fadd s0, s11, s8 */
    /* 0x100ce4804: fcmp s14, s0 */
    /* 0x100ce4808: fcsel s11, s14, s0, ge */
    /* 0x100ce480c: fcmp s9, s10 */
    /* decoy store removed: slot never read */
    if (((a2 >> (*(uint32_t *)(a1 + 0x8))) == (*(uint32_t *)(a1 + 0x8)))) goto L_100ce4828;  /* 0x100ce4824 */
    goto L_100ce4740;  /* 0x100ce4824 */
L_100ce4828:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d7c120)) goto L_100ce4914;  /* 0x100ce4844 */
L_100ce4848:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = *(uint32_t *)(a1);  /* 0x100ce4850 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x8)) = *(uint32_t *)(a1);  /* 0x100ce4850 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce485c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == 0x101d7c130)) goto L_100ce487c;  /* 0x100ce4878 */
    goto L_100ce4a64;  /* 0x100ce4878 */
L_100ce487c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)))) {
    L_100ce48a4:;
        goto L_100ce4948;  /* 0x100ce48b0 */
    L_100ce48b4:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce48c0: fmov s0, s8 */
        t5 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100ce48cc */
        /* 0x100ce48d0: fadd s0, s12, s8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce48e0: fmov s0, s8 */
        t6 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100ce48ec */
        /* 0x100ce48f4: fadd s0, s8, s0 */
        /* 0x100ce48f8: fcmp s13, s0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)))) goto L_100ce4aa0;  /* 0x100ce4910 */
        goto L_100ce4e5c;  /* 0x100ce4910 */
    L_100ce4914:;
        t7 = (ax_dispatch(0x101d7c1a0, ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0))) + (*(uint32_t *)(a1));  /* 0x100ce4914 */
        t8 = ((ax_dispatch(0x101d7c1a0, ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0))) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100ce491c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c140, t8));  /* table 101d7c140, 64 entries */  /* 0x100ce4930 */
        return 0;  /* 0x100ce4930 */
    L_100ce4934:;
        t9 = (ax_dispatch(0x101d7c1a0, ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0))) + (/* cinc */ 0);  /* 0x100ce493c */
        goto L_100ce49dc;  /* 0x100ce4940 */
    }
L_100ce4948:;
    t10 = sub_100d7dc8c(0 /* unrenderable argument */, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100ce4954 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)))) {
    L_100ce497c:;
        t11 = (uint64_t)_memcpy(t10, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100ce4988 */
        t12 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), *(uint32_t *)(a1), a4, a5);  /* 0x100ce4990 */
    }
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a1)) > t7 ? *(uint32_t *)(a1) : t7);  /* 0x100ce4998 */
    *(uint64_t *)(t10 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100ce49a4 */
    *(uint64_t *)((t10 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1);  /* 0x100ce49a4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce49b0 */
    /* 0x100ce49b8: fadd s0, s8, s0 */
    /* 0x100ce49bc: fcmp s13, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) > (*(uint32_t *)(a1)))) goto L_100ce4aa0;  /* 0x100ce49d4 */
    goto L_100ce4e5c;  /* 0x100ce49d4 */
L_100ce49d8:;
L_100ce49dc:;
    t13 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), *(uint32_t *)(a1), a4, a5);  /* 0x100ce49e8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)))) {
    L_100ce4a10:;
        t14 = (uint64_t)_memcpy(t13, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100ce4a1c */
        t15 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), *(uint32_t *)(a1), a4, a5);  /* 0x100ce4a24 */
    }
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a1)) > 0x101d7c1a0 ? *(uint32_t *)(a1) : 0x101d7c1a0);  /* 0x100ce4a2c */
    *(uint64_t *)(t13 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100ce4a38 */
    *(uint64_t *)((t13 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1);  /* 0x100ce4a38 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce4a44 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (/* cinc */ 0))) goto L_100ce487c;  /* 0x100ce4a60 */
L_100ce4a64:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)))) = *(uint32_t *)(a1);  /* 0x100ce4a6c */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + 0x8)) = *(uint32_t *)(a1);  /* 0x100ce4a6c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100ce4a78 */
    /* 0x100ce4a80: fadd s0, s8, s0 */
    /* 0x100ce4a84: fcmp s13, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (/* cinc */ 0))) goto L_100ce4aa0;  /* 0x100ce4a9c */
    goto L_100ce4e5c;  /* 0x100ce4a9c */
L_100ce4aa0:;
    /* 0x100ce4aa4: fsub s0, s11, s13 */
    /* 0x100ce4aa8: fmov s1, #1.00000000 */
    /* 0x100ce4ab0: fmsub s0, s0, s2, s1 */
    /* 0x100ce4ab4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100ce4acc: fmov s9, s10 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (/* cinc */ 0))) goto L_100ce4ad8;  /* 0x100ce4ad4 */
    goto L_100ce4af8;  /* 0x100ce4ad4 */
L_100ce4ad8:;
    /* 0x100ce4ad8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* 0x100ce4aec: movi d9, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) < (/* cinc */ 0))) goto L_100ce4b20;  /* 0x100ce4af4 */
L_100ce4af8:;
    /* 0x100ce4af8: fsub s0, s11, s14 */
    /* 0x100ce4b00: fmsub s0, s0, s2, s1 */
    /* 0x100ce4b04: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (/* cinc */ 0))) goto L_100ce4b58;  /* 0x100ce4b1c */
    goto L_100ce4b78;  /* 0x100ce4b1c */
L_100ce4b20:;
    _acosf(t15, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100ce4b20 */
    /* 0x100ce4b24: fmov s9, s0 */
    /* 0x100ce4b28: fsub s0, s11, s14 */
    /* 0x100ce4b2c: fmov s1, #1.00000000 */
    /* 0x100ce4b34: fmsub s0, s0, s2, s1 */
    /* 0x100ce4b38: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) > (/* cinc */ 0))) goto L_100ce4b58;  /* 0x100ce4b54 */
    goto L_100ce4b78;  /* 0x100ce4b54 */
L_100ce4b58:;
    /* 0x100ce4b58: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* 0x100ce4b6c: movi d10, #0000000000000000 */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) < (/* cinc */ 0))) goto L_100ce4c14;  /* 0x100ce4b74 */
L_100ce4b78:;
    /* 0x100ce4b78: fsub s0, s11, s8 */
    /* 0x100ce4b7c: fcmp s13, s0 */
    /* 0x100ce4b80: fcsel s13, s13, s0, mi */
    /* 0x100ce4b84: fcmp s9, s10 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (/* cinc */ 0))) goto L_100ce4c44;  /* 0x100ce4b9c */
L_100ce4ba0:;
    /* 0x100ce4ba0: fcmp s9, #0.0 */
    /* 0x100ce4bac: fcmp s10, s0 */
    t16 = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) != (/* cinc */ 0) ? 0 : ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (/* cinc */ 0) ? 1 : 0));  /* 0x100ce4bb0 */
    /* 0x100ce4bb4: fadd s0, s12, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c260, t16));  /* table 101d7c260, 64 entries */  /* 0x100ce4bc8 */
    return 0;  /* 0x100ce4bc8 */
L_100ce4bcc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce4bd0: fneg s1, s10 */
    /* 0x100ce4bd4: fneg s2, s9 */
    /* 0x100ce4be0: fmov s0, s8 */
    t17 = sub_100c51a18(a0, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb, *(uint32_t *)(a1), a4, a5);  /* 0x100ce4be8 */
    /* 0x100ce4bec: fsub s0, s15, s8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce4bfc: fmov s0, s8 */
    /* 0x100ce4c00: fmov s1, s9 */
    /* 0x100ce4c04: fmov s2, s10 */
    t18 = sub_100c51a18(a0, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb, *(uint32_t *)(a1), a4, a5);  /* 0x100ce4c0c */
    goto L_100ce4e5c;  /* 0x100ce4c10 */
L_100ce4c14:;
    _acosf(t18, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb);  /* 0x100ce4c14 */
    /* 0x100ce4c18: fmov s10, s0 */
    /* 0x100ce4c1c: fsub s0, s11, s8 */
    /* 0x100ce4c20: fcmp s13, s0 */
    /* 0x100ce4c24: fcsel s13, s13, s0, mi */
    /* 0x100ce4c28: fcmp s9, s10 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (/* cinc */ 0))) goto L_100ce4c44;  /* 0x100ce4c40 */
    goto L_100ce4ba0;  /* 0x100ce4c40 */
L_100ce4c44:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d7c1f0)) goto L_100ce4d10;  /* 0x100ce4c60 */
L_100ce4c64:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = 0x3fc90fdb;  /* 0x100ce4c6c */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + 0x8)) = 0x3fc90fdb;  /* 0x100ce4c6c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb;  /* 0x100ce4c80 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb) == 0x101d7c200)) goto L_100ce4ca0;  /* 0x100ce4c9c */
    goto L_100ce4e44;  /* 0x100ce4c9c */
L_100ce4ca0:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb) == 0x3fc90fdb)) goto L_100ce4d50;  /* 0x100ce4cbc */
L_100ce4cc0:;
    goto L_100ce4d54;  /* 0x100ce4ccc */
L_100ce4cd0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce4cdc: fmov s0, s8 */
    t19 = sub_100c51844(a0, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4ce8 */
    /* 0x100ce4cec: fsub s0, s15, s8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce4cfc: fmov s0, s8 */
    t20 = sub_100c51844(a0, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4d08 */
    goto L_100ce4e5c;  /* 0x100ce4d0c */
L_100ce4d10:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb) + (/* cinc */ 0) == 0x3fc90fdb)) goto L_100ce4db0;  /* 0x100ce4d3c */
L_100ce4d40:;
    goto L_100ce4db4;  /* 0x100ce4d4c */
L_100ce4d50:;
L_100ce4d54:;
    t21 = (0x3fc90fdb > (((((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb) + (/* cinc */ 0) - 0x72960fdb) + 0x3fc90fdb) + 0x72960fdb) ? 0x3fc90fdb : ((((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb) + (/* cinc */ 0) - 0x72960fdb) + 0x3fc90fdb) + 0x72960fdb);  /* 0x100ce4d58 */
    t22 = sub_100d7dc8c(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0x800000, 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4d60 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x3fc90fdb)) goto L_100ce4da0;  /* 0x100ce4d84 */
L_100ce4d88:;
    t23 = (uint64_t)_memcpy(t22, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb);  /* 0x100ce4d94 */
    t24 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4d9c */
L_100ce4da0:;
    *(uint64_t *)(a0 + 0x54) = t21;  /* 0x100ce4da4 */
    goto L_100ce4e48;  /* 0x100ce4dac */
L_100ce4db0:;
L_100ce4db4:;
    t25 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4dc0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x3fc90fdb)) goto L_100ce4e00;  /* 0x100ce4de4 */
L_100ce4de8:;
    t26 = (uint64_t)_memcpy(t25, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb);  /* 0x100ce4df4 */
    t27 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3fc90fdb, 0x3fc90fdb, a4, a5);  /* 0x100ce4dfc */
L_100ce4e00:;
    *(uint64_t *)(a0 + 0x54) = 0x101d7c250;  /* 0x100ce4e04 */
    *(uint64_t *)(t25 + (*(uint32_t *)(a0 + 0x50))) = 0x3fc90fdb;  /* 0x100ce4e10 */
    *(uint64_t *)((t25 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = 0x3fc90fdb;  /* 0x100ce4e10 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb;  /* 0x100ce4e24 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb) == (/* cinc */ 0))) goto L_100ce4ca0;  /* 0x100ce4e40 */
L_100ce4e44:;
L_100ce4e48:;
    *(uint64_t *)(t25 + ((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb)) = 0x3fc90fdb;  /* 0x100ce4e4c */
    *(uint64_t *)((t25 + ((*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb)) + 0x8) = 0x3fc90fdb;  /* 0x100ce4e4c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x3fc90fdb;  /* 0x100ce4e58 */
L_100ce4e5c:;
    t28 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, a4, a5);  /* 0x100ce4e6c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100ce4e70 */
L_100ce4e74:;
    return (uint64_t)t28;  /* 0x100ce4e9c */
}

uint64_t sub_100ce4ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce4ea0 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* 0x100ce4ed4: fmov s4, s0 */
    /* decoy store removed: slot never read */
    /* 0x100ce4ef8: fcmp s2, s14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: le */ 0)) {
    L_100ce4fdc:;
        /* 0x100ce4fdc: fcmp s1, s0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce4fec: fmov s13, s1 */
        /* 0x100ce4ff0: fcmp s15, s8 */
        t1 = (/* flags not traced: le */ 0 ? *(uint32_t *)(a1 + 0x8) : *(uint32_t *)(a1 + 0x8)) | (/* flags not traced: pl */ 0 ? 1 : 0);  /* 0x100ce5000 */
        /* 0x100ce5014: fmov s0, s4 */
        t2 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, t1, a5);  /* 0x100ce5018 */
        /* 0x100ce5020: fmov s12, s11 */
        /* 0x100ce5024: fmov s9, s10 */
        /* 0x100ce5028: fcmp s11, s10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + ((/* flags not traced: pl */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce5040 */
        return 0;  /* 0x100ce5040 */
    L_100ce5044:;
        /* 0x100ce5044: fcmp s15, s8 */
        /* decoy store removed: slot never read */
        /* 0x100ce505c: fmov s10, s13 */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + ((/* flags not traced: le */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce5064 */
        return 0;  /* 0x100ce5064 */
    L_100ce5068:;
        /* 0x100ce5068: fcmp s12, s9 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce5080: rev64 v0.2s, v0.2s */
        /* decoy store removed: slot never read */
        /* 0x100ce508c: fcmp s13, s14 */
        t3 = (0x40e0000 | (/* flags not traced: pl */ 0 ? 1 : 0)) ^ ((/* flags not traced: le */ 0 ? *(uint32_t *)(a1 + 0x8) : *(uint32_t *)(a1 + 0x8)) & 0x40e0000);  /* 0x100ce50b4 */
        /* 0x100ce50c0: fmov s0, s4 */
        t4 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, t3, a5);  /* 0x100ce50c4 */
        /* 0x100ce50cc: fcmp s10, s11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + ((/* flags not traced: pl */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce50e4 */
        return 0;  /* 0x100ce50e4 */
    L_100ce50e8:;
        /* 0x100ce50e8: fcmp s13, s14 */
        /* 0x100ce50f0: fcmp s15, s8 */
        /* decoy store removed: slot never read */
        /* 0x100ce5104: fmov s11, s12 */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce510c */
        return 0;  /* 0x100ce510c */
    L_100ce5110:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce512c: fmov s0, s4 */
        t5 = sub_100c54004(a0, fp - (*(uint32_t *)(a2)), fp - (*(uint32_t *)(a2)), a3, *(uint32_t *)(a2), a5);  /* 0x100ce5134 */
        /* 0x100ce513c: fcmp s11, s9 */
        /* 0x100ce5144: fcmp s15, s8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce515c */
        return 0;  /* 0x100ce515c */
    L_100ce5160:;
        /* 0x100ce5160: fcmp s13, s14 */
        /* 0x100ce516c: fcmp s10, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce5184 */
        return 0;  /* 0x100ce5184 */
    L_100ce5188:;
        /* 0x100ce5188: fmov s8, s0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100ce51b4: fmov s0, s4 */
        t6 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0xc)), fp - (*(uint32_t *)(a1 + 0xc)), a3, *(uint32_t *)(a1 + 0xc), a5);  /* 0x100ce51bc */
        /* 0x100ce51c4: fcmp s11, s9 */
        /* 0x100ce51cc: fcmp s10, s8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce51e4 */
        return 0;  /* 0x100ce51e4 */
    }
    /* 0x100ce51e8: fmov s13, s1 */
    /* 0x100ce51ec: fmov s12, s11 */
    /* 0x100ce51f0: fmov s9, s10 */
    /* 0x100ce51f4: fcmp s11, s10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + ((/* flags not traced: pl */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce520c */
    return 0;  /* 0x100ce520c */
L_100ce5210:;
    /* 0x100ce5214: rev64 v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce5228: fcmp s15, s8 */
    /* 0x100ce523c: fmov s10, s13 */
    /* 0x100ce5240: fcmp s13, s11 */
    t7 = ((*(uint32_t *)(a1 + 0x8)) & 0x687c0000) | ((/* flags not traced: le */ 0 ? *(uint32_t *)(a2 + 0xc) : *(uint32_t *)(a2 + 0xc)) & ~ 0x687c0000);  /* 0x100ce5264 */
    /* 0x100ce527c: fmov s0, s4 */
    t8 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, ((/* csinv */ 0) & 0x687c0000) ^ t7, a5);  /* 0x100ce5280 */
    /* 0x100ce5288: fcmp s15, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + ((/* flags not traced: le */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce52a0 */
    return 0;  /* 0x100ce52a0 */
L_100ce52a4:;
    /* 0x100ce52a4: fcmp s10, s11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + ((/* flags not traced: pl */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce52c0 */
    return 0;  /* 0x100ce52c0 */
L_100ce52c4:;
    /* 0x100ce52c4: fmov s11, s12 */
    /* 0x100ce52c8: fcmp s12, s9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce52e4: fcmp s13, s14 */
    t9 = (/* flags not traced: le */ 0 ? *(uint32_t *)(a1 + 0xc) : *(uint32_t *)(a1 + 0xc)) | (/* flags not traced: pl */ 0 ? 1 : 0);  /* 0x100ce52f4 */
    /* 0x100ce5308: fmov s0, s4 */
    t10 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0xc)), fp - (*(uint32_t *)(a1 + 0xc)), a3, t9, a5);  /* 0x100ce530c */
    /* 0x100ce5314: fcmp s13, s14 */
    /* 0x100ce531c: fcmp s15, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce5334 */
    return 0;  /* 0x100ce5334 */
L_100ce5338:;
    /* 0x100ce5338: fcmp s11, s9 */
    /* 0x100ce5340: fcmp s15, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce5358 */
    return 0;  /* 0x100ce5358 */
L_100ce535c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce537c: fmov s0, s4 */
    t11 = sub_100c54004(a0, fp - (*(uint32_t *)(a2 + 0x4)), fp - (*(uint32_t *)(a2 + 0x4)), a3, *(uint32_t *)(a2 + 0x4), a5);  /* 0x100ce5384 */
    /* 0x100ce538c: fcmp s13, s14 */
    /* 0x100ce5394: fcmp s10, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce53ac */
    return 0;  /* 0x100ce53ac */
L_100ce53b0:;
    /* 0x100ce53b0: fcmp s11, s9 */
    /* 0x100ce53b8: fcmp s10, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1 + 0x8) + 0x101d7c000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100ce53d0 */
    return 0;  /* 0x100ce53d0 */
L_100ce53d4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ce53f0: fmov s0, s4 */
    t12 = sub_100c54004(a0, fp - (*(uint32_t *)(a1 + 0x8)), fp - (*(uint32_t *)(a1 + 0x8)), a3, *(uint32_t *)(a1 + 0x8), a5);  /* 0x100ce53f8 */
L_100ce53fc:;
    return (uint64_t)t12;  /* 0x100ce5420 */
}

uint64_t sub_100ce5424(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce5424 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* 0x100ce5450: fmov s8, s7 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x124) = s0;  /* 0x100ce546c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x11c) = s2;  /* 0x100ce5470 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x124) = s3;  /* 0x100ce5470 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 >> 0x18) > 0xfe)) {
    L_100ce5564:;
        /* 0x100ce5564: fmov s15, s6 */
        /* 0x100ce5568: fmov s14, s5 */
        /* 0x100ce556c: fmov s9, s4 */
        /* 0x100ce5570: fmov s10, s3 */
        /* 0x100ce5574: fmov s11, s2 */
        /* 0x100ce5578: fmov s13, s0 */
        /* decoy store removed: slot never read */
        t1 = sub_100d831b0(0xffcccccc, a1, a2, a3, a4, a5);  /* 0x100ce558c */
        /* 0x100ce5590: fmov s0, #1.00000000 */
        t2 = sub_100d8a0a0(t1, a1, a2, a3, a4, a5);  /* 0x100ce5594 */
        t3 = sub_100d831b0(0xff808080, a1, a2, a3, a4, a5);  /* 0x100ce55a8 */
        /* 0x100ce55ac: fmov s0, #1.00000000 */
        t4 = sub_100d8a0a0(t3, a1, a2, a3, a4, a5);  /* 0x100ce55b0 */
        /* decoy store removed: slot never read */
        /* 0x100ce55cc: fmov s0, s8 */
        t5 = sub_100c54004(a0, ((uint64_t)ax_frame) + 0x124, ((uint64_t)ax_frame) + 0x11c, t2, (a2 == 0x1f0 ? 0xf0 : a2), a5);  /* 0x100ce55d4 */
        /* 0x100ce55dc: fadd s0, s2, s15 */
        /* 0x100ce55e0: fcmp s0, s10 */
        /* decoy store removed: slot never read */
        if (((a1 >> 0x18) < 0)) {
            goto L_100ce565c;  /* 0x100ce55f8 */
        }
        /* 0x100ce5600: fadd s1, s13, s14 */
        /* decoy store removed: slot never read */
        /* 0x100ce5608: fcmp s0, s10 */
        /* 0x100ce560c: fcsel s1, s10, s0, gt */
        /* 0x100ce5610: fcmp s0, s2 */
        /* 0x100ce5614: fcsel s14, s2, s1, mi */
        /* 0x100ce5618: fadd s15, s0, s9 */
        /* 0x100ce561c: fcmp s15, s10 */
        /* 0x100ce5620: fcsel s8, s15, s10, mi */
        /* 0x100ce5624: fcmp s8, s14 */
        /* decoy store removed: slot never read */
        if (((a1 >> 0x18) > 0xfe)) goto L_100ce5700;  /* 0x100ce563c */
        goto L_100ce56a0;  /* 0x100ce563c */
    }
    /* 0x100ce5650: fmov s0, s8 */
    t6 = sub_100c54004(a0, fp - s1, fp - s1, t4, (a2 == 0x1f0 ? 0xf0 : a2), a5);  /* 0x100ce5658 */
L_100ce565c:;
    return (uint64_t)t6;  /* 0x100ce5680 */
L_100ce5684:;
    /* 0x100ce5684: fcmp s8, s10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x230)) + (((a1 >> 0x18) < 0xfe ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce569c */
    return 0;  /* 0x100ce569c */
L_100ce56a0:;
    /* 0x100ce56a0: fcmp s15, s10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e0)) + (((a1 >> 0x18) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce56b8 */
    return 0;  /* 0x100ce56b8 */
L_100ce56bc:;
    /* 0x100ce56c8: fcmp s15, s10 */
    /* 0x100ce56cc: fcsel s0, s10, s15, gt */
    /* 0x100ce56d0: fcmp s15, s2 */
    /* 0x100ce56d4: fcsel s14, s2, s0, mi */
    /* 0x100ce56d8: fadd s15, s15, s9 */
    /* 0x100ce56dc: fcmp s15, s10 */
    /* 0x100ce56e0: fcsel s8, s15, s10, mi */
    /* 0x100ce56e4: fcmp s8, s14 */
    /* decoy store removed: slot never read */
    if (((a1 >> 0x18) > 0xfe)) goto L_100ce5700;  /* 0x100ce56fc */
    goto L_100ce56a0;  /* 0x100ce56fc */
L_100ce5700:;
    /* 0x100ce5710: ucvtf s0, w8 */
    /* 0x100ce5718: fmadd s12, s0, s9, s1 */
    /* 0x100ce571c: fcmp s12, s11 */
    /* decoy store removed: slot never read */
    if (((a1 >> 0x18) < 0)) goto L_100ce5738;  /* 0x100ce5734 */
    goto L_100ce56a0;  /* 0x100ce5734 */
L_100ce5738:;
    /* 0x100ce5738: fcmp s12, s11 */
    /* 0x100ce573c: fcsel s0, s11, s12, gt */
    /* 0x100ce5740: fcmp s12, s13 */
    /* 0x100ce5744: fcsel s0, s13, s0, mi */
    /* 0x100ce5748: fadd s1, s12, s9 */
    /* 0x100ce574c: fcmp s1, s11 */
    /* 0x100ce5750: fcsel s1, s1, s11, mi */
    /* 0x100ce5754: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((a1 >> 0x18) > 0xfe)) goto L_100ce5850;  /* 0x100ce576c */
    goto L_100ce57f4;  /* 0x100ce576c */
L_100ce5770:;
    /* 0x100ce5774: fcmp s8, s10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x230)) + (((a1 >> 0x18) < 0xfe ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce578c */
    return 0;  /* 0x100ce578c */
L_100ce5790:;
    t7 = (ax_dispatch(0x101d7c330, ((a1 >> 0x18) > 0xfe ? 1 : 0))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0));  /* 0x100ce5790 */
    /* 0x100ce5794: fcmp s0, s13 */
    t8 = ((a1 >> 0x18) > 0xfe ? (ax_dispatch(0x101d7c330, ((a1 >> 0x18) > 0xfe ? 1 : 0))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)) : t7);  /* 0x100ce5798 */
    /* 0x100ce579c: fcmp s1, s11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) + (((a1 >> 0x18) < 0xfe ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce57b4 */
    return 0;  /* 0x100ce57b4 */
L_100ce57b8:;
L_100ce57bc:;
    /* 0x100ce57c4: ccmp w20, w9, #4, ne */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x11c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x1c0);  /* 0x100ce57c8 */
    t9 = ((t8 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)) ? *(uint32_t *)(((uint64_t)ax_frame) + 0x1c0) : (t8 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0))) & (a2 == 0x1f0 ? 0xf0 : a2));  /* 0x100ce57d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_100c54004(a0, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)), t4, t9, a5);  /* 0x100ce57ec */
L_100ce57f4:;
    /* 0x100ce57f4: fmov s0, #2.00000000 */
    /* 0x100ce57f8: fmadd s12, s9, s0, s12 */
    /* 0x100ce57fc: fcmp s12, s11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) + (((t8 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce5814 */
    return 0;  /* 0x100ce5814 */
L_100ce5818:;
    /* 0x100ce5818: fcmp s12, s11 */
    /* 0x100ce581c: fcsel s0, s11, s12, gt */
    /* 0x100ce5820: fcmp s12, s13 */
    /* 0x100ce5824: fcsel s0, s13, s0, mi */
    /* 0x100ce5828: fadd s1, s12, s9 */
    /* 0x100ce582c: fcmp s1, s11 */
    /* 0x100ce5830: fcsel s1, s1, s11, mi */
    /* 0x100ce5834: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((t8 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0))) > (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)))) goto L_100ce5850;  /* 0x100ce584c */
    goto L_100ce57f4;  /* 0x100ce584c */
L_100ce5850:;
    /* 0x100ce5850: fcmp s14, s2 */
    /* decoy store removed: slot never read */
    if (((t8 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0))) > (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)))) goto L_100ce5684;  /* 0x100ce586c */
L_100ce5870:;
    /* 0x100ce5870: fcmp s0, s13 */
    t11 = ((t8 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0))) > (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)) ? *(uint32_t *)(((uint64_t)ax_frame) + 0x1c8) : *(uint32_t *)(((uint64_t)ax_frame) + 0x1c8));  /* 0x100ce5878 */
    /* 0x100ce587c: fcmp s1, s11 */
    /* decoy store removed: slot never read */
    if (((t8 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0))) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c0)))) goto L_100ce5684;  /* 0x100ce5894 */
    goto L_100ce5770;  /* 0x100ce5894 */
}

uint64_t sub_100ce5898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce5898 */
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
    if (((*(uint32_t *)(a0)) > a1)) {
    L_100ce5930:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) > a1)) {
            goto L_100ce5abc;  /* 0x100ce5950 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) < (a2 + a1))) {
        L_100ce5988:;
            *(uint64_t *)(a3) = 0x0;  /* 0x100ce5988 */
            return (uint64_t)0x0;  /* 0x100ce5998 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x0 + 0x4)) > 0x0)) {
        L_100ce59bc:;
            t1 = ((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) & ~ (*(uint32_t *)(a0)) << 0x1) - (*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) ^ (*(uint32_t *)(a0));  /* 0x100ce59d0 */
            t2 = ((t1 + 0x0) > a2 ? (a2 & ~ 0x0) - (0x0 & ~ a2) : t1) * (0x0 & ~ (*(uint32_t *)(0x0 + 0x4))) - ((*(uint32_t *)(0x0 + 0x4)) & ~ 0x0);  /* 0x100ce59f8 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce5a20 */
            return 0;  /* 0x100ce5a20 */
        }
        t3 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0)))) - 0xa4d0c68c;  /* 0x100ce5a24 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce5a54 */
        return 0;  /* 0x100ce5a54 */
    L_100ce5a58:;
        t4 = ((t3 - 0x0) + 0xa4d0c68c) * (((t1 + 0x0) > a2 ? (a2 & ~ 0x0) - (0x0 & ~ a2) : t1) + 0x0) + (t2 + 0x0);  /* 0x100ce5a5c */
        t5 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x8))) - (*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) + (((t1 + 0x0) > a2 ? (a2 & ~ 0x0) - (0x0 & ~ a2) : t1) + 0x0);  /* 0x100ce5a60 */
        /* decoy store removed: slot never read */
        t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x8))) < (a2 + a1) ? 1 : 0)));  /* 0x100ce5a74 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ce5a84 */
        return 0;  /* 0x100ce5a84 */
    L_100ce5a88:;
        t7 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0)))) - a1) + t5;  /* 0x100ce5a90 */
        t8 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < (a2 + a1) ? 1 : 0)))) < (a2 + a1) ? 1 : 0);  /* 0x100ce5a98 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (t8)));  /* runtime-computed target */  /* 0x100ce5ab4 */
        return 0;  /* 0x100ce5ab4 */
    }
    t9 = sub_10177279c(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x8), a1, a2, a3, *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < a1 ? 1 : 0))), a5);  /* 0x100ce5ab8 */
L_100ce5abc:;
    t10 = sub_101772248(t9, a1, a2, a3, *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(uint32_t *)(*(uint64_t *)(0x0 + 0x8))) < a1 ? 1 : 0))), a5);  /* 0x100ce5abc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t10 + a1) + 0x5)) & ~ (*(uint8_t *)((t10 + a1) + 0x4)) == 0x0)) {
    L_100ce5b60:;
        /* decoy store removed: slot never read */
        t11 = ax_dispatch(0x101d7c410, ((*(uint8_t *)(t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0))) == (*(int8_t *)(a2)) ? 1 : 0));  /* 0x100ce5b98 */
        ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ce5ba0 */
        return 0;  /* 0x100ce5ba0 */
    L_100ce5ba4:;
        /* decoy store removed: slot never read */
        t12 = ax_dispatch(0x101d7c430, ((*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0x2)) == (*(int8_t *)(a2 + 0x2)) ? 1 : 0));  /* 0x100ce5bbc */
        ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100ce5bc4 */
        return 0;  /* 0x100ce5bc4 */
    L_100ce5bc8:;
        /* decoy store removed: slot never read */
        t13 = ax_dispatch(0x101d7c440, ((*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0x3)) == (*(int8_t *)(a2 + 0x3)) ? 1 : 0));  /* 0x100ce5be0 */
        ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100ce5be8 */
        return 0;  /* 0x100ce5be8 */
    L_100ce5bec:;
        t14 = ((*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0x8)) << 0x18) | (*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0x9));  /* 0x100ce5bf8 */
        t15 = (t14 | (*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0xa))) & ~ (*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0xb));  /* 0x100ce5c0c */
    }
    return (uint64_t)t15;  /* 0x100ce5c1c */
L_100ce5c20:;
    t16 = (((*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0xa)) + 0x1) == (t14 | (*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0xa))) ? 1 : 0);  /* 0x100ce5c34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (t16)));  /* runtime-computed target */  /* 0x100ce5c48 */
    return 0;  /* 0x100ce5c48 */
L_100ce5c4c:;
    t17 = (((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + ((*(uint8_t *)((t10 + ((((a1 - 0x92f1ab8) + 0xc) + 0x92f1ab8) + 0)) + 0xa)) + 0x1);  /* 0x100ce5c4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (((*(uint8_t *)(t15 + t17)) == (*(int8_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce5c70 */
    return 0;  /* 0x100ce5c70 */
L_100ce5c74:;
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(uint8_t *)((t15 + t17) + 0x1)) == (*(int8_t *)(a2 + 0x1)) ? 1 : 0)));  /* 0x100ce5c8c */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ce5c94 */
    return 0;  /* 0x100ce5c94 */
}

uint64_t sub_100ce5c98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce5c98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d7c460, (/* cinc */ 0) - (((*(uint32_t *)(a0 + 0x8)) + a1) >= 0x0 ? 0 : (w9 < ((*(uint32_t *)(a0 + 0x8)) + a1) ? 1 : 0)) & 0x1);  /* 0x100ce5ce8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ce5cf0 */
    return 0;  /* 0x100ce5cf0 */
L_100ce5cf4:;
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + a1;  /* 0x100ce5cf4 */
    return (uint64_t)a0;  /* 0x100ce5d00 */
L_100ce5d04:;
    t2 = sub_101772d30(a0, a1, a2, a3, a4, a5);  /* 0x100ce5d04 */
}

uint64_t sub_100ce5d08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce5d08 */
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
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < 0xc6b)) goto L_100ce5de4;  /* 0x100ce5de0 */
    goto L_100ce5e40;  /* 0x100ce5de0 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce5dec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c480, 0x0));  /* table 101d7c480, 64 entries */  /* 0x100ce5e1c */
    return 0;  /* 0x100ce5e1c */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x8)) + 0x1) < 0xc6b)) goto L_100ce5de4;  /* 0x100ce5e3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c480, 0x1));  /* table 101d7c480, 64 entries */  /* 0x100ce5e64 */
    return 0;  /* 0x100ce5e64 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d7c490, ((((0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8))))) << 0x8) | 0) == 0x0 ? 1 : 0));  /* 0x100ce5e78 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ce5e80 */
    return 0;  /* 0x100ce5e80 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x8)) + 0x1) < 0xc6b)) {
        goto L_100ce5ff8;  /* 0x100ce5e9c */
        *(uint64_t *)(a0 + 0x8) = ((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1;  /* 0x100ce5ea8 */
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d7c4b0, (((*(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1))) - 0x5) < 0x4 ? 1 : 0));  /* 0x100ce5ec4 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ce5ecc */
        return 0;  /* 0x100ce5ecc */
        t3 = (((0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8))))) << 0x8) | 0) & ~ (*(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1)));  /* 0x100ce5ed0 */
        t4 = (((0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8))))) << 0x8) | 0) | ~ (*(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1)));  /* 0x100ce5ed4 */
        t5 = (((0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8))))) << 0x8) | 0) & (*(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1)));  /* 0x100ce5ee0 */
        t6 = (((0x0 | (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8))))) << 0x8) | 0) | (*(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1)));  /* 0x100ce5ee4 */
        t7 = sub_100ce5c98(a0, t6 * t5 + (t4 * t3), a2, a3, a4, a5);  /* 0x100ce5ef0 */
        t8 = sub_100ce69dc(a0, *(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1)), a2, a3, a4, a5);  /* 0x100ce5efc */
        t9 = sub_100ce5c98(a0, t8 - 0x1, a2, a3, a4, a5);  /* 0x100ce5f08 */
        t10 = (((*(uint32_t *)(a0 + 0x8)) + 0x76290b9c) - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c) + (*(uint32_t *)(a0 + 0x8)) - (*(uint32_t *)(a0 + 0x8)) & (((*(uint32_t *)(a0 + 0x8)) + 0x76290b9c) - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c);  /* 0x100ce5f34 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c4c0, t10 >> 0x1f));  /* table 101d7c4c0, 64 entries */  /* 0x100ce5f50 */
        return 0;  /* 0x100ce5f50 */
        t11 = (((*(uint32_t *)(a0 + 0x8)) + 0x76290b9c) - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c) + (*(uint32_t *)(a0 + 0x8)) - (*(uint32_t *)(a0 + 0x8)) & (((*(uint32_t *)(a0 + 0x8)) + 0x76290b9c) - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c);  /* 0x100ce5f78 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c4c0, t11 >> 0x1f));  /* table 101d7c4c0, 64 entries */  /* 0x100ce5f94 */
        return 0;  /* 0x100ce5f94 */
        t12 = ((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)(a0 + 0x8)) ? 0 : ((*(uint32_t *)(a0 + 0xc)) >= (*(uint32_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100ce5fb8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c4d0, (/* csinc */ 0) & (t12 ^ 0x1)));  /* table 101d7c4d0, 64 entries */  /* 0x100ce5fd4 */
        return 0;  /* 0x100ce5fd4 */
        return (uint64_t)(*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8));  /* 0x100ce5ff4 */
        t13 = sub_101773250((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)), (((*(uint32_t *)(a0 + 0x8)) + 0x76290b9c) - (*(uint32_t *)(a0 + 0x8)) - 0x76290b9c) << 0x20, a2, a3, a4, a5);  /* 0x100ce5ff8 */
    L_100ce5de4:;  /* target 0x100ce5de4 was not a block leader */
        /* control continues at the address above */
    L_100ce5e40:;  /* target 0x100ce5e40 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100ce5ff8:;  /* target 0x100ce5ff8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ce5ffc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce5ffc */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xac) = a0;  /* 0x100ce603c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((0x101d7c4e0) + ((a1 >> 0x3c) & 0x8)));  /* runtime-computed target */  /* 0x100ce60e4 */
    return 0;  /* 0x100ce60e4 */
    /* decoy store removed: slot never read */
    if ((0x0 < (a1 >> 0x20))) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c500, 0x0));  /* table 101d7c500, 64 entries */  /* 0x100ce6128 */
        return 0;  /* 0x100ce6128 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c500, 0x1));  /* table 101d7c500, 64 entries */  /* 0x100ce6160 */
        return 0;  /* 0x100ce6160 */
        /* decoy store removed: slot never read */
        if ((0x1 < (a1 >> 0x20))) {
            /* decoy store removed: slot never read */
            t1 = ax_dispatch(0x101d7c520, (/* csinc */ 0) & ~ ((ax_dispatch(0x101d7c500, 0x0)) | (*(uint8_t *)((a0) + (0x0))) <= a2 ? 0 : (a2 >= 0x0 ? 1 : 0)));  /* 0x100ce61a8 */
            ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ce61b0 */
            return 0;  /* 0x100ce61b0 */
            t2 = sub_101774370(a0, a1, a2, a3, a4, a5);  /* 0x100ce61b4 */
            /* decoy store removed: slot never read */
            t3 = ax_dispatch(0x101d7c520, (/* csinc */ 0) & ~ ((ax_dispatch(0x101d7c500, 0x0)) | (*(uint8_t *)((a0) + (0x0))) <= a2 ? 0 : (a2 >= 0x0 ? 1 : 0)));  /* 0x100ce61e4 */
            ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ce61ec */
            return 0;  /* 0x100ce61ec */
            /* decoy store removed: slot never read */
            if (((((*(uint8_t *)((t2) + (0x1))) - 0x5) & 0xff) < 0xfc)) {
                /* decoy store removed: slot never read */
                if ((((*(uint8_t *)((t2) + (0x1))) * a2 + 0x2) > (a1 >> 0x20))) {
                    /* decoy store removed: slot never read */
                    t4 = sub_100ce69dc(((uint64_t)ax_frame) + 0xac, *(uint8_t *)((t2) + (0x1)), a2, a3, a4, a5);  /* 0x100ce6240 */
                    t5 = sub_100ce69dc(((uint64_t)ax_frame) + 0xac, *(uint8_t *)((t2) + (0x1)), a2, a3, a4, a5);  /* 0x100ce6250 */
                    t6 = ((ax_dispatch(0x101d7c500, 0x0)) | (*(uint8_t *)((a0) + (0x0))) + 0x1) | ~ (*(uint8_t *)((t2) + (0x1))) * ((ax_dispatch(0x101d7c500, 0x0)) | (*(uint8_t *)((a0) + (0x0))) + 0x1) & ~ (*(uint8_t *)((t2) + (0x1)));  /* 0x100ce6270 */
                    t7 = ((ax_dispatch(0x101d7c500, 0x0)) | (*(uint8_t *)((a0) + (0x0))) + 0x1) | (*(uint8_t *)((t2) + (0x1))) * ((ax_dispatch(0x101d7c500, 0x0)) | (*(uint8_t *)((a0) + (0x0))) + 0x1) & (*(uint8_t *)((t2) + (0x1))) + t6;  /* 0x100ce627c */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101d7c550, ((t5 & ~ t4) << 0x1) - (t5 ^ t4) | ((t7 + t4) + 0x2) >> 0x1f));  /* table 101d7c550, 64 entries */  /* 0x100ce62b4 */
                    return 0;  /* 0x100ce62b4 */
                    t8 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xb8)) & ~ ((t7 + t4) + 0x2) << 0x1) - (*(uint32_t *)(((uint64_t)ax_frame) + 0xb8)) ^ ((t7 + t4) + 0x2);  /* 0x100ce62d0 */
                    /* 0x100ce62d8: ccmp w11, w8, #8, ge */
                    /* decoy store removed: slot never read */
                    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xb8)) < ((t7 + t4) + 0x2))) {
                    L_100ce62f4:;
                    }
                    return (uint64_t)a0 + ((t7 + t4) + 0x2);  /* 0x100ce6314 */
                    t9 = sub_1017748c0(a0 + ((t7 + t4) + 0x2), ((t5 & ~ t4) << 0x1) - (t5 ^ t4) << 0x20, a2, a3, a4, a5);  /* 0x100ce6318 */
                    t10 = sub_101773d50(t9, ((t5 & ~ t4) << 0x1) - (t5 ^ t4) << 0x20, a2, a3, a4, a5);  /* 0x100ce631c */
                    t11 = sub_10177383c(t10, ((t5 & ~ t4) << 0x1) - (t5 ^ t4) << 0x20, a2, a3, a4, a5);  /* 0x100ce6320 */
                }
                /* control continues at the address above */
                }
            /* control continues at the address above */
                }
        /* control continues at the address above */
                }
    /* control continues at the address above */
}

uint64_t sub_100ce6324(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce6324 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c570, (*(uint32_t *)(a0 + 0xc)) >> 0x1f));  /* table 101d7c570, 64 entries */  /* 0x100ce646c */
    return 0;  /* 0x100ce646c */
L_100ce6470:;
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ce6484 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xc)) == 0x0)) goto L_100ce6798;  /* 0x100ce64a0 */
L_100ce64a4:;
    /* decoy store removed: slot never read */
    if ((0x0 < (*(uint32_t *)(a0 + 0xc)))) {
        goto L_100ce6524;  /* 0x100ce64c8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + (0x0))) > 0x1b)) goto L_100ce6560;  /* 0x100ce64f4 */
L_100ce64f8:;
    *(uint64_t *)(a0 + 0x8) = 0x1;  /* 0x100ce64fc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + (0x0))) == 0xc)) goto L_100ce6698;  /* 0x100ce6520 */
L_100ce6524:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + (0x0))) == a1)) goto L_100ce670c;  /* 0x100ce653c */
L_100ce6540:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0xc)))) goto L_100ce64a4;  /* 0x100ce655c */
    goto L_100ce6798;  /* 0x100ce655c */
L_100ce6560:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c5c0, 0x0));  /* table 101d7c5c0, 64 entries */  /* 0x100ce6578 */
    return 0;  /* 0x100ce6578 */
L_100ce657c:;
    t1 = sub_100ce6b24(a0, a1, a2, a3, a4, a5);  /* 0x100ce6580 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < (ax_dispatch(0x101d7c5c0, 0x0)))) goto L_100ce660c;  /* 0x100ce65ac */
    goto L_100ce6524;  /* 0x100ce65ac */
L_100ce65b0:;
    t2 = sub_100ce5c98(a0, 0x1, a2, a3, a4, a5);  /* 0x100ce65b8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < (ax_dispatch(0x101d7c5c0, 0x0)))) goto L_100ce6634;  /* 0x100ce65e0 */
L_100ce65e4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < (ax_dispatch(0x101d7c5c0, 0x0)))) goto L_100ce660c;  /* 0x100ce6608 */
    goto L_100ce6524;  /* 0x100ce6608 */
L_100ce660c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) > 0x1b)) goto L_100ce6560;  /* 0x100ce6630 */
    goto L_100ce64f8;  /* 0x100ce6630 */
L_100ce6634:;
L_100ce6640:;
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce6644 */
    /* 0x100ce6650: bics w13, w13, w12 */
    /* 0x100ce665c: bics w12, w15, w12 */
    t3 = ((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) != 0x1b ? 1 : 0) ^ ((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) != 0x1b ? 1 : 0);  /* 0x100ce6668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c5e0, /* csinc */ 0));  /* table 101d7c5e0, 64 entries */  /* 0x100ce668c */
    return 0;  /* 0x100ce668c */
L_100ce6690:;
    goto L_100ce6640;  /* 0x100ce6694 */
L_100ce6698:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x8)) + 0x1) < (ax_dispatch(0x101d7c5c0, 0x0)))) goto L_100ce66d8;  /* 0x100ce66b0 */
L_100ce66b4:;
    /* decoy store removed: slot never read */
    if ((0x100 == a1)) goto L_100ce670c;  /* 0x100ce66d4 */
    goto L_100ce6540;  /* 0x100ce66d4 */
L_100ce66d8:;
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x2;  /* 0x100ce66dc */
    /* decoy store removed: slot never read */
    if ((((*(uint8_t *)((0x101d7c620) + ((*(uint32_t *)(a0 + 0x8)) + 0x1))) | 0x100) == a1)) goto L_100ce670c;  /* 0x100ce6708 */
    goto L_100ce6540;  /* 0x100ce6708 */
L_100ce670c:;
    t4 = ((((*(uint32_t *)(a0 + 0x8)) & ~ 0x1) << 0x1) - ((*(uint32_t *)(a0 + 0x8)) ^ 0x1) ^ 0x1) | ~ ((((*(uint32_t *)(a0 + 0x8)) & ~ 0x1) << 0x1) - ((*(uint32_t *)(a0 + 0x8)) ^ 0x1) | ~ 0x1);  /* 0x100ce6728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c630, t4 >> 0x1f));  /* table 101d7c630, 64 entries */  /* 0x100ce6744 */
    return 0;  /* 0x100ce6744 */
L_100ce6748:;
    /* 0x100ce674c: ccmp w8, w13, #8, ge */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7c5c0, 0x0)) < 0x1)) goto L_100ce6798;  /* 0x100ce6764 */
L_100ce6768:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x148) = (*(uint64_t *)(a0)) + 0x1;  /* 0x100ce6774 */
    /* decoy store removed: slot never read */
    /* 0x100ce677c: ccmp w9, #0, #4, gt */
    /* decoy store removed: slot never read */
    if ((a2 > 0x0)) {
    L_100ce6798:;
        return (uint64_t)t2;  /* 0x100ce67b0 */
    }
L_100ce67bc:;
    t5 = sub_100ce6b24(((uint64_t)ax_frame) + 0x148, 0x1, a2, a3, a4, a5);  /* 0x100ce67c0 */
    *(uint64_t *)(((a3) + (0x0))) = t5;  /* 0x100ce67c4 */
    /* 0x100ce67d4: ccmp w8, w9, #0, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) + ((0x1 < a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce67ec */
    return 0;  /* 0x100ce67ec */
L_100ce67f0:;
    goto L_100ce67bc;  /* 0x100ce67f0 */
L_100ce67f4:;
    t6 = sub_101774e50(t5, 0x1, a2, a3, a4, a5);  /* 0x100ce67f4 */
}

uint64_t sub_100ce67f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce67f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = a0;  /* 0x100ce6834 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x74) = a2;  /* 0x100ce6838 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0;  /* 0x100ce683c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa4) = 0;  /* 0x100ce6840 */
    t1 = sub_100ce6324(((uint64_t)ax_frame) + 0x74, 0x12, 0x2, ((uint64_t)ax_frame) + 0xa4, a4, a5);  /* 0x100ce6854 */
    /* 0x100ce6868: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x21 != 0x0)) {
        goto L_100ce69a8;  /* 0x100ce68d0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c690, (0 | w21) >> 0x1f));  /* table 101d7c690, 64 entries */  /* 0x100ce68fc */
        return 0;  /* 0x100ce68fc */
        /* 0x100ce690c: ccmp w11, w8, #8, ge */
        /* decoy store removed: slot never read */
        if ((x21 < 0x0)) {
            *(uint64_t *)(((uint64_t)ax_frame) + 0x5c) = (a0 & x21) + (a0 | x21);  /* 0x100ce6938 */
            /* decoy store removed: slot never read */
            t2 = sub_100ce6324(((uint64_t)ax_frame) + 0x5c, 0x13, 0x1, ((uint64_t)ax_frame) + 0x70, a4, a5);  /* 0x100ce694c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d7c6b0, 0x1));  /* table 101d7c6b0, 64 entries */  /* 0x100ce6974 */
            return 0;  /* 0x100ce6974 */
            /* 0x100ce6980: ccmp w8, w20, #0, ge */
            /* decoy store removed: slot never read */
            if (((w21 + 0x0) > 0x0)) {
                /* decoy store removed: slot never read */
                t3 = sub_100ce5d08(((uint64_t)ax_frame) + 0x84, 0x0, 0x1, ((uint64_t)ax_frame) + 0x70, a4, a5);  /* 0x100ce69a4 */
                if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
                L_100ce69c0:;
                    return (uint64_t)t3;  /* 0x100ce69d0 */
                }
                ___stack_chk_fail(t3, 0x0, 0x1);  /* 0x100ce69d4 */
                t4 = sub_10177538c(0, 0x0, 0x1, ((uint64_t)ax_frame) + 0x70, a4, a5);  /* 0x100ce69d8 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_100ce69a8:;  /* target 0x100ce69a8 was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_100ce69dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce69dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 - 0x5) < 0x4)) goto L_100ce6b20;  /* 0x100ce6a48 */
L_100ce6a4c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < 0x101d7c6e0)) goto L_100ce6a78;  /* 0x100ce6a74 */
    goto L_100ce6adc;  /* 0x100ce6a74 */
L_100ce6a78:;
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce6a80 */
    t1 = (*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8))) + 0x0) - ((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) & 0x0);  /* 0x100ce6a90 */
    /* decoy store removed: slot never read */
    if (((a1 - 0x1) == 0x0)) goto L_100ce6b10;  /* 0x100ce6ab4 */
L_100ce6ab8:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x8)) + 0x1) < 0x101d7c6e0)) goto L_100ce6a78;  /* 0x100ce6ad8 */
L_100ce6adc:;
    /* decoy store removed: slot never read */
    if ((((a1 - 0x1) - 0x1) == 0x0)) goto L_100ce6b10;  /* 0x100ce6b0c */
    goto L_100ce6ab8;  /* 0x100ce6b0c */
L_100ce6b10:;
    return (uint64_t)((t1 << 0x8) + 0) - (0 & (t1 << 0x8));  /* 0x100ce6b1c */
L_100ce6b20:;
    t2 = sub_1017758d0(((t1 << 0x8) + 0) - (0 & (t1 << 0x8)), a1, a2, a3, a4, a5);  /* 0x100ce6b20 */
}

uint64_t sub_100ce6b24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce6b24 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x8)) < w9)) {
        goto L_100ce6eec;  /* 0x100ce6c54 */
    }
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + 0x1;  /* 0x100ce6c60 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d7c710, ((((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) - 0x20) & 0xff) < 0xd7 ? 1 : 0));  /* 0x100ce6c80 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ce6c88 */
    return 0;  /* 0x100ce6c88 */
L_100ce6c8c:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d7c720, ((((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) + 0x9) & 0xff) < 0x4 ? 1 : 0));  /* 0x100ce6ca4 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ce6cac */
    return 0;  /* 0x100ce6cac */
L_100ce6cb0:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101d7c740, ((((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) + 0x5) & 0xff) < 0x4 ? 1 : 0));  /* 0x100ce6cc8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ce6cd0 */
    return 0;  /* 0x100ce6cd0 */
L_100ce6cd4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) < 0x1d)) goto L_100ce6e24;  /* 0x100ce6cf0 */
L_100ce6cf4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x8)))) == 0x1d)) {
        goto L_100ce6eec;  /* 0x100ce6d14 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x8)) + 0x1) < w9)) {
    L_100ce6d38:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c7c0, 0x0));  /* table 101d7c7c0, 64 entries */  /* 0x100ce6d64 */
        return 0;  /* 0x100ce6d64 */
    }
    *(uint64_t *)(a0 + 0x8) = ((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1;  /* 0x100ce6d6c */
    t4 = (0x0 ^ (*(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1))) + 0x0) - (0x0 & ~ (*(uint8_t *)((*(uint64_t *)(a0)) + ((*(uint32_t *)(a0 + 0x8)) + 0x1))));  /* 0x100ce6d80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c7c0, 0x0));  /* table 101d7c7c0, 64 entries */  /* 0x100ce6da4 */
    return 0;  /* 0x100ce6da4 */
L_100ce6da8:;
    goto L_100ce6ed8;  /* 0x100ce6dac */
L_100ce6db0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2 + 0x80)) + (((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) < w9 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce6dcc */
    return 0;  /* 0x100ce6dcc */
L_100ce6dd0:;
    goto L_100ce6e08;  /* 0x100ce6dd4 */
L_100ce6dd8:;
    t5 = ((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) < (*(uint64_t *)((*(uint64_t *)(0x2 + 0x80)) + (((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) < w9 ? 1 : 0)))) ? 1 : 0);  /* 0x100ce6ddc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x2 + 0x80)) + 0x40)) + (t5)));  /* runtime-computed target */  /* 0x100ce6df0 */
    return 0;  /* 0x100ce6df0 */
L_100ce6df4:;
    goto L_100ce6ecc;  /* 0x100ce6df8 */
L_100ce6dfc:;
    *(uint64_t *)(a0 + 0x8) = 0x2;  /* 0x100ce6e00 */
L_100ce6e08:;
    t6 = (((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) << 0x8) ^ -63124) + (((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) << 0x8) & 0x96c);  /* 0x100ce6e18 */
    goto L_100ce6ed8;  /* 0x100ce6e20 */
L_100ce6e24:;
    /* decoy store removed: slot never read */
    if ((((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) << 0x8) == 0x1c)) {
        goto L_100ce6eec;  /* 0x100ce6e44 */
    }
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) < t6)) {
    L_100ce6e68:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7c7a0, 0x0));  /* table 101d7c7a0, 64 entries */  /* 0x100ce6e88 */
        return 0;  /* 0x100ce6e88 */
    }
    *(uint64_t *)(a0 + 0x8) = (((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) + 0x1;  /* 0x100ce6e90 */
    t7 = 0x0 | (*(uint8_t *)((((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) << 0x8) ^ -63124) + (((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1)));  /* 0x100ce6e98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c7a0, 0x1));  /* table 101d7c7a0, 64 entries */  /* 0x100ce6ebc */
    return 0;  /* 0x100ce6ebc */
L_100ce6ec0:;
    *(uint64_t *)(a0 + 0x8) = t7 + 0x2;  /* 0x100ce6ec4 */
    t8 = *(uint8_t *)((((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) << 0x8) ^ -63124) + ((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) + 0x1));  /* 0x100ce6ec8 */
L_100ce6ecc:;
L_100ce6ed8:;
    return (uint64_t)t8 | ((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) + 0x1) - 0xfa94;  /* 0x100ce6ee8 */
L_100ce6eec:;
    t9 = sub_101775d84(t8 | ((((*(uint32_t *)(a0 + 0x8)) + 0x1) + 0x1) + 0x1) - 0xfa94, a1, a2, a3, a4, a5);  /* 0x100ce6eec */
}

uint64_t sub_100ce6ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce6ef0 */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x4)) {
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x6)) goto L_100ce7174;  /* 0x100ce70a8 */
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) == 0x6)) goto L_100ce70c8;  /* 0x100ce70c4 */
        goto L_100ce7294;  /* 0x100ce70c4 */
        /* decoy store removed: slot never read */
        if ((a1 < (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)))) goto L_100ce74c8;  /* 0x100ce70ec */
    L_100ce70f0:;
        t1 = (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) + (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x8));  /* 0x100ce7100 */
        /* decoy store removed: slot never read */
        if ((t1 > a1)) {
            goto L_100ce74c8;  /* 0x100ce711c */
        }
        t2 = (*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + ((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1);  /* 0x100ce7128 */
        goto L_100ce74c8;  /* 0x100ce7134 */
    }
    t3 = ((ax_dispatch(0x101d7c7e0, ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)))) < 0x6 ? 1 : 0))) < 0x2 ? 1 : 0);  /* 0x100ce713c */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1) + 0xf0)) + (t3));  /* 0x100ce7148 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ce7150 */
    return 0;  /* 0x100ce7150 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1) + 0xe0)) + (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x2 ? 1 : 0)));  /* 0x100ce7164 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ce716c */
    return 0;  /* 0x100ce716c */
    t6 = sub_1017760bc(*(uint16_t *)(t2 + 0xa), a1, a2, a3, a4, a5);  /* 0x100ce7170 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(t5 + 0x100)) + (((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x4 ? 1 : 0)));  /* 0x100ce7184 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ce718c */
    return 0;  /* 0x100ce718c */
    t8 = (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xa))) | (-29440 & (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xa)));  /* 0x100ce71b4 */
    /* 0x100ce71b8: bfxil w16, w15, #0, #1 */
    t9 = ((((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x2 ? 1 : 0) - 0xd375bf29) + 0xe) + 0xd375bf29;  /* 0x100ce71d8 */
    t10 = (*(uint64_t *)(((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1) + 0xf0)) + t9;  /* 0x100ce71e4 */
    t11 = ((*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xd)) & 0xfe) | (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xc)) & 0xfffe;  /* 0x100ce71e8 */
    t12 = ((*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xd)) & 0xfe) | (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xc)) & 0xfffe;  /* 0x100ce71f4 */
    t13 = ((*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6)) == 0x2 ? 1 : 0) + (a1 < (*(uint16_t *)((t10) + (t11))) ? 0 : t12);  /* 0x100ce7200 */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)(t5 + 0x70)) + (((t8 ^ (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xb)))) == 0xffff ? 1 : 0)));  /* 0x100ce7218 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ce7220 */
    return 0;  /* 0x100ce7220 */
L_100ce7224:;
L_100ce7230:;
    t15 = (*(uint64_t *)(((a1 - (*(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x38)) + 0x6))) << 0x1) + 0xf0)) + (t13 + 0xc);  /* 0x100ce7234 */
    t16 = (a1 > (*(uint16_t *)((t15) + ((((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x8)) >> 0x10) >> 0x1) & 0x7ffe))) ? (((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x8)) >> 0x10) >> 0x1) & 0x7ffe : 0);  /* 0x100ce7248 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(t5 + 0x50)) + ((((t8 ^ (0x72fe & ~ (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xb)))) - 0x1) == 0xffff ? 1 : 0)));  /* 0x100ce7264 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100ce726c */
    return 0;  /* 0x100ce726c */
L_100ce7270:;
    goto L_100ce7230;  /* 0x100ce7274 */
L_100ce7278:;
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)(t5 + 0xd0)) + (((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x6)) == 0x0 ? 1 : 0)));  /* 0x100ce7288 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ce7290 */
    return 0;  /* 0x100ce7290 */
    /* decoy store removed: slot never read */
    if ((((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x6)) & 0xfffe) == 0xc)) {
        goto L_100ce74c4;  /* 0x100ce72b0 */
    }
    t19 = ((*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xc)) << 0x18) | (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xd)) | (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xe));  /* 0x100ce72cc */
    t20 = (0x852fafed & ~ (*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xf))) | ((*(uint8_t *)((*(uint16_t *)(t2 + 0xa)) + 0xf)) & ~ 0x852fafed);  /* 0x100ce72f0 */
    /* decoy store removed: slot never read */
    if ((((0x852fafed & ~ t19) | (t19 & ~ 0x852fafed) ^ t20) > 0x0)) {
        goto L_100ce74c8;  /* 0x100ce7310 */
    }
    t21 = ((((0x852fafed & ~ t19) | (t19 & ~ 0x852fafed) ^ t20) & ~ 0) << 0x1) - (((0x852fafed & ~ t19) | (t19 & ~ 0x852fafed) ^ t20) ^ 0);  /* 0x100ce7328 */
    /* 0x100ce733c: smaddl x13, w12, w13, x8 */
    /* decoy store removed: slot never read */
    if ((a1 < (*(uint32_t *)(0xc)))) {
        goto L_100ce74fc;  /* 0x100ce7360 */
    }
    /* decoy store removed: slot never read */
    if ((0x0 < (0 & t21) + (0 | t21))) goto L_100ce754c;  /* 0x100ce7380 */
    goto L_100ce74c8;  /* 0x100ce7380 */
L_100ce7384:;
    t22 = (((ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0)) - 0x101d7c8d0) + 0x1f) + 0xff4) ^ 0xfffe0001;  /* 0x100ce739c */
    t23 = ((((*(uint16_t *)(t2 + 0xa)) + 0x10) + 0xe) + 0xc8f0) + (t22 & (((ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0)) - 0x101d7c8d0) + 0x1f) + 0xff4));  /* 0x100ce73a4 */
    t24 = *(uint16_t *)((*(uint32_t *)(0xc)) + (t22 & (((ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0)) - 0x101d7c8d0) + 0x1f) + 0xff4)));  /* 0x100ce73b0 */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x40)) + ((/* cinc */ 0) - (a1 >= (*(uint16_t *)(t23 + 0x2)) ? 0 : (a1 > t24 ? 1 : 0)) & 0x1));  /* 0x100ce73e8 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100ce73f0 */
    return 0;  /* 0x100ce73f0 */
L_100ce73f4:;
    t26 = ((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x6)) >> 0x11) + ((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x6)) >> 0x11);  /* 0x100ce73fc */
    t27 = (((*(uint16_t *)(t2 + 0xa)) + 0x10) + 0xe) + (t26 << 0x1) + (t22 & (((ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0)) - 0x101d7c8d0) + 0x1f) + 0xff4));  /* 0x100ce7408 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30)) + (((*(uint16_t *)(t27 + 0x2)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce742c */
    return 0;  /* 0x100ce742c */
L_100ce7430:;
    t28 = (ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0))) + (t26 << 0x1) + (t22 & (((ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0)) - 0x101d7c8d0) + 0x1f) + 0xff4));  /* 0x100ce7448 */
    t29 = (0 & t21) + (0 | t21) + (*(uint16_t *)(t27 + 0x2)) + ((a1 - (*(uint16_t *)(t23 + 0x2))) << 0x1) + t28;  /* 0x100ce744c */
    goto L_100ce74bc;  /* 0x100ce7458 */
L_100ce745c:;
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((0 & t21) + (0 | t21) + (*(uint16_t *)(t27 + 0x2)) + ((a1 - (*(uint16_t *)(t23 + 0x2))) << 0x1) + 0xc0);  /* 0x100ce7478 */
    ax_indirect_jump(*(uint64_t *)((t30) + ((((*(uint16_t *)((*(uint16_t *)(t29 + 0x10)) + 0x2)) - 0x6) > a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce7484 */
    return 0;  /* 0x100ce7484 */
L_100ce7488:;
    goto L_100ce74c8;  /* 0x100ce7490 */
L_100ce7494:;
    goto L_100ce74bc;  /* 0x100ce7498 */
L_100ce749c:;
    t31 = (((*(uint16_t *)(t2 + 0xa)) + 0x10) + 0xe) + (((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x6)) >> 0x11) << 0x2);  /* 0x100ce74a0 */
L_100ce74bc:;
    goto L_100ce74c8;  /* 0x100ce74c0 */
L_100ce74c4:;
    t32 = sub_1017764b8((a1 & (*(uint16_t *)((t31 + 0x0) + 0x2))) + (a1 | (*(uint16_t *)((t31 + 0x0) + 0x2))) & 0xffff, a1, t17, a3, a4, a5);  /* 0x100ce74c4 */
L_100ce74c8:;
    return (uint64_t)t32;  /* 0x100ce74d4 */
L_100ce74d8:;
    t33 = ((((*(uint16_t *)((*(uint16_t *)(t29 + 0x10)) + 0x2)) - 0x6) > a1 ? 1 : 0) == 0xc ? a1 - ((*(uint16_t *)((*(uint16_t *)(t2 + 0xa)) + 0x6)) >> 0x11) : 0);  /* 0x100ce74e8 */
    goto L_100ce74c8;  /* 0x100ce74f8 */
L_100ce74fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (((*(uint32_t *)((*(uint16_t *)(t23 + 0x2)) + 0x4)) >= a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce7520 */
    return 0;  /* 0x100ce7520 */
L_100ce7524:;
    t34 = (((0 & t21) + (0 | t21) + (*(uint16_t *)(t27 + 0x2)) + 0x1) < (ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0))) ? 1 : 0);  /* 0x100ce7530 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + (t34)));  /* runtime-computed target */  /* 0x100ce7548 */
    return 0;  /* 0x100ce7548 */
L_100ce754c:;
    t35 = (ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0))) ^ ((0 & t21) + (0 | t21) + (*(uint16_t *)(t27 + 0x2)) + 0x1);  /* 0x100ce754c */
    t36 = (ax_dispatch(0x101d7c8f0, (0x0 < (0 & t21) + (0 | t21) ? 1 : 0))) & ~ ((0 & t21) + (0 | t21) + (*(uint16_t *)(t27 + 0x2)) + 0x1);  /* 0x100ce7550 */
    t37 = ((0 & t21) + (0 | t21) + (*(uint16_t *)(t27 + 0x2)) + 0x1) & ((t36 << 0x1) - t35) + ((0 & t21) + (0 | t21) + (*(uint16_t *)(t27 + 0x2)) + 0x1) | ((t36 << 0x1) - t35);  /* 0x100ce7568 */
    /* 0x100ce7570: smaddl x13, w12, w13, x8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + ((a1 < (*(uint32_t *)(0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce7594 */
    return 0;  /* 0x100ce7594 */
L_100ce70c8:;  /* target 0x100ce70c8 was not a block leader */
    /* control continues at the address above */
L_100ce7174:;  /* target 0x100ce7174 was not a block leader */
    /* control continues at the address above */
L_100ce7294:;  /* target 0x100ce7294 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ce7598(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce7598 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* 0x100ce75cc: fmov s8, s1 */
    /* 0x100ce75d0: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4c)) == 0x0)) goto L_100ce77e8;  /* 0x100ce76e8 */
L_100ce76ec:;
    /* 0x100ce76ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x12c) = q0;  /* 0x100ce76f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x12c) = 0x1;  /* 0x100ce7704 */
    t1 = sub_100ce7bf0(a0, a1, ((uint64_t)ax_frame) + 0x12c, a3, a4, a5);  /* 0x100ce7710 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100ce789c;  /* 0x100ce7748 */
L_100ce774c:;
    /* 0x100ce774c: scvtf s0, w11 */
    /* 0x100ce7750: movi d1, #0000000000000000 */
    /* 0x100ce7754: fmadd s0, s0, s9, s1 */
    /* 0x100ce7758: fcvtzs s2, s0 */
    /* 0x100ce775c: scvtf s2, s2 */
    /* 0x100ce7760: fcmp s0, s2 */
    /* 0x100ce7764: fccmp s0, s1, #0, ne */
    /* 0x100ce7768: fcvtzs w11, s0 */
    /* 0x100ce7774: scvtf s0, w11 */
    /* 0x100ce7778: fcvtzs w11, s0 */
    *(uint64_t *)(a2) = (t1 == 0x0 ? 0 : *(uint32_t *)(((uint64_t)ax_frame) + 0x144)) - (a2 < 0x0 ? 1 : 0);  /* 0x100ce777c */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ce779c;  /* 0x100ce7798 */
    goto L_100ce78b8;  /* 0x100ce7798 */
L_100ce779c:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100ce7924;  /* 0x100ce77b4 */
L_100ce77b8:;
    /* 0x100ce77b8: scvtf s0, w9 */
    /* 0x100ce77bc: movi d1, #0000000000000000 */
    /* 0x100ce77c0: fmadd s0, s0, s9, s1 */
    /* 0x100ce77c4: fcvtps w9, s0 */
    *(uint64_t *)(a4) = (t1 == 0x0 ? 0 : 0xcf4);  /* 0x100ce77c8 */
    /* decoy store removed: slot never read */
    if ((a5 == 0x0)) goto L_100ce7a3c;  /* 0x100ce77e4 */
    goto L_100ce7940;  /* 0x100ce77e4 */
L_100ce77e8:;
    t2 = sub_100ce7a5c(a0, a1, ((uint64_t)ax_frame) + 0x12c, a3, a4, a5);  /* 0x100ce77ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c910, t2 >> 0x1f));  /* table 101d7c910, 64 entries */  /* 0x100ce7804 */
    return 0;  /* 0x100ce7804 */
L_100ce7808:;
    t3 = ((*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x2)) << 0x8) | (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x3));  /* 0x100ce7820 */
    t4 = (0x2a67 & ~ (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x4))) | (0xd500 & (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x4)));  /* 0x100ce7848 */
    t5 = (0x2a67 & ~ (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x5))) | ((*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x5)) & 0x98);  /* 0x100ce784c */
    t6 = ((*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x6)) << 0x8) | (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x7));  /* 0x100ce7868 */
    t7 = ((*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x8)) << 0x8) | (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x9));  /* 0x100ce787c */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100ce789c;  /* 0x100ce7898 */
    goto L_100ce774c;  /* 0x100ce7898 */
L_100ce789c:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ce779c;  /* 0x100ce78b4 */
L_100ce78b8:;
    /* 0x100ce78c8: scvtf s0, w10 */
    /* 0x100ce78cc: movi d1, #0000000000000000 */
    /* 0x100ce78d0: fmadd s0, s0, s8, s1 */
    /* 0x100ce78d4: fcmp s0, #0.0 */
    /* 0x100ce78dc: fcvtzs w11, s0 */
    /* 0x100ce78e0: fcvtzs s1, s0 */
    /* 0x100ce78e4: scvtf s1, s1 */
    /* 0x100ce78e8: fcmp s0, s1 */
    /* 0x100ce78fc: scvtf s0, w10 */
    /* 0x100ce7900: fcvtzs w10, s0 */
    *(uint64_t *)(a3) = (a3 < 0x0 ? 1 : 0) & ~ (a3 != 0x0 ? 1 : 0) ^ (a3 < 0x0 ? 1 : 0) - 0x79e3b0;  /* 0x100ce7904 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100ce7924;  /* 0x100ce7920 */
    goto L_100ce77b8;  /* 0x100ce7920 */
L_100ce7924:;
    /* decoy store removed: slot never read */
    if ((a5 == 0x0)) goto L_100ce7a3c;  /* 0x100ce793c */
L_100ce7940:;
    /* 0x100ce7950: scvtf s0, w8 */
    /* 0x100ce7954: movi d1, #0000000000000000 */
    /* 0x100ce7958: fmadd s0, s0, s8, s1 */
    /* 0x100ce795c: fcvtps w8, s0 */
    goto L_100ce7a38;  /* 0x100ce7960 */
L_100ce7964:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100ce79dc;  /* 0x100ce797c */
L_100ce7980:;
    *(uint64_t *)(a2) = 0;  /* 0x100ce7980 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ce79a0;  /* 0x100ce799c */
    goto L_100ce79f8;  /* 0x100ce799c */
L_100ce79a0:;
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100ce7a18;  /* 0x100ce79b8 */
L_100ce79bc:;
    *(uint64_t *)(a4) = 0;  /* 0x100ce79bc */
    /* decoy store removed: slot never read */
    if ((a5 == 0x0)) goto L_100ce7a3c;  /* 0x100ce79d8 */
    goto L_100ce7a34;  /* 0x100ce79d8 */
L_100ce79dc:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ce79a0;  /* 0x100ce79f4 */
L_100ce79f8:;
    *(uint64_t *)(a3) = 0;  /* 0x100ce79f8 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100ce7a18;  /* 0x100ce7a14 */
    goto L_100ce79bc;  /* 0x100ce7a14 */
L_100ce7a18:;
    /* decoy store removed: slot never read */
    if ((a5 == 0x0)) goto L_100ce7a3c;  /* 0x100ce7a30 */
L_100ce7a34:;
L_100ce7a38:;
    *(uint64_t *)(a5) = 0x0;  /* 0x100ce7a38 */
L_100ce7a3c:;
    return (uint64_t)t2;  /* 0x100ce7a58 */
}

uint64_t sub_100ce7a5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce7a5c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4c)) == 0x0)) {
        goto L_100ce7bec;  /* 0x100ce7adc */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x14)) > a1)) {
        goto L_100ce7bdc;  /* 0x100ce7b00 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x3c)) > 0x1)) goto L_100ce7bdc;  /* 0x100ce7b24 */
L_100ce7b28:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x3c)) == 0x0)) {
    L_100ce7b54:;
        t1 = ((*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1) + 0x4)) << 0x18) | (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1) + 0x5));  /* 0x100ce7b6c */
        t2 = ((t1 & ~ (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1) + 0x6))) & 0xe0e35239) | ((t1 & ~ (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1) + 0x6))) & ~ 0xe0e35239);  /* 0x100ce7b9c */
        t3 = (0xe0e35239 & ~ (*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1) + 0x7))) | ((*(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1) + 0x7)) & ~ 0xe0e35239);  /* 0x100ce7ba0 */
        goto L_100ce7bd0;  /* 0x100ce7ba8 */
    }
    t4 = ((*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1)) << 0x9) | (*(uint8_t *)(((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1) + 0x1));  /* 0x100ce7bbc */
    t5 = ((*(uint8_t *)(((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1) + 0x2)) << 0x9) | (*(uint8_t *)(((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0 + 0x18)) + a1)) + a1) + 0x3));  /* 0x100ce7bcc */
L_100ce7bd0:;
L_100ce7bdc:;
    return (uint64_t)/* csinv */ 0;  /* 0x100ce7be8 */
L_100ce7bec:;
    t6 = sub_1017768bc(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ce7bec */
}

uint64_t sub_100ce7bf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce7bf0 */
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
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf00];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100ce5ffc(*(uint64_t *)(a0 + 0x50), *(uint64_t *)(a0 + 0x58), a1, a3, a4, a5);  /* 0x100ce7c68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) < ((*(uint64_t *)(a0 + 0x58)) >> 0x20))) goto L_100ce8390;  /* 0x100ce8348 */
L_100ce834c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100ce8ff0;  /* 0x100ce8360 */
L_100ce8364:;
    return (uint64_t)0x0;  /* 0x100ce838c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) < 0x12)) goto L_100ce83f4;  /* 0x100ce83f0 */
    goto L_100ce9da8;  /* 0x100ce83f0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) < 0x7)) goto L_100ce8494;  /* 0x100ce8410 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) < 0xb)) goto L_100ce852c;  /* 0x100ce842c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) < 0xc)) goto L_100ce8920;  /* 0x100ce8448 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) < 0xe)) goto L_100ce8a28;  /* 0x100ce8464 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) == 0xe)) goto L_100ce8484;  /* 0x100ce8480 */
    goto L_100ce9474;  /* 0x100ce8480 */
    t2 = sub_100ce9f10(a2, *(uint64_t *)(a0 + 0x58), a1, a3, a4, a5);  /* 0x100ce8488 */
    goto L_100ce834c;  /* 0x100ce8490 */
L_100ce8494:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101d7cb50, ((ax_dispatch(0x101d7cb00, ((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) == 0xe ? 1 : 0))) < 0x4 ? 1 : 0));  /* 0x100ce84a4 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ce84ac */
    return 0;  /* 0x100ce84ac */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101d7cb60, ((ax_dispatch(0x101d7cb00, ((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) == 0xe ? 1 : 0))) < 0x5 ? 1 : 0));  /* 0x100ce84c0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ce84c8 */
    return 0;  /* 0x100ce84c8 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d7cb70, ((ax_dispatch(0x101d7cb00, ((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) == 0xe ? 1 : 0))) < 0x6 ? 1 : 0));  /* 0x100ce84dc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ce84e4 */
    return 0;  /* 0x100ce84e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cc20, 0x1));  /* table 101d7cc20, 64 entries */  /* 0x100ce8504 */
    return 0;  /* 0x100ce8504 */
L_100ce8508:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cc30, 0x0));  /* table 101d7cc30, 64 entries */  /* 0x100ce8528 */
    return 0;  /* 0x100ce8528 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101d7cb20, ((ax_dispatch(0x101d7cb00, ((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) == 0xe ? 1 : 0))) < 0x8 ? 1 : 0));  /* 0x100ce853c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ce8544 */
    return 0;  /* 0x100ce8544 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d7cb30, ((ax_dispatch(0x101d7cb00, ((*(uint8_t *)((t1) + (*(uint64_t *)(a0 + 0x58)))) == 0xe ? 1 : 0))) < 0xa ? 1 : 0));  /* 0x100ce8558 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ce8560 */
    return 0;  /* 0x100ce8560 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cd70, 0x1));  /* table 101d7cd70, 64 entries */  /* 0x100ce8588 */
    return 0;  /* 0x100ce8588 */
L_100ce858c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x9c)) == 0x0)) goto L_100ce9160;  /* 0x100ce85b0 */
L_100ce85b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cd90, (*(uint32_t *)(a0 + 0x9c)) >> 0x1f));  /* table 101d7cd90, 64 entries */  /* 0x100ce85cc */
    return 0;  /* 0x100ce85cc */
L_100ce85d0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(a0 + 0x90))) < 0x3)) goto L_100ce8d98;  /* 0x100ce85f0 */
L_100ce85f4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(a0 + 0x90))) == 0x3)) goto L_100ce862c;  /* 0x100ce8628 */
    goto L_100ce8db8;  /* 0x100ce8628 */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0x9c)))) goto L_100ce867c;  /* 0x100ce8648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ce00, 0x0));  /* table 101d7ce00, 64 entries */  /* 0x100ce8678 */
    return 0;  /* 0x100ce8678 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ce00, 0x1));  /* table 101d7ce00, 64 entries */  /* 0x100ce86b4 */
    return 0;  /* 0x100ce86b4 */
    /* decoy store removed: slot never read */
    if ((0x2 < (*(uint32_t *)(a0 + 0x9c)))) goto L_100ce8720;  /* 0x100ce86d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ce20, 0x0));  /* table 101d7ce20, 64 entries */  /* 0x100ce871c */
    return 0;  /* 0x100ce871c */
    t8 = (0x65a0a1e3 & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x2)))) | ((*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x2))) & ~ 0x65a0a1e3);  /* 0x100ce8740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ce20, 0x1));  /* table 101d7ce20, 64 entries */  /* 0x100ce8770 */
    return 0;  /* 0x100ce8770 */
    /* decoy store removed: slot never read */
    if (((0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x1)))) > 0x0)) goto L_100ce8798;  /* 0x100ce8794 */
    goto L_100ce8db8;  /* 0x100ce8794 */
    /* decoy store removed: slot never read */
    if ((0x3 < (*(uint32_t *)(a0 + 0x9c)))) goto L_100ce87e4;  /* 0x100ce87b0 */
    /* decoy store removed: slot never read */
    if ((0x3 < (*(uint32_t *)(a0 + 0x9c)))) goto L_100ce8818;  /* 0x100ce87e0 */
    goto L_100ce886c;  /* 0x100ce87e0 */
    /* decoy store removed: slot never read */
    if ((0x4 < (*(uint32_t *)(a0 + 0x9c)))) goto L_100ce8818;  /* 0x100ce8814 */
    goto L_100ce886c;  /* 0x100ce8814 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ce70, 0x0));  /* table 101d7ce70, 64 entries */  /* 0x100ce8848 */
    return 0;  /* 0x100ce8848 */
    /* decoy store removed: slot never read */
    if ((0x5 < (*(uint32_t *)(a0 + 0x9c)))) goto L_100ce8818;  /* 0x100ce8868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ce70, 0x1));  /* table 101d7ce70, 64 entries */  /* 0x100ce8890 */
    return 0;  /* 0x100ce8890 */
    t9 = ((((0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x4)))) << 0x8) | 0) > a1 ? 1 : 0) ^ ((0x65a0a1e3 ^ t8) | ~ (0x0 | ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x2)))) <= a1 ? 1 : 0);  /* 0x100ce88a4 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d7ce80, ((0x65a0a1e3 ^ t8) | ~ (0x0 | ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x2)))) <= a1 ? 1 : 0) & ~ t9);  /* 0x100ce88b4 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100ce88bc */
    return 0;  /* 0x100ce88bc */
    /* decoy store removed: slot never read */
    if ((0x1 == (0x0 | (*(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x1)))))) goto L_100ce8db8;  /* 0x100ce88e4 */
    goto L_100ce8798;  /* 0x100ce88e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cb80, 0x0));  /* table 101d7cb80, 64 entries */  /* 0x100ce8900 */
    return 0;  /* 0x100ce8900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cb90, 0x0));  /* table 101d7cb90, 64 entries */  /* 0x100ce891c */
    return 0;  /* 0x100ce891c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cf10, 0x1));  /* table 101d7cf10, 64 entries */  /* 0x100ce8944 */
    return 0;  /* 0x100ce8944 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((((*(uint64_t *)(a0 + 0x58)) & 0x1) + ((*(uint64_t *)(a0 + 0x58)) | 0x1) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)));  /* 0x100ce8974 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ce897c */
    return 0;  /* 0x100ce897c */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d7cbd0, (((*(uint64_t *)(a0 + 0x58)) & 0x1) + ((*(uint64_t *)(a0 + 0x58)) | 0x1) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0));  /* 0x100ce8994 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100ce899c */
    return 0;  /* 0x100ce899c */
L_100ce89a0:;
    /* 0x100ce89a8: movi d0, #0000000000000000 */
    t13 = sub_100ce9e58(a2, ((*(uint64_t *)(a0 + 0x58)) & 0x1) + ((*(uint64_t *)(a0 + 0x58)) | 0x1), *(uint8_t *)((*(uint64_t *)(a0 + 0x90)) + (0x3)), a3, a4, a5);  /* 0x100ce89b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((((*(uint64_t *)(a0 + 0x58)) & 0x1) + ((*(uint64_t *)(a0 + 0x58)) | 0x1) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)));  /* 0x100ce89d8 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ce89e0 */
    return 0;  /* 0x100ce89e0 */
    t15 = ((*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) < (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce89ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cc10, t15));  /* table 101d7cc10, 64 entries */  /* 0x100ce8a00 */
    return 0;  /* 0x100ce8a00 */
L_100ce8a04:;
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101d7cc40, (0 < (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) ? 1 : 0));  /* 0x100ce8a1c */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100ce8a24 */
    return 0;  /* 0x100ce8a24 */
    t17 = ((*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) == (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce8a2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cb10, t17));  /* table 101d7cb10, 64 entries */  /* 0x100ce8a40 */
    return 0;  /* 0x100ce8a40 */
    /* decoy store removed: slot never read */
    if ((0x101d7cc40 < t16)) goto L_100ce8a64;  /* 0x100ce8a60 */
    goto L_100ce834c;  /* 0x100ce8a60 */
    t18 = ((*(uint64_t *)(a0 + 0x58)) & 0x1) + ((*(uint64_t *)(a0 + 0x58)) | 0x1) + (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0)));  /* 0x100ce8a64 */
    /* decoy store removed: slot never read */
    t19 = ((*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + (0x101d7cc40))) < (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce8a78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cf30, t19));  /* table 101d7cf30, 64 entries */  /* 0x100ce8a8c */
    return 0;  /* 0x100ce8a8c */
    t20 = ((*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + (0x101d7cc40))) < (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce8a94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cf40, t20));  /* table 101d7cf40, 64 entries */  /* 0x100ce8aa8 */
    return 0;  /* 0x100ce8aa8 */
    t21 = ((*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + (0x101d7cc40))) == (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce8ab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cf50, t21));  /* table 101d7cf50, 64 entries */  /* 0x100ce8ac8 */
    return 0;  /* 0x100ce8ac8 */
    t22 = ((*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) < (*(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce8ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cfb0, t22));  /* table 101d7cfb0, 64 entries */  /* 0x100ce8ae8 */
    return 0;  /* 0x100ce8ae8 */
    /* 0x100ce8b18: fadd s7, s0, s2 */
    /* 0x100ce8b1c: fadd s7, s7, s4 */
    /* 0x100ce8b20: fadd s7, s7, s8 */
    /* 0x100ce8b24: fadd s7, s7, s10 */
    /* 0x100ce8b28: fadd s16, s1, s3 */
    /* 0x100ce8b2c: fadd s16, s16, s5 */
    /* 0x100ce8b30: fadd s16, s16, s9 */
    /* 0x100ce8b34: fadd s16, s16, s11 */
    /* 0x100ce8b38: fabs s17, s7 */
    /* 0x100ce8b3c: fabs s18, s16 */
    /* 0x100ce8b40: fneg s16, s16 */
    /* 0x100ce8b44: fneg s7, s7 */
    /* 0x100ce8b48: fcmp s17, s18 */
    /* 0x100ce8b4c: fcsel s12, s6, s7, gt */
    /* 0x100ce8b50: fcsel s13, s16, s6, gt */
    t23 = sub_100ce9ed0(a2, ((*(uint64_t *)(a0 + 0x58)) & 0x1) + ((*(uint64_t *)(a0 + 0x58)) | 0x1), *(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0)), a3, a4, a5);  /* 0x100ce8b58 */
    /* 0x100ce8b60: fmov s0, s8 */
    /* 0x100ce8b64: fmov s1, s9 */
    /* 0x100ce8b68: fmov s2, s10 */
    /* 0x100ce8b6c: fmov s3, s11 */
    /* 0x100ce8b70: fmov s4, s12 */
    /* 0x100ce8b74: fmov s5, s13 */
    t24 = sub_100ce9ed0(a2, ((*(uint64_t *)(a0 + 0x58)) & 0x1) + ((*(uint64_t *)(a0 + 0x58)) | 0x1), *(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0)), a3, a4, a5);  /* 0x100ce8b78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t18 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce8ba4 */
    return 0;  /* 0x100ce8ba4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1530)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1530)))) goto L_100ce834c;  /* 0x100ce8bc4 */
L_100ce8bc8:;
L_100ce8bd4:;
    /* 0x100ce8be0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce8be4 */
    /* 0x100ce8be8: fcvtzs w2, s0 */
    /* 0x100ce8bf0: fcvtzs w3, s0 */
    t25 = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0)), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8c0c */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101d7cc00, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1530)) + (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1530)) ? 1 : 0));  /* 0x100ce8c28 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100ce8c30 */
    return 0;  /* 0x100ce8c30 */
L_100ce8c34:;
    goto L_100ce8bd4;  /* 0x100ce8c38 */
L_100ce8c3c:;
    /* decoy store removed: slot never read */
    if (((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1530))) == (*(uint32_t *)(a2 + 0x10)))) goto L_100ce8c58;  /* 0x100ce8c54 */
    goto L_100ce9474;  /* 0x100ce8c54 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1530)) < (*(uint32_t *)(a2 + 0x10)))) goto L_100ce834c;  /* 0x100ce8c74 */
L_100ce8c78:;
L_100ce8c84:;
    t27 = (*(uint32_t *)(a2 + 0x10)) & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)))) + (*(uint32_t *)(a2 + 0x10)) | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce8c94 */
    t28 = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8ca8 */
    t29 = ((*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1530)) ? 1 : 0);  /* 0x100ce8cb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ccc0, t29));  /* table 101d7ccc0, 64 entries */  /* 0x100ce8ccc */
    return 0;  /* 0x100ce8ccc */
L_100ce8cd0:;
    goto L_100ce8c84;  /* 0x100ce8cd4 */
L_100ce8cd8:;
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101d7cf60, (0x101d7ccc0 < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)) ? 1 : 0));  /* 0x100ce8ce8 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100ce8cf0 */
    return 0;  /* 0x100ce8cf0 */
    t31 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1530)) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)) ? 1 : 0);  /* 0x100ce8cfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cf90, t31));  /* table 101d7cf90, 64 entries */  /* 0x100ce8d10 */
    return 0;  /* 0x100ce8d10 */
    t32 = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8d48 */
    /* 0x100ce8d50: fmov s0, s8 */
    /* 0x100ce8d54: fmov s1, s9 */
    /* 0x100ce8d58: fmov s2, s10 */
    /* 0x100ce8d5c: fmov s3, s11 */
    /* 0x100ce8d60: fmov s4, s12 */
    /* 0x100ce8d64: fmov s5, s13 */
    t33 = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8d68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t18 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce8d94 */
    return 0;  /* 0x100ce8d94 */
L_100ce8d98:;
    t34 = ((ax_dispatch(0x101d7cb40, ((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1530))) == (*(uint32_t *)(a2 + 0x10)) ? 1 : 0))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1534)) ? 1 : 0);  /* 0x100ce8da0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cdc0, t34));  /* table 101d7cdc0, 64 entries */  /* 0x100ce8db4 */
    return 0;  /* 0x100ce8db4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1534)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1534)))) goto L_100ce834c;  /* 0x100ce8de8 */
    goto L_100ce9184;  /* 0x100ce8de8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1534)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1534)))) goto L_100ce834c;  /* 0x100ce8e08 */
    /* 0x100ce8e30: movi d5, #0000000000000000 */
    /* 0x100ce8e38: fmov s1, s8 */
    /* 0x100ce8e3c: fmov s3, s9 */
    t35 = sub_100ce9ed0(a2, *(uint32_t *)(((uint64_t)ax_frame) + 0x1534), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8e40 */
    /* 0x100ce8e44: fadd s0, s8, s9 */
    /* 0x100ce8e48: fadd s0, s0, s12 */
    /* 0x100ce8e4c: fneg s5, s0 */
    /* 0x100ce8e50: movi d1, #0000000000000000 */
    /* 0x100ce8e58: fmov s0, s10 */
    /* 0x100ce8e5c: fmov s2, s11 */
    /* 0x100ce8e60: fmov s3, s12 */
    /* 0x100ce8e64: fmov s4, s13 */
    t36 = sub_100ce9ed0(a2, *(uint32_t *)(((uint64_t)ax_frame) + 0x1534), *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8e68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t18 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce8e94 */
    return 0;  /* 0x100ce8e94 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1528)))) goto L_100ce8eb8;  /* 0x100ce8eb4 */
    goto L_100ce834c;  /* 0x100ce8eb4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1528)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1528)))) goto L_100ce834c;  /* 0x100ce8ed4 */
    /* 0x100ce8ef4: movi d1, #0000000000000000 */
    /* 0x100ce8ef8: movi d5, #0000000000000000 */
    /* 0x100ce8f00: fmov s3, s8 */
    t37 = sub_100ce9ed0(a2, t18, *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8f04 */
    /* 0x100ce8f08: fneg s3, s8 */
    /* 0x100ce8f0c: movi d1, #0000000000000000 */
    /* 0x100ce8f10: movi d5, #0000000000000000 */
    /* 0x100ce8f18: fmov s0, s9 */
    /* 0x100ce8f1c: fmov s2, s10 */
    /* 0x100ce8f20: fmov s4, s11 */
    t38 = sub_100ce9ed0(a2, t18, *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14), a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8f24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t18 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce8f50 */
    return 0;  /* 0x100ce8f50 */
    /* decoy store removed: slot never read */
    if (((((a1 - 0xf9a8c669) + 0x1) + 0xf9a8c669) > (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)))) goto L_100ce8ff8;  /* 0x100ce8f70 */
    /* decoy store removed: slot never read */
    if (((((a1 - 0xf9a8c669) + 0x1) + 0xf9a8c669) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)))) goto L_100ce8f94;  /* 0x100ce8f90 */
    goto L_100ce8f9c;  /* 0x100ce8f90 */
    t39 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t18 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)))) + (((a1 - 0xf9a8c669) + 0x1) + 0xf9a8c669));  /* 0x100ce8f98 */
    t40 = sub_100ce5ffc(*(uint64_t *)(a0 + 0x80), t18, t39, a3, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8fa4 */
    t41 = sub_100ce67f8((*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)(a2 + 0x10)) + 0x14)), *(uint32_t *)(((uint64_t)ax_frame) + 0x1530), t40, t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8fb8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)))) goto L_100ce834c;  /* 0x100ce8fec */
    goto L_100ce9184;  /* 0x100ce8fec */
L_100ce8ff0:;
    ___stack_chk_fail(*(uint32_t *)(((uint64_t)ax_frame) + 0x1520), *(uint32_t *)(((uint64_t)ax_frame) + 0x1530), t40);  /* 0x100ce8ff0 */
L_100ce8ff4:;
    t42 = sub_101777320(0, *(uint32_t *)(((uint64_t)ax_frame) + 0x1530), t40, t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8ff4 */
    t43 = sub_101776dc4(t42, *(uint32_t *)(((uint64_t)ax_frame) + 0x1530), t40, t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce8ff8 */
L_100ce8ffc:;
    /* 0x100ce900c: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9010 */
    /* 0x100ce9014: fcvtzs w2, s0 */
    /* 0x100ce901c: fcvtzs w3, s0 */
    t44 = sub_100ce9fac(a2, *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))), t40, t18, *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))), *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce9038 */
    t45 = (sp + (*(uint32_t *)(a2 + 0x10))) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce9040 */
    /* decoy store removed: slot never read */
    if ((t45 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)))) {
        goto L_100ce9d44;  /* 0x100ce905c */
    }
    /* 0x100ce9068: movi d1, #0000000000000000 */
    /* 0x100ce9070: fadd s1, s2, s1 */
    /* 0x100ce9074: fadd s0, s0, s3 */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce9078 */
    *(uint64_t *)(a2 + 0x18) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce9078 */
    /* 0x100ce907c: fcvtzs w2, s1 */
    /* 0x100ce9080: fcvtzs w3, s0 */
    t46 = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520))) + (sp + (*(uint32_t *)(a2 + 0x10)))), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce909c */
    /* decoy store removed: slot never read */
    if (((t45 + (*(uint32_t *)(a2 + 0x10))) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)))) goto L_100ce8ffc;  /* 0x100ce90c0 */
    goto L_100ce9d44;  /* 0x100ce90c0 */
    /* decoy store removed: slot never read */
    if ((0x101d7cdd0 < (*(uint32_t *)(a2 + 0x10)))) goto L_100ce9160;  /* 0x100ce90dc */
    /* decoy store removed: slot never read */
    if ((0x101d7cdd0 < (*(uint32_t *)(a2 + 0x10)))) goto L_100ce93f4;  /* 0x100ce90f8 */
    /* decoy store removed: slot never read */
    if (((t45 + (*(uint32_t *)(a2 + 0x10))) == (*(uint32_t *)(a2 + 0x10)))) goto L_100ce9118;  /* 0x100ce9114 */
    goto L_100ce9474;  /* 0x100ce9114 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) < (*(uint32_t *)(a2 + 0x10)))) goto L_100ce834c;  /* 0x100ce9134 */
L_100ce9138:;
    /* decoy store removed: slot never read */
    t47 = ax_dispatch(0x101d7cc90, ((*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) ? 1 : 0));  /* 0x100ce9154 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100ce915c */
    return 0;  /* 0x100ce915c */
L_100ce9160:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) < (*(uint32_t *)(a2 + 0x10)))) goto L_100ce834c;  /* 0x100ce9180 */
    t48 = ((/* subs */ 0) > (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10))))) ? 1 : 0);  /* 0x100ce9198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cea0, t48));  /* table 101d7cea0, 64 entries */  /* 0x100ce91ac */
    return 0;  /* 0x100ce91ac */
    /* 0x100ce91b0: fcvtzs w8, s0 */
    t49 = (/* subs */ 0) & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce91b4 */
    t50 = (/* subs */ 0) | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce91b8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + (/* subs */ 0))) = *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0));  /* 0x100ce91cc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) goto L_100ce9344;  /* 0x100ce91e8 */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((0x101d7cec0) + ((0x101d7ceb0 >> (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))));  /* 0x100ce9218 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100ce9220 */
    return 0;  /* 0x100ce9220 */
    t52 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) < (0x101d7ceb0 >> (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) ? 1 : 0);  /* 0x100ce922c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ced0, t52));  /* table 101d7ced0, 64 entries */  /* 0x100ce9240 */
    return 0;  /* 0x100ce9240 */
    t53 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) << (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) << (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ^ 0);  /* 0x100ce924c */
    t54 = t53 - ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) << (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) & ~ 0);  /* 0x100ce9250 */
    t55 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ^ (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce925c */
    /* decoy store removed: slot never read */
    if ((t55 == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) goto L_100ce92c8;  /* 0x100ce9278 */
    goto L_100ce9224;  /* 0x100ce9278 */
    t56 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ^ (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce9284 */
    t57 = (t54 + (t54 ^ (*(uint8_t *)((*(uint64_t *)(a0 + 0x60)) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))))) - (t54 & ~ (*(uint8_t *)((*(uint64_t *)(a0 + 0x60)) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))));  /* 0x100ce9298 */
    t58 = ((t55 + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce92ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cee0, t58));  /* table 101d7cee0, 64 entries */  /* 0x100ce92c4 */
    return 0;  /* 0x100ce92c4 */
    t59 = (t57 > (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) : *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce92d4 */
    t60 = (t57 > (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) : t59);  /* 0x100ce92e4 */
    t61 = (/* csinc */ 0) ^ (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) | ((/* adds */ 0) >= t57 ? 0 : (t57 >= (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0));  /* 0x100ce9304 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cef0, t61));  /* table 101d7cef0, 64 entries */  /* 0x100ce9318 */
    return 0;  /* 0x100ce9318 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t62 = ((0 >> (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce932c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cf00, t62));  /* table 101d7cf00, 64 entries */  /* 0x100ce9340 */
    return 0;  /* 0x100ce9340 */
    t63 = (*(uint64_t *)(sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) >> (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce935c */
    t64 = (*(uint64_t *)(sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) >> (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce9360 */
    /* decoy store removed: slot never read */
    t65 = (*(uint64_t *)(sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) >> (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce936c */
    ax_indirect_jump(*(uint64_t *)((0x101d7cec0) + (t65 & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))));  /* runtime-computed target */  /* 0x100ce9380 */
    return 0;  /* 0x100ce9380 */
    t66 = sub_101777848(t41, *(uint32_t *)(a2 + 0x10), 0 /* unrenderable argument */, t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9384 */
    t67 = (*(uint64_t *)(sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce9388 */
    t68 = sub_100ce5ffc(t66, t67 | (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))), 0 /* unrenderable argument */, t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9394 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t69 = ((t67 | (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) >> (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce93b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cf00, t69));  /* table 101d7cf00, 64 entries */  /* 0x100ce93c4 */
    return 0;  /* 0x100ce93c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((0 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce93f0 */
    return 0;  /* 0x100ce93f0 */
    t70 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) < (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce93fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cc60, t70));  /* table 101d7cc60, 64 entries */  /* 0x100ce9410 */
    return 0;  /* 0x100ce9410 */
L_100ce9414:;
    t71 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) + 0x0) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9424 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cc70, t71));  /* table 101d7cc70, 64 entries */  /* 0x100ce9438 */
    return 0;  /* 0x100ce9438 */
    /* decoy store removed: slot never read */
    if ((0x101d7cc70 < (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) goto L_100ce9608;  /* 0x100ce9454 */
    /* decoy store removed: slot never read */
    if ((0x101d7cc70 < (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) goto L_100ce974c;  /* 0x100ce9470 */
    /* 0x100ce947c: ccmp w23, #0x1c, #4, lo */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2 + 0x10)) != (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) goto L_100ce834c;  /* 0x100ce9494 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) goto L_100ce9530;  /* 0x100ce94bc */
    t72 = (0 >= (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0) | (/* csinc */ 0) ^ (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce94dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb58)) + (t72 ^ (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))));  /* runtime-computed target */  /* 0x100ce94f4 */
    return 0;  /* 0x100ce94f4 */
    /* decoy store removed: slot never read */
    t73 = sub_100ce6b24(sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))), 0, *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9500 */
    /* 0x100ce9510: scvtf s0, w8 */
    t74 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) > (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce9518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb38)) + (t74)));  /* runtime-computed target */  /* 0x100ce952c */
    return 0;  /* 0x100ce952c */
    t75 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) + 0x0) < (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb38)) + (t74))) ? 1 : 0);  /* 0x100ce9538 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cfe0, t75));  /* table 101d7cfe0, 64 entries */  /* 0x100ce954c */
    return 0;  /* 0x100ce954c */
    t76 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce955c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb78)) + (t76)));  /* runtime-computed target */  /* 0x100ce9570 */
    return 0;  /* 0x100ce9570 */
    t77 = *(uint8_t *)(((0 >= (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0)) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) + 0x0));  /* 0x100ce9578 */
    t78 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) << (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) | 0) | t77;  /* 0x100ce957c */
    t79 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce9580 */
    /* decoy store removed: slot never read */
    t80 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb78)) + ((t79 == (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0)));  /* 0x100ce9594 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x100ce95a0 */
    return 0;  /* 0x100ce95a0 */
    /* decoy store removed: slot never read */
    /* 0x100ce95ac: scvtf s0, w12, #0x10 */
    t81 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) > (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce95b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb38)) + (t81)));  /* runtime-computed target */  /* 0x100ce95c8 */
    return 0;  /* 0x100ce95c8 */
L_100ce95cc:;
    *(uint64_t *)(((sp + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) + ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10))))) = *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0));  /* 0x100ce95dc */
    t82 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1520)) - (*(uint32_t *)(a2 + 0x10)) | (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)));  /* 0x100ce95e0 */
    t83 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) + 0x0) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0);  /* 0x100ce95f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + (t83)));  /* runtime-computed target */  /* 0x100ce9604 */
    return 0;  /* 0x100ce9604 */
    /* decoy store removed: slot never read */
    if ((t82 < (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))))) goto L_100ce834c;  /* 0x100ce9624 */
L_100ce9628:;
L_100ce964c:;
    /* 0x100ce9654: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce9658 */
    /* 0x100ce965c: fcvtzs w2, s0 */
    /* 0x100ce9664: fcvtzs w3, s0 */
    t84 = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9680 */
    t85 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) - (*(uint32_t *)(a2 + 0x10)) < ((t82 - 0x63130000) - (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + 0x63130000) ? 1 : 0);  /* 0x100ce968c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cd10, t85));  /* table 101d7cd10, 64 entries */  /* 0x100ce96a4 */
    return 0;  /* 0x100ce96a4 */
L_100ce96a8:;
    goto L_100ce964c;  /* 0x100ce96ac */
L_100ce96b0:;
    t86 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10)) < t82 ? 1 : 0);  /* 0x100ce96bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cd20, t86));  /* table 101d7cd20, 64 entries */  /* 0x100ce96d4 */
    return 0;  /* 0x100ce96d4 */
L_100ce96d8:;
    t87 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) - (*(uint32_t *)(a2 + 0x10)) ^ (*(uint32_t *)(a2 + 0x10));  /* 0x100ce96e0 */
    t88 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) - (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((t82 & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) - (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce96f4 */
    t89 = t88 & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((t82 & (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)))) - (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce96f8 */
    t90 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) - (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (t89)));  /* 0x100ce9700 */
    t91 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) ^ (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (t90)));  /* 0x100ce9708 */
    t92 = sub_100ce9ed0(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce971c */
    t93 = *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9720 */
    t94 = *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9724 */
    t95 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) + 0x0) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0);  /* 0x100ce9734 */
    /* decoy store removed: slot never read */
    t96 = *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9744 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + (t95)));  /* runtime-computed target */  /* 0x100ce9748 */
    return 0;  /* 0x100ce9748 */
    t97 = *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce974c */
    t98 = (t94 < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))))) ? 1 : 0);  /* 0x100ce9754 */
    /* decoy store removed: slot never read */
    t99 = *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9764 */
    ax_indirect_jump(ax_dispatch(0x101d7cd30, t98));  /* table 101d7cd30, 64 entries */  /* 0x100ce9768 */
    return 0;  /* 0x100ce9768 */
L_100ce976c:;
    t100 = *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce976c */
    t101 = t94 ^ (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce9770 */
    t102 = t94 | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce9774 */
    t103 = (t102 & t101) + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10)))));  /* 0x100ce977c */
    /* decoy store removed: slot never read */
    t104 = *(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) + (*(uint32_t *)(a2 + 0x10))));  /* 0x100ce9794 */
    if ((t103 < t94)) {
        goto L_100ce9d44;  /* 0x100ce9798 */
    }
    /* 0x100ce97a4: movi d1, #0000000000000000 */
    /* 0x100ce97a8: fcsel s7, s1, s0, eq */
    t105 = ((*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508)) ? 1 : 0);  /* 0x100ce97b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cd50, t105));  /* table 101d7cd50, 64 entries */  /* 0x100ce97dc */
    return 0;  /* 0x100ce97dc */
L_100ce97e0:;
    /* 0x100ce97e0: movi d5, #0000000000000000 */
    /* 0x100ce97e8: fmov s0, s1 */
    /* 0x100ce97ec: fmov s1, s7 */
    /* 0x100ce97f0: fmov s4, s6 */
    t106 = sub_100ce9ed0(a2, (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) + 0x0) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))), t100, t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce97f4 */
    /* decoy store removed: slot never read */
    t107 = ax_dispatch(0x101d7cd60, ((t101 & t94) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) < t94 ? 1 : 0));  /* 0x100ce9814 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x100ce981c */
    return 0;  /* 0x100ce981c */
    t108 = sub_10177830c(t106, (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0)) + 0x0) + (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))), *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9820 */
    /* decoy store removed: slot never read */
    if ((0x101d7cd60 < (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))))) goto L_100ce9a54;  /* 0x100ce983c */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))))) goto L_100ce98f8;  /* 0x100ce985c */
    /* decoy store removed: slot never read */
    t109 = (((/* cinc */ 0 + 0xffffffffab120000) + 0x54ee0000) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) < (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) ? ((/* cinc */ 0 + 0xffffffffab120000) + 0x54ee0000) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) : ((/* cinc */ 0 + 0xffffffffab120000) + 0x54ee0000) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))));  /* 0x100ce9890 */
    t110 = ((t101 & t94) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) ^ t109) + ((t101 & t94) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) & t109);  /* 0x100ce989c */
    /* 0x100ce98a4: ccmp w8, w9, #8, ge */
    t111 = (t110 >= (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) ? 1 : 0) ^ (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)));  /* 0x100ce98ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cbb0, t111));  /* table 101d7cbb0, 64 entries */  /* 0x100ce98c0 */
    return 0;  /* 0x100ce98c0 */
L_100ce98c4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce98f4 */
    return 0;  /* 0x100ce98f4 */
    t112 = (((/* cinc */ 0 + 0xffffffffab120000) + 0x54ee0000) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) < (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) ? ((/* cinc */ 0 + 0xffffffffab120000) + 0x54ee0000) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) : ((/* cinc */ 0 + 0xffffffffab120000) + 0x54ee0000) + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))));  /* 0x100ce9908 */
    t113 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)))) ^ t112) + ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)))) & t112);  /* 0x100ce9914 */
    /* 0x100ce991c: ccmp w8, w9, #8, ge */
    t114 = (t113 >= (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) ? 1 : 0) ^ (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)));  /* 0x100ce9924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cbb0, t114));  /* table 101d7cbb0, 64 entries */  /* 0x100ce9938 */
    return 0;  /* 0x100ce9938 */
L_100ce993c:;
    t115 = sub_101777db4(*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t110, *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce993c */
    /* decoy store removed: slot never read */
    if ((t113 < (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))))) goto L_100ce834c;  /* 0x100ce995c */
L_100ce9960:;
    t116 = (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103))) - (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)))) + (/* subs */ 0)));  /* 0x100ce9968 */
    t117 = sub_100ce9e58(a2, t110, *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9974 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce99a4 */
    return 0;  /* 0x100ce99a4 */
L_100ce99a8:;
    t118 = (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10)) | (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)))) + (t116)));  /* 0x100ce99a8 */
    t119 = (t118 - (*(uint32_t *)((((uint64_t)ax_frame) + 0x1468) + (/* subs */ 0))) + (*(uint32_t *)(a2 + 0x10))) << (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)))) + (t116)));  /* 0x100ce99b0 */
    /* 0x100ce99c0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a2 + 0x10);  /* 0x100ce99c4 */
    /* 0x100ce99c8: fcvtzs w2, s0 */
    /* 0x100ce99d0: fcvtzs w3, s0 */
    t120 = sub_100ce9fac(a2, *(uint32_t *)(a2 + 0x10), *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce99ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce9a18 */
    return 0;  /* 0x100ce9a18 */
    t121 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)))) & t112) < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ca90, t121));  /* table 101d7ca90, 64 entries */  /* 0x100ce9a34 */
    return 0;  /* 0x100ce9a34 */
    t122 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)))) & t112) < (*(uint32_t *)(a2 + 0x10)) ? 1 : 0);  /* 0x100ce9a3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7caa0, t122));  /* table 101d7caa0, 64 entries */  /* 0x100ce9a50 */
    return 0;  /* 0x100ce9a50 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb18) = (t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0);  /* 0x100ce9a80 */
    t123 = *(uint64_t *)(((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)));  /* 0x100ce9a88 */
    ax_indirect_jump(t123);  /* runtime-computed target */  /* 0x100ce9a94 */
    return 0;  /* 0x100ce9a94 */
    /* decoy store removed: slot never read */
    if ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)))) goto L_100ce834c;  /* 0x100ce9ab4 */
L_100ce9ab8:;
    /* 0x100ce9ac0: movi d1, #0000000000000000 */
    t124 = sub_100ce9e58(a2, t110, *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9ac8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t125 = *(uint64_t *)(((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)));  /* 0x100ce9af0 */
    ax_indirect_jump(t125);  /* runtime-computed target */  /* 0x100ce9af8 */
    return 0;  /* 0x100ce9af8 */
    t126 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)))) & t112) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce9b00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ca10, t126));  /* table 101d7ca10, 64 entries */  /* 0x100ce9b14 */
    return 0;  /* 0x100ce9b14 */
    t127 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb18)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)))) & t112) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce9b1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ca50, t127));  /* table 101d7ca50, 64 entries */  /* 0x100ce9b30 */
    return 0;  /* 0x100ce9b30 */
    t128 = ((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce9b3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ccd0, t128));  /* table 101d7ccd0, 64 entries */  /* 0x100ce9b50 */
    return 0;  /* 0x100ce9b50 */
L_100ce9b54:;
    t129 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) & (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)));  /* 0x100ce9b74 */
    t130 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) | (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)));  /* 0x100ce9b78 */
L_100ce9b8c:;
    t131 = ((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) & 0xb7902e96a760000) | ((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) & ~ 0xb7902e96a760000);  /* 0x100ce9ba8 */
    /* 0x100ce9bac: bfxil x12, x8, #0, #1 */
    t132 = t131 ^ (0xb7902e96a760000 & (*(uint32_t *)(sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))))));  /* 0x100ce9bb0 */
    t133 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) & (*(uint32_t *)(sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))));  /* 0x100ce9bb4 */
    t134 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) & (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x8));  /* 0x100ce9bc4 */
    t135 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ^ (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x8));  /* 0x100ce9bc8 */
    t136 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) & (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + (t135 + t134)));  /* 0x100ce9bd4 */
    t137 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ^ (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + (t135 + t134)));  /* 0x100ce9bd8 */
    t138 = sub_100ce9ed0(a2, t110, *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9bec */
    t139 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14));  /* 0x100ce9bf0 */
    /* decoy store removed: slot never read */
    t140 = ax_dispatch(0x101d7cce0, ((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) < (t129 + t130) ? 1 : 0));  /* 0x100ce9c04 */
    t141 = (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) - (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14));  /* 0x100ce9c08 */
    ax_indirect_jump(t140);  /* runtime-computed target */  /* 0x100ce9c10 */
    return 0;  /* 0x100ce9c10 */
L_100ce9c14:;
    t142 = (sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14));  /* 0x100ce9c14 */
    goto L_100ce9b8c;  /* 0x100ce9c18 */
L_100ce9c1c:;
    t143 = ((t139 | (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14))) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce9c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ccf0, t143));  /* table 101d7ccf0, 64 entries */  /* 0x100ce9c48 */
    return 0;  /* 0x100ce9c48 */
L_100ce9c4c:;
    t144 = t141 + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14))) + t141));  /* 0x100ce9c58 */
    t145 = (((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) - t141) == (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14))) + (t144))) ? 1 : 0);  /* 0x100ce9c68 */
    t146 = t141 + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14))) + (t144)));  /* 0x100ce9c6c */
    /* decoy store removed: slot never read */
    t147 = *(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14))) + (t144));  /* 0x100ce9c7c */
    ax_indirect_jump(ax_dispatch(0x101d7cca0, t145));  /* table 101d7cca0, 64 entries */  /* 0x100ce9c80 */
    return 0;  /* 0x100ce9c80 */
L_100ce9c84:;
    /* 0x100ce9c84: movi d4, #0000000000000000 */
    goto L_100ce9c90;  /* 0x100ce9c88 */
L_100ce9c8c:;
L_100ce9c90:;
    t148 = sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14))) + (t146)));  /* 0x100ce9c90 */
    /* 0x100ce9c98: movi d1, #0000000000000000 */
    t149 = sub_100ce9ed0(a2, t110, *(uint32_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x1508))) + (t103)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9ca0 */
    t150 = ((t146 + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce9cb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cc70, t150));  /* table 101d7cc70, 64 entries */  /* 0x100ce9cc8 */
    return 0;  /* 0x100ce9cc8 */
L_100ce9ccc:;
    t151 = (((*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) - t146) == (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t146 + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))))) ? 1 : 0);  /* 0x100ce9cec */
    t152 = t146 + (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t146 + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143)))))));  /* 0x100ce9cf0 */
    /* decoy store removed: slot never read */
    t153 = *(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t146 + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))));  /* 0x100ce9d00 */
    ax_indirect_jump(ax_dispatch(0x101d7cc80, t151));  /* table 101d7cc80, 64 entries */  /* 0x100ce9d04 */
    return 0;  /* 0x100ce9d04 */
L_100ce9d08:;
    /* 0x100ce9d08: movi d5, #0000000000000000 */
    goto L_100ce9d14;  /* 0x100ce9d0c */
L_100ce9d10:;
L_100ce9d14:;
    /* 0x100ce9d14: movi d0, #0000000000000000 */
    t154 = sub_100ce9ed0(a2, t110, *(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9d1c */
    t155 = ((t152 + (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152)))) < (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0))) ? 1 : 0);  /* 0x100ce9d2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cc90, t155));  /* table 101d7cc90, 64 entries */  /* 0x100ce9d40 */
    return 0;  /* 0x100ce9d40 */
L_100ce9d44:;
    /* decoy store removed: slot never read */
    t156 = *(uint64_t *)(((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)) + ((t110 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x144c)) ? 1 : 0)));  /* 0x100ce9d60 */
    ax_indirect_jump(t156);  /* runtime-computed target */  /* 0x100ce9d6c */
    return 0;  /* 0x100ce9d6c */
L_100ce9d70:;
    t157 = (t110 & (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152)))) + (t110 | (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152))));  /* 0x100ce9d7c */
    /* decoy store removed: slot never read */
    t158 = *(uint8_t *)((*(uint64_t *)(sp + (*(uint32_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(a2 + 0x10))) + (/* subs */ 0)))) + 0x14)))) + (t110));  /* 0x100ce9d84 */
    t159 = (t158 < (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152))) ? 1 : 0);  /* 0x100ce9d90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7c9f0, t159));  /* table 101d7c9f0, 64 entries */  /* 0x100ce9da4 */
    return 0;  /* 0x100ce9da4 */
    t160 = (t158 < (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152))) ? 1 : 0);  /* 0x100ce9db0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ca00, t160));  /* table 101d7ca00, 64 entries */  /* 0x100ce9dc4 */
    return 0;  /* 0x100ce9dc4 */
    t161 = (t158 < (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152))) ? 1 : 0);  /* 0x100ce9dcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7ca80, t161));  /* table 101d7ca80, 64 entries */  /* 0x100ce9de0 */
    return 0;  /* 0x100ce9de0 */
L_100ce9de4:;
    /* 0x100ce9de4: movi d4, #0000000000000000 */
    /* 0x100ce9dec: fmov s0, s7 */
    /* 0x100ce9df0: fmov s5, s6 */
    t162 = sub_100ce9ed0(a2, t110, *(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152)), t18, *(uint32_t *)(a2 + 0x10), *(uint32_t *)(a2 + 0x10));  /* 0x100ce9df4 */
    t163 = ((*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152)) + 0xb7902e96a760000) < (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152))) ? 1 : 0);  /* 0x100ce9e08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cd60, t163));  /* table 101d7cd60, 64 entries */  /* 0x100ce9e1c */
    return 0;  /* 0x100ce9e1c */
L_100ce9e20:;
    /* 0x100ce9e20: movi d7, #0000000000000000 */
    t164 = (t158 == (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152))) ? 1 : 0);  /* 0x100ce9e28 */
    t165 = (sp + (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152)))) + (*(uint32_t *)((sp + (*(uint32_t *)((t148) + (ax_dispatch(0x101d7ccf0, t143))))) + (t152)) + 0xb7902e96a760000);  /* 0x100ce9e30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7cd50, t164));  /* table 101d7cd50, 64 entries */  /* 0x100ce9e54 */
    return 0;  /* 0x100ce9e54 */
L_100ce8390:;  /* target 0x100ce8390 was not a block leader */
    /* control continues at the address above */
L_100ce83f4:;  /* target 0x100ce83f4 was not a block leader */
    /* control continues at the address above */
L_100ce8484:;  /* target 0x100ce8484 was not a block leader */
    /* control continues at the address above */
L_100ce852c:;  /* target 0x100ce852c was not a block leader */
    /* control continues at the address above */
L_100ce862c:;  /* target 0x100ce862c was not a block leader */
    /* control continues at the address above */
L_100ce867c:;  /* target 0x100ce867c was not a block leader */
    /* control continues at the address above */
L_100ce8720:;  /* target 0x100ce8720 was not a block leader */
    /* control continues at the address above */
L_100ce8798:;  /* target 0x100ce8798 was not a block leader */
    /* control continues at the address above */
L_100ce87e4:;  /* target 0x100ce87e4 was not a block leader */
    /* control continues at the address above */
L_100ce8818:;  /* target 0x100ce8818 was not a block leader */
    /* control continues at the address above */
L_100ce886c:;  /* target 0x100ce886c was not a block leader */
    /* control continues at the address above */
L_100ce8920:;  /* target 0x100ce8920 was not a block leader */
    /* control continues at the address above */
L_100ce8a28:;  /* target 0x100ce8a28 was not a block leader */
    /* control continues at the address above */
L_100ce8a64:;  /* target 0x100ce8a64 was not a block leader */
    /* control continues at the address above */
L_100ce8c58:;  /* target 0x100ce8c58 was not a block leader */
    /* control continues at the address above */
L_100ce8db8:;  /* target 0x100ce8db8 was not a block leader */
    /* control continues at the address above */
L_100ce8eb8:;  /* target 0x100ce8eb8 was not a block leader */
    /* control continues at the address above */
L_100ce8f94:;  /* target 0x100ce8f94 was not a block leader */
    /* control continues at the address above */
L_100ce8f9c:;  /* target 0x100ce8f9c was not a block leader */
    /* control continues at the address above */
L_100ce8ff8:;  /* target 0x100ce8ff8 was not a block leader */
    /* control continues at the address above */
L_100ce9118:;  /* target 0x100ce9118 was not a block leader */
    /* control continues at the address above */
L_100ce9184:;  /* target 0x100ce9184 was not a block leader */
    /* control continues at the address above */
L_100ce9224:;  /* target 0x100ce9224 was not a block leader */
    /* control continues at the address above */
L_100ce92c8:;  /* target 0x100ce92c8 was not a block leader */
    /* control continues at the address above */
L_100ce9344:;  /* target 0x100ce9344 was not a block leader */
    /* control continues at the address above */
L_100ce93f4:;  /* target 0x100ce93f4 was not a block leader */
    /* control continues at the address above */
L_100ce9474:;  /* target 0x100ce9474 was not a block leader */
    /* control continues at the address above */
L_100ce9530:;  /* target 0x100ce9530 was not a block leader */
    /* control continues at the address above */
L_100ce9608:;  /* target 0x100ce9608 was not a block leader */
    /* control continues at the address above */
L_100ce974c:;  /* target 0x100ce974c was not a block leader */
    /* control continues at the address above */
L_100ce98f8:;  /* target 0x100ce98f8 was not a block leader */
    /* control continues at the address above */
L_100ce9a54:;  /* target 0x100ce9a54 was not a block leader */
    /* control continues at the address above */
L_100ce9da8:;  /* target 0x100ce9da8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ce9e58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce9e58 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* 0x100ce9e6c: fmov s8, s1 */
    /* 0x100ce9e70: fmov s9, s0 */
    t1 = sub_100ce9f10(a0, a1, a2, a3, a4, a5);  /* 0x100ce9e78 */
    /* 0x100ce9e80: fadd s0, s0, s9 */
    /* 0x100ce9e84: fadd s1, s1, s8 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e88 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e88 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e8c */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9e8c */
    /* 0x100ce9e90: fcvtzs w2, s0 */
    /* 0x100ce9e94: fcvtzs w3, s1 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100ce9ec8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100ce9ec8 */
    }
    { /* branch to 0x100ce9fac outside this function */ }  /* 0x100ce9ecc */
L_100ce9ed0:;
    /* 0x100ce9ed4: fadd s0, s6, s0 */
    /* 0x100ce9ed8: fadd s1, s7, s1 */
    /* 0x100ce9edc: fadd s2, s0, s2 */
    /* 0x100ce9ee0: fadd s3, s1, s3 */
    /* 0x100ce9ee4: fadd s4, s2, s4 */
    /* 0x100ce9ee8: fadd s5, s3, s5 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9eec */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x10);  /* 0x100ce9eec */
    /* 0x100ce9ef0: fcvtzs w2, s4 */
    /* 0x100ce9ef4: fcvtzs w3, s5 */
    /* 0x100ce9ef8: fcvtzs w4, s0 */
    /* 0x100ce9efc: fcvtzs w5, s1 */
    /* 0x100ce9f00: fcvtzs w6, s2 */
    /* 0x100ce9f04: fcvtzs w7, s3 */
    { /* branch to 0x100ce9fac outside this function */ }  /* 0x100ce9f0c */
L_100ce9f10:;
    /* 0x100ce9f1c: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x8) + 0x101d7d000) + ((/* flags not traced: ne */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce9f5c */
    return 0;  /* 0x100ce9f5c */
L_100ce9f60:;
    /* 0x100ce9f64: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x8) + 0x101d7d000) + ((/* flags not traced: ne */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ce9f7c */
    return 0;  /* 0x100ce9f7c */
L_100ce9f80:;
    return (uint64_t)a0;  /* 0x100ce9f84 */
L_100ce9f88:;
    /* 0x100ce9f88: fcvtzs w2, s0 */
    /* 0x100ce9f8c: fcvtzs w3, s1 */
}

uint64_t sub_100ce9fac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ce9fac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100cea030:;
        t1 = sub_100cea0d0(a0, a2, a3, a3, a4, a5);  /* 0x100cea03c */
        /* decoy store removed: slot never read */
        if ((a1 == 0x4)) {
            goto L_100cea0ac;  /* 0x100cea058 */
        }
        t2 = sub_100cea0d0(a0, a4, a5, a3, a4, a5);  /* 0x100cea068 */
        t3 = sub_100cea0d0(a0, a6, a7, a3, a4, a5);  /* 0x100cea078 */
        goto L_100cea0ac;  /* 0x100cea07c */
    }
    /* 0x100cea08c: smaddl x8, w9, w10, x8 */
    *(uint8_t *)((*(uint64_t *)(a0 + 0x28)) + 0xc) = a1;  /* 0x100cea090 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x28)) = a7;  /* 0x100cea094 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x2) = a3;  /* 0x100cea098 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x4) = a4;  /* 0x100cea09c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x6) = a5;  /* 0x100cea0a0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8) = a6;  /* 0x100cea0a4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + 0xa) = a7;  /* 0x100cea0a8 */
L_100cea0ac:;
    *(uint64_t *)(a0 + 0x30) = (*(uint32_t *)(a0 + 0x30)) + 0x1;  /* 0x100cea0b4 */
    return (uint64_t)t3;  /* 0x100cea0cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x1c)) < a6)) goto L_100cea1cc;  /* 0x100cea188 */
L_100cea18c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x4)) == 0x0)) goto L_100cea1cc;  /* 0x100cea1a8 */
L_100cea1ac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x24)) < a7)) goto L_100cea230;  /* 0x100cea1c8 */
    goto L_100cea1f0;  /* 0x100cea1c8 */
L_100cea1cc:;
    *(uint64_t *)(t3 + 0x1c) = a6;  /* 0x100cea1cc */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101d7d090, ((*(uint32_t *)(t3 + 0x24)) < a7 ? 1 : 0)))) + (((*(uint32_t *)(t3 + 0x24)) < a7 ? 1 : 0)));  /* 0x100cea1e4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100cea1ec */
    return 0;  /* 0x100cea1ec */
L_100cea1f0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x4)) == 0x0)) goto L_100cea230;  /* 0x100cea20c */
L_100cea210:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x18)) > a6)) goto L_100cea294;  /* 0x100cea22c */
    goto L_100cea254;  /* 0x100cea22c */
L_100cea230:;
    *(uint64_t *)(t3 + 0x24) = a7;  /* 0x100cea230 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x18)) > a6)) goto L_100cea294;  /* 0x100cea250 */
L_100cea254:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x4)) == 0x0)) goto L_100cea294;  /* 0x100cea270 */
L_100cea274:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x20)) > a7)) goto L_100cea2d8;  /* 0x100cea290 */
    goto L_100cea2b8;  /* 0x100cea290 */
L_100cea294:;
    *(uint64_t *)(t3 + 0x18) = a6;  /* 0x100cea294 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x20)) > a7)) goto L_100cea2d8;  /* 0x100cea2b4 */
L_100cea2b8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3 + 0x4)) == 0x0)) goto L_100cea2d8;  /* 0x100cea2d4 */
    goto L_100cea2dc;  /* 0x100cea2d4 */
L_100cea2d8:;
    *(uint64_t *)(t3 + 0x20) = a7;  /* 0x100cea2d8 */
L_100cea2dc:;
    *(uint64_t *)(t3 + 0x4) = 0x1;  /* 0x100cea2e0 */
    return (uint64_t)t3;  /* 0x100cea2e8 */
}

uint64_t sub_100cea2ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cea2ec */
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
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x920];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4c)) == 0x0)) {
    L_100cea66c:;
        /* 0x100cea66c: movi v0.2d, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x4c0) = q0;  /* 0x100cea678 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x4c0) = 0x1;  /* 0x100cea680 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x480) = q0;  /* 0x100cea68c */
        t1 = sub_100ce7bf0(a0, a1, ((uint64_t)ax_frame) + 0x4c0, a3, a4, a5);  /* 0x100cea69c */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) goto L_100ceac44;  /* 0x100cea6b8 */
    L_100cea6bc:;
        /* 0x100cea6d8: smaddl x0, w10, w9, x8 */
        t2 = sub_100d7dc8c(t1, a1, ((uint64_t)ax_frame) + 0x4c0, a3, a4, a5);  /* 0x100cea6dc */
        *(uint64_t *)(a2) = t2;  /* 0x100cea6e0 */
        /* decoy store removed: slot never read */
        t3 = sub_100ce7bf0(a0, a1, ((uint64_t)ax_frame) + 0x480, a3, a4, a5);  /* 0x100cea6f4 */
        /* decoy store removed: slot never read */
        if ((t3 == 0x0)) goto L_100ceac44;  /* 0x100cea710 */
    L_100cea714:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7d330, 0x1));  /* table 101d7d330, 64 entries */  /* 0x100cea730 */
        return 0;  /* 0x100cea730 */
    L_100cea734:;
        goto L_100ceb268;  /* 0x100cea734 */
    }
    t4 = sub_100ce7a5c(a0, a1, ((uint64_t)ax_frame) + 0x480, a3, a4, a5);  /* 0x100cea744 */
    *(uint64_t *)(a2) = 0;  /* 0x100cea74c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d100, t4 >> 0x1f));  /* table 101d7d100, 64 entries */  /* 0x100cea764 */
    return 0;  /* 0x100cea764 */
L_100cea768:;
    /* decoy store removed: slot never read */
    if ((((*(uint16_t *)(x19 + t4)) >> 0x10) > 0x0)) goto L_100ceac50;  /* 0x100cea790 */
L_100cea794:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d240, /* ubfx */ 0));  /* table 101d7d240, 64 entries */  /* 0x100cea7b4 */
    return 0;  /* 0x100cea7b4 */
L_100cea7b8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4c0) = 0;  /* 0x100cea7c4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) == 0x2)) goto L_100ceb360;  /* 0x100cea7ec */
L_100cea7f0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) == 0x1)) goto L_100cea8b0;  /* 0x100cea80c */
L_100cea810:;
    /* 0x100cea81c: scvtf s8, w8 */
    /* 0x100cea82c: scvtf s9, w8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) == 0x8)) goto L_100cea854;  /* 0x100cea850 */
    goto L_100cea8e4;  /* 0x100cea850 */
L_100cea854:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) == 0x40)) goto L_100ceaaf0;  /* 0x100cea86c */
L_100cea870:;
    /* 0x100cea87c: scvtf s12, w8, #0xe */
    t5 = (*(uint8_t *)((((x19 + t4) + 0xa) + 0x8) + 0x3)) | (*(uint8_t *)((((x19 + t4) + 0xa) + 0x8) + 0x2)) & ~ (*(uint8_t *)((((x19 + t4) + 0xa) + 0x8) + 0x3)) & ~ (*(uint8_t *)((((x19 + t4) + 0xa) + 0x8) + 0x2));  /* 0x100cea894 */
    /* 0x100cea89c: scvtf s11, w8, #0xe */
    /* 0x100cea8a4: movi d10, #0000000000000000 */
    /* 0x100cea8a8: movi d13, #0000000000000000 */
    goto L_100cea900;  /* 0x100cea8ac */
L_100cea8b0:;
    /* 0x100cea8b4: scvtf s8, w8 */
    /* 0x100cea8bc: scvtf s9, w8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) == 0x8)) goto L_100cea854;  /* 0x100cea8e0 */
L_100cea8e4:;
    /* 0x100cea8f0: scvtf s11, w8, #0xe */
    /* 0x100cea8f4: movi d10, #0000000000000000 */
    /* 0x100cea8f8: movi d13, #0000000000000000 */
    /* 0x100cea8fc: fmov s12, s11 */
L_100cea900:;
    t6 = sub_100cea2ec(a0, *(uint16_t *)(((x19 + t4) + 0xa) + 0x2), ((uint64_t)ax_frame) + 0x4c0, a3, a4, a5);  /* 0x100cea908 */
    /* decoy store removed: slot never read */
    if ((t6 > 0x0)) {
    L_100cea928:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) == 0x20)) goto L_100ceb260;  /* 0x100cea948 */
        goto L_100ceabfc;  /* 0x100cea948 */
    }
    /* 0x100cea950: fmul s0, s13, s13 */
    /* 0x100cea954: fmadd s0, s12, s12, s0 */
    /* 0x100cea958: fsqrt s0, s0 */
    /* 0x100cea95c: fmul s1, s11, s11 */
    /* 0x100cea960: fmadd s1, s10, s10, s1 */
    /* decoy store removed: slot never read */
    /* 0x100cea978: fsqrt s1, s1 */
L_100cea97c:;
    /* 0x100cea984: scvtf s2, w11 */
    /* 0x100cea988: scvtf s3, w12 */
    /* 0x100cea98c: fmul s4, s10, s3 */
    /* 0x100cea990: fmadd s4, s12, s2, s4 */
    /* 0x100cea994: fadd s4, s8, s4 */
    /* 0x100cea998: fmul s4, s0, s4 */
    /* 0x100cea99c: fcvtzs w11, s4 */
    *(uint64_t *)(0x4 + -0x4) = *(int16_t *)(0x4 + -0x4);  /* 0x100cea9a0 */
    /* 0x100cea9a4: fmul s3, s11, s3 */
    /* 0x100cea9a8: fmadd s2, s13, s2, s3 */
    /* 0x100cea9ac: fadd s2, s9, s2 */
    /* 0x100cea9b0: fmul s2, s1, s2 */
    /* 0x100cea9b4: fcvtzs w11, s2 */
    *(uint64_t *)(0x4 + -0x2) = *(int16_t *)(0x4 + -0x4);  /* 0x100cea9b8 */
    /* 0x100cea9c4: scvtf s2, w11 */
    /* 0x100cea9c8: scvtf s3, w12 */
    /* 0x100cea9cc: fmul s4, s10, s3 */
    /* 0x100cea9d0: fmadd s4, s12, s2, s4 */
    /* 0x100cea9d4: fadd s4, s8, s4 */
    /* 0x100cea9d8: fmul s4, s0, s4 */
    /* 0x100cea9dc: fcvtzs w11, s4 */
    *(uint16_t *)(0x4) = *(int16_t *)(0x4);  /* 0x100cea9e0 */
    /* 0x100cea9e4: fmul s3, s11, s3 */
    /* 0x100cea9e8: fmadd s2, s13, s2, s3 */
    /* 0x100cea9ec: fadd s2, s9, s2 */
    /* 0x100cea9f0: fmul s2, s1, s2 */
    /* 0x100cea9f4: fcvtzs w11, s2 */
    *(uint16_t *)(0x4 + 0x2) = *(int16_t *)(0x4);  /* 0x100cea9f8 */
    /* decoy store removed: slot never read */
    if (((t6 - 0x1) == 0x0)) goto L_100ceaa28;  /* 0x100ceaa14 */
L_100ceaa18:;
    goto L_100cea97c;  /* 0x100ceaa24 */
L_100ceaa28:;
    /* 0x100ceaa4c: umaddl x0, w10, w9, x8 */
    t7 = sub_100d7dc8c(t6, *(uint16_t *)(((x19 + t4) + 0xa) + 0x2), ((uint64_t)ax_frame) + 0x4c0, a3, a4, a5);  /* 0x100ceaa50 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_100ceb32c;  /* 0x100ceaa6c */
L_100ceaa70:;
    /* 0x100ceaa78: ccmp x22, #0, #4, gt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d2e0, 0x0));  /* table 101d7d2e0, 64 entries */  /* 0x100ceaa94 */
    return 0;  /* 0x100ceaa94 */
L_100ceaa98:;
    /* 0x100ceaaa8: umaddl x0, w28, w8, x20 */
    /* 0x100ceaac4: umaddl x2, w10, w9, x8 */
    _memcpy(t7, t6, ((uint64_t)ax_frame) + 0x4c0);  /* 0x100ceaad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d2f0, 0x0));  /* table 101d7d2f0, 64 entries */  /* 0x100ceaaec */
    return 0;  /* 0x100ceaaec */
L_100ceaaf0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d290, ((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) >> 0x7) ^ 0x1));  /* table 101d7d290, 64 entries */  /* 0x100ceab08 */
    return 0;  /* 0x100ceab08 */
L_100ceab0c:;
    t8 = (0xe670 & ~ (*(uint8_t *)(((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6))) | (0x1900 & (*(uint8_t *)(((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6)));  /* 0x100ceab2c */
    t9 = (0xe670 & ~ (*(uint8_t *)((((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6) + 0x1))) | ((*(uint8_t *)((((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6) + 0x1)) & 0xffffff8f);  /* 0x100ceab30 */
    /* 0x100ceab3c: scvtf s12, w8, #0xe */
    /* 0x100ceab4c: scvtf s13, w8, #0xe */
    /* 0x100ceab5c: scvtf s10, w8, #0xe */
    /* 0x100ceab6c: scvtf s11, w8, #0xe */
    goto L_100cea900;  /* 0x100ceab74 */
L_100ceab78:;
    /* 0x100ceab90: umaddl x2, w10, w9, x8 */
    t10 = (uint64_t)_memcpy(t7, 0x0, ((uint64_t)ax_frame) + 0x4c0);  /* 0x100ceab9c */
    /* 0x100ceaba4: umaddl x0, w28, w8, x20 */
    /* 0x100ceabc0: umaddl x2, w10, w9, x8 */
    t11 = (uint64_t)_memcpy(t10, t6, ((uint64_t)ax_frame) + 0x4c0);  /* 0x100ceabcc */
    t12 = sub_100d7dea4(0x0, t6, ((uint64_t)ax_frame) + 0x4c0, a3, a4, a5);  /* 0x100ceabd4 */
    t13 = sub_100d7dea4(t6, t6, ((uint64_t)ax_frame) + 0x4c0, a3, a4, a5);  /* 0x100ceabdc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((x19 + t4) + 0xa) + 0x1)) == 0x20)) goto L_100ceb260;  /* 0x100ceabf8 */
L_100ceabfc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4c0) = 0;  /* 0x100ceabfc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6) + 0x8) + 0x1)) == 0x2)) goto L_100ceb360;  /* 0x100ceac2c */
    goto L_100cea7f0;  /* 0x100ceac2c */
L_100ceac30:;
    /* 0x100ceac30: movi d10, #0000000000000000 */
    /* 0x100ceac34: fmov s11, #1.00000000 */
    /* 0x100ceac38: movi d13, #0000000000000000 */
    /* 0x100ceac3c: fmov s12, #1.00000000 */
    goto L_100cea900;  /* 0x100ceac40 */
L_100ceac44:;
    *(uint64_t *)((((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6) + 0x8) = 0;  /* 0x100ceac48 */
    goto L_100ceb268;  /* 0x100ceac4c */
L_100ceac50:;
    t14 = (ax_dispatch(0x101d7d250, ((*(uint8_t *)(((((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6) + 0x8) + 0x1)) == 0x2 ? 1 : 0))) + 0xa;  /* 0x100ceac50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = (0x12bce177 & ~ (*(uint8_t *)((t14 + 0x101d7d250) + -0x2))) | (((*(uint8_t *)((t14 + 0x101d7d250) + -0x2)) << 0x8) & ~ 0x12bce177);  /* 0x100ceac94 */
    t16 = (0x12bce177 & ~ (*(uint8_t *)((t14 + 0x101d7d250) + -0x1))) | ((*(uint8_t *)((t14 + 0x101d7d250) + -0x1)) & ~ 0x12bce177);  /* 0x100ceac98 */
    /* decoy store removed: slot never read */
    t17 = sub_100d7dc8c(((t15 ^ t16 + 0xa4a1) << 0x4) - (t15 ^ t16 + 0xa4a1), *(uint16_t *)(((((((x19 + t4) + 0xa) + 0x8) + 0x4) + 0x6) + 0x8) + 0x2), ((uint64_t)ax_frame) + 0x4c0, a3, a4, a5);  /* 0x100ceaccc */
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) goto L_100ceb268;  /* 0x100ceacec */
L_100ceacf0:;
    t18 = ((*(uint8_t *)((t14 + 0x101d7d250) + -0x2)) << 0x8) & ~ (*(uint8_t *)((t14 + 0x101d7d250) + -0x1)) | ~ ((*(uint8_t *)((t14 + 0x101d7d250) + -0x2)) << 0x8) | (*(uint8_t *)((t14 + 0x101d7d250) + -0x1));  /* 0x100cead14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d130, 0x0));  /* table 101d7d130, 64 entries */  /* 0x100cead40 */
    return 0;  /* 0x100cead40 */
L_100cead44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d140, 0x0));  /* table 101d7d140, 64 entries */  /* 0x100cead64 */
    return 0;  /* 0x100cead64 */
L_100cead68:;
    t19 = *(uint8_t *)(((t14 + 0x101d7d250) + (*(uint8_t *)((t14 + 0x101d7d250) + 0x1)) | (*(uint8_t *)(t14 + 0x101d7d250)) + 0x2) + 0x1);  /* 0x100cead68 */
    t20 = ((t14 + 0x101d7d250) + (*(uint8_t *)((t14 + 0x101d7d250) + 0x1)) | (*(uint8_t *)(t14 + 0x101d7d250)) + 0x2) + 0x2;  /* 0x100cead6c */
    *(uint8_t *)(((t14 + 0x101d7d250 + 0x0) * 0xe + t17) + 0xc) = 0x0;  /* 0x100cead7c */
    /* decoy store removed: slot never read */
    if ((0x1 == t18)) goto L_100ceade8;  /* 0x100ceada4 */
    goto L_100ceb3a8;  /* 0x100ceada4 */
L_100ceada8:;
    *(uint8_t *)(((t14 + 0x101d7d250 + 0x1) * 0xe + t17) + 0xc) = 0x0;  /* 0x100ceadb8 */
    /* decoy store removed: slot never read */
    if ((0x1 == t18)) goto L_100ceade8;  /* 0x100ceade4 */
    goto L_100ceb3a8;  /* 0x100ceade4 */
L_100ceade8:;
    /* 0x100ceadf4: umaddl x12, w19, w12, x20 */
    /* decoy store removed: slot never read */
    if ((((*(uint8_t *)(0xe + 0xc)) | 0x2) == ((*(uint8_t *)(0xe + 0xc)) ^ 0xfffffffd))) {
        goto L_100ceb3c4;  /* 0x100ceae20 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0xe + 0xc)) == 0x10)) goto L_100ceb298;  /* 0x100ceae3c */
L_100ceae40:;
    /* decoy store removed: slot never read */
    if (((t18 - 0x1) == 0x0)) goto L_100ceae68;  /* 0x100ceae64 */
    goto L_100ceb3fc;  /* 0x100ceae64 */
L_100ceae68:;
    /* 0x100ceae80: umaddl x13, w19, w10, x20 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x0 + 0xc)) == 0x4)) goto L_100ceaeac;  /* 0x100ceaea8 */
    goto L_100ceb44c;  /* 0x100ceaea8 */
L_100ceaeac:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x0 + 0xc)) == 0x20)) goto L_100ceb2cc;  /* 0x100ceaec4 */
L_100ceaec8:;
    *(uint16_t *)(0x0 + 0x2) = 0x0;  /* 0x100ceaef8 */
    /* decoy store removed: slot never read */
    if ((0x1 == t18)) goto L_100ceaf1c;  /* 0x100ceaf18 */
    goto L_100ceb424;  /* 0x100ceaf18 */
L_100ceaf1c:;
    /* 0x100ceaf2c: smaddl x28, w8, w9, x20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d1c0, 0x1));  /* table 101d7d1c0, 64 entries */  /* 0x100ceaf54 */
    return 0;  /* 0x100ceaf54 */
L_100ceaf58:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t6 + 0x0) + 0xc)) == 0x1)) {
    L_100ceaf74:;
        /* 0x100ceaf88: smaddl x9, w1, w9, x20 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7d220, 0x1));  /* table 101d7d220, 64 entries */  /* 0x100ceaf9c */
        return 0;  /* 0x100ceaf9c */
    L_100ceafa0:;
        *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceafa4 */
        *(uint16_t *)(0xe) = (*(int16_t *)(t6 + 0x0)) & 0xffff;  /* 0x100ceafa8 */
        *(uint16_t *)(0xe + 0x2) = (*(int16_t *)((t6 + 0x0) + 0x2)) & 0xffff;  /* 0x100ceafac */
        *(uint16_t *)(0xe + 0x4) = 0x0;  /* 0x100ceafb0 */
        goto L_100ceb158;  /* 0x100ceafb8 */
    L_100ceafbc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7d1d0, 0x1));  /* table 101d7d1d0, 64 entries */  /* 0x100ceafd4 */
        return 0;  /* 0x100ceafd4 */
    L_100ceafd8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t21 = sub_100ceb4bc(t17, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceaff8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7d1e0, 0x1));  /* table 101d7d1e0, 64 entries */  /* 0x100ceb040 */
        return 0;  /* 0x100ceb040 */
    L_100ceb044:;
        goto L_100ceb1ec;  /* 0x100ceb04c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d210, 0x1));  /* table 101d7d210, 64 entries */  /* 0x100ceb068 */
    return 0;  /* 0x100ceb068 */
L_100ceb06c:;
    /* 0x100ceb070: smaddl x8, w1, w8, x20 */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb094 */
    *(uint16_t *)(0xe) = (0x0 & (*(int16_t *)(t6 + 0x0))) + (0x0 | (*(int16_t *)(t6 + 0x0))) >> 0x1;  /* 0x100ceb098 */
    *(uint16_t *)(0xe + 0x2) = (t21 + (*(int16_t *)((t6 + 0x0) + 0x2))) >> 0x1;  /* 0x100ceb09c */
    *(uint16_t *)(0xe + 0x4) = 0x0;  /* 0x100ceb0a0 */
    *(uint16_t *)(0xe + 0x6) = t21;  /* 0x100ceb0a4 */
    /* decoy store removed: slot never read */
    if ((0x0 < (t15 ^ t16))) goto L_100ceaf1c;  /* 0x100ceb0d4 */
    goto L_100ceb24c;  /* 0x100ceb0d4 */
L_100ceb0d8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x0 == (t15 ^ t16))) goto L_100ceb100;  /* 0x100ceb0fc */
    goto L_100ceb044;  /* 0x100ceb0fc */
L_100ceb100:;
    /* decoy store removed: slot never read */
    if (((((*(uint8_t *)((t6 + 0x0) + 0x1a)) ^ 0x1) | 0xfe) == 0xff)) goto L_100ceb1b8;  /* 0x100ceb128 */
L_100ceb12c:;
    goto L_100ceb1e4;  /* 0x100ceb13c */
L_100ceb140:;
    *(uint8_t *)(0x1 + 0xc) = 0x2;  /* 0x100ceb148 */
    *(uint16_t *)(0x1) = 0x1;  /* 0x100ceb14c */
    *(uint16_t *)(0x1 + 0x2) = ax_dispatch(0x101d7d230, (0x0 < (t15 ^ t16) ? 1 : 0));  /* 0x100ceb150 */
    *(uint16_t *)(0x1 + 0x4) = 0;  /* 0x100ceb154 */
L_100ceb158:;
    *(uint16_t *)(0x1 + 0x6) = 0x0;  /* 0x100ceb160 */
    /* decoy store removed: slot never read */
    if ((0x2 < (t15 ^ t16))) goto L_100ceaf1c;  /* 0x100ceb184 */
    goto L_100ceb24c;  /* 0x100ceb184 */
L_100ceb188:;
    /* decoy store removed: slot never read */
    if ((0x3 < (t15 ^ t16))) goto L_100ceaf1c;  /* 0x100ceb1b4 */
    goto L_100ceb24c;  /* 0x100ceb1b4 */
L_100ceb1b8:;
    t22 = (*(int16_t *)((t6 + 0x0) + 0xe)) & (*(int16_t *)(t6 + 0x0)) + (*(int16_t *)((t6 + 0x0) + 0xe)) | (*(int16_t *)(t6 + 0x0));  /* 0x100ceb1c0 */
L_100ceb1e4:;
L_100ceb1ec:;
    /* 0x100ceb1f8: smaddl x9, w0, w9, x20 */
    *(uint8_t *)(0xe + 0xc) = 0x1;  /* 0x100ceb200 */
    *(uint16_t *)(0xe) = t22 >> 0x1;  /* 0x100ceb204 */
    *(uint16_t *)(0xe + 0x2) = ((*(int16_t *)((t6 + 0x0) + 0x2)) - 0x9a88bd7d) + ((*(int16_t *)((t6 + 0x0) + 0x10)) + 0x9a88bd7d) >> 0x1;  /* 0x100ceb208 */
    *(uint64_t *)(0xe + 0x4) = 0;  /* 0x100ceb20c */
    /* decoy store removed: slot never read */
    if ((0x4 < (t15 ^ t16))) goto L_100ceaf1c;  /* 0x100ceb248 */
L_100ceb24c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t23 = sub_100ceb4bc(t17, (*(int16_t *)((t6 + 0x0) + 0x2)) + 0x1, 0x0, (/* ands */ 0) ^ 0x1, t22 >> 0x1, ((*(int16_t *)((t6 + 0x0) + 0x2)) - 0x9a88bd7d) + ((*(int16_t *)((t6 + 0x0) + 0x10)) + 0x9a88bd7d) >> 0x1);  /* 0x100ceb258 */
L_100ceb260:;
L_100ceb268:;
    return (uint64_t)t23;  /* 0x100ceb294 */
L_100ceb298:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d180, 0x0));  /* table 101d7d180, 64 entries */  /* 0x100ceb2c8 */
    return 0;  /* 0x100ceb2c8 */
L_100ceb2cc:;
    *(uint16_t *)((ax_dispatch(0x101d7d180, 0x0)) + 0x2) = 0x101d7d180;  /* 0x100ceb308 */
    t24 = (((ax_dispatch(0x101d7d230, (0x3 < (t15 ^ t16) ? 1 : 0))) + (*(int16_t *)(t6 + 0x0)) + 0x1) == (*(int16_t *)((t6 + 0x0) + 0x2)) ? 1 : 0);  /* 0x100ceb314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d1b0, t24));  /* table 101d7d1b0, 64 entries */  /* 0x100ceb328 */
    return 0;  /* 0x100ceb328 */
L_100ceb32c:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)((t6 + 0x0) + 0x2)) == 0x0)) {
    L_100ceb348:;
        t25 = sub_100d7dea4(*(int16_t *)((t6 + 0x0) + 0x2), 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb34c */
    }
    t26 = sub_100d7dea4(*(uint64_t *)(((uint64_t)ax_frame) + 0x548), 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb354 */
    goto L_100ceb268;  /* 0x100ceb35c */
L_100ceb360:;
    t27 = sub_101778fe0(t26, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb360 */
L_100ceb364:;
    t28 = sub_101778878(t27, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x100ceb364 */
L_100ceb368:;
    *(uint8_t *)(0x0 + 0xc) = (ax_dispatch(0x101d7d230, (0x3 < (t15 ^ t16) ? 1 : 0))) + (*(int16_t *)(t6 + 0x0)) + 0x1;  /* 0x100ceb37c */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101d7d150, (0x1 == (ax_dispatch(0x101d7d2d0, ((*(int16_t *)((t6 + 0x0) + 0x2)) == 0x0 ? 1 : 0))) ? 1 : 0));  /* 0x100ceb39c */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100ceb3a4 */
    return 0;  /* 0x100ceb3a4 */
L_100ceb3a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d130, 0x0));  /* table 101d7d130, 64 entries */  /* 0x100ceb3c0 */
    return 0;  /* 0x100ceb3c0 */
L_100ceb3c4:;
    /* 0x100ceb3cc: cneg w14, w15, eq */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7d130, 0x0)) == 0x0)) goto L_100ceae68;  /* 0x100ceb3f8 */
L_100ceb3fc:;
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101d7d160, (((*(uint8_t *)(0x203afa300 + 0xc)) | 0x2) == ((*(uint8_t *)(0x203afa300 + 0xc)) ^ 0xfffffffd) ? 1 : 0));  /* 0x100ceb418 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100ceb420 */
    return 0;  /* 0x100ceb420 */
L_100ceb424:;
    t31 = (((ax_dispatch(0x101d7d230, (0x3 < (t15 ^ t16) ? 1 : 0))) + (*(int16_t *)(t6 + 0x0)) + 0x1) + 0x101d7d130) * 0xe + ((ax_dispatch(0x101d7d130, 0x0)) - 0x1);  /* 0x100ceb428 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t31 + 0xc)) == 0x4)) goto L_100ceaeac;  /* 0x100ceb448 */
L_100ceb44c:;
    /* 0x100ceb484: cneg w15, w16, eq */
    *(uint16_t *)(t31 + 0x2) = (*(uint8_t *)(t31 + 0xc)) + 0x203afa300;  /* 0x100ceb498 */
    t32 = (((ax_dispatch(0x101d7d230, (0x3 < (t15 ^ t16) ? 1 : 0))) + (*(int16_t *)(t6 + 0x0)) + 0x1) + 0x101d7d130) + 0x1;  /* 0x100ceb49c */
    /* decoy store removed: slot never read */
    t33 = ax_dispatch(0x101d7d1b0, (t32 == (ax_dispatch(0x101d7d2d0, ((*(int16_t *)((t6 + 0x0) + 0x2)) == 0x0 ? 1 : 0))) ? 1 : 0));  /* 0x100ceb4b0 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100ceb4b8 */
    return 0;  /* 0x100ceb4b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d340, 0x1));  /* table 101d7d340, 64 entries */  /* 0x100ceb52c */
    return 0;  /* 0x100ceb52c */
L_100ceb530:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d350, 0x1));  /* table 101d7d350, 64 entries */  /* 0x100ceb548 */
    return 0;  /* 0x100ceb548 */
L_100ceb54c:;
    /* 0x100ceb550: smaddl x10, w1, w10, x0 */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb564 */
    *(uint16_t *)(0xe) = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) + 0x0) >> 0x1;  /* 0x100ceb574 */
    *(uint16_t *)(0xe + 0x2) = ((ax_dispatch(0x101d7d2d0, ((*(int16_t *)((t6 + 0x0) + 0x2)) == 0x0 ? 1 : 0))) + 0x0) >> 0x1;  /* 0x100ceb578 */
    *(uint16_t *)(0xe + 0x4) = *(uint32_t *)(((uint64_t)ax_frame) + 0x520);  /* 0x100ceb580 */
    *(uint16_t *)(0xe + 0x6) = ax_dispatch(0x101d7d2d0, ((*(int16_t *)((t6 + 0x0) + 0x2)) == 0x0 ? 1 : 0));  /* 0x100ceb584 */
    goto L_100ceb5d8;  /* 0x100ceb58c */
L_100ceb590:;
    /* 0x100ceb5a4: smaddl x11, w1, w11, x0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d360, 0x1));  /* table 101d7d360, 64 entries */  /* 0x100ceb5b8 */
    return 0;  /* 0x100ceb5b8 */
L_100ceb5bc:;
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb5c0 */
    *(uint16_t *)(0xe) = 0x0;  /* 0x100ceb5c4 */
    *(uint16_t *)(0xe + 0x2) = 0x0;  /* 0x100ceb5c8 */
    *(uint16_t *)(0xe + 0x4) = *(uint32_t *)(((uint64_t)ax_frame) + 0x520);  /* 0x100ceb5cc */
    goto L_100ceb614;  /* 0x100ceb5d4 */
L_100ceb5d8:;
    /* 0x100ceb5dc: smaddl x8, w1, w8, x0 */
    *(uint8_t *)(0xe + 0xc) = 0x3;  /* 0x100ceb5e4 */
    *(uint16_t *)(0xe) = 0x0;  /* 0x100ceb5e8 */
    *(uint16_t *)(0xe + 0x2) = 0x0;  /* 0x100ceb5f0 */
    *(uint16_t *)(0xe + 0x4) = 0x0;  /* 0x100ceb5f4 */
    goto L_100ceb614;  /* 0x100ceb5f8 */
L_100ceb5fc:;
    *(uint8_t *)(0xe + 0xc) = 0x2;  /* 0x100ceb604 */
    *(uint16_t *)(0xe) = 0x0;  /* 0x100ceb608 */
    *(uint16_t *)(0xe + 0x2) = 0x0;  /* 0x100ceb60c */
    *(uint16_t *)(0xe + 0x4) = 0;  /* 0x100ceb610 */
L_100ceb614:;
    /* 0x100ceb618: smaddl x8, w10, w8, x0 */
    *(uint16_t *)(0xe + 0x6) = 0x0;  /* 0x100ceb61c */
    return (uint64_t)0x2;  /* 0x100ceb628 */
}

uint64_t sub_100ceb62c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceb62c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 > 0x10)) goto L_100ceb83c;  /* 0x100ceb6c4 */
L_100ceb6c8:;
    /* 0x100ceb6cc: fmov s10, s6 */
    /* 0x100ceb6d0: fmov s8, s5 */
    /* 0x100ceb6d4: fmov s9, s4 */
    /* 0x100ceb6d8: fmov s11, s3 */
    /* 0x100ceb6dc: fmov s12, s2 */
    /* 0x100ceb6e8: fmov s3, #2.00000000 */
    /* 0x100ceb6ec: fmadd s2, s11, s3, s1 */
    /* 0x100ceb6f0: fmadd s3, s12, s3, s0 */
    /* 0x100ceb6f4: fadd s2, s2, s5 */
    /* 0x100ceb6f8: fadd s3, s3, s4 */
    /* 0x100ceb6fc: fmov s4, #0.25000000 */
    /* 0x100ceb700: fmul s14, s3, s4 */
    /* 0x100ceb704: fmul s13, s2, s4 */
    /* 0x100ceb708: fadd s2, s1, s5 */
    /* 0x100ceb70c: fmov s15, #0.50000000 */
    /* 0x100ceb710: fmul s2, s2, s15 */
    /* 0x100ceb714: fsub s2, s2, s13 */
    /* 0x100ceb718: fadd s3, s0, s9 */
    /* 0x100ceb71c: fmul s3, s3, s15 */
    /* 0x100ceb720: fsub s3, s3, s14 */
    /* 0x100ceb724: fmul s2, s2, s2 */
    /* 0x100ceb728: fmadd s2, s3, s3, s2 */
    /* 0x100ceb72c: fcmp s2, s6 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x10)) goto L_100ceb748;  /* 0x100ceb744 */
    goto L_100ceb80c;  /* 0x100ceb744 */
L_100ceb748:;
    /* 0x100ceb748: fadd s2, s0, s12 */
    /* 0x100ceb74c: fmul s2, s2, s15 */
    /* 0x100ceb750: fadd s3, s1, s11 */
    /* 0x100ceb754: fmul s3, s3, s15 */
    /* 0x100ceb764: fmov s4, s14 */
    /* 0x100ceb768: fmov s5, s13 */
    /* 0x100ceb770: fmov s6, s10 */
    t1 = sub_100ceb62c(a0, a1, a2 + 0x1, a3, a4, a5);  /* 0x100ceb774 */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) == 0x11)) goto L_100ceb83c;  /* 0x100ceb790 */
L_100ceb794:;
    /* 0x100ceb794: fadd s0, s12, s9 */
    /* 0x100ceb798: fmul s12, s0, s15 */
    /* 0x100ceb79c: fadd s0, s11, s8 */
    /* 0x100ceb7a0: fmul s11, s0, s15 */
    /* 0x100ceb7a4: fmov s1, #2.00000000 */
    /* 0x100ceb7a8: fmadd s0, s12, s1, s14 */
    /* 0x100ceb7ac: fmadd s1, s11, s1, s13 */
    /* 0x100ceb7b0: fadd s2, s1, s8 */
    /* 0x100ceb7b4: fadd s1, s0, s9 */
    /* 0x100ceb7b8: fmov s3, #0.25000000 */
    /* 0x100ceb7bc: fadd s4, s14, s9 */
    /* 0x100ceb7c0: fmov s0, s14 */
    /* 0x100ceb7c4: fmul s14, s1, s3 */
    /* 0x100ceb7c8: fadd s5, s13, s8 */
    /* 0x100ceb7cc: fmov s1, s13 */
    /* 0x100ceb7d0: fmul s13, s2, s3 */
    /* 0x100ceb7d4: fmov s2, #0.50000000 */
    /* 0x100ceb7d8: fmul s3, s5, s2 */
    /* 0x100ceb7dc: fsub s3, s3, s13 */
    /* 0x100ceb7e0: fmul s2, s4, s2 */
    /* 0x100ceb7e4: fsub s2, s2, s14 */
    /* 0x100ceb7e8: fmul s3, s3, s3 */
    /* 0x100ceb7ec: fmadd s2, s2, s2, s3 */
    /* 0x100ceb7f0: fcmp s2, s10 */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) > 0x11)) goto L_100ceb748;  /* 0x100ceb808 */
L_100ceb80c:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100ceb82c:;
        *(uint64_t *)(a0 + (*(int32_t *)(a1))) = s9;  /* 0x100ceb830 */
        *(uint64_t *)((a0 + (*(int32_t *)(a1))) + 0x8) = s8;  /* 0x100ceb830 */
    }
    *(uint64_t *)(a1) = (*(int32_t *)(a1)) + 0x1;  /* 0x100ceb838 */
L_100ceb83c:;
    return (uint64_t)t1;  /* 0x100ceb85c */
}

uint64_t sub_100ceb860(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceb860 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* 0x100ceb88c: fmov s9, s7 */
    /* 0x100ceb890: fmov s10, s6 */
    /* 0x100ceb894: fmov s11, s5 */
    /* 0x100ceb898: fmov s12, s3 */
    /* 0x100ceb89c: fmov s13, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0xe0) + 0x101d7d000) + ((a2 > (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ceb910 */
    return 0;  /* 0x100ceb910 */
L_100ceb914:;
    /* 0x100ceb914: fsub s2, s13, s0 */
    /* 0x100ceb918: fsub s3, s12, s1 */
    /* 0x100ceb91c: fmul s3, s3, s3 */
    /* 0x100ceb920: fmadd s2, s2, s2, s3 */
    /* 0x100ceb924: fsqrt s2, s2 */
    /* 0x100ceb928: fsub s3, s4, s13 */
    /* 0x100ceb92c: fsub s6, s11, s12 */
    /* 0x100ceb930: fmul s6, s6, s6 */
    /* 0x100ceb934: fmadd s3, s3, s3, s6 */
    /* 0x100ceb938: fsqrt s3, s3 */
    /* 0x100ceb93c: fadd s2, s2, s3 */
    /* 0x100ceb940: fsub s3, s10, s4 */
    /* 0x100ceb944: fsub s6, s9, s11 */
    /* 0x100ceb948: fmul s6, s6, s6 */
    /* 0x100ceb94c: fmadd s3, s3, s3, s6 */
    /* 0x100ceb950: fsqrt s3, s3 */
    /* 0x100ceb954: fadd s2, s3, s2 */
    /* 0x100ceb958: fsub s3, s10, s0 */
    /* 0x100ceb95c: fsub s6, s9, s1 */
    /* 0x100ceb960: fmul s6, s6, s6 */
    /* 0x100ceb964: fmadd s3, s3, s3, s6 */
    /* 0x100ceb968: fsqrt s3, s3 */
    /* 0x100ceb96c: fnmul s3, s3, s3 */
    /* 0x100ceb970: fmadd s2, s2, s2, s3 */
    /* 0x100ceb974: fcmp s2, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0xe0) + 0x101d7d000) + ((a2 > (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ceb98c */
    return 0;  /* 0x100ceb98c */
L_100ceb990:;
    /* 0x100ceb990: fadd s2, s0, s13 */
    /* 0x100ceb994: fmov s6, #0.50000000 */
    /* 0x100ceb998: fmul s2, s2, s6 */
    /* 0x100ceb99c: fadd s3, s1, s12 */
    /* 0x100ceb9a0: fmul s3, s3, s6 */
    /* 0x100ceb9a4: fadd s7, s13, s4 */
    /* 0x100ceb9a8: fmul s7, s7, s6 */
    /* 0x100ceb9ac: fadd s16, s12, s11 */
    /* 0x100ceb9b0: fmul s16, s16, s6 */
    /* 0x100ceb9b4: fadd s4, s4, s10 */
    /* 0x100ceb9b8: fmul s20, s4, s6 */
    /* decoy store removed: slot never read */
    /* 0x100ceb9c0: fadd s4, s11, s9 */
    /* 0x100ceb9c4: fmul s11, s4, s6 */
    /* 0x100ceb9c8: fadd s4, s2, s7 */
    /* 0x100ceb9cc: fmul s4, s4, s6 */
    /* 0x100ceb9d0: fadd s5, s3, s16 */
    /* 0x100ceb9d4: fmul s5, s5, s6 */
    /* 0x100ceb9d8: fadd s7, s7, s20 */
    /* 0x100ceb9dc: fmul s13, s7, s6 */
    /* 0x100ceb9e0: fadd s7, s16, s11 */
    /* 0x100ceb9e4: fmul s12, s7, s6 */
    /* 0x100ceb9e8: fadd s7, s4, s13 */
    /* 0x100ceb9ec: fmul s14, s7, s6 */
    /* 0x100ceb9f0: fadd s7, s5, s12 */
    /* 0x100ceb9f4: fmul s15, s7, s6 */
    /* decoy store removed: slot never read */
    /* 0x100ceba08: fmov s6, s14 */
    /* 0x100ceba0c: fmov s7, s15 */
    t1 = sub_100ceb860(a0, a1, a2 + (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)), a3, a4, a5);  /* 0x100ceba14 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0xe0) + 0x101d7d000) + (((a2 + (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)) ? 1 : 0)));  /* 0x100ceba2c */
    /* 0x100ceba30: fmov s1, s15 */
    /* 0x100ceba34: fmov s0, s14 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ceba3c */
    return 0;  /* 0x100ceba3c */
L_100ceba40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0xe0) + 0x101d7d000) + ((a0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ceba5c */
    return 0;  /* 0x100ceba5c */
L_100ceba60:;
    *(uint64_t *)(a0 + (*(int32_t *)(a1))) = *(uint32_t *)(((uint64_t)ax_frame) + 0xe0);  /* 0x100ceba64 */
    *(uint64_t *)((a0 + (*(int32_t *)(a1))) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xe0);  /* 0x100ceba64 */
L_100ceba68:;
    *(uint64_t *)(a1) = (*(int32_t *)(a1)) & (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)) + (*(int32_t *)(a1)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0));  /* 0x100ceba74 */
L_100ceba78:;
    return (uint64_t)t1;  /* 0x100ceba98 */
}

uint64_t sub_100ceba9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceba9c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0xc)) {
        goto L_100cebe38;  /* 0x100cebb80 */
    }
    /* 0x100cebb90: umaddl x8, w8, w9, x19 */
    /* 0x100cebb9c: umaddl x9, w11, w9, x19 */
    /* 0x100cebba4: fcmp s1, s2 */
    /* 0x100cebbac: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((a1 >= 0 ? 1 : 0) ^ (a1 < 0)) {
    L_100cebbcc:;
        /* 0x100cebbcc: fcmp s1, s2 */
        /* 0x100cebbd4: fcmp s0, s2 */
        t1 = ((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x4)) + 0x4)) ? 0 : a1 - (*(uint32_t *)((a1 >> 0x1) + 0x4)));  /* 0x100cebbe4 */
        /* 0x100cebbec: umaddl x9, w9, w10, x19 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(t1 + 0x10) = *(uint32_t *)((a1 >> 0x1) + 0x10);  /* 0x100cebc08 */
        *(uint64_t *)(t1) = *(uint32_t *)(a1 >> 0x1);  /* 0x100cebc0c */
        *(uint64_t *)((a1 >> 0x1) + 0x10) = *(uint32_t *)(t1 + 0x10);  /* 0x100cebc18 */
        *(uint64_t *)(a1 >> 0x1) = *(uint32_t *)(t1);  /* 0x100cebc1c */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)((a1 >> 0x1) + 0x10);  /* 0x100cebc38 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1 >> 0x1);  /* 0x100cebc3c */
    *(uint64_t *)((a1 >> 0x1) + 0x10) = *(uint32_t *)(a0 + 0x10);  /* 0x100cebc48 */
    *(uint64_t *)(a1 >> 0x1) = *(uint32_t *)(a0);  /* 0x100cebc4c */
    /* 0x100cebc6c: fcmp s1, s0 */
    t2 = (*(uint32_t *)(a0)) & (*(uint32_t *)(((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0) + 0x4)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0) + 0x4));  /* 0x100cebc7c */
    /* decoy store removed: slot never read */
    if (((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0)) goto L_100cebd84;  /* 0x100cebc90 */
L_100cebc94:;
    t3 = (a1 - (*(uint32_t *)((a1 >> 0x1) + 0x4))) + (*(uint32_t *)(((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0) + 0x4));  /* 0x100cebc98 */
    /* 0x100cebc9c: smaddl x14, w11, w9, x8 */
    /* 0x100cebca4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0)) goto L_100cebccc;  /* 0x100cebcc8 */
    goto L_100cebcf8;  /* 0x100cebcc8 */
L_100cebccc:;
    /* 0x100cebcd0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((a1 >= 0 ? 1 : 0) ^ (a1 < 0 ? 1 : 0) < 0)) goto L_100cebccc;  /* 0x100cebcf4 */
L_100cebcf8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) < (t3 - 0xcebbcc) - (*(uint32_t *)(0x101091844 + -0x10)))) {
        goto L_100cebdbc;  /* 0x100cebd10 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0) + 0x10) = *(uint32_t *)((*(uint32_t *)(0x101091844 + -0x10) - 0x101091844) + 0x10);  /* 0x100cebd2c */
    *(uint64_t *)((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0) = *(uint32_t *)(*(uint32_t *)(0x101091844 + -0x10) - 0x101091844);  /* 0x100cebd30 */
    *(uint64_t *)((*(uint32_t *)(0x101091844 + -0x10) - 0x101091844) + 0x10) = *(uint32_t *)(((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0) + 0x10);  /* 0x100cebd3c */
    *(uint64_t *)(*(uint32_t *)(0x101091844 + -0x10) - 0x101091844) = *(uint32_t *)((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0);  /* 0x100cebd40 */
    t4 = (*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0)) * (*(uint32_t *)(a0 + 0x4)) + a0;  /* 0x100cebd54 */
    /* 0x100cebd5c: fcmp s1, s0 */
    t5 = (*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0)) & (*(uint32_t *)(t4 + 0x4));  /* 0x100cebd64 */
    t6 = (*(uint32_t *)(a0)) + (*(uint32_t *)((*(uint32_t *)(a0)) * (*(uint32_t *)(a0 + 0x4)) + a0)) | (*(uint32_t *)(t4 + 0x4));  /* 0x100cebd68 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) < 0)) goto L_100cebd84;  /* 0x100cebd80 */
    goto L_100cebc94;  /* 0x100cebd80 */
L_100cebd84:;
    /* 0x100cebd90: fcmp s1, s0 */
    t7 = (t5 + t6) & (*(uint32_t *)(((t5 + t6) * (*(uint32_t *)(t4 + 0x4)) + a0) + 0x4)) + (t5 + t6) | (*(uint32_t *)(((t5 + t6) * (*(uint32_t *)(t4 + 0x4)) + a0) + 0x4));  /* 0x100cebda4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) < 0)) goto L_100cebd84;  /* 0x100cebdb8 */
    goto L_100cebc94;  /* 0x100cebdb8 */
L_100cebdbc:;
    t8 = ((a1 - (*(uint32_t *)((a1 >> 0x1) + 0x4))) - 0xcebbcc) - (*(uint32_t *)(0x101091844 + -0x10)) + (*(uint32_t *)(((t5 + t6) * (*(uint32_t *)(t4 + 0x4)) + a0) + 0x4));  /* 0x100cebdc0 */
    /* decoy store removed: slot never read */
    if (((a1 - (t5 + t6)) > t8)) {
    L_100cebde0:;
        t9 = sub_100ceba9c((t5 + t6) * (*(uint32_t *)(t4 + 0x4)) + a0, a1 - (t5 + t6), a2, a3, a4, a5);  /* 0x100cebde8 */
        /* decoy store removed: slot never read */
        t10 = ax_dispatch(0x101d7d450, (t8 > (*(uint32_t *)(((t5 + t6) * (*(uint32_t *)(t4 + 0x4)) + a0) + 0x4)) ? 1 : 0));  /* 0x100cebdfc */
        ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100cebe04 */
        return 0;  /* 0x100cebe04 */
    }
    t11 = sub_100ceba9c(a0, t8, a2, a3, a4, a5);  /* 0x100cebe10 */
    t12 = ((a1 - (t5 + t6)) > (*(uint32_t *)(((t5 + t6) * (*(uint32_t *)(t4 + 0x4)) + a0) + 0x4)) ? 1 : 0);  /* 0x100cebe18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d450, t12));  /* table 101d7d450, 64 entries */  /* 0x100cebe34 */
    return 0;  /* 0x100cebe34 */
L_100cebe38:;
    return (uint64_t)t11;  /* 0x100cebe4c */
}

uint64_t sub_100cebe50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cebe50 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* 0x100cebe74: fcmp s1, s3 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100cec22c;  /* 0x100cebf88 */
L_100cebf8c:;
    /* 0x100cebf8c: fcmp s1, s3 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: pl */ 0)) goto L_100cec2b4;  /* 0x100cebfa4 */
L_100cebfa8:;
    /* 0x100cebfac: fcmp s4, s5 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: hi */ 0)) goto L_100cec2b8;  /* 0x100cebfc4 */
L_100cebfc8:;
    /* 0x100cebfc8: fcmp s4, s3 */
    /* 0x100cebfd0: fcmp s5, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d490, /* csinc */ 0));  /* table 101d7d490, 64 entries */  /* 0x100cebfe8 */
    return 0;  /* 0x100cebfe8 */
L_100cebfec:;
    /* 0x100cebfec: fcmp s4, s1 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100cec008:;
        /* 0x100cec008: fcmp s5, s3 */
        /* decoy store removed: slot never read */
        /* 0x100cec01c: fmov s4, s1 */
        if ((/* flags not traced: mi */ 0)) {
            goto L_100cec0f8;  /* 0x100cec024 */
        }
        /* 0x100cec028: fsub s1, s2, s0 */
        /* 0x100cec02c: fsub s6, s5, s3 */
        /* 0x100cec030: fmul s1, s6, s1 */
        /* 0x100cec034: fsub s3, s3, s4 */
        /* 0x100cec038: fdiv s1, s1, s3 */
        /* 0x100cec03c: fadd s2, s1, s2 */
        /* 0x100cec040: scvtf s1, w1 */
        /* 0x100cec044: fcmp s0, s1 */
        /* 0x100cec04c: scvtf s6, w9 */
        /* decoy store removed: slot never read */
        /* 0x100cec060: fmov s3, s5 */
        if ((/* flags not traced: eq */ 0)) {
        L_100cec06c:;
            /* 0x100cec06c: fcmp s0, s6 */
            /* decoy store removed: slot never read */
            if ((/* flags not traced: eq */ 0)) {
            L_100cec088:;
                /* 0x100cec088: fcmp s0, s1 */
                /* decoy store removed: slot never read */
                if ((/* flags not traced: hi */ 0)) goto L_100cec23c;  /* 0x100cec0a0 */
            L_100cec0a4:;
                /* 0x100cec0a4: fcmp s2, s1 */
                /* decoy store removed: slot never read */
                if ((/* flags not traced: hi */ 0)) {
                    goto L_100cec15c;  /* 0x100cec0bc */
                }
                t1 = sub_1017793fc(a0, a1, a2, a3, a4, a5);  /* 0x100cec0c0 */
            }
            /* 0x100cec0c4: fsub s6, s2, s0 */
            /* 0x100cec0c8: fsub s7, s4, s1 */
            /* 0x100cec0cc: fmul s6, s6, s7 */
            /* 0x100cec0d0: fsub s1, s3, s1 */
            /* 0x100cec0d4: fdiv s1, s6, s1 */
            /* 0x100cec0d8: fadd s0, s1, s0 */
            /* 0x100cec0dc: fcmp s5, s3 */
            /* decoy store removed: slot never read */
            t2 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101d7d510, (/* flags not traced: hi */ 0 ? 1 : 0))) + 0x70)) + ((/* flags not traced: mi */ 0 ? 1 : 0)));  /* 0x100cec0ec */
            ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cec0f4 */
            return 0;  /* 0x100cec0f4 */
        L_100cec0f8:;
            /* 0x100cec0f8: scvtf s1, w1 */
            /* 0x100cec0fc: fcmp s0, s1 */
            /* 0x100cec108: scvtf s6, w10 */
            /* decoy store removed: slot never read */
            t3 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101d7d510, (/* flags not traced: hi */ 0 ? 1 : 0))) + 0x50)) + ((/* flags not traced: eq */ 0 ? 1 : 0)));  /* 0x100cec114 */
            ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100cec11c */
            return 0;  /* 0x100cec11c */
            }
        /* 0x100cec120: fcmp s2, s6 */
        /* decoy store removed: slot never read */
        t4 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101d7d510, (/* flags not traced: hi */ 0 ? 1 : 0))) + 0x40)) + ((/* flags not traced: hi */ 0 ? 1 : 0)));  /* 0x100cec130 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100cec138 */
        return 0;  /* 0x100cec138 */
    L_100cec13c:;
        t5 = sub_10177b080(t1, a1, a2, a3, a4, a5);  /* 0x100cec13c */
            }
    /* 0x100cec140: fcmp s2, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t4 + 0x20)) + ((/* flags not traced: lt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cec158 */
    return 0;  /* 0x100cec158 */
L_100cec15c:;
    /* 0x100cec15c: fcmp s0, s1 */
    /* 0x100cec164: fcmp s2, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d550, /* csinc */ 0));  /* table 101d7d550, 64 entries */  /* 0x100cec17c */
    return 0;  /* 0x100cec17c */
L_100cec180:;
    /* 0x100cec184: fsub s1, s3, s4 */
    /* 0x100cec18c: fmadd s0, s0, s1, s2 */
    goto L_100cec228;  /* 0x100cec190 */
L_100cec194:;
    /* 0x100cec198: scvtf s5, w8 */
    /* 0x100cec19c: fcmp s0, s5 */
    /* 0x100cec1a4: fcmp s2, s5 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d560, /* csinc */ 0));  /* table 101d7d560, 64 entries */  /* 0x100cec1bc */
    return 0;  /* 0x100cec1bc */
L_100cec1c0:;
    /* 0x100cec1c0: fcmp s0, s1 */
    /* 0x100cec1c8: fcmp s0, s5 */
    /* 0x100cec1d0: fcmp s2, s1 */
    /* 0x100cec1d8: fcmp s2, s5 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7d570, (/* csinc */ 0) | (/* csinc */ 0)));  /* table 101d7d570, 64 entries */  /* 0x100cec1f4 */
    return 0;  /* 0x100cec1f4 */
L_100cec1f8:;
    /* 0x100cec1fc: fsub s3, s3, s4 */
    /* 0x100cec200: fmul s3, s3, s5 */
    /* 0x100cec204: fsub s0, s0, s1 */
    /* 0x100cec208: fsub s1, s2, s1 */
    /* 0x100cec20c: fadd s0, s0, s1 */
    /* 0x100cec210: fmov s1, #-0.50000000 */
    /* 0x100cec214: fmul s0, s0, s1 */
    /* 0x100cec218: fmov s1, #1.00000000 */
    /* 0x100cec21c: fadd s0, s0, s1 */
    /* 0x100cec224: fmadd s0, s3, s0, s1 */
L_100cec228:;
    *(uint64_t *)(((t5) + (a1))) = *(uint32_t *)((t5) + (a1));  /* 0x100cec228 */
L_100cec22c:;
    return (uint64_t)t5;  /* 0x100cec238 */
L_100cec23c:;
    /* 0x100cec23c: fcmp s0, s6 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + ((/* flags not traced: lt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cec254 */
    return 0;  /* 0x100cec254 */
L_100cec258:;
    /* 0x100cec258: fcmp s2, s6 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((/* flags not traced: lt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100cec270 */
    return 0;  /* 0x100cec270 */
L_100cec274:;
    t6 = sub_101779908(t5, a1, a2, a3, a4, a5);  /* 0x100cec274 */
L_100cec278:;
    /* 0x100cec278: fcmp s2, s1 */
    /* 0x100cec284: fcmp s2, s6 */
    t7 = (/* flags not traced: lt */ 0 ? 1 : 0) ^ (/* flags not traced: hi */ 0 ? 1 : 0) | (/* csinc */ 0) ^ (*(uint32_t *)((t5) + (a1)));  /* 0x100cec298 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t7)));  /* runtime-computed target */  /* 0x100cec2ac */
    return 0;  /* 0x100cec2ac */
L_100cec2b0:;
    t8 = sub_101779dfc(t6, a1, a2, a3, a4, a5);  /* 0x100cec2b0 */
L_100cec2b4:;
    t9 = sub_10177bb40(t8, a1, a2, a3, a4, a5);  /* 0x100cec2b4 */
L_100cec2b8:;
    t10 = sub_10177b5d4(t9, a1, a2, a3, a4, a5);  /* 0x100cec2b8 */
L_100cec2bc:;
    t11 = sub_10177a3e8(t10, a1, a2, a3, a4, a5);  /* 0x100cec2bc */
L_100cec2c0:;
    t12 = sub_10177a8a8(t11, a1, a2, a3, a4, a5);  /* 0x100cec2c0 */
}

uint64_t sub_100cec2c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cec2c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* 0x100cec2d4: fsub s1, s2, s1 */
    /* decoy store removed: slot never read */
    /* 0x100cec2e4: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
    L_100cec308:;
        /* 0x100cec308: fsub s2, s4, s3 */
        /* 0x100cec30c: fcmp s2, #0.0 */
        /* decoy store removed: slot never read */
        if ((/* flags not traced: lt */ 0)) {
        L_100cec328:;
            /* 0x100cec328: fadd s1, s1, s2 */
            /* 0x100cec32c: fmov s2, #0.50000000 */
            /* 0x100cec330: fmul s1, s1, s2 */
            /* 0x100cec334: fmul s0, s1, s0 */
            return (uint64_t)a0;  /* 0x100cec340 */
        }
        t1 = sub_10177c58c(a0, a1, a2, a3, a4, a5);  /* 0x100cec344 */
        }
    t2 = sub_10177bfcc(t1, a1, a2, a3, a4, a5);  /* 0x100cec348 */
}

uint64_t sub_100cec34c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cec34c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x40)) == 0x1)) {
        goto L_100cec580;  /* 0x100cec3f0 */
    }
    /* 0x100cec3fc: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x40)) != 0x1)) goto L_100cec584;  /* 0x100cec414 */
L_100cec418:;
    /* ldrh w1, [x21 + 0x32] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(a0 + 0x10)))) goto L_100cec494;  /* 0x100cec438 */
L_100cec43c:;
    t1 = sub_100ce2034(a0, x0, a2, a3, a4, a5);  /* 0x100cec440 */
    /* decoy store removed: slot never read */
    if ((t1 == (*(uint32_t *)(a0 + 0x10)))) goto L_100cec494;  /* 0x100cec45c */
L_100cec460:;
    /* 0x100cec470: smaddl x9, w9, w10, x8 */
    /* 0x100cec474: ccmp x9, x0, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x38)) <= t1)) goto L_100cec490;  /* 0x100cec48c */
    goto L_100cec540;  /* 0x100cec48c */
L_100cec490:;
    t2 = sub_10177d26c(t1, x0, a2, a3, a4, a5);  /* 0x100cec490 */
L_100cec494:;
    t3 = sub_100ce2034(a0, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100cec49c */
    /* 0x100cec4a0: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t3 == (*(uint32_t *)(a0 + 0x10)))) {
    L_100cec4d4:;
        goto L_100cec4f8;  /* 0x100cec4d8 */
    }
    /* 0x100cec4e8: fmov s2, #0.50000000 */
    /* 0x100cec4ec: fmadd s0, s0, s1, s2 */
    /* 0x100cec4f0: fcvtzs s0, s0 */
    /* 0x100cec4f4: scvtf s0, s0 */
L_100cec4f8:;
    /* decoy store removed: slot never read */
    /* ldr x0, [x21 + 0x8] (untracked base) */
    t4 = sub_100ca1bb8(x0, a0, 0x3ecccccd, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100cec50c */
    /* 0x100cec520: smaddl x9, w9, w10, x8 */
    /* 0x100cec524: ccmp x9, x0, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x38)) <= t4)) goto L_100cec490;  /* 0x100cec53c */
L_100cec540:;
    t5 = (((t4 & ~ (*(uint64_t *)(a0 + 0x38))) << 0x3ecccccd) - (t4 ^ (*(uint64_t *)(a0 + 0x38))) >> 0x3ecccccd) * 0xba2ecccd;  /* 0x100cec55c */
    *(uint64_t *)(a0 + 0x40) = t5;  /* 0x100cec560 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(t4 + 0x4);  /* 0x100cec568 */
    return (uint64_t)t4;  /* 0x100cec57c */
L_100cec580:;
    t6 = sub_10177caec(t4, a0, 0x3ecccccd, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100cec580 */
L_100cec584:;
    t7 = sub_10177d758(t6, a0, 0x3ecccccd, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100cec584 */
}

uint64_t sub_100cec588(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cec588 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x102080000 + 0xa20)) + a1) > (*(uint64_t *)(0x102080000 + 0xa10)))) goto L_100cec690;  /* 0x100cec610 */
L_100cec614:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa18)) > a0)) goto L_100cec67c;  /* 0x100cec634 */
L_100cec638:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100cec684;  /* 0x100cec650 */
L_100cec654:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100cec678;  /* 0x100cec674 */
    goto L_100cec654;  /* 0x100cec674 */
L_100cec678:;
    goto L_100cec680;  /* 0x100cec678 */
L_100cec67c:;
L_100cec680:;
    *(uint64_t *)(0x102080000 + 0xa20) = (ax_dispatch(0x101d7d630, (a1 == 0x0 ? 1 : 0))) + 0x1;  /* 0x100cec680 */
L_100cec684:;
    return (uint64_t)a0;  /* 0x100cec68c */
L_100cec690:;
    t1 = sub_10177de9c(a0, 0 /* unrenderable argument */, a2, a3, a4, a5);  /* 0x100cec690 */
}

uint64_t sub_100cec694(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cec694 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x102080000 + 0xa20)) + a1) > (*(uint64_t *)(0x102080000 + 0xa10)))) goto L_100cec758;  /* 0x100cec708 */
L_100cec70c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa08)) > a0)) {
    L_100cec730:;
        _memcpy(*(uint64_t *)(0x102080000 + 0xa20), a0, a1);  /* 0x100cec738 */
        goto L_100cec744;  /* 0x100cec73c */
    }
L_100cec744:;
    return (uint64_t)0;  /* 0x100cec754 */
L_100cec758:;
    t1 = sub_10177e4ac(0, a0, a1, a3, a4, a5);  /* 0x100cec758 */
}

uint64_t sub_100cec75c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cec75c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100cec7a8:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100cec7a8 */
    }
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100cec7ac */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100cec7b0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0)) {
    L_100cec7d4:;
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x48), a1, a2, a3, a4, a5);  /* 0x100cec7d4 */
    }
    return (uint64_t)a0;  /* 0x100cec7e8 */
    t3 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cec7ec */
    t4 = sub_1001850e0(t3, a1, a2, a3, a4, a5);  /* 0x100cec7f0 */
}

uint64_t sub_100cec7f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cec7f4 */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint64_t *)(a0 + 0xe0)) == 0x0)) {
    L_100cec8a0:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0xe0), a1, a2, a3, a4, a5);  /* 0x100cec8a0 */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0xc8)) == 0x0)) goto L_100cec914;  /* 0x100cec8c8 */
L_100cec8cc:;
    /* ldr x0, [x200] (untracked base) */
    t2 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100cec8d0 */
    /* decoy store removed: slot never read */
    if (((x20 + 0x8) == (x20 + (*(int32_t *)(a0 + 0xc8))))) goto L_100cec8f4;  /* 0x100cec8f0 */
    goto L_100cec8cc;  /* 0x100cec8f0 */
L_100cec8f4:;
    /* decoy store removed: slot never read */
    if (((x20 + 0x8) == 0x0)) goto L_100cec938;  /* 0x100cec910 */
    goto L_100cec930;  /* 0x100cec910 */
L_100cec914:;
    /* decoy store removed: slot never read */
    if (((x20 + 0x8) == 0x0)) goto L_100cec938;  /* 0x100cec92c */
L_100cec930:;
    t3 = sub_100d7dea4(x20 + 0x8, a1, a2, a3, a4, a5);  /* 0x100cec934 */
L_100cec938:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x88)) == 0x0)) {
    L_100cec958:;
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x88), a1, a2, a3, a4, a5);  /* 0x100cec958 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x78)) == 0x0)) {
    L_100cec97c:;
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x78), a1, a2, a3, a4, a5);  /* 0x100cec97c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x68)) == 0x0)) {
    L_100cec9a0:;
        t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x68), a1, a2, a3, a4, a5);  /* 0x100cec9a0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100cec9c4:;
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), a1, a2, a3, a4, a5);  /* 0x100cec9c4 */
    }
    return (uint64_t)a0;  /* 0x100cec9dc */
    t8 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100cec9e0 */
    t9 = sub_1001850e0(t8, a1, a2, a3, a4, a5);  /* 0x100cec9e4 */
    t10 = sub_1001850e0(t9, a1, a2, a3, a4, a5);  /* 0x100cec9e8 */
    t11 = sub_1001850e0(t10, a1, a2, a3, a4, a5);  /* 0x100cec9ec */
    t12 = sub_1001850e0(t11, a1, a2, a3, a4, a5);  /* 0x100cec9f0 */
    t13 = sub_1001850e0(t12, a1, a2, a3, a4, a5);  /* 0x100cec9f4 */
    t14 = sub_1001850e0(t13, a1, a2, a3, a4, a5);  /* 0x100cec9f8 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa4)) + (((*(uint32_t *)(ax_dispatch(0x101d7d6f0, ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0)));  /* 0x100ceca10 */
    return (uint64_t)t14;  /* 0x100ceca14 */
L_100ceca18:;
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (((*(uint32_t *)(ax_dispatch(0x101d7d6f0, ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0)));  /* 0x100ceca2c */
    return (uint64_t)t14;  /* 0x100ceca30 */
L_100ceca34:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (((*(uint32_t *)(ax_dispatch(0x101d7d6f0, ((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0)));  /* 0x100ceca48 */
    return (uint64_t)t14;  /* 0x100ceca4c */
L_100ceca50:;
    return (uint64_t)t14;  /* 0x100ceca68 */
L_100ceca6c:;
    /* decoy store removed: slot never read */
    return (uint64_t)t14;  /* 0x100ceca80 */
L_100ceca84:;
    return (uint64_t)t14;  /* 0x100ceca98 */
L_100ceca9c:;
    return (uint64_t)t14;  /* 0x100cecaac */
}

uint64_t sub_100cecab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cecab0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d8374c(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100cecadc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) {
    L_100cecb1c:;
        /* 0x100cecb24: ccmp w8, w0, #4, ge */
        /* decoy store removed: slot never read */
        if ((t1 <= 0x0)) goto L_100cecb64;  /* 0x100cecb3c */
    L_100cecb40:;
        /* 0x100cecb48: umaddl x0, w0, w9, x8 */
        goto L_100cecb54;  /* 0x100cecb4c */
    }
L_100cecb54:;
    return (uint64_t)0x0;  /* 0x100cecb60 */
L_100cecb64:;
    t2 = sub_10177ea68(0x0, a1, -1, a3, a4, a5);  /* 0x100cecb64 */
}

uint64_t sub_100cecb68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cecb68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100cecb80: fmov s8, s0 */
    t1 = sub_100de3000(a0, a1, a2, a3, a4, a5);  /* 0x100cecb94 */
    /* 0x100cecbac: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100cecbcc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100cecbcc */
    }
}

uint64_t sub_100cecbd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cecbd4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x8f0];
    /* 0x100cecc04: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080ef8)) == 0x0)) goto L_100ced284;  /* 0x100ced280 */
    goto L_100ced368;  /* 0x100ced280 */
    *(uint8_t *)(0x101d7e6ac) = 0x23;  /* 0x100ced29c */
    *(uint8_t *)(0x101d7e6ac + 0x1) = 0x23;  /* 0x100ced2a8 */
    *(uint8_t *)(0x101d7e6ac + 0x2) = 0x49;  /* 0x100ced2b4 */
    *(uint8_t *)(0x101d7e6ac + 0x3) = 0xffffff6e;  /* 0x100ced2d4 */
    *(uint8_t *)(0x101d7e6ac + 0x4) = 0x73;  /* 0x100ced2e0 */
    *(uint8_t *)(0x101d7e6ac + 0x5) = 0x74;  /* 0x100ced2ec */
    *(uint8_t *)(0x101d7e6ac + 0x6) = 0x61;  /* 0x100ced2f8 */
    *(uint8_t *)(0x101d7e6ac + 0x7) = 0x7e;  /* 0x100ced314 */
    *(uint8_t *)(0x101d7e6ac + 0x8) = 0x63;  /* 0x100ced324 */
    *(uint8_t *)(0x101d7e6ac + 0x9) = 0x7d;  /* 0x100ced33c */
    *(uint8_t *)(0x101d7e6ac + 0xa) = 0x8c;  /* 0x100ced358 */
    *(uint8_t *)(0x101d7e6ac + 0xb) = 0x0;  /* 0x100ced364 */
    *(uint64_t *)(0x102080ef8) = 0x1;  /* 0x100ced36c */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100ced3b8 */
    /* ldrb w8, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8eec0, x0));  /* table 101d8eec0, 64 entries */  /* 0x100ced3d0 */
    return 0;  /* 0x100ced3d0 */
    /* decoy store removed: slot never read */
    if (((a2 - 0x200) < 0x1ff)) goto L_100ceeb80;  /* 0x100ced3f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ced410: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8eee0, (((a2 - 0x200) < 0x1ff ? 1 : 0) & a3) & (/* csinc */ 0) | ((/* csinc */ 0) ^ 0x1)));  /* table 101d8eee0, 64 entries */  /* 0x100ced43c */
    return 0;  /* 0x100ced43c */
    t1 = sub_100dc8b54(a0, a1, a2, a3, a4, a5);  /* 0x100ced444 */
    /* decoy store removed: slot never read */
    /* 0x100ced458: fmov s3, #1.00000000 */
    /* 0x100ced45c: fmaxnm s2, s0, s3 */
    /* 0x100ced460: fmaxnm s0, s1, s3 */
    /* 0x100ced464: movi d1, #0000000000000000 */
    /* 0x100ced468: fcsel s3, s1, s0, eq */
    /* 0x100ced46c: fmov s0, s4 */
    /* 0x100ced470: fmov s1, s5 */
    t2 = sub_100dc8bd4(t1, a1, a2, a3, a4, a5);  /* 0x100ced474 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    *(uint64_t *)(a3 ^ 0xfcffffff) = x0;  /* 0x100ced480 */
    /* 0x100ced488: fcvtzs v0.2s, v0.2s */
    /* 0x100ced48c: scvtf v0.2s, v0.2s */
    /* ldr d1, [x20 + 0x118] (untracked base) */
    /* 0x100ced494: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)((a3 ^ 0xfcffffff) + 0x8) = x0;  /* 0x100ced498 */
    /* ldrsb w8, [x20 + 0xe4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) {
        /* ldrsb w8, [x20 + 0xe5] (untracked base) */
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == x0)) goto L_100ced578;  /* 0x100ced4e8 */
        goto L_100ced518;  /* 0x100ced4e8 */
        goto L_100cee92c;  /* 0x100ced4f0 */
    }
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == x0)) goto L_100ced578;  /* 0x100ced514 */
    t3 = sub_100da2368(a3 ^ 0xfcffffff, x0, a2, a3, a4, a5);  /* 0x100ced520 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8ef10, (t3 ^ x0) | x0));  /* table 101d8ef10, 64 entries */  /* 0x100ced53c */
    return 0;  /* 0x100ced53c */
    /* 0x100ced544: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced548 */
    /* 0x100ced54c: fmov s0, #-1.00000000 */
    t4 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, x0, a2, a3, a4, a5);  /* 0x100ced554 */
    t5 = sub_100dc9c3c(a3 ^ 0xfcffffff, a1, *(uint32_t *)(a3 ^ 0xfcffffff), *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced568 */
    /* [x24 + 0x1e90] = 0; (untracked base) */  /* 0x100ced570 */
    goto L_100cee92c;  /* 0x100ced574 */
L_100ced578:;
    /* decoy store removed: slot never read */
    /* ldr w8, [x24 + 0x22a0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) goto L_100ced5a0;  /* 0x100ced59c */
    goto L_100ced5a4;  /* 0x100ced59c */
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100ced5a0 */
L_100ced5a4:;
    t6 = sub_100ceebb0(x24 + (*(uint32_t *)(a3 ^ 0xfcffffff)), a1, *(uint32_t *)(a3 ^ 0xfcffffff), *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced5ac */
    t7 = sub_100ceec9c(x24 + (*(uint32_t *)(a3 ^ 0xfcffffff)), t6, *(uint32_t *)(a3 ^ 0xfcffffff), *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced5bc */
    /* decoy store removed: slot never read */
    /* ldr w26, [x24 + 0x22a4] (untracked base) */
    /* [x24 + 0x22a4] = x0 + (*(uint32_t *)(a3 ^ 0xfcffffff)); (untracked base) */  /* 0x100ced5cc */
    /* ldr w8, [x24 + 0x22a8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < x0)) {
        /* 0x100ced5f4: movi v0.2d, #0000000000000000 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x80) = 0;  /* 0x100ced5f8 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x60) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced5fc */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x68) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced5fc */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x40) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced600 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x48) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced600 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x20) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced604 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x28) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced604 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced608 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x8) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced608 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) + 0x8) = *(uint32_t *)(a3 ^ 0xfcffffff);  /* 0x100ced610 */
        /* ldr w9, [x24 + 0x22ac] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > x0)) {
            /* decoy store removed: slot never read */
            if ((x0 == (*(uint32_t *)(a3 ^ 0xfcffffff)))) goto L_100ced964;  /* 0x100ced64c */
            goto L_100ced968;  /* 0x100ced65c */
        }
        /* 0x100ced664: ccmp w8, w25, #8, ge */
        /* decoy store removed: slot never read */
        if (((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) < (*(uint32_t *)(a3 ^ 0xfcffffff)))) goto L_100cedb1c;  /* 0x100ced680 */
        /* ldr x8, [x24 + 0x22b0] (untracked base) */
        /* 0x100ced68c: umaddl x8, w25, w9, x8 */
        *(uint64_t *)(x0 + -0x60) = 0x0;  /* 0x100ced698 */
        *(uint64_t *)(x0 + -0x24) = t7;  /* 0x100ced6a8 */
        *(uint64_t *)(t6 + 0x1a0) = x0;  /* 0x100ced6ac */
        *(uint8_t *)(t6 + 0x244) = ((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) == (*(uint32_t *)(a3 ^ 0xfcffffff)) ? 1 : 0);  /* 0x100ced6c0 */
        /* decoy store removed: slot never read */
        if (((x0 + (*(uint32_t *)(a3 ^ 0xfcffffff))) == (*(uint32_t *)(a3 ^ 0xfcffffff)))) {
            goto L_100ced744;  /* 0x100ced6d8 */
        }
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == 0x0)) goto L_100ced724;  /* 0x100ced6f8 */
        goto L_100ced738;  /* 0x100ced700 */
        }
    /* decoy store removed: slot never read */
    if ((0x0 > a2)) goto L_100cedaa0;  /* 0x100ced720 */
    goto L_100ceda38;  /* 0x100ced720 */
    /* ldrb w8, [x20 + 0x14] (untracked base) */
L_100ced738:;
L_100ced744:;
    t8 = (0x0 | ~ ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? ((x0 == 0x0 ? 0x0 : 0x0) & ~ a3) | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3)) & ~ ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? ((x0 == 0x0 ? 0x0 : 0x0) & ~ a3) | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3);  /* 0x100ced75c */
    t9 = ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? ((x0 == 0x0 ? 0x0 : 0x0) & ~ a3) | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3) | ~ (0x0 | ~ ((x0 == 0x0 ? 0x0 : 0x0) == 0x0 ? ((x0 == 0x0 ? 0x0 : 0x0) & ~ a3) | 0x0 : (x0 == 0x0 ? 0x0 : 0x0) & ~ a3));  /* 0x100ced760 */
    t10 = ((((/* csinv */ 0) + ((/* csinv */ 0) | 0x0) == 0x0 ? /* csinv */ 0 : (/* csinv */ 0) & 0x0) ^ 0x0) == ((/* csinv */ 0) + ((/* csinv */ 0) | 0x0) == 0x0 ? /* csinv */ 0 : (/* csinv */ 0) & 0x0) ? ((/* csinv */ 0) + ((/* csinv */ 0) | 0x0) == 0x0 ? /* csinv */ 0 : (/* csinv */ 0) & 0x0) | 0x0 : ((/* csinv */ 0) + ((/* csinv */ 0) | 0x0) == 0x0 ? /* csinv */ 0 : (/* csinv */ 0) & 0x0));  /* 0x100ced7a0 */
    /* ldr x9, [x20 + 0x3c0] (untracked base) */
    t11 = (((*(uint32_t *)(x0 + 0x14)) ^ 0x0) == (*(uint32_t *)(x0 + 0x14)) ? t10 : ((/* csinv */ 0) + ((/* csinv */ 0) | 0x0) == 0x0 ? /* csinv */ 0 : (/* csinv */ 0) & 0x0) | 0x0);  /* 0x100ced7b4 */
    /* ldr w8, [x24 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x68)) == x0)) {
        goto L_100ced7f8;  /* 0x100ced7e4 */
    }
L_100ced7f8:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(t6) = a1;  /* 0x100ced804 */
    *(uint64_t *)(t6 + 0x8) = t11;  /* 0x100ced804 */
    *(uint64_t *)(t6 + 0x68) = x0;  /* 0x100ced80c */
    *(uint64_t *)(t6 + 0x70) = a2;  /* 0x100ced80c */
    *(uint8_t *)(t6 + 0x237) = 0;  /* 0x100ced810 */
    *(uint64_t *)(t6 + 0xcc) = 0x0;  /* 0x100ced814 */
    /* ldr w8, [x20 + 0x170] (untracked base) */
    *(uint8_t *)(t6 + 0x236) = x0;  /* 0x100ced81c */
    *(uint64_t *)((x0 - 0x0) + 0x20) = *(uint64_t *)(a4);  /* 0x100ced828 */
    *(uint16_t *)(t6 + 0x78) = (*(int16_t *)(t6 + 0x78)) + 0x0;  /* 0x100ced82c */
    /* decoy store removed: slot never read */
    if ((((*(int16_t *)(t6 + 0x78)) + 0x0) > 0x0)) {
        /* decoy store removed: slot never read */
        if ((((*(int16_t *)(t6 + 0x78)) + 0x0) == 0x0)) goto L_100cedc50;  /* 0x100ced870 */
        /* 0x100ced87c: ccmp w9, w8, #8, ge */
        /* decoy store removed: slot never read */
        if ((((*(int16_t *)(t6 + 0x78)) + 0x0) < 0x0)) goto L_100ceeb8c;  /* 0x100ced894 */
        /* 0x100ced8a0: umaddl x8, w8, w10, x9 */
        *(uint64_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + -0x18) = a1;  /* 0x100ced8ac */
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == 0x0)) goto L_100ced8c4;  /* 0x100ced8c0 */
        goto L_100cedc74;  /* 0x100ced8c0 */
        *(uint64_t *)(t6 + 0xf0) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100ced8d4 */
        *(uint64_t *)(t6 + 0xf8) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100ced8d4 */
        *(uint64_t *)(t6 + 0x110) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100ced8d8 */
        *(uint16_t *)(t6 + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) = 0;  /* 0x100ced8e0 */
        *(uint64_t *)((*(uint64_t *)(t6 + 0x188)) + 0x1a0) = (*(uint32_t *)((*(uint64_t *)(t6 + 0x188)) + 0x1a0)) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100ced8f0 */
        goto L_100cedf34;  /* 0x100ced8f4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x6c)) == (/* ands */ 0))) goto L_100ced918;  /* 0x100ced914 */
    goto L_100ceeb88;  /* 0x100ced914 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x1c0)) < ((*(int16_t *)(t6 + 0x78)) + 0x0))) goto L_100ced93c;  /* 0x100ced938 */
    goto L_100cedc08;  /* 0x100ced938 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x1c0)) == (*(uint32_t *)(t6 + 0x1c4)))) goto L_100cedb20;  /* 0x100ced958 */
    goto L_100cedbe0;  /* 0x100ced960 */
L_100ced964:;
L_100ced968:;
    t12 = ((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) > (x0 - 0x0) ? *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) : x0 - 0x0);  /* 0x100ced96c */
    /* decoy store removed: slot never read */
    /* 0x100ced99c: smaddl x0, w8, w11, x9 */
    t13 = sub_100d7dc8c(*(uint64_t *)(t6 + 0x1c8), t6, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced9a0 */
    /* ldr x1, [x24 + 0x22b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) goto L_100ceda08;  /* 0x100ced9c0 */
    /* ldrsw x8, [x24 + 0x22a8] (untracked base) */
    /* 0x100ced9dc: smull x9, w9, w10 */
    /* 0x100ced9e8: smaddl x2, w8, w10, x9 */
    t14 = (uint64_t)_memcpy(t13, x0, a1);  /* 0x100ced9f4 */
    /* ldr x0, [x24 + 0x22b0] (untracked base) */
    t15 = sub_100d7dea4(x0, x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100ced9fc */
    /* [x24 + 0x22b0] = t13; (untracked base) */  /* 0x100ceda08 */
    /* [x24 + 0x22ac] = t12; (untracked base) */  /* 0x100ceda10 */
    /* ldr w8, [x24 + 0x22a8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (/* ands */ 0))) goto L_100cedaa0;  /* 0x100ceda34 */
L_100ceda44:;
    /* ldr x11, [x24 + 0x22b0] (untracked base) */
    *(uint64_t *)(x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) = *(uint32_t *)(t11);  /* 0x100ceda50 */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x30) = *(uint32_t *)(t11 + 0x30);  /* 0x100ceda5c */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x38) = *(uint32_t *)(t11 + 0x30);  /* 0x100ceda5c */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x10) = *(uint32_t *)(t11 + 0x30);  /* 0x100ceda60 */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x18) = *(uint32_t *)(t11 + 0x30);  /* 0x100ceda60 */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x80) = *(uint64_t *)(t11 + 0x80);  /* 0x100ceda70 */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x60) = *(uint32_t *)(t11 + 0x70);  /* 0x100ceda74 */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x68) = *(uint32_t *)(t11 + 0x70);  /* 0x100ceda74 */
    *(uint64_t *)((x0 * (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + x0) + 0x50) = *(uint32_t *)(t11 + 0x70);  /* 0x100ceda78 */
    /* decoy store removed: slot never read */
    if (((x0 + (*(uint32_t *)(t11 + 0x70))) == (x0 - 0x0))) goto L_100cedaa0;  /* 0x100ceda98 */
    goto L_100ceda44;  /* 0x100ceda9c */
L_100cedaa0:;
    /* [x24 + 0x22a8] = x0 - 0x0; (untracked base) */  /* 0x100cedaa0 */
    t16 = sub_100c4d448(t11 + (*(uint32_t *)(t11 + 0x70)), x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedaa8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t11 + 0x38)) == (*(uint32_t *)(t11 + 0x70)))) goto L_100cedad0;  /* 0x100cedac8 */
    t17 = sub_100d7dea4(*(uint64_t *)(t11 + 0x38), x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedacc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t11 + 0x18)) == (*(uint32_t *)(t11 + 0x70)))) goto L_100cedaf4;  /* 0x100cedaec */
    t18 = sub_100d7dea4(*(uint64_t *)(t11 + 0x18), x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedaf0 */
    /* ldr w25, [x24 + 0x22a4] (untracked base) */
    /* ldr w8, [x24 + 0x22a8] (untracked base) */
    /* 0x100cedb00: ccmp w8, w25, #8, ge */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)(t11 + 0x70)))) goto L_100cedb1c;  /* 0x100cedb18 */
    goto L_100ced684;  /* 0x100cedb18 */
    t19 = sub_101781d54(t18, x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedb1c */
    t20 = ((ax_dispatch(0x101d8efb0, (x0 < (*(uint32_t *)(t11 + 0x70)) ? 1 : 0))) == (*(uint32_t *)(t11 + 0x70)) ? 1 : 0);  /* 0x100cedb28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f030, t20));  /* table 101d8f030, 64 entries */  /* 0x100cedb3c */
    return 0;  /* 0x100cedb3c */
    t21 = (ax_dispatch(0x101d8efb0, (x0 < (*(uint32_t *)(t11 + 0x70)) ? 1 : 0))) & (/* cinc */ 0) + (ax_dispatch(0x101d8efb0, (x0 < (*(uint32_t *)(t11 + 0x70)) ? 1 : 0))) | (/* cinc */ 0);  /* 0x100cedb50 */
    goto L_100cedb5c;  /* 0x100cedb54 */
L_100cedb58:;
L_100cedb5c:;
    t22 = ((*(uint32_t *)(t11 + 0x70)) > (ax_dispatch(0x101d8efb0, (x0 < (*(uint32_t *)(t11 + 0x70)) ? 1 : 0))) + (*(uint32_t *)(t11 + 0x70)) ? *(uint32_t *)(t11 + 0x70) : (ax_dispatch(0x101d8efb0, (x0 < (*(uint32_t *)(t11 + 0x70)) ? 1 : 0))) + (*(uint32_t *)(t11 + 0x70)));  /* 0x100cedb60 */
    /* 0x100cedb68: smull x0, w26, w8 */
    t23 = sub_100d7dc8c(t19, x0, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedb6c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x1c8)) == (*(uint32_t *)(t11 + 0x70)))) goto L_100cedbcc;  /* 0x100cedb8c */
    t24 = (*(int32_t *)(t6 + 0x1c0)) & (*(uint32_t *)(t11 + 0x70)) * (*(int32_t *)(t6 + 0x1c0)) & (*(uint32_t *)(t11 + 0x70));  /* 0x100cedba0 */
    /* 0x100cedbac: smaddl x2, w8, w10, x9 */
    /* decoy store removed: slot never read */
    t25 = (uint64_t)_memcpy(t23, *(uint64_t *)(t6 + 0x1c8), a1);  /* 0x100cedbb8 */
    t26 = sub_100d7dea4(*(uint64_t *)(t6 + 0x1c8), *(uint64_t *)(t6 + 0x1c8), a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedbc0 */
    *(uint64_t *)(t6 + 0x1c8) = t23;  /* 0x100cedbcc */
    *(uint64_t *)(t6 + 0x1c4) = t22;  /* 0x100cedbd0 */
L_100cedbe0:;
    /* 0x100cedbe0: fmov d0, xzr */
    /* 0x100cedbe8: smaddl x8, w8, w9, x0 */
    *(uint64_t *)(*(uint32_t *)(t6 + 0x1c0)) = *(uint32_t *)(t11 + 0x70);  /* 0x100cedbf0 */
    /* 0x100cedbf4: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((*(uint32_t *)(t6 + 0x1c0)) + 0x10) = *(uint32_t *)(t11 + 0x70);  /* 0x100cedbf8 */
    *(uint64_t *)(t6 + 0x1c0) = (*(uint32_t *)(t6 + 0x1c0)) + (*(uint32_t *)(t11 + 0x70));  /* 0x100cedc04 */
    t27 = sub_100de10e0(*(uint32_t *)(t11 + 0x70) + 0x101d7e000, *(uint32_t *)(t11 + 0x70), a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedc14 */
    t28 = sub_100de1188((*(int16_t *)(t6 + 0x78)) + 0x0, t27, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedc20 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(t6 + 0x78)) == (*(uint32_t *)(t11 + 0x70)))) goto L_100cedc50;  /* 0x100cedc4c */
    goto L_100ced874;  /* 0x100cedc4c */
    *(uint64_t *)(t6 + (*(uint32_t *)(t11 + 0x70))) = t28;  /* 0x100cedc5c */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == (*(uint32_t *)(t11 + 0x70)))) goto L_100ced8c4;  /* 0x100cedc70 */
    /* 0x100cedc8c: movi d0, #0000000000000000 */
    /* 0x100cedc90: fccmp s8, s0, #4, ne */
    /* 0x100cedc98: fmov s2, w9 */
    /* 0x100cedc9c: fcsel s1, s8, s2, gt */
    /* 0x100cedca0: fcmp s1, s2 */
    /* 0x100cedca8: ccmp w8, w9, #4, eq */
    t29 = ((t11 + (t11 | (*(uint32_t *)(t11 + 0x70)))) + (*(uint32_t *)(t11 + 0x70)) == (*(uint32_t *)(t11 + 0x70)) ? 1 : 0);  /* 0x100cedcac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f080, t29));  /* table 101d8f080, 64 entries */  /* 0x100cedcc0 */
    return 0;  /* 0x100cedcc0 */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101d8f090, ((*(uint32_t *)(t6 + 0x4)) | (*(uint32_t *)(t11 + 0x70)) == (*(uint32_t *)(t11 + 0x70)) ? 1 : 0));  /* 0x100cedce4 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100cedcec */
    return 0;  /* 0x100cedcec */
    /* 0x100cedcf8: fmov s2, w10 */
    /* 0x100cedcfc: fcmp s1, s2 */
    /* 0x100cedd00: fcsel s1, s1, s0, ne */
    /* 0x100cedd0c: fmov s2, w8 */
    /* 0x100cedd10: fcsel s0, s2, s0, eq */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) = *(uint32_t *)(t11 + 0x70);  /* 0x100cedd18 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) + 0x8) = *(uint32_t *)(t11 + 0x70);  /* 0x100cedd18 */
    t31 = sub_100dd6a9c((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10, t27, a1, *(uint32_t *)(a3 ^ 0xfcffffff), a4, a5);  /* 0x100cedd20 */
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101d8f090, ((*(uint32_t *)(t6 + 0x4)) | (*(uint32_t *)(t11 + 0x70)) == (*(uint32_t *)(t11 + 0x70)) ? 1 : 0));  /* 0x100cedd44 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100cedd4c */
    return 0;  /* 0x100cedd4c */
    /* ldr w8, [x24 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | (*(uint32_t *)(t11 + 0x70))) == (*(uint32_t *)(t11 + 0x70)))) goto L_100ceddc8;  /* 0x100cedd74 */
    /* ldr w8, [x24 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 ^ (*(uint32_t *)(t11 + 0x70))) == x0)) goto L_100cede04;  /* 0x100cedd9c */
    /* ldr w3, [x24 + 0x1ecc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t11 + 0x70)))) goto L_100cede24;  /* 0x100ceddbc */
    /* ldr w8, [x24 + 0x1ec8] (untracked base) */
    goto L_100cede28;  /* 0x100ceddc4 */
L_100ceddc8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = 0;  /* 0x100ceddcc */
    t33 = sub_100dd6ac4(*(uint64_t *)(((uint64_t)ax_frame) + 0x18), t27, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10, x0, a4, a5);  /* 0x100ceddd4 */
    /* ldr w8, [x24 + 0x1e90] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 ^ (*(uint32_t *)(t11 + 0x70))) == x0)) goto L_100cede04;  /* 0x100cede00 */
    goto L_100cedda0;  /* 0x100cede00 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t11 + 0x70)))) goto L_100cede24;  /* 0x100cede20 */
    goto L_100ceddc0;  /* 0x100cede20 */
L_100cede28:;
    t34 = (*(uint32_t *)(t11 + 0x70)) | (t11 + (t11 | (*(uint32_t *)(t11 + 0x70)))) + (*(uint32_t *)(t11 + 0x70));  /* 0x100cede28 */
    /* 0x100cede34: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100cede38 */
    t35 = sub_100dc8118(t33, t28, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cede44 */
    /* ldr x8, [x24 + 0x1460] (untracked base) */
    *(uint64_t *)(t6 + 0x188) = x0;  /* 0x100cede4c */
    *(uint64_t *)(t6 + 0x110) = *(uint32_t *)(x0 + 0x240);  /* 0x100cede54 */
    /* 0x100cede5c: fadd v1.2s, v0.2s, v1.2s */
    *(uint64_t *)(t6 + 0xf0) = *(uint32_t *)(x0 + 0x28);  /* 0x100cede60 */
    *(uint64_t *)(t6 + 0xf8) = *(uint32_t *)(x0 + 0x28);  /* 0x100cede60 */
    *(uint64_t *)(t6 + 0x100) = *(uint32_t *)(x0 + 0x220);  /* 0x100cede68 */
    /* 0x100cede70: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t11 + 0x70)))) goto L_100cede8c;  /* 0x100cede88 */
    goto L_100ceeb7c;  /* 0x100cede88 */
    /* 0x100cede90: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t11 + 0x70)))) goto L_100cedeac;  /* 0x100cedea8 */
    goto L_100ceeb7c;  /* 0x100cedea8 */
    /* 0x100cedeb0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t11 + 0x70)))) goto L_100cedecc;  /* 0x100cedec8 */
    goto L_100ceeb7c;  /* 0x100cedec8 */
L_100cedecc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f100, (*(uint8_t *)(x0 + 0xd1)) & x0));  /* table 101d8f100, 64 entries */  /* 0x100cedee8 */
    return 0;  /* 0x100cedee8 */
L_100cedeec:;
    /* decoy store removed: slot never read */
    if ((((*(int16_t *)(t6 + 0x78)) + 0x0) == (*(uint32_t *)(x0 + 0x64)))) goto L_100cedf0c;  /* 0x100cedf08 */
    goto L_100cedf18;  /* 0x100cedf08 */
L_100cedf0c:;
    *(uint8_t *)(t6 + 0x248) = *(uint8_t *)(t6 + 0x247);  /* 0x100cedf0c */
    *(uint8_t *)(t6 + 0x247) = 0;  /* 0x100cedf10 */
L_100cedf18:;
    t36 = (*(uint32_t *)(x0 + 0x64)) + (*(uint32_t *)(x0 + 0x64)) ^ (*(uint8_t *)(x0 + 0xc9)) - (*(uint32_t *)(x0 + 0x64)) & ~ (*(uint8_t *)(x0 + 0xc9));  /* 0x100cedf2c */
    *(uint8_t *)(t6 + 0x247) = t36;  /* 0x100cedf30 */
L_100cedf34:;
    t37 = sub_100de0f34(a1, t28, a1, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cedf40 */
    /* decoy store removed: slot never read */
    if ((((*(int16_t *)(t6 + 0x78)) + 0x0) > (*(uint32_t *)(x0 + 0x64)))) goto L_100cedf58;  /* 0x100cedf54 */
    goto L_100cedf60;  /* 0x100cedf54 */
L_100cedf58:;
    t38 = sub_100de0f34(t28, t28, a1, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cedf5c */
L_100cedf60:;
    *(uint64_t *)(t6 + 0xb4) = *(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x15c);  /* 0x100cedf68 */
    *(uint64_t *)(t6 + 0x160) = *(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x260);  /* 0x100cedf74 */
    *(uint8_t *)(t6 + 0x24a) = *(uint8_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0xd1);  /* 0x100cedf7c */
    *(uint64_t *)(x0) = *(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x10);  /* 0x100cedf84 */
    *(uint64_t *)(x0 + 0x40) = *(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x240);  /* 0x100cedf8c */
    *(uint64_t *)(x0 + 0x50) = *(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x250);  /* 0x100cedf94 */
    *(uint64_t *)(x0 + 0x78) = *(uint32_t *)(t28 + 0x160);  /* 0x100cedfa0 */
    *(uint64_t *)(x0 + 0x60) = *(uint64_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x148);  /* 0x100cedfa8 */
    *(uint64_t *)(x0 + 0x68) = *(uint64_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x140);  /* 0x100cedfb0 */
    *(uint64_t *)(x0 + 0x70) = *(uint64_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x130);  /* 0x100cedfb8 */
    *(uint64_t *)(x0 + 0x7c) = *(uint32_t *)(t28 + 0x1e8);  /* 0x100cedfc0 */
    *(uint64_t *)(x0 + 0x80) = *(uint32_t *)(t28 + 0x1f0);  /* 0x100cedfc8 */
    *(uint64_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x140) = 0;  /* 0x100cedfd4 */
    *(uint64_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x148) = 0;  /* 0x100cedfd4 */
    /* decoy store removed: slot never read */
    if ((((*(int16_t *)(t6 + 0x78)) + 0x0) == t28)) goto L_100cee124;  /* 0x100cedfe8 */
L_100cedfec:;
    /* decoy store removed: slot never read */
    if ((t11 == (*(uint32_t *)(t28 + 0x1e8)))) goto L_100cee048;  /* 0x100cee004 */
L_100cee008:;
    /* 0x100cee00c: fmov s1, #1.00000000 */
    /* 0x100cee010: fadd s1, s0, s1 */
    /* 0x100cee018: fcmp s1, s0 */
    /* 0x100cee01c: fcsel s1, s1, s0, mi */
    *(uint64_t *)(t6 + 0x160) = *(uint32_t *)(t6 + 0x168);  /* 0x100cee020 */
    t39 = ((*(int16_t *)(t6 + 0x78)) + 0x0) + (*(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x15c)) - (*(uint32_t *)(t6 + 0x168));  /* 0x100cee024 */
    /* 0x100cee02c: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if ((t11 == (*(uint32_t *)(t28 + 0x1e8)))) goto L_100cee094;  /* 0x100cee044 */
L_100cee048:;
    /* decoy store removed: slot never read */
    if (((t11 + (t11 | (*(uint32_t *)(t39)))) == (*(uint32_t *)(t39)))) goto L_100cee124;  /* 0x100cee06c */
    goto L_100cee0d0;  /* 0x100cee06c */
L_100cee070:;
    *(uint8_t *)((ax_dispatch(0x101d8f160, ((t11 + (t11 | (*(uint32_t *)(t39)))) == (*(uint32_t *)(t39)) ? 1 : 0))) + 0xd1) = 0;  /* 0x100cee070 */
    /* decoy store removed: slot never read */
    if ((((*(int16_t *)(t6 + 0x78)) + 0x0) == (*(uint32_t *)(t39)))) goto L_100cedf0c;  /* 0x100cee090 */
    goto L_100cedf18;  /* 0x100cee090 */
L_100cee094:;
    /* 0x100cee094: fmov s2, #-1.00000000 */
    /* 0x100cee098: fadd s0, s0, s2 */
    /* 0x100cee09c: fcmp s0, s1 */
    /* 0x100cee0a0: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t6 + 0x168) = *(uint32_t *)(t39);  /* 0x100cee0a4 */
    /* decoy store removed: slot never read */
    if (((t11 + (t11 | (*(uint32_t *)(t39)))) == (*(uint32_t *)(t39)))) goto L_100cee124;  /* 0x100cee0cc */
L_100cee0d0:;
    /* 0x100cee0d4: fmov s1, #1.00000000 */
    /* 0x100cee0d8: fadd s1, s0, s1 */
    /* 0x100cee0e0: fcmp s1, s0 */
    /* 0x100cee0e4: fcsel s1, s1, s0, mi */
    *(uint64_t *)(t6 + 0x164) = *(uint32_t *)(t6 + 0x16c);  /* 0x100cee0e8 */
    t40 = ((*(int16_t *)(t6 + 0x78)) + 0x0) + (*(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x15c)) - (*(uint32_t *)(t6 + 0x16c));  /* 0x100cee0ec */
    /* 0x100cee0f4: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if (((t11 + (t11 | (*(uint32_t *)(t39)))) == (*(uint32_t *)(t39)))) goto L_100cee110;  /* 0x100cee10c */
    goto L_100cee124;  /* 0x100cee10c */
L_100cee110:;
    /* 0x100cee110: fmov s2, #-1.00000000 */
    /* 0x100cee114: fadd s0, s0, s2 */
    /* 0x100cee118: fcmp s0, s1 */
    /* 0x100cee11c: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t6 + 0x16c) = *(uint32_t *)(t40);  /* 0x100cee120 */
L_100cee124:;
    /* 0x100cee13c: bics wzr, w10, w11 */
    /* 0x100cee140: ccmn w8, #1, #0, ne */
    /* 0x100cee14c: fmov s1, #1.00000000 */
    /* 0x100cee150: movi d0, #0000000000000000 */
    /* 0x100cee154: fcsel s1, s0, s1, eq */
    /* decoy store removed: slot never read */
    if (((t11 | ~ 0x800000) < (*(uint32_t *)(t40)))) goto L_100cee1dc;  /* 0x100cee180 */
L_100cee184:;
    /* decoy store removed: slot never read */
    if (((t11 | ~ 0x800000) == (*(uint32_t *)(t40)))) goto L_100cee1a0;  /* 0x100cee19c */
    goto L_100cee1f8;  /* 0x100cee19c */
L_100cee1a0:;
    /* ldr s0, [x24 + 0xcac] (untracked base) */
    /* 0x100cee1a4: movi d2, #0000000000000000 */
    /* 0x100cee1a8: fadd s1, s1, s2 */
    *(uint64_t *)(t6 + 0xc4) = x0;  /* 0x100cee1ac */
    *(uint64_t *)(t6 + 0xcc) = x0;  /* 0x100cee1ac */
    *(uint64_t *)(t6 + 0xc0) = x0;  /* 0x100cee1b0 */
    /* 0x100cee1c0: fmov s1, #1.00000000 */
    /* 0x100cee1c4: fcsel s1, s2, s1, eq */
    /* decoy store removed: slot never read */
    if (((t11 + (t11 | (*(uint32_t *)(t39)))) == (*(uint32_t *)(t39)))) goto L_100cee270;  /* 0x100cee1d8 */
    goto L_100cee230;  /* 0x100cee1d8 */
L_100cee1dc:;
    /* decoy store removed: slot never read */
    if ((0x101d8f1b0 == x0)) goto L_100cee238;  /* 0x100cee1f4 */
L_100cee1f8:;
    /* 0x100cee1f8: fadd s1, s1, s0 */
    *(uint64_t *)(t6 + 0xc4) = x0;  /* 0x100cee1fc */
    *(uint64_t *)(t6 + 0xcc) = x0;  /* 0x100cee1fc */
    *(uint64_t *)(t6 + 0xc0) = x0;  /* 0x100cee200 */
    /* 0x100cee210: fmov s1, #1.00000000 */
    /* 0x100cee214: movi d2, #0000000000000000 */
    /* 0x100cee218: fcsel s1, s2, s1, eq */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x101d8f1b0, ax_dispatch(0x101d8f1b0, ((t11 + (t11 | (*(uint32_t *)(t39)))) == (*(uint32_t *)(t39)) ? 1 : 0)));  /* 0x100cee224 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100cee22c */
    return 0;  /* 0x100cee22c */
L_100cee230:;
    /* 0x100cee230: movi d2, #0000000000000000 */
    goto L_100cee274;  /* 0x100cee234 */
L_100cee238:;
    /* ldr s2, [x24 + 0xcac] (untracked base) */
    /* 0x100cee23c: fadd s1, s1, s2 */
    *(uint64_t *)(t6 + 0xc4) = x0;  /* 0x100cee240 */
    *(uint64_t *)(t6 + 0xcc) = x0;  /* 0x100cee240 */
    *(uint64_t *)(t6 + 0xc0) = x0;  /* 0x100cee244 */
    /* 0x100cee254: fmov s1, #1.00000000 */
    /* 0x100cee258: fcsel s1, s0, s1, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f1b0, t41));  /* table 101d8f1b0, 64 entries */  /* 0x100cee26c */
    return 0;  /* 0x100cee26c */
L_100cee270:;
    /* ldr s2, [x24 + 0xcac] (untracked base) */
L_100cee274:;
    /* 0x100cee274: fadd s1, s1, s2 */
    /* 0x100cee278: fsub s0, s1, s0 */
    *(uint64_t *)(t6 + 0xbc) = x0;  /* 0x100cee27c */
    /* 0x100cee280: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(t6 + 0x70) = x0;  /* 0x100cee284 */
    *(uint64_t *)(t6 + 0x94) = *(uint16_t *)(t6 + 0x94);  /* 0x100cee28c */
    *(uint64_t *)(t6 + 0x9c) = 0;  /* 0x100cee28c */
    t42 = (((*(int16_t *)(t6 + 0x78)) + 0x0) == t28 ? t6 + x0 : ((*(int16_t *)(t6 + 0x78)) + 0x0) + (*(uint32_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x15c)));  /* 0x100cee298 */
    *(uint64_t *)(t6 + 0x120) = *(uint32_t *)(t42);  /* 0x100cee2a0 */
    /* 0x100cee2a8: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100cee2ac: xtn v2.4h, v2.4s */
    /* 0x100cee2b0: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100cee2b4: xtn v3.4h, v3.4s */
    /* 0x100cee2bc: sshll v2.4s, v2.4h, #0 */
    /* 0x100cee2c0: bif v0.16b, v1.16b, v2.16b */
    *(uint64_t *)(t6 + 0x120) = *(uint32_t *)(t6 + 0x110);  /* 0x100cee2c4 */
    t43 = sub_100ceeda8(t6 + (*(uint32_t *)(t6 + 0x110)), t6 + (*(uint32_t *)(t6 + 0x110)), a1, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee2d0 */
    /* decoy store removed: slot never read */
    if ((t11 == (*(uint32_t *)(t6 + 0x110)))) goto L_100cee304;  /* 0x100cee2ec */
L_100cee2f0:;
    /* 0x100cee2f8: fcmp s0, s1 */
    /* 0x100cee2fc: fcsel s0, s0, s1, mi */
    goto L_100cee308;  /* 0x100cee300 */
L_100cee304:;
L_100cee308:;
    *(uint64_t *)(t6 + 0x12c) = *(uint32_t *)(t6 + 0x16c);  /* 0x100cee30c */
    *(uint64_t *)(t6 + 0x7c) = *(uint32_t *)(t6 + 0x114);  /* 0x100cee314 */
    *(uint64_t *)(t6 + 0x84) = *(uint32_t *)(t6 + 0x114);  /* 0x100cee314 */
    *(uint64_t *)(t6 + 0x88) = 0;  /* 0x100cee318 */
    *(uint64_t *)(t6 + (*(uint32_t *)(t6 + 0x114))) = 0;  /* 0x100cee320 */
    *(uint8_t *)(t6 + 0x243) = *(uint32_t *)(t6 + 0x114);  /* 0x100cee328 */
    *(uint64_t *)(t6 + (*(uint32_t *)(t6 + 0x114))) = 0;  /* 0x100cee330 */
    /* ldr w9, [x24 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x68)) + (*(uint32_t *)(t6 + 0x114)) < x0)) goto L_100cee35c;  /* 0x100cee358 */
    goto L_100cee360;  /* 0x100cee358 */
L_100cee35c:;
    *(uint8_t *)(t6 + 0x246) = 0;  /* 0x100cee35c */
L_100cee360:;
    *(uint64_t *)(t6 + 0xe8) = 0;  /* 0x100cee368 */
    *(uint64_t *)(x0 + 0xc) = 0;  /* 0x100cee36c */
    /* 0x100cee370: fmov s0, #1.00000000 */
    t44 = sub_100d89ffc(*(uint32_t *)(t6 + 0x114), t6 + (*(uint32_t *)(t6 + 0x110)), a1, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee378 */
    *(uint64_t *)(t6 + 0xa4) = t44;  /* 0x100cee37c */
    /* 0x100cee380: fmov s0, #1.00000000 */
    t45 = sub_100d89ffc(*(uint32_t *)(t6 + 0x114), t6 + (*(uint32_t *)(t6 + 0x110)), a1, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee388 */
    *(uint64_t *)(t6 + 0xa8) = t45;  /* 0x100cee38c */
    *(uint8_t *)(((*(int16_t *)(t6 + 0x78)) + 0x0) + 0x178) = 0;  /* 0x100cee394 */
    *(uint64_t *)(t28 + 0x1d0) = t7;  /* 0x100cee39c */
    /* decoy store removed: slot never read */
    if ((((*(int16_t *)(t6 + 0x78)) + 0x0) == t28)) goto L_100cee430;  /* 0x100cee3b8 */
L_100cee3bc:;
    *(uint64_t *)(a1 + -0x90) = t7;  /* 0x100cee3c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f1f0, (t11 != (*(uint32_t *)(t6 + 0x114)) ? 0 : /* ubfx */ 0)));  /* table 101d8f1f0, 64 entries */  /* 0x100cee3e0 */
    return 0;  /* 0x100cee3e0 */
L_100cee3e4:;
    *(uint8_t *)(t6 + 0x242) = *(uint32_t *)(t6 + 0x114);  /* 0x100cee3e8 */
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t7 < x0)) goto L_100cee40c;  /* 0x100cee408 */
    goto L_100cee470;  /* 0x100cee408 */
L_100cee40c:;
    /* 0x100cee410: ccmp w8, w13, #4, ge */
    /* decoy store removed: slot never read */
    if ((t7 <= (*(uint32_t *)(t6 + 0x114)))) goto L_100cee42c;  /* 0x100cee428 */
    goto L_100cee60c;  /* 0x100cee428 */
L_100cee42c:;
    t46 = sub_101781984(t45, t6 + (*(uint32_t *)(t6 + 0x110)), a1, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee42c */
L_100cee430:;
    t47 = (t11 != (*(uint32_t *)(t6 + 0x114)) ? 0 : ax_dispatch(0x101d8f260, (t7 <= (*(uint32_t *)(t6 + 0x114)) ? 1 : 0)));  /* 0x100cee434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f1f0, t47));  /* table 101d8f1f0, 64 entries */  /* 0x100cee44c */
    return 0;  /* 0x100cee44c */
L_100cee450:;
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t7 < x0)) goto L_100cee40c;  /* 0x100cee46c */
L_100cee470:;
    /* ldr w9, [x24 + 0x22e4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > t7)) goto L_100cee4c8;  /* 0x100cee490 */
L_100cee494:;
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t6 + 0x114)))) goto L_100cee4e4;  /* 0x100cee4ac */
L_100cee4b0:;
    goto L_100cee4e8;  /* 0x100cee4c4 */
L_100cee4c8:;
    /* decoy store removed: slot never read */
    if (((x0 & (/* cinc */ 0)) + (x0 | (/* cinc */ 0)) > t7)) goto L_100cee5e8;  /* 0x100cee4e0 */
    goto L_100cee58c;  /* 0x100cee4e0 */
L_100cee4e4:;
L_100cee4e8:;
    t48 = ((*(uint32_t *)(t6 + 0x114)) > (t7 + (*(uint32_t *)(t6 + 0x114))) ? *(uint32_t *)(t6 + 0x114) : t7 + (*(uint32_t *)(t6 + 0x114)));  /* 0x100cee4ec */
    t49 = sub_100d7dc8c(0 /* unrenderable argument */, t6 + (*(uint32_t *)(t6 + 0x110)), a1, *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee4f4 */
    /* ldr x1, [x24 + 0x22e8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t6 + 0x114)))) goto L_100cee560;  /* 0x100cee518 */
L_100cee51c:;
    /* ldrsw x8, [x24 + 0x22e0] (untracked base) */
    t50 = (uint64_t)_memcpy(t49, x0, x0 << (*(uint32_t *)(t6 + 0x114)));  /* 0x100cee528 */
    /* ldr x0, [x24 + 0x22e8] (untracked base) */
    t51 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)(t6 + 0x114)), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee530 */
    /* [x24 + 0x22e4] = t48; (untracked base) */  /* 0x100cee538 */
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > t7)) goto L_100cee5e8;  /* 0x100cee55c */
    goto L_100cee58c;  /* 0x100cee55c */
L_100cee560:;
    /* [x24 + 0x22e4] = t48; (untracked base) */  /* 0x100cee564 */
    /* ldr w8, [x24 + 0x22e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > t7)) goto L_100cee5e8;  /* 0x100cee588 */
L_100cee58c:;
    /* ldr x11, [x24 + 0x22e8] (untracked base) */
    *(uint64_t *)(((x0) + (x0))) = *(uint32_t *)(t6 + 0x114);  /* 0x100cee59c */
    /* decoy store removed: slot never read */
    if (((x0 + (*(uint32_t *)(t6 + 0x114))) == (t7 + (*(uint32_t *)(t6 + 0x114))))) goto L_100cee5e8;  /* 0x100cee5bc */
L_100cee5c0:;
    /* ldr x11, [x24 + 0x22e8] (untracked base) */
    *(uint64_t *)(((x0) + (x0 + (*(uint32_t *)(t6 + 0x114))))) = *(uint32_t *)(t6 + 0x114);  /* 0x100cee5c4 */
    t52 = ((x0 + (*(uint32_t *)(t6 + 0x114))) + (*(uint32_t *)(t6 + 0x114)) == (t7 + (*(uint32_t *)(t6 + 0x114))) ? 1 : 0);  /* 0x100cee5d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f250, t52));  /* table 101d8f250, 64 entries */  /* 0x100cee5e4 */
    return 0;  /* 0x100cee5e4 */
L_100cee5e8:;
    /* [x24 + 0x22e0] = t7 + (*(uint32_t *)(t6 + 0x114)); (untracked base) */  /* 0x100cee5e8 */
    /* 0x100cee5f0: ccmp w22, w13, #4, ge */
    /* decoy store removed: slot never read */
    if ((t7 <= (*(uint32_t *)(t6 + 0x114)))) goto L_100cee42c;  /* 0x100cee608 */
L_100cee60c:;
    /* ldr d0, [x24 + 0x13a0] (untracked base) */
    /* 0x100cee610: fcvt s0, d0 */
    /* ldr x8, [x24 + 0x22e8] (untracked base) */
    *(uint64_t *)(((x0) + (t7))) = x0;  /* 0x100cee618 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100cee61c */
    *(uint8_t *)(t6 + 0x249) = 0;  /* 0x100cee620 */
    /* 0x100cee648: ccmp w25, w26, #4, ne */
    /* decoy store removed: slot never read */
    if (((((x0 - (*(uint64_t *)(t6 + 0x18))) >> x0) * 0x34f72c234f720000) == x0)) goto L_100cee670;  /* 0x100cee664 */
L_100cee668:;
    *(uint64_t *)(t6 + 0x8) = 0;  /* 0x100cee668 */
    goto L_100cee714;  /* 0x100cee66c */
L_100cee670:;
    /* decoy store removed: slot never read */
    if ((t49 == x0)) goto L_100cee70c;  /* 0x100cee688 */
L_100cee68c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f290, *(uint8_t *)(t6 + 0x241)));  /* table 101d8f290, 64 entries */  /* 0x100cee6a8 */
    return 0;  /* 0x100cee6a8 */
L_100cee6ac:;
    *(uint8_t *)(t6 + 0x239) = x0;  /* 0x100cee6b0 */
    *(uint8_t *)(t6 + 0x241) = 0;  /* 0x100cee6b4 */
    *(uint16_t *)(t6 + 0x23e) = x0;  /* 0x100cee6bc */
    *(uint64_t *)(t6 + 0x60) = 0;  /* 0x100cee6c4 */
    *(uint64_t *)(t6 + 0x68) = x0;  /* 0x100cee6c4 */
    *(uint8_t *)(t6 + 0x23a) = x0;  /* 0x100cee6c8 */
    *(uint8_t *)(t6 + 0x23f) = x0;  /* 0x100cee6cc */
    *(uint16_t *)(t6 + 0x7a) = x0;  /* 0x100cee6d4 */
    *(uint16_t *)(t6 + 0x224) = x0;  /* 0x100cee6d8 */
    *(uint16_t *)(t6 + 0x214) = x0;  /* 0x100cee6dc */
    *(uint16_t *)(t6 + 0x218) = x0;  /* 0x100cee6e0 */
    *(uint64_t *)(t6 + 0x210) = x0;  /* 0x100cee6e4 */
    *(uint64_t *)(t6 + x0) = x0;  /* 0x100cee6ec */
    /* decoy store removed: slot never read */
    if ((a2 > x0)) goto L_100cee950;  /* 0x100cee708 */
    goto L_100cee7b4;  /* 0x100cee708 */
L_100cee70c:;
L_100cee714:;
    t53 = sub_100ceede0(t6, a2, x0 << (*(uint32_t *)(t6 + 0x114)), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee71c */
    *(uint8_t *)(t6 + 0x23e) = x0;  /* 0x100cee724 */
    *(uint8_t *)(t6 + 0x239) = x0;  /* 0x100cee728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f290, *(uint8_t *)(t6 + 0x241)));  /* table 101d8f290, 64 entries */  /* 0x100cee740 */
    return 0;  /* 0x100cee740 */
L_100cee744:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f2a0, (*(uint8_t *)(t6 + 0x239)) & x0));  /* table 101d8f2a0, 64 entries */  /* 0x100cee760 */
    return 0;  /* 0x100cee760 */
L_100cee764:;
    *(uint64_t *)(t6 + 0x64) = x0;  /* 0x100cee768 */
    *(uint8_t *)(t6 + 0x23a) = x0;  /* 0x100cee770 */
    *(uint8_t *)(t6 + 0x23f) = x0;  /* 0x100cee774 */
    *(uint16_t *)(t6 + 0x7a) = x0;  /* 0x100cee77c */
    *(uint16_t *)(t6 + 0x224) = x0;  /* 0x100cee780 */
    *(uint16_t *)(t6 + 0x214) = x0;  /* 0x100cee784 */
    *(uint16_t *)(t6 + 0x218) = x0;  /* 0x100cee788 */
    *(uint64_t *)(t6 + 0x210) = x0;  /* 0x100cee78c */
    *(uint64_t *)(t6 + x0) = x0;  /* 0x100cee794 */
    /* decoy store removed: slot never read */
    if ((a2 > x0)) goto L_100cee950;  /* 0x100cee7b0 */
L_100cee7b4:;
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100cee824;  /* 0x100cee7cc */
L_100cee7d0:;
    t54 = sub_100d7dea4(x0, a2, x0 << (*(uint32_t *)(t6 + 0x114)), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee7d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f310, *(uint8_t *)(t6 + 0x23e)));  /* table 101d8f310, 64 entries */  /* 0x100cee7ec */
    return 0;  /* 0x100cee7ec */
L_100cee7f0:;
    t55 = sub_100ceefe0(t6, a2, x0 << (*(uint32_t *)(t6 + 0x114)), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee7f4 */
    /* ldr s0, [x24 + 0x1150] (untracked base) */
    /* 0x100cee800: fcmp s1, #0.0 */
    /* 0x100cee808: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f320, (x0 == x0 ? 0 : (x0 != x0 ? 1 : 0))));  /* table 101d8f320, 64 entries */  /* 0x100cee820 */
    return 0;  /* 0x100cee820 */
L_100cee824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f310, *(uint8_t *)(t6 + 0x23e)));  /* table 101d8f310, 64 entries */  /* 0x100cee838 */
    return 0;  /* 0x100cee838 */
L_100cee83c:;
    /* ldr s0, [x24 + 0x1150] (untracked base) */
    /* 0x100cee844: fcmp s1, #0.0 */
    /* 0x100cee84c: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f320, (x0 == x0 ? 0 : (x0 != x0 ? 1 : 0))));  /* table 101d8f320, 64 entries */  /* 0x100cee864 */
    return 0;  /* 0x100cee864 */
L_100cee868:;
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(t6 + 0xe4)))) goto L_100ceeaec;  /* 0x100cee880 */
L_100cee884:;
    *(uint64_t *)(t6 + 0xe4) = *(uint32_t *)(t6 + 0xe4);  /* 0x100cee884 */
    *(uint8_t *)(a1 - (*(uint32_t *)(t6 + 0xe4))) = *(uint32_t *)(t6 + 0xe4);  /* 0x100cee894 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x190)) > (*(uint32_t *)(t6 + 0xe4)))) goto L_100cee8b8;  /* 0x100cee8b4 */
    goto L_100cee920;  /* 0x100cee8b4 */
L_100cee8b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f370, (*(uint32_t *)(t6 + 0x194)) >> (*(uint32_t *)(t6 + 0xe4))));  /* table 101d8f370, 64 entries */  /* 0x100cee8d0 */
    return 0;  /* 0x100cee8d0 */
    t56 = sub_100d7dc8c(*(uint32_t *)(t6 + 0xe4), a2, x0 << (*(uint32_t *)(t6 + 0x114)), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee8d8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x198)) == (*(uint32_t *)(t6 + 0xe4)))) goto L_100cee914;  /* 0x100cee8fc */
    t57 = (uint64_t)_memcpy(t56, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190));  /* 0x100cee908 */
    t58 = sub_100d7dea4(*(uint64_t *)(t6 + 0x198), *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee910 */
    *(uint64_t *)(t6 + 0x194) = 0;  /* 0x100cee918 */
    *(uint64_t *)(t6 + 0x190) = 0;  /* 0x100cee91c */
L_100cee920:;
    t59 = sub_100cef7e4(t6, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100cee924 */
L_100cee92c:;
    return (uint64_t)*(uint32_t *)(t6 + 0xe4);  /* 0x100cee94c */
L_100cee950:;
    /* decoy store removed: slot never read */
    if (((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) < t7)) goto L_100cee984;  /* 0x100cee980 */
    goto L_100ceeae8;  /* 0x100cee980 */
L_100cee984:;
    /* 0x100cee988: ccmp x8, x9, #0, ne */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)(t6 + 0xe4)))) goto L_100ceea3c;  /* 0x100cee9a0 */
L_100cee9a4:;
    /* 0x100cee9a8: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) = *(uint32_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14);  /* 0x100cee9ac */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x8) = *(uint32_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14);  /* 0x100cee9ac */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20) = *(uint32_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14);  /* 0x100cee9b0 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x30) = 0;  /* 0x100cee9b4 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x34) = *(uint32_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14);  /* 0x100cee9bc */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x3c) = *(uint32_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14);  /* 0x100cee9c0 */
    *(uint64_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18)))) = 0;  /* 0x100cee9c4 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x8)) = 0;  /* 0x100cee9c4 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x10)) = *(uint32_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14);  /* 0x100cee9cc */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14)) = 0;  /* 0x100cee9d0 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x1c)) = *(uint32_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14);  /* 0x100cee9d4 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x20)) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40);  /* 0x100cee9dc */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x28)) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40);  /* 0x100cee9dc */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x40)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100cee9e4 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x48)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100cee9e4 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x60)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100cee9ec */
    *(uint16_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x64)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100cee9f4 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x6f)) = 0;  /* 0x100cee9f8 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x68)) = 0;  /* 0x100cee9fc */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x14)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100ceea00 */
    *(uint8_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x6d)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100ceea08 */
    *(uint8_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x68)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100ceea0c */
    *(uint8_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x67)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100ceea10 */
    *(uint8_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x66)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20);  /* 0x100ceea14 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x28)) + (*(uint32_t *)(t6 + 0xe4)) < 0x101d8f2d0)) goto L_100ceea90;  /* 0x100ceea38 */
    goto L_100ceeb78;  /* 0x100ceea38 */
L_100ceea3c:;
    t60 = (*(uint32_t *)(t6 + 0xe4)) * (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x90) - 0x10) - 0x10) - 0x10) - 0x40) + 0x20)) + x0;  /* 0x100ceea40 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x20)) = *(uint32_t *)(t60 + 0x20);  /* 0x100ceea4c */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x28)) = *(uint32_t *)(t60 + 0x20);  /* 0x100ceea4c */
    *(uint64_t *)((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18)))) = *(uint32_t *)(t60 + 0x20);  /* 0x100ceea50 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x8)) = *(uint32_t *)(t60 + 0x20);  /* 0x100ceea50 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x6f)) = *(uint32_t *)(t60 + 0x6f);  /* 0x100ceea60 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x50)) = *(uint32_t *)(t60 + 0x60);  /* 0x100ceea64 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x58)) = *(uint32_t *)(t60 + 0x60);  /* 0x100ceea64 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x40)) = *(uint32_t *)(t60 + 0x60);  /* 0x100ceea68 */
    t61 = ((*(uint64_t *)(t6 + 0x28)) + (*(uint32_t *)(t6 + 0xe4)) < (ax_dispatch(0x101d8f2e0, ((*(uint64_t *)(t6 + 0x28)) + (*(uint32_t *)(t6 + 0xe4)) < 0x101d8f2d0 ? 1 : 0))) ? 1 : 0);  /* 0x100ceea78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f2e0, t61));  /* table 101d8f2e0, 64 entries */  /* 0x100ceea8c */
    return 0;  /* 0x100ceea8c */
L_100ceea90:;
    *(uint16_t *)(((*(uint64_t *)(t6 + 0x28)) + (*(uint32_t *)(t6 + 0xe4)))) = *(uint32_t *)(t6 + 0xe4);  /* 0x100ceea90 */
    *(uint16_t *)(((0 * (*(uint32_t *)(t6 + 0xe4)) + (*(uint64_t *)(t6 + 0x18))) + 0x56)) = *(uint32_t *)(t6 + 0xe4);  /* 0x100ceea94 */
    t62 = (*(uint32_t *)(t6 + 0xe4)) & (*(uint32_t *)(t60 + 0x60)) + (*(uint32_t *)(t6 + 0xe4)) | (*(uint32_t *)(t60 + 0x60));  /* 0x100ceeaa0 */
    /* decoy store removed: slot never read */
    if ((t62 == a2)) goto L_100cee7b4;  /* 0x100ceeabc */
L_100ceeac0:;
    t63 = ((t62 * (*(uint32_t *)(t60 + 0x60)) + (*(uint64_t *)(t6 + 0x18))) < (ax_dispatch(0x101d8f2e0, t61)) ? 1 : 0);  /* 0x100ceead0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f2c0, t63));  /* table 101d8f2c0, 64 entries */  /* 0x100ceeae4 */
    return 0;  /* 0x100ceeae4 */
L_100ceeae8:;
    t64 = sub_101780ba0(*(uint32_t *)(t6 + 0xe4), *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeae8 */
L_100ceeaec:;
    /* 0x100ceeaf0: fdiv s1, s0, s1 */
    /* decoy store removed: slot never read */
    t65 = ax_dispatch(0x101d8f340, ((0 * (*(uint32_t *)(t60 + 0x60)) + (*(uint64_t *)(t6 + 0x18))) < (ax_dispatch(0x101d8f2c0, t63)) ? 1 : 0));  /* 0x100ceeb14 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100ceeb1c */
    return 0;  /* 0x100ceeb1c */
L_100ceeb20:;
    /* 0x100ceeb24: fmul s2, s1, s2 */
    *(uint64_t *)(((0 * (*(uint32_t *)(t60 + 0x60)) + (*(uint64_t *)(t6 + 0x18))) + 0x10)) = *(uint32_t *)((0 * (*(uint32_t *)(t60 + 0x60)) + (*(uint64_t *)(t6 + 0x18))) + 0x10);  /* 0x100ceeb28 */
    t66 = (*(uint32_t *)(t60 + 0x60)) + (*(uint32_t *)((0 * (*(uint32_t *)(t60 + 0x60)) + (*(uint64_t *)(t6 + 0x18))) + 0x10));  /* 0x100ceeb2c */
    /* decoy store removed: slot never read */
    if ((t66 == a2)) goto L_100cee884;  /* 0x100ceeb48 */
L_100ceeb4c:;
    t67 = t66 * (*(uint32_t *)((0 * (*(uint32_t *)(t60 + 0x60)) + (*(uint64_t *)(t6 + 0x18))) + 0x10)) + (*(uint64_t *)(t6 + 0x18));  /* 0x100ceeb50 */
    /* decoy store removed: slot never read */
    if ((t67 < (*(uint64_t *)(t6 + 0x20)))) goto L_100ceeb20;  /* 0x100ceeb70 */
L_100ceeb74:;
    t68 = sub_1017814c4(t64, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb74 */
L_100ceeb78:;
    t69 = sub_101781058(t68, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb78 */
L_100ceeb7c:;
    t70 = sub_10177fdb4(t69, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb7c */
    t71 = sub_101782560(t70, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb80 */
    t72 = sub_1017820c4(t71, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb84 */
    t73 = sub_10177edd4(t72, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb88 */
    t74 = sub_10177fa34(t73, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb8c */
    t75 = sub_1001850e0(t74, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb90 */
    t76 = sub_1001850e0(t75, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeb94 */
    t77 = sub_100ceed08(x0, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceeba0 */
    __Unwind_Resume(t76, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190));  /* 0x100ceeba8 */
    t78 = sub_1001850e0(0, *(uint64_t *)(t6 + 0x198), *(int32_t *)(t6 + 0x190), *(uint32_t *)(t11 + 0x70), t34, a5);  /* 0x100ceebac */
L_100ced284:;  /* target 0x100ced284 was not a block leader */
    /* control continues at the address above */
L_100ced368:;  /* target 0x100ced368 was not a block leader */
    /* control continues at the address above */
L_100ced518:;  /* target 0x100ced518 was not a block leader */
    /* control continues at the address above */
L_100ced5a0:;  /* target 0x100ced5a0 was not a block leader */
    /* control continues at the address above */
L_100ced684:;  /* target 0x100ced684 was not a block leader */
    /* control continues at the address above */
L_100ced724:;  /* target 0x100ced724 was not a block leader */
    /* control continues at the address above */
L_100ced874:;  /* target 0x100ced874 was not a block leader */
    /* control continues at the address above */
L_100ced8c4:;  /* target 0x100ced8c4 was not a block leader */
    /* control continues at the address above */
L_100ced918:;  /* target 0x100ced918 was not a block leader */
    /* control continues at the address above */
L_100ced93c:;  /* target 0x100ced93c was not a block leader */
    /* control continues at the address above */
L_100ceda08:;  /* target 0x100ceda08 was not a block leader */
    /* control continues at the address above */
L_100ceda38:;  /* target 0x100ceda38 was not a block leader */
    /* control continues at the address above */
L_100cedad0:;  /* target 0x100cedad0 was not a block leader */
    /* control continues at the address above */
L_100cedaf4:;  /* target 0x100cedaf4 was not a block leader */
    /* control continues at the address above */
L_100cedb1c:;  /* target 0x100cedb1c was not a block leader */
    /* control continues at the address above */
L_100cedb20:;  /* target 0x100cedb20 was not a block leader */
    /* control continues at the address above */
L_100cedbcc:;  /* target 0x100cedbcc was not a block leader */
    /* control continues at the address above */
L_100cedc08:;  /* target 0x100cedc08 was not a block leader */
    /* control continues at the address above */
L_100cedc50:;  /* target 0x100cedc50 was not a block leader */
    /* control continues at the address above */
L_100cedc74:;  /* target 0x100cedc74 was not a block leader */
    /* control continues at the address above */
L_100cedda0:;  /* target 0x100cedda0 was not a block leader */
    /* control continues at the address above */
L_100ceddc0:;  /* target 0x100ceddc0 was not a block leader */
    /* control continues at the address above */
L_100cede04:;  /* target 0x100cede04 was not a block leader */
    /* control continues at the address above */
L_100cede24:;  /* target 0x100cede24 was not a block leader */
    /* control continues at the address above */
L_100cede8c:;  /* target 0x100cede8c was not a block leader */
    /* control continues at the address above */
L_100cedeac:;  /* target 0x100cedeac was not a block leader */
    /* control continues at the address above */
L_100cee914:;  /* target 0x100cee914 was not a block leader */
    /* control continues at the address above */
L_100ceeb80:;  /* target 0x100ceeb80 was not a block leader */
    /* control continues at the address above */
L_100ceeb88:;  /* target 0x100ceeb88 was not a block leader */
    /* control continues at the address above */
L_100ceeb8c:;  /* target 0x100ceeb8c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ceebb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceebb0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = sub_100d83a34(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100ceebe0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == -1)) {
        /* 0x100ceec34: ccmp w9, w8, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t1)) <= 0x0)) {
        L_100ceec50:;
            /* 0x100ceec58: umaddl x0, w8, w10, x9 */
            return (uint64_t)t1;  /* 0x100ceec68 */
            *(uint64_t *)(t1) = *(uint32_t *)(a0 + 0x20);  /* 0x100ceec70 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100ceec90:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100ceec90 */
            }
            { /* branch to 0x100d0fcb4 outside this function */ }  /* 0x100ceec94 */
        }
        t2 = sub_101782b74(a0, a1, -1, a3, a4, a5);  /* 0x100ceec98 */
    }
    /* control continues at the address above */
}

uint64_t sub_100ceec9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceec9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100ceecc8: smaddl x10, w10, w11, x8 */
    /* 0x100ceeccc: ccmp x10, x1, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) <= a1)) {
    L_100ceece4:;
        return (uint64_t)((a1 - (*(uint64_t *)(a0 + 0x8))) >> 0x4) * 0x914c1bad;  /* 0x100ceed00 */
    }
    t1 = sub_101782f58(((a1 - (*(uint64_t *)(a0 + 0x8))) >> 0x4) * 0x914c1bad, a1, a2, a3, a4, a5);  /* 0x100ceed04 */
}

uint64_t sub_100ceed08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceed08 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100c4d448(a0 + 0x28, a1, a2, a3, a4, a5);  /* 0x100ceed3c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0)) {
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x100ceed60 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
            t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100ceed84 */
            return (uint64_t)a0;  /* 0x100ceed98 */
            t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100ceed9c */
            t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100ceeda0 */
            t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100ceeda4 */
            /* 0x100ceedb0: fcmgt v4.2s, v2.2s, v1.2s */
            /* 0x100ceedb4: bif v1.8b, v2.8b, v4.8b */
            /* 0x100ceedb8: fcmgt v2.2s, v0.2s, v2.2s */
            /* 0x100ceedbc: bif v0.8b, v1.8b, v2.8b */
            *(uint64_t *)(t6) = *(uint32_t *)(t6);  /* 0x100ceedc0 */
            /* 0x100ceedc8: fcmgt v2.2s, v0.2s, v3.2s */
            /* 0x100ceedcc: fcmgt v4.2s, v3.2s, v1.2s */
            /* 0x100ceedd0: bif v1.8b, v3.8b, v4.8b */
            /* 0x100ceedd4: bif v0.8b, v1.8b, v2.8b */
            *(uint64_t *)(t6 + 0x8) = *(uint32_t *)(a1);  /* 0x100ceedd8 */
            return (uint64_t)t6;  /* 0x100ceeddc */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100ceede0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceede0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ceee40: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (((((a1 | 0x74) * (a1 & 0x74) + (a1 & 0x3fffff8b) * (0x74 & ~ a1) + a1) + 0x3) & 0xfffffffc) ^ a1) + (((((a1 | 0x74) * (a1 & 0x74) + (a1 & 0x3fffff8b) * (0x74 & ~ a1) + a1) + 0x3) & 0xfffffffc) & a1);  /* 0x100ceee74 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xc) + 0) + 0x1c) = (t1 & 0x3) + (t1 | 0x3) & 0xfffffffc;  /* 0x100ceeea8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xc) + 0) + 0x34) = ((a1 + 0x1f) >> 0x3) & 0xfffffffc;  /* 0x100ceeeac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f3e0, 0x0));  /* table 101d8f3e0, 64 entries */  /* 0x100ceeed4 */
    return 0;  /* 0x100ceeed4 */
    t2 = ((((a1 + 0x1f) >> 0x3) & 0xfffffffc) + ((t1 & 0x3) + (t1 | 0x3) & 0xfffffffc) & 0x3) + ((((a1 + 0x1f) >> 0x3) & 0xfffffffc) + ((t1 & 0x3) + (t1 | 0x3) & 0xfffffffc) | 0x3);  /* 0x100ceeee0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xc) + 0x1) + 0x1c) = t2 & 0xfffffffc;  /* 0x100ceeeec */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xc) + 0x1) + 0x34) = ((a1 + 0x1f) >> 0x3) & 0xfffffffc;  /* 0x100ceeef0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f3e0, 0x0));  /* table 101d8f3e0, 64 entries */  /* 0x100ceef18 */
    return 0;  /* 0x100ceef18 */
    t3 = sub_100d7dc8c((((a1 + 0x1f) >> 0x3) & 0xfffffffc) + (t2 & 0xfffffffc), a1, a2, a3, a4, a5);  /* 0x100ceef24 */
    *(uint64_t *)(a0 + 0x8) = t3;  /* 0x100ceef28 */
    _bzero(t3, (((a1 + 0x1f) >> 0x3) & 0xfffffffc) + (t2 & 0xfffffffc));  /* 0x100ceef30 */
    *(uint64_t *)(a0 + 0x18) = *(uint64_t *)(a0 + 0x8);  /* 0x100ceef40 */
    *(uint64_t *)(a0 + 0x20) = (*(uint64_t *)(a0 + 0x8)) + (((a1 + 0x1f) >> 0x3) & 0xfffffffc);  /* 0x100ceef40 */
    *(uint64_t *)(a0 + 0x28) = (*(uint64_t *)(a0 + 0x8)) + (a1 | 0x74) * (a1 & 0x74) + (a1 & 0x3fffff8b) * (0x74 & ~ a1);  /* 0x100ceef54 */
    *(uint64_t *)(a0 + 0x30) = (*(uint64_t *)(a0 + 0x8)) + (a1 | 0x74) * (a1 & 0x74) + (a1 & 0x3fffff8b) * (0x74 & ~ a1) + (*(int64_t *)(((uint64_t)ax_frame) + 0x38));  /* 0x100ceef54 */
    *(uint64_t *)(a0 + 0x38) = (*(uint64_t *)(a0 + 0x8)) + 0x5;  /* 0x100ceef60 */
    *(uint64_t *)(a0 + 0x40) = ((*(uint64_t *)(a0 + 0x8)) + 0x5) + (ax_dispatch(0x101d8f3e0, 0x0));  /* 0x100ceef60 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x8)) + ((((a1 | 0x74) * (a1 & 0x74) + (a1 & 0x3fffff8b) * (0x74 & ~ a1) + a1) + 0x3) & 0xfffffffc);  /* 0x100ceef70 */
    *(uint64_t *)(a0 + 0x50) = (*(uint64_t *)(a0 + 0x8)) + ((*(uint64_t *)(a0 + 0x8)) + 0x5) + (ax_dispatch(0x101d8f3e0, 0x0));  /* 0x100ceef70 */
    *(uint64_t *)(a0 + 0x58) = (*(uint64_t *)(a0 + 0x8)) + (*(int64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100ceef78 */
    return (uint64_t)0;  /* 0x100ceef88 */
}

uint64_t sub_100ceef8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceef8c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100ceefb0: smaddl x0, w1, w9, x10 */
    /* 0x100ceefb8: ccmp x0, x11, #2, ge */
    /* decoy store removed: slot never read */
    if ((a1 >= 0x0)) {
    L_100ceefd0:;
        return (uint64_t)a0;  /* 0x100ceefd8 */
    }
    t1 = sub_101783518(a0, a1, a2, a3, a4, a5);  /* 0x100ceefdc */
}

uint64_t sub_100ceefe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ceefe0 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3a0];
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0 + 0x23e) = 0;  /* 0x100cef018 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x4)) | 0x10) == ((*(uint32_t *)(a0 + 0x4)) ^ 0xffffffef))) {
        goto L_100cef71c;  /* 0x100cef1f4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x64)) == 0x1)) {
    L_100cef21c:;
        t1 = sub_100d03ca8(a0, a1, a2, a3, a4, a5);  /* 0x100cef220 */
        *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(t1 + 0x4);  /* 0x100cef22c */
        *(uint64_t *)(a0 + 0xe4) = *(uint32_t *)(t1 + 0x8);  /* 0x100cef234 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(t1 + 0x8)))) goto L_100cef360;  /* 0x100cef254 */
        goto L_100cef2ec;  /* 0x100cef254 */
    }
    t2 = sub_100d03ab0(*(uint32_t *)(a0), a1, a2, a3, a4, a5);  /* 0x100cef25c */
    /* decoy store removed: slot never read */
    if ((t2 == (*(uint32_t *)(t1 + 0x8)))) goto L_100cef71c;  /* 0x100cef278 */
L_100cef27c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) == (*(int16_t *)(t2 + 0xc)))) {
    L_100cef2a4:;
        *(uint8_t *)(a0 + 0x23f) = *(uint32_t *)(t1 + 0x8);  /* 0x100cef2a8 */
    }
    t3 = sub_100d03dc0(x21 + (*(uint32_t *)(t1 + 0x8)), t2, a2, a3, a4, a5);  /* 0x100cef2b8 */
    *(uint64_t *)(a0 + 0x60) = *(uint32_t *)(t2 + 0x4);  /* 0x100cef2c0 */
    *(uint64_t *)(a0 + 0x68) = t3;  /* 0x100cef2c0 */
    *(uint64_t *)(a0 + 0xe4) = *(uint32_t *)(t2 + 0x8);  /* 0x100cef2c8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)(t2 + 0x8)))) goto L_100cef360;  /* 0x100cef2e8 */
L_100cef2ec:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t2 + 0xc)) > (*(uint32_t *)(t2 + 0x8)))) goto L_100cef3f0;  /* 0x100cef308 */
L_100cef30c:;
    t4 = (*(int16_t *)(t2 + 0xc)) + (*(int16_t *)(t2 + 0xc)) | (*(uint32_t *)(t2 + 0x8)) + (*(uint32_t *)(t2 + 0x8));  /* 0x100cef318 */
    t5 = (0x4bcd457cb890000 & ~ ((*(uint32_t *)(t2 + 0x8)) << t4)) | (((*(uint32_t *)(t2 + 0x8)) << t4) & ~ 0x4bcd457cb890000);  /* 0x100cef33c */
    /* 0x100cef340: eon x8, x10, x8 */
    /* decoy store removed: slot never read */
    if ((0 == t5)) goto L_100cef700;  /* 0x100cef35c */
    goto L_100cef664;  /* 0x100cef35c */
L_100cef360:;
    /* decoy store removed: slot never read */
    if (((0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18))) < 0x101d8f480)) goto L_100cef38c;  /* 0x100cef388 */
    goto L_100cef3ec;  /* 0x100cef388 */
L_100cef38c:;
    t6 = sub_100cfb6b4(a0, 0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18)), *(uint32_t *)(t2 + 0x8), a3, a4, a5);  /* 0x100cef398 */
    *(uint8_t *)(((0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18))) + 0x6f)) = 0;  /* 0x100cef39c */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d8f470, ((*(uint32_t *)(t2 + 0x8)) + (*(uint32_t *)(t2 + 0x8)) < (*(int32_t *)(a0 + 0x6c)) ? 1 : 0));  /* 0x100cef3b8 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100cef3c0 */
    return 0;  /* 0x100cef3c0 */
L_100cef3c4:;
    t8 = (*(uint32_t *)(t2 + 0x8)) + (*(uint32_t *)(t2 + 0x8)) * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18));  /* 0x100cef3cc */
    /* decoy store removed: slot never read */
    if ((t8 < 0x101d8f470)) goto L_100cef38c;  /* 0x100cef3e8 */
L_100cef3ec:;
    t9 = sub_1017839f4(t6, 0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18)), *(uint32_t *)(t2 + 0x8), a3, a4, a5);  /* 0x100cef3ec */
L_100cef3f0:;
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d8f4a0, (*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x6)) >> (*(uint32_t *)(t2 + 0x8)));  /* 0x100cef40c */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100cef414 */
    return 0;  /* 0x100cef414 */
L_100cef418:;
    t11 = ((*(uint8_t *)(t2 + (*(uint32_t *)(t2 + 0x8)))) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? *(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe) : *(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef42c */
    *(uint64_t *)(((0x4bcd457cb890000 & ~ ((*(uint32_t *)(t2 + 0x8)) << t4)) + (t11))) = *(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe);  /* 0x100cef430 */
    t12 = ((*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x6)) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef438 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f4e0, t12));  /* table 101d8f4e0, 64 entries */  /* 0x100cef44c */
    return 0;  /* 0x100cef44c */
L_100cef450:;
    t13 = (*(uint16_t *)((0x4bcd457cb890000 & ~ ((*(uint32_t *)(t2 + 0x8)) << t4)) + 0x56)) ^ (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef458 */
    t14 = (*(uint16_t *)((0x4bcd457cb890000 & ~ ((*(uint32_t *)(t2 + 0x8)) << t4)) + 0x56)) | (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef45c */
    t15 = (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) << (t14 & t13) | (*(uint32_t *)(t2 + 0x8));  /* 0x100cef46c */
    t16 = ((*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x6)) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f4f0, t16));  /* table 101d8f4f0, 64 entries */  /* 0x100cef488 */
    return 0;  /* 0x100cef488 */
L_100cef48c:;
    t17 = sub_101784d24(t9, 0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18)), *(uint32_t *)(t2 + 0x8), a3, a4, a5);  /* 0x100cef48c */
L_100cef490:;
    t18 = ((0 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) < (ax_dispatch(0x101d8f4f0, t16)) ? 1 : 0);  /* 0x100cef4a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f550, t18));  /* table 101d8f550, 64 entries */  /* 0x100cef4bc */
    return 0;  /* 0x100cef4bc */
L_100cef4c0:;
    t19 = (*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)((0 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x56));  /* 0x100cef4cc */
    /* 0x100cef4d0: ccmp x11, x13, #2, ge */
    t20 = ((*(int16_t *)((0 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x56)) >= (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef4d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f560, t20));  /* table 101d8f560, 64 entries */  /* 0x100cef4e8 */
    return 0;  /* 0x100cef4e8 */
L_100cef4ec:;
    *(uint16_t *)(t19) = *(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe);  /* 0x100cef4ec */
    t21 = (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef4f0 */
    /* decoy store removed: slot never read */
    if ((t21 == (t2 + (*(uint32_t *)(t2 + 0x8))))) goto L_100cef71c;  /* 0x100cef50c */
L_100cef510:;
    t22 = ((t21 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cef520 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f550, t22));  /* table 101d8f550, 64 entries */  /* 0x100cef534 */
    return 0;  /* 0x100cef534 */
L_100cef538:;
    t23 = sub_101784880(t17, 0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18)), *(uint32_t *)(t2 + 0x8), a3, a4, a5);  /* 0x100cef538 */
L_100cef53c:;
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101d8f4e0, ((ax_dispatch(0x101d8f550, t22)) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0));  /* 0x100cef54c */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100cef554 */
    return 0;  /* 0x100cef554 */
L_100cef558:;
    *(uint16_t *)(((t21 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x56)) = *(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x4);  /* 0x100cef55c */
    t25 = (*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x4)) ^ (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef564 */
    t26 = (*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x4)) | (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef568 */
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101d8f4f0, ((ax_dispatch(0x101d8f550, t22)) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0));  /* 0x100cef58c */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100cef594 */
    return 0;  /* 0x100cef594 */
L_100cef598:;
    t28 = (*(uint8_t *)(t2 + (*(uint32_t *)(t2 + 0x8)))) << (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef59c */
    /* decoy store removed: slot never read */
    if (((/* sbfx */ 0) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)))) {
    L_100cef5c0:;
        *(uint8_t *)(((t21 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x68)) = ((/* sbfx */ 0) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef5c8 */
        *(uint8_t *)(((t21 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x67)) = ((/* sbfx */ 0) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0);  /* 0x100cef5cc */
    }
    *(uint16_t *)(((t21 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x5e)) = *(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x2);  /* 0x100cef5d4 */
    t29 = (*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x2)) ^ (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef5dc */
    t30 = *(uint8_t *)((t21 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x71);  /* 0x100cef5e4 */
    t31 = (t30 + (t30 | (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)))) + (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef5f4 */
    t32 = (t31 + (t29 & (*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x2)))) - ((t29 & (*(uint16_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0x2))) & t31);  /* 0x100cef600 */
    *(uint8_t *)(((t21 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x71)) = t32;  /* 0x100cef604 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(uint16_t *)(t2 + 0xc)))) goto L_100cef734;  /* 0x100cef62c */
L_100cef630:;
    t33 = (((*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) << (t26 & t25) | t21) == (/* csinv */ 0) ? 1 : 0);  /* 0x100cef64c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f480, t33));  /* table 101d8f480, 64 entries */  /* 0x100cef660 */
    return 0;  /* 0x100cef660 */
L_100cef664:;
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x101d8f490, ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0));  /* 0x100cef674 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100cef67c */
    return 0;  /* 0x100cef67c */
L_100cef680:;
    t35 = ((0 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) < (ax_dispatch(0x101d8f510, ((*(uint64_t *)(a0 + 0x18)) < (*(uint16_t *)(t2 + 0xc)) ? 1 : 0))) ? 1 : 0);  /* 0x100cef698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f520, t35));  /* table 101d8f520, 64 entries */  /* 0x100cef6ac */
    return 0;  /* 0x100cef6ac */
L_100cef6b0:;
    *(uint16_t *)(((0 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) + 0x56)) = *(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe);  /* 0x100cef6b0 */
    t36 = (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe));  /* 0x100cef6b4 */
    /* decoy store removed: slot never read */
    if ((t36 == (*(uint32_t *)(a0 + 0x6c)))) goto L_100cef700;  /* 0x100cef6d0 */
L_100cef6d4:;
    t37 = ((t36 * (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) + (*(uint64_t *)(a0 + 0x18))) < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100cef6e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f520, t37));  /* table 101d8f520, 64 entries */  /* 0x100cef6f8 */
    return 0;  /* 0x100cef6f8 */
L_100cef6fc:;
    t38 = sub_101784390(t23, 0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18)), *(uint32_t *)(t2 + 0x8), a3, a4, a5);  /* 0x100cef6fc */
L_100cef700:;
    /* decoy store removed: slot never read */
    t39 = ax_dispatch(0x101d8f540, ((*(uint32_t *)(a0 + 0x6c)) > (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0));  /* 0x100cef710 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100cef718 */
    return 0;  /* 0x100cef718 */
L_100cef71c:;
    return (uint64_t)t38;  /* 0x100cef730 */
L_100cef734:;
    /* decoy store removed: slot never read */
    t40 = ax_dispatch(0x101d8f4a0, (*(uint16_t *)((*(uint32_t *)(a0 + 0x6c)) + -0x6)) >> (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)));  /* 0x100cef744 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100cef74c */
    return 0;  /* 0x100cef74c */
L_100cef750:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x6c)) > (*(uint16_t *)((*(uint32_t *)(a0 + 0x6c)) + -0x6)))) {
    L_100cef770:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2d4)) + ((0x101d8f540 < (*(uint64_t *)(a0 + 0x18)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cef794 */
        return 0;  /* 0x100cef794 */
    }
    /* 0x100cef7a0: umaddl x11, w12, w11, x13 */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x101d8f4c0, ((*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) < (*(uint64_t *)(((uint64_t)ax_frame) + 0x2d4)) ? 1 : 0));  /* 0x100cef7b4 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100cef7bc */
    return 0;  /* 0x100cef7bc */
L_100cef7c0:;
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101d8f4d0, ((*(uint32_t *)(t2 + 0x4)) == (*(uint32_t *)((t2 + (*(uint32_t *)(t2 + 0x8))) + -0xe)) ? 1 : 0));  /* 0x100cef7d4 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100cef7dc */
    return 0;  /* 0x100cef7dc */
L_100cef7e0:;
    t43 = sub_101783eb8(t38, 0 * (*(uint32_t *)(t2 + 0x8)) + (*(uint64_t *)(a0 + 0x18)), *(uint32_t *)(t2 + 0x8), a3, a4, a5);  /* 0x100cef7e0 */
}

uint64_t sub_100cef7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100cef7e4 */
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
    uint64_t v9_10 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x430];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x78)) == 0x0)) {
    L_100cefa10:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d8f710, *(uint8_t *)(a0 + 0x242)));  /* table 101d8f710, 64 entries */  /* 0x100cefa24 */
        return 0;  /* 0x100cefa24 */
    L_100cefa28:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x6c)) > 0x0)) goto L_100cefb48;  /* 0x100cefa44 */
    L_100cefa48:;
        *(uint8_t *)(a0 + 0x242) = 0;  /* 0x100cefa48 */
        *(uint8_t *)(a0 + 0x23f) = 0x1;  /* 0x100cefa50 */
    L_100cefa54:;
        return (uint64_t)a0;  /* 0x100cefa64 */
    }
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x212)) == 0x1)) {
    L_100cefa90:;
        /* 0x100cefa9c: fmov s1, w21 */
        /* 0x100cefaa0: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((*(int16_t *)(a0 + 0x212)) != 0x1)) goto L_100cefbec;  /* 0x100cefab8 */
    }
    *(uint16_t *)(a0 + 0x214) = (*(int16_t *)(a0 + 0x212)) & 0xffff;  /* 0x100cefabc */
    *(uint64_t *)(a0 + 0xdc) = *(uint32_t *)(a0 + 0xdc);  /* 0x100cefac4 */
    *(uint16_t *)(a0 + 0x212) = 0xffff;  /* 0x100cefac8 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x210)) == (*(uint32_t *)(a0 + 0xdc)))) goto L_100cefc24;  /* 0x100cefae8 */
L_100cefaec:;
    /* 0x100cefaf4: smaddl x8, w0, w8, x9 */
    /* 0x100cefafc: ccmp x8, x10, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x210)) >= (*(uint32_t *)(a0 + 0xdc)))) goto L_100cf0038;  /* 0x100cefb14 */
L_100cefb18:;
    t1 = sub_100cf0048(*(int16_t *)(a0 + 0x210), a1, a2, a3, a4, a5);  /* 0x100cefb1c */
    *(uint16_t *)(a0 + 0x210) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefb24 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefc44;  /* 0x100cefb44 */
    goto L_100cefa10;  /* 0x100cefb44 */
L_100cefb48:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2b0)) + (((0 * (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint64_t *)(a0 + 0x18))) < x12 ? 1 : 0)));  /* 0x100cefb68 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100cefb70 */
    return 0;  /* 0x100cefb70 */
L_100cefb74:;
    *(uint16_t *)(((0 * (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint64_t *)(a0 + 0x18))) + 0x56)) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefb74 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2a0)) + (((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) < t2 ? 1 : 0)));  /* 0x100cefb90 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100cefb98 */
    return 0;  /* 0x100cefb98 */
L_100cefb9c:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x28)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefb9c */
    t4 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) == (ax_dispatch(0x101d8f5d0, ((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0))) ? 1 : 0);  /* 0x100cefba8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x290)) + (t4)));  /* runtime-computed target */  /* 0x100cefbbc */
    return 0;  /* 0x100cefbbc */
L_100cefbc0:;
    t5 = (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) * (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint64_t *)(a0 + 0x18));  /* 0x100cefbc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2b0)) + ((t5 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100cefbe4 */
    return 0;  /* 0x100cefbe4 */
L_100cefbe8:;
    t6 = sub_1017889fc(t1, a1, a2, a3, a4, a5);  /* 0x100cefbe8 */
L_100cefbec:;
    t7 = sub_100cf0048(t6, a1, a2, a3, a4, a5);  /* 0x100cefbec */
    *(uint16_t *)(a0 + 0x214) = *(uint16_t *)(a0 + 0x212);  /* 0x100cefbf4 */
    *(uint64_t *)(a0 + 0xdc) = *(uint32_t *)(a0 + 0xdc);  /* 0x100cefbf8 */
    *(uint16_t *)(a0 + 0x212) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefc00 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x210)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefc24;  /* 0x100cefc20 */
    goto L_100cefaec;  /* 0x100cefc20 */
L_100cefc24:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0x78)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefc44;  /* 0x100cefc40 */
    goto L_100cefa10;  /* 0x100cefc40 */
L_100cefc44:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x216)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefe78;  /* 0x100cefc64 */
L_100cefc68:;
    *(uint16_t *)(a0 + 0x216) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefc6c */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x218)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefa10;  /* 0x100cefc88 */
L_100cefc8c:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefa10;  /* 0x100cefca8 */
L_100cefcac:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21a)) < (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefed8;  /* 0x100cefcc8 */
L_100cefccc:;
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefce8;  /* 0x100cefce4 */
    goto L_100cefef4;  /* 0x100cefce4 */
L_100cefce8:;
    t8 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) == (*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefcf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f650, t8));  /* table 101d8f650, 64 entries */  /* 0x100cefd0c */
    return 0;  /* 0x100cefd0c */
L_100cefd10:;
    /* 0x100cefd18: smaddl x13, w11, w13, x8 */
    /* 0x100cefd20: ccmp x13, x12, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x218)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cf0040;  /* 0x100cefd38 */
L_100cefd3c:;
    t9 = ((*(int16_t *)(a0 + 0x21a)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14) : *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14));  /* 0x100cefd48 */
    /* 0x100cefd58: smaddl x11, w11, w14, x8 */
    /* 0x100cefd5c: ccmp x11, x12, #2, ge */
    t10 = ((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (t9))) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefd60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f670, t10));  /* table 101d8f670, 64 entries */  /* 0x100cefd74 */
    return 0;  /* 0x100cefd74 */
L_100cefd78:;
    t11 = (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) & (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14));  /* 0x100cefd7c */
    *(uint16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56) = *(uint16_t *)((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (t9))) + 0x56);  /* 0x100cefd88 */
    t12 = (t11 == (*(uint16_t *)((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (t9))) + 0x56)) ? 1 : 0);  /* 0x100cefd90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f680, t12));  /* table 101d8f680, 64 entries */  /* 0x100cefda4 */
    return 0;  /* 0x100cefda4 */
L_100cefda8:;
    t13 = (*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a));  /* 0x100cefdb4 */
    t14 = (*(uint16_t *)((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (t9))) + 0x56)) - (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a));  /* 0x100cefdc0 */
    /* 0x100cefdcc: ccmp x14, x1, #2, ge */
    t15 = ((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefdd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f6b0, t15));  /* table 101d8f6b0, 64 entries */  /* 0x100cefde4 */
    return 0;  /* 0x100cefde4 */
L_100cefde8:;
    /* 0x100cefdf4: smaddl x1, w17, w1, x8 */
    /* 0x100cefdfc: ccmp x1, x17, #2, ge */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cf0030;  /* 0x100cefe14 */
L_100cefe18:;
    *(uint16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56) = (*(uint16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) - (*(int16_t *)(a0 + 0x21a));  /* 0x100cefe20 */
    /* decoy store removed: slot never read */
    if ((t14 == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cf0004;  /* 0x100cefe3c */
L_100cefe40:;
    t16 = (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56)) + (*(int16_t *)(a0 + 0x21a)) + (*(int16_t *)(a0 + 0x21a));  /* 0x100cefe44 */
    t17 = (*(int16_t *)(a0 + 0x21a)) + (*(int16_t *)(a0 + 0x21a)) + (*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + 0x56));  /* 0x100cefe4c */
    /* 0x100cefe58: ccmp x14, x17, #2, ge */
    /* decoy store removed: slot never read */
    if ((t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefe74;  /* 0x100cefe70 */
    goto L_100cefde8;  /* 0x100cefe70 */
L_100cefe74:;
    t18 = sub_101785c2c(t17, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cefe74 */
L_100cefe78:;
    t19 = ((*(int16_t *)((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (t9))) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0);  /* 0x100cefe7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f5f0, t19));  /* table 101d8f5f0, 64 entries */  /* 0x100cefe90 */
    return 0;  /* 0x100cefe90 */
L_100cefe94:;
    *(uint16_t *)(a0 + 0x218) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefe98 */
    *(uint16_t *)(a0 + 0x216) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefe9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) + (*(uint8_t *)(a0 + 0x242))));  /* runtime-computed target */  /* 0x100cefeb4 */
    return 0;  /* 0x100cefeb4 */
L_100cefeb8:;
    *(uint16_t *)(a0 + 0x216) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100cefebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) + (*(uint8_t *)(a0 + 0x242))));  /* runtime-computed target */  /* 0x100cefed4 */
    return 0;  /* 0x100cefed4 */
L_100cefed8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) goto L_100cefce8;  /* 0x100cefef0 */
L_100cefef4:;
    t20 = sub_10178833c(t18, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cefef4 */
L_100cefef8:;
    t21 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0) - 0x101d8f640) == (t13 + (*(int16_t *)(a0 + 0x21a)) << (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14))) ? 1 : 0);  /* 0x100ceff00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f690, t21));  /* table 101d8f690, 64 entries */  /* 0x100ceff14 */
    return 0;  /* 0x100ceff14 */
L_100ceff18:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x6c)) > (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)))) {
    L_100ceff38:;
        *(uint16_t *)(a0 + 0x21a) = 0;  /* 0x100ceff38 */
        *(uint8_t *)(a0 + 0x23f) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100ceff40 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) + (*(uint8_t *)(a0 + 0x242))));  /* runtime-computed target */  /* 0x100ceff58 */
        return 0;  /* 0x100ceff58 */
    }
    t22 = 0 * (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) + (*(uint8_t *)(a0 + 0x242))));  /* 0x100ceff64 */
    /* decoy store removed: slot never read */
    if ((t22 < (*(uint64_t *)(a0 + 0x20)))) goto L_100ceff88;  /* 0x100ceff84 */
    goto L_100cf0000;  /* 0x100ceff84 */
L_100ceff88:;
    /* 0x100ceff98: ccmp x11, x13, #2, ge */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101d8f6f0, ((*(int16_t *)(t22 + 0x56)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0));  /* 0x100ceffa8 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100ceffb0 */
    return 0;  /* 0x100ceffb0 */
L_100ceffb4:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x28)) + (*(int16_t *)(t22 + 0x56)))) = *(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14);  /* 0x100ceffb4 */
    t24 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) ? 1 : 0);  /* 0x100ceffc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x300)) + (t24)));  /* runtime-computed target */  /* 0x100ceffd4 */
    return 0;  /* 0x100ceffd4 */
L_100ceffd8:;
    t25 = (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) * (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) + (*(uint8_t *)(a0 + 0x242))));  /* 0x100ceffdc */
    /* decoy store removed: slot never read */
    if ((t25 < (*(uint64_t *)(a0 + 0x20)))) goto L_100ceff88;  /* 0x100cefffc */
L_100cf0000:;
    uint64_t t_0 = sub_1017868b0(t20, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf0000 */
L_100cf0004:;
    v9_10 = ((ax_dispatch(0x101d8f6e0, (t25 < (*(uint64_t *)(a0 + 0x20)) ? 1 : 0))) - (*(uint64_t *)(((uint64_t)ax_frame) + 0x2f0)) == (*(uint16_t *)(t25 + 0x56)) ? 1 : 0);  /* 0x100cf0010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d8f690, v9_10));  /* table 101d8f690, 64 entries */  /* 0x100cf0024 */
    return 0;  /* 0x100cf0024 */
L_100cf0028:;
    uint64_t t_28 = sub_1017860f4(t_0, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf0028 */
L_100cf002c:;
    uint64_t t_2c = sub_101788f40(t_28, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf002c */
L_100cf0030:;
    uint64_t t_30 = sub_10178572c(t_2c, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf0030 */
L_100cf0034:;
    uint64_t t_34 = sub_101786da8(t_30, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf0034 */
L_100cf0038:;
    uint64_t t_38 = sub_10178523c(t_34, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf0038 */
L_100cf003c:;
    uint64_t t_3c = sub_101787c7c(t_38, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf003c */
L_100cf0040:;
    uint64_t t_40 = sub_101787780(t_3c, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf0040 */
L_100cf0044:;
    uint64_t t_44 = sub_10178728c(t_40, ax_dispatch(0x101d8f6b0, (t16 >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), ax_dispatch(0x101d8f6c0, ((*(int16_t *)(t13)) >= (*(uint32_t *)((*(uint32_t *)(a0 + 0xdc)) + 0x14)) ? 1 : 0)), a3, a4, a5);  /* 0x100cf0044 */
}