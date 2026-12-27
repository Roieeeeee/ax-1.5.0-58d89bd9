/* helpers around 0x100e40000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100e40714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e40714 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100e407f4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfc558, (*(uint32_t *)(a0)) >> 0x1f));  /* table 101dfc558, 64 entries */  /* 0x100e40808 */
        return 0;  /* 0x100e40808 */
    L_100e4080c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) goto L_100e40948;  /* 0x100e4082c */
    L_100e40830:;
        /* 0x100e4084c: umaddl x2, w9, w10, x8 */
        _memmove(x21 + 0xc, x21, a2);  /* 0x100e40858 */
        goto L_100e40904;  /* 0x100e40860 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0)) {
    L_100e40884:;
        goto L_100e408fc;  /* 0x100e4088c */
    }
    uint64_t t_894 = sub_100d7dc8c(0x60, x21, a2, a3, a4, a5);  /* 0x100e40894 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100e408bc:;
        /* 0x100e408cc: smull x9, w9, w10 */
        /* 0x100e408d8: smaddl x2, w8, w10, x9 */
        uint64_t t_8e0 = (uint64_t)_memcpy(t_894, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100e408e0 */
        uint64_t t_8e8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e408e8 */
    }
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100e408f4 */
L_100e408fc:;
    /* 0x100e40900: smaddl x21, w8, w9, x21 */
L_100e40904:;
    *(uint64_t *)(t_894 + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100e4090c */
    *(uint64_t *)(t_894) = *(uint64_t *)(a1);  /* 0x100e40910 */
    *(uint64_t *)(a0) = (((*(uint32_t *)(a0)) - 0xc3620553) + 0x1) + 0xc3620553;  /* 0x100e4092c */
    return (uint64_t)t_8e8;  /* 0x100e40944 */
L_100e40948:;
    /* 0x100e40970: umaddl x0, w10, w9, x8 */
    uint64_t t_974 = sub_100d7dc8c(t_8e8, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100e40974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e40998 */
    return 0;  /* 0x100e40998 */
L_100e4099c:;
    uint64_t t_9ac = (uint64_t)_memcpy(t_974, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2);  /* 0x100e409ac */
    uint64_t t_9b4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100e409b4 */
    *(uint64_t *)(a0 + 0x4) = /* csinc */ 0;  /* 0x100e409bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(a0)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e409dc */
    return 0;  /* 0x100e409dc */
L_100e409e0:;
    *(uint64_t *)(a0 + 0x4) = /* csinc */ 0;  /* 0x100e409e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(a0)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e40a04 */
    return 0;  /* 0x100e40a04 */
L_100e40a08:;
    goto L_100e40904;  /* 0x100e40a08 */
L_100e40a0c:;
    uint64_t t_a0c = sub_1018ce618(t_9b4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100e40a0c */
    { /* branch to 0x1018dac34 outside this function */ }  /* 0x100e40a10 */
L_100e40a14:;
    { /* branch to 0x1018da9d4 outside this function */ }  /* 0x100e40a14 */
}

uint64_t sub_100e40a18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e40a18 */
{
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100e40a34: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x138) = q0;  /* 0x100e40a38 */
    *(uint64_t *)((a0 + 0x138) + 0x8) = q0;  /* 0x100e40a38 */
    uint64_t t_a3c = sub_100d9b5d4(a0, a1, a2, a3, a4, a5);  /* 0x100e40a3c */
    return (uint64_t)a0;  /* 0x100e40a50 */
    uint64_t t_a5c = sub_100e40a70(a0 + 0x148, a1, a2, a3, a4, a5);  /* 0x100e40a5c */
    uint64_t t_a64 = sub_100e40a70(a0 + 0x138, a1, a2, a3, a4, a5);  /* 0x100e40a64 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100e40a6c */
}

uint64_t sub_100e40a70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e40a70 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100e40ab0:;
        uint64_t t_ab0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e40ab0 */
    }
    return (uint64_t)a0;  /* 0x100e40ac4 */
    uint64_t t_ac8 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e40ac8 */
}

uint64_t sub_100e40acc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e40acc */
{
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100e40ae0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x10) = q0;  /* 0x100e40ae8 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100e40aec */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100e40af0 */
    uint64_t t_af4 = sub_100c5981c(a0, a1, a2, a3, a4, a5);  /* 0x100e40af4 */
    return (uint64_t)a0;  /* 0x100e40b04 */
    uint64_t t_b10 = sub_100e40b1c(a0, a1, a2, a3, a4, a5);  /* 0x100e40b10 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100e40b18 */
}

uint64_t sub_100e40b1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e40b1c */
{
    uint64_t v0_c1c = 0;  /* reconstructed temporary */
    uint64_t v13_ba8 = 0;  /* reconstructed temporary */
    uint64_t v15_ba4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100e40b5c:;
        uint64_t t_b5c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e40b5c */
    }
    return (uint64_t)a0;  /* 0x100e40b70 */
    uint64_t t_b74 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e40b74 */
    /* decoy store removed: slot never read */
    v15_ba4 = ((*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) ^ 0xfbffffff) & (*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) ^ ((*(uint32_t *)((*(uint64_t *)(a1)) + 0x14)) & 0x4000000);  /* 0x100e40ba4 */
    v13_ba8 = ((*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) ^ 0xfbffffff) & (*(uint32_t *)((*(uint64_t *)(t_b74)) + 0x14)) & ~ ((*(uint32_t *)((*(uint64_t *)(a1)) + 0x14)) & 0x4000000);  /* 0x100e40ba8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
        goto L_100e40c20;  /* 0x100e40be4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
        goto L_100e40c20;  /* 0x100e40c08 */
    }
    v0_c1c = (*(int16_t *)((*(uint64_t *)(t_b74)) + 0xde)) & ~ (*(int16_t *)((*(uint64_t *)(a1)) + 0xde)) - (*(int16_t *)((*(uint64_t *)(a1)) + 0xde)) & ~ (*(int16_t *)((*(uint64_t *)(t_b74)) + 0xde));  /* 0x100e40c1c */
L_100e40c20:;
    return (uint64_t)v0_c1c;  /* 0x100e40c24 */
}

uint64_t sub_100e40c28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e40c28 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a1 >> 0x18) == 0x0)) goto L_100e40dec;  /* 0x100e40cb0 */
L_100e40cb4:;
    uint64_t t_cbc = sub_100dc51f8(a0, a1, a2, a3, a4, a5);  /* 0x100e40cbc */
    /* 0x100e40cc4: fadd v1.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(t_cbc + 0x8)))) {
        goto L_100e40d10;  /* 0x100e40cfc */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_d08 = sub_100c4de1c(a0, a1, a2, a3, a4, a5);  /* 0x100e40d08 */
L_100e40d10:;
    /* 0x100e40d10: fmov v0.2s, #-1.00000000 */
    /* 0x100e40d14: fadd v0.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100e40d1c: fmov v0.2s, #1.00000000 */
    /* 0x100e40d20: fadd v0.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    uint64_t t_d38 = sub_100c4eaf4(a0, sp + (*(uint32_t *)(t_cbc + 0x8)), fp - (*(uint32_t *)(t_cbc + 0x8)), *(uint32_t *)(t_cbc + 0x8), a4, a5);  /* 0x100e40d38 */
    /* 0x100e40d44: movi d0, #0000000000000000 */
    uint64_t t_d54 = sub_100c54004(a0, fp - (*(uint32_t *)(t_cbc + 0x8)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40d54 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) < (*(uint32_t *)(t_cbc + 0x8)))) {
    L_100e40d78:;
        /* 0x100e40d80: smaddl x9, w8, w10, x9 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x98)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)))) {
            goto L_100e40e08;  /* 0x100e40dc4 */
        }
        *(uint64_t *)(a0) = (*(int32_t *)(a0)) - (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48));  /* 0x100e40dcc */
        uint64_t t_dd8 = sub_100e40e0c(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40dd8 */
        uint64_t t_de0 = sub_100c4de1c(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40de0 */
        uint64_t t_de8 = sub_100c4ed58(a0, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40de8 */
    L_100e40dec:;
        return (uint64_t)t_de8;  /* 0x100e40e00 */
    }
    uint64_t t_e04 = sub_1018cf0f4(t_de8, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40e04 */
L_100e40e08:;
    uint64_t t_e08 = sub_1018ceb44(t_e04, sp + (*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + -0x48)), (fp - (*(uint32_t *)(t_cbc + 0x8))) | (*(uint32_t *)(t_cbc + 0x8)), a1, *(uint32_t *)(t_cbc + 0x8), a5);  /* 0x100e40e08 */
}

uint64_t sub_100e40e0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e40e0c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100e40eec:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfc648, (*(uint32_t *)(a0)) >> 0x1f));  /* table 101dfc648, 64 entries */  /* 0x100e40f00 */
        return 0;  /* 0x100e40f00 */
    L_100e40f04:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) goto L_100e41014;  /* 0x100e40f24 */
    L_100e40f28:;
        /* 0x100e40f2c: umull x2, w8, w9 */
        _memmove(x21 + 0x48, x21, a2);  /* 0x100e40f38 */
        goto L_100e40fd0;  /* 0x100e40f40 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0)) {
    L_100e40f64:;
        goto L_100e40fc8;  /* 0x100e40f6c */
    }
    uint64_t t_f74 = sub_100d7dc8c(0x240, x21, a2, a3, a4, a5);  /* 0x100e40f74 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100e40f9c:;
        uint64_t t_fac = (uint64_t)_memcpy(t_f74, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100e40fac */
        uint64_t t_fb4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e40fb4 */
    }
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100e40fc0 */
L_100e40fc8:;
    /* 0x100e40fcc: smaddl x21, w8, w9, x21 */
L_100e40fd0:;
    *(uint64_t *)(t_f74) = *(uint32_t *)(a1);  /* 0x100e40fd4 */
    *(uint64_t *)(t_f74 + 0x40) = *(uint64_t *)(a1 + 0x40);  /* 0x100e40fe4 */
    *(uint64_t *)(t_f74 + 0x20) = *(uint32_t *)(a1 + 0x30);  /* 0x100e40fe8 */
    *(uint64_t *)(t_f74 + 0x28) = *(uint32_t *)(a1 + 0x30);  /* 0x100e40fe8 */
    *(uint64_t *)(t_f74 + 0x10) = *(uint32_t *)(a1 + 0x30);  /* 0x100e40fec */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30));  /* 0x100e40ff8 */
    return (uint64_t)t_fb4;  /* 0x100e41010 */
L_100e41014:;
    t1 = (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30)) ^ (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30)) + (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30)) & (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x30));  /* 0x100e41020 */
    /* 0x100e41030: umull x0, w22, w8 */
    t2 = sub_100d7dc8c(t_fb4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e41034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(a1 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e41058 */
    return 0;  /* 0x100e41058 */
L_100e4105c:;
    /* 0x100e41084: smaddl x2, w8, w11, x9 */
    t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100e4108c */
    t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e41094 */
    *(uint64_t *)(a0 + 0x4) = /* csinc */ 0;  /* 0x100e4109c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(a0)) > (*(uint32_t *)(a1 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e410bc */
    return 0;  /* 0x100e410bc */
L_100e410c0:;
    *(uint64_t *)(a0 + 0x4) = /* csinc */ 0;  /* 0x100e410c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(a0)) > (*(uint32_t *)(a1 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e410e4 */
    return 0;  /* 0x100e410e4 */
L_100e410e8:;
    goto L_100e40fd0;  /* 0x100e410e8 */
L_100e410ec:;
    t5 = sub_1018cf354(t4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e410ec */
}

uint64_t sub_100e410f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e410f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1)) goto L_100e412b0;  /* 0x100e41190 */
L_100e41194:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4)) + 0x1;  /* 0x100e411ac */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2c8)) + 0x8c)) > 0x1)) {
    L_100e411d4:;
        goto L_100e411e8;  /* 0x100e411d4 */
    }
    t1 = sub_100c4c730((*(uint64_t *)(a0 + 0x2c8)) + 0x88, *(uint64_t *)(a0 + 0x2c8), *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e411e0 */
L_100e411e8:;
    t2 = sub_100c598fc(x21 + 0x58, *(uint64_t *)((x21 + a1) + 0xa0), *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e411f4 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1b0)) == 0x0)) goto L_100e4129c;  /* 0x100e4121c */
L_100e41220:;
    /* ldr x0, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc6b8, *(uint8_t *)(x0 + 0xcc)));  /* table 101dfc6b8, 64 entries */  /* 0x100e41238 */
    return 0;  /* 0x100e41238 */
L_100e4123c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc6c8, *(uint8_t *)(x0 + 0xd4)));  /* table 101dfc6c8, 64 entries */  /* 0x100e41250 */
    return 0;  /* 0x100e41250 */
L_100e41254:;
    t3 = sub_100e410f0(x0, a1, *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e41258 */
    /* decoy store removed: slot never read */
    if (((x21 + 0x8) == (x21 + (*(int32_t *)(a0 + 0x1b0))))) goto L_100e4129c;  /* 0x100e41278 */
    goto L_100e41220;  /* 0x100e41278 */
L_100e4127c:;
    /* decoy store removed: slot never read */
    if ((((x21 + 0x8) + 0x8) == (x21 + (*(int32_t *)(a0 + 0x1b0))))) goto L_100e4129c;  /* 0x100e41298 */
    goto L_100e41220;  /* 0x100e41298 */
L_100e4129c:;
    return (uint64_t)t3;  /* 0x100e412ac */
L_100e412b0:;
    t4 = sub_1018cf7d4(t3, a1, *(uint64_t *)(a0 + 0x2c8), a3, a4, a5);  /* 0x100e412b0 */
}

uint64_t sub_100e412b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e412b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100e412dc: ccmp x10, x1, #0, ne */
    /* 0x100e412e8: ccmp x10, x1, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) <= 0x0)) {
    L_100e41300:;
        return (uint64_t)a1 - (*(uint64_t *)(a0 + 0x8));  /* 0x100e4130c */
    }
    t1 = sub_1018cfb88(a1 - (*(uint64_t *)(a0 + 0x8)), a1, a2, a3, a4, a5);  /* 0x100e41310 */
}

uint64_t sub_100e41314(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e41314 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100e413f4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfc728, (*(uint32_t *)(a0)) >> 0x1f));  /* table 101dfc728, 64 entries */  /* 0x100e41408 */
        return 0;  /* 0x100e41408 */
    L_100e4140c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) goto L_100e414f8;  /* 0x100e4142c */
    L_100e41430:;
        _memmove(x21 + 0x8, x21, 0 /* unrenderable argument */);  /* 0x100e4143c */
        goto L_100e414cc;  /* 0x100e41444 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0)) {
    L_100e41468:;
        goto L_100e414c8;  /* 0x100e41470 */
    }
    t1 = sub_100d7dc8c(0x40, x21, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100e41478 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100e414a0:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100e414ac */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e414b4 */
    }
    *(uint64_t *)(a0 + 0x4) = 0x8;  /* 0x100e414c0 */
L_100e414c8:;
L_100e414cc:;
    *(uint64_t *)(t1 + (*(int32_t *)(a0))) = *(uint64_t *)(a1);  /* 0x100e414d0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100e414dc */
    return (uint64_t)t3;  /* 0x100e414f4 */
L_100e414f8:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e4150c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e41530 */
    return 0;  /* 0x100e41530 */
L_100e41534:;
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100e41540 */
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e41548 */
    *(uint64_t *)(a0 + 0x4) = /* csinc */ 0;  /* 0x100e41550 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(a0)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e41570 */
    return 0;  /* 0x100e41570 */
L_100e41574:;
    *(uint64_t *)(a0 + 0x4) = /* csinc */ 0;  /* 0x100e41578 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(a0)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e41598 */
    return 0;  /* 0x100e41598 */
L_100e4159c:;
    goto L_100e414cc;  /* 0x100e4159c */
L_100e415a0:;
    t7 = sub_1018d00a4(t6, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100e415a0 */
}

uint64_t sub_100e415a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e415a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + (((*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) == (*(uint32_t *)(a0 + 0x14)) ^ (*(uint32_t *)(a1)) ? 1 : 0)));  /* 0x100e415f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e41650: fmov d5, d0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100e41658 */
    return 0;  /* 0x100e41658 */
L_100e4165c:;
    /* 0x100e41674: fcmp s3, s4 */
    /* 0x100e41678: fcsel s3, s3, s4, ge */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + ((/* csinc */ 0) ^ (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c))));  /* 0x100e41698 */
    /* 0x100e4169c: fmov d5, d0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100e416a4 */
    return 0;  /* 0x100e416a4 */
L_100e416a8:;
    /* 0x100e416b8: fcmp s6, s4 */
    /* 0x100e416bc: fcsel s4, s6, s4, ge */
    /* 0x100e416c0: fsub s5, s5, s4 */
    /* 0x100e416c8: fadd s4, s6, s4 */
    /* 0x100e416cc: fcmp s0, s5 */
    /* 0x100e416d0: fcsel s5, s5, s0, gt */
    /* 0x100e416d4: fcmp s0, s4 */
    /* 0x100e416d8: fcsel s4, s4, s5, mi */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0)));  /* 0x100e416ec */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100e416f4 */
    return 0;  /* 0x100e416f4 */
L_100e416f8:;
    /* 0x100e416f8: fadd s1, s1, s3 */
    /* 0x100e416fc: fsub s2, s2, s3 */
    /* 0x100e41704: fcmp s0, s2 */
    /* 0x100e41708: fcsel s2, s2, s0, gt */
    /* 0x100e4170c: fcmp s0, s1 */
    /* 0x100e41710: fcsel s0, s1, s2, mi */
L_100e41718:;
    /* 0x100e4171c: fsub v2.2s, v0.2s, v5.2s */
    /* 0x100e41724: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100e41728: fsub v1.2s, v5.2s, v0.2s */
    /* 0x100e4172c: fmla v5.2s, v3.2s, v2.2s */
    /* 0x100e41730: fmla v0.2s, v3.2s, v1.2s */
    /* 0x100e41734: fsub v0.2s, v0.2s, v5.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100dcba14(a0, fp - (*(uint32_t *)(a2)), a2, a3, a4, a5);  /* 0x100e41744 */
    *(uint64_t *)(a3) = *(uint32_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x100e4174c */
    /* 0x100e41754: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0)));  /* 0x100e41764 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100e4176c */
    return 0;  /* 0x100e4176c */
L_100e41770:;
    /* 0x100e41774: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101dfc000) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0)));  /* 0x100e41784 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100e41790 */
    return 0;  /* 0x100e41790 */
L_100e41794:;
    /* 0x100e41798: fsub s2, s1, s2 */
    /* 0x100e417a0: fsub s2, s3, s2 */
    *(uint64_t *)(a3 + 0x4) = *(uint32_t *)(a2);  /* 0x100e417a4 */
L_100e417a8:;
    *(uint64_t *)(a4) = *(uint32_t *)(a2);  /* 0x100e417a8 */
    *(uint64_t *)(a4 + 0x8) = *(uint32_t *)(a2);  /* 0x100e417a8 */
    return (uint64_t)t4;  /* 0x100e417bc */
L_100e417c0:;
    /* 0x100e417c4: fsub s2, s0, s4 */
    /* 0x100e417c8: fsub s2, s3, s2 */
    *(uint64_t *)(a3) = *(uint32_t *)(((uint64_t)ax_frame) + 0xe0);  /* 0x100e417cc */
    /* 0x100e417d4: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x5c)) ? 1 : 0)));  /* 0x100e417e4 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100e417f0 */
    return 0;  /* 0x100e417f0 */
}

uint64_t sub_100e417f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e417f4 */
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
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e41824: fadd s5, s2, s3 */
    /* 0x100e41828: fadd s3, s6, s4 */
    /* 0x100e4182c: fmov s4, #-1.00000000 */
    /* 0x100e41830: fadd s7, s5, s4 */
    /* 0x100e41834: fadd s4, s3, s4 */
    /* 0x100e41838: fcmp s1, #0.0 */
    /* 0x100e4183c: fcsel s3, s4, s3, eq */
    /* 0x100e41840: fcsel s7, s7, s5, eq */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + ((a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e418bc */
    return 0;  /* 0x100e418bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + ((a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e418d8 */
    return 0;  /* 0x100e418d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + ((a1 == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e418f4 */
    return 0;  /* 0x100e418f4 */
    /* 0x100e418f8: fadd s4, s2, s0 */
    /* 0x100e418fc: fsub s5, s3, s1 */
    /* 0x100e41900: fsub s2, s7, s0 */
    /* 0x100e41904: fadd s3, s3, s1 */
    goto L_100e41978;  /* 0x100e41908 */
L_100e4190c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + ((a1 < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e41924 */
    return 0;  /* 0x100e41924 */
    /* 0x100e41928: fsub s4, s7, s1 */
    /* 0x100e4192c: fadd s5, s6, s0 */
    /* 0x100e41930: fadd s2, s7, s1 */
    goto L_100e41974;  /* 0x100e41934 */
L_100e41938:;
    /* 0x100e41938: fadd s4, s2, s0 */
    /* 0x100e4193c: fsub s5, s6, s1 */
    /* 0x100e41940: fsub s2, s7, s0 */
    /* 0x100e41944: fadd s3, s6, s1 */
    goto L_100e41978;  /* 0x100e41948 */
L_100e4194c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dfc000) + ((a1 == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e41964 */
    return 0;  /* 0x100e41964 */
    /* 0x100e41968: fsub s4, s2, s1 */
    /* 0x100e4196c: fadd s5, s6, s0 */
    /* 0x100e41970: fadd s2, s2, s1 */
L_100e41974:;
    /* 0x100e41974: fsub s3, s3, s0 */
L_100e41978:;
    /* 0x100e41978: fmov s0, s4 */
    /* 0x100e4197c: fmov s1, s5 */
    return (uint64_t)a0;  /* 0x100e41988 */
    t1 = sub_1018d0504(a0, a1, a2, a3, a4, a5);  /* 0x100e4198c */
}

uint64_t sub_100e41990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e41990 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x480];
    /* decoy store removed: slot never read */
    /* 0x100e419d0: smaddl x21, w1, w9, x8 */
    /* 0x100e419d8: movi d1, #0000000000000000 */
    /* 0x100e419dc: fmov s0, s9 */
    t1 = sub_100e417f4(a0, a1, a2, a3, a4, a5);  /* 0x100e419e0 */
    /* 0x100e419e4: fmov s10, s0 */
    /* 0x100e419e8: fmov s11, s1 */
    /* 0x100e419f0: fsub s13, s2, s0 */
    /* ldp s0, [x21 + 0x8] (untracked base) */
    /* 0x100e419f8: fmadd s0, s13, s0, s10 */
    /* 0x100e419fc: fsub s14, s3, s11 */
    /* 0x100e41a00: fmadd s1, s14, s1, s11 */
    /* 0x100e41a04: fmov s2, #0.50000000 */
    /* 0x100e41a08: fadd s0, s0, s2 */
    /* 0x100e41a0c: fadd s1, s1, s2 */
    /* ldp s2, [x210] (untracked base) */
    /* 0x100e41a14: fmul s8, s9, s2 */
    /* 0x100e41a18: fmul s15, s9, s3 */
    /* 0x100e41a1c: fadd s0, s0, s8 */
    /* 0x100e41a20: fadd s1, s1, s15 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr s12, [x21 + 0x18] (untracked base) */
    /* 0x100e41a34: fadd s1, s12, s0 */
    /* 0x100e41a3c: fmov s0, s9 */
    /* 0x100e41a40: fmov s2, s12 */
    t2 = sub_100c51a18(*(uint64_t *)(a0 + 0x2c8), ((uint64_t)ax_frame) + 0xbf490fd7, 0xbf490fdb, a3, a4, a5);  /* 0x100e41a48 */
    /* ldp s0, [x21 + 0x10] (untracked base) */
    /* 0x100e41a54: fmadd s0, s13, s0, s10 */
    /* 0x100e41a58: fmadd s1, s14, s1, s11 */
    /* 0x100e41a5c: fmov s2, #0.50000000 */
    /* 0x100e41a60: fadd s0, s0, s2 */
    /* 0x100e41a64: fadd s1, s1, s2 */
    /* 0x100e41a68: fadd s0, s8, s0 */
    /* 0x100e41a6c: fadd s1, s15, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e41a7c: fadd s2, s12, s0 */
    /* 0x100e41a84: fmov s0, s9 */
    /* 0x100e41a88: fmov s1, s12 */
    t3 = sub_100c51a18(*(uint64_t *)(a0 + 0x2c8), ((uint64_t)ax_frame) + 0x3f490fd7, 0x3f490fdb, a3, a4, a5);  /* 0x100e41a90 */
    t4 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, 0x3f490fdb, a5);  /* 0x100e41ab0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100e41ab4 */
    return (uint64_t)t4;  /* 0x100e41ad8 */
}

uint64_t sub_100e41adc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e41adc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 - 0x29b) < 0x9b)) {
    L_100e41b14:;
        t1 = (*(uint32_t *)((a0) + ((a1 ^ 0xfffffe00) + (a1 & 0x7ffffe00) >> 0x5))) + (0x1 << a1) | ~ (*(uint32_t *)((a0) + ((a1 ^ 0xfffffe00) + (a1 & 0x7ffffe00) >> 0x5)));  /* 0x100e41b34 */
        return (uint64_t)(t1 != 0x1 ? 1 : 0);  /* 0x100e41b48 */
    }
    t2 = sub_1018d083c((t1 != 0x1 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100e41b4c */
}

uint64_t sub_100e41b50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e41b50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081ac0)) == 0x0)) goto L_100e41c88;  /* 0x100e41c20 */
    *(uint64_t *)(0x102081ac0) = 0x1;  /* 0x100e41c28 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100e41f98;  /* 0x100e41c48 */
    /* ldr s1, [x20 + 0x14a0] (untracked base) */
    /* 0x100e41c50: fabs s0, s0 */
    /* 0x100e41c5c: fmadd s0, s0, s2, s1 */
    /* 0x100e41c60: fminnm s0, s0, s2 */
    /* [x20 + 0x14a0] = 0x3f333333; (untracked base) */  /* 0x100e41c64 */
    /* ldr x8, [x20 + 0x1488] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a0)) goto L_100e4203c;  /* 0x100e41c84 */
    goto L_100e41fc0;  /* 0x100e41c84 */
    *(uint8_t *)(0x1410fb333) = ((*(uint8_t *)(0x1410fb333)) | 0x3f333333) & ((*(uint8_t *)(0x1410fb333)) | 0x3f333333);  /* 0x100e41cac */
    *(uint8_t *)(0x1410fb333 + 0x1) = (*(uint8_t *)(0x1410fb333 + 0x1)) ^ 0x3f333333;  /* 0x100e41cb8 */
    *(uint8_t *)(0x1410fb333 + 0x2) = (*(uint8_t *)(0x1410fb333 + 0x2)) ^ 0x3f333333;  /* 0x100e41cc8 */
    *(uint8_t *)(0x1410fb333 + 0x3) = (*(uint8_t *)(0x1410fb333 + 0x3)) ^ 0x3f333333;  /* 0x100e41cd8 */
    *(uint8_t *)(0x1410fb333 + 0x4) = (*(uint8_t *)(0x1410fb333 + 0x4)) ^ 0x3f333333;  /* 0x100e41ce8 */
    *(uint8_t *)(0x1410fb333 + 0x5) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x5))) & ((*(uint8_t *)(0x1410fb333 + 0x5)) | 0x3f333333);  /* 0x100e41d04 */
    *(uint8_t *)(0x1410fb333 + 0x6) = (*(uint8_t *)(0x1410fb333 + 0x6)) ^ 0x3f333333;  /* 0x100e41d10 */
    *(uint8_t *)(0x1410fb333 + 0x7) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x7))) & ((*(uint8_t *)(0x1410fb333 + 0x7)) | 0x3f333333);  /* 0x100e41d2c */
    *(uint8_t *)(0x1410fb333 + 0x8) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x8))) & ((*(uint8_t *)(0x1410fb333 + 0x8)) | 0x3f333333);  /* 0x100e41d48 */
    *(uint8_t *)(0x1410fb333 + 0x9) = (0x3f333333 | ~ (*(uint8_t *)(0x1410fb333 + 0x9))) & ((*(uint8_t *)(0x1410fb333 + 0x9)) | 0x3f333333);  /* 0x100e41d60 */
    *(uint8_t *)(0x1410fb333 + 0xa) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0xa))) | ((*(uint8_t *)(0x1410fb333 + 0xa)) & 0x3f333333);  /* 0x100e41d7c */
    *(uint8_t *)(0x1410fb333 + 0xb) = (*(uint8_t *)(0x1410fb333 + 0xb)) - ((*(uint8_t *)(0x1410fb333 + 0xb)) & 0x3f333333) + 0x3f333333;  /* 0x100e41d90 */
    *(uint8_t *)(0x1410fb333 + 0xc) = (*(uint8_t *)(0x1410fb333 + 0xc)) ^ 0x3f333333;  /* 0x100e41da0 */
    *(uint8_t *)(0x1410fb333 + 0xd) = (*(uint8_t *)(0x1410fb333 + 0xd)) - ((*(uint8_t *)(0x1410fb333 + 0xd)) & 0x3f333333) + 0x3f333333;  /* 0x100e41db8 */
    *(uint8_t *)(0x1410fb333 + 0xe) = (*(uint8_t *)(0x1410fb333 + 0xe)) ^ 0x3f333333;  /* 0x100e41dc4 */
    *(uint8_t *)(0x1410fb333 + 0xf) = (*(uint8_t *)(0x1410fb333 + 0xf)) ^ 0x3f333333;  /* 0x100e41dd4 */
    *(uint8_t *)(0x1410fb333 + 0x10) = (*(uint8_t *)(0x1410fb333 + 0x10)) - ((*(uint8_t *)(0x1410fb333 + 0x10)) & 0x3f333333) - 0x3f333333;  /* 0x100e41dec */
    *(uint8_t *)(0x1410fb333 + 0x11) = (*(uint8_t *)(0x1410fb333 + 0x11)) ^ 0x3f333333;  /* 0x100e41df8 */
    *(uint8_t *)(0x1410fb333 + 0x12) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x12))) | ((*(uint8_t *)(0x1410fb333 + 0x12)) & 0x3f333333);  /* 0x100e41e14 */
    *(uint8_t *)(0x1410fb333 + 0x13) = ((*(uint8_t *)(0x1410fb333 + 0x13)) & 0x3f333333) | (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x13)));  /* 0x100e41e30 */
    *(uint8_t *)(0x1410fb333 + 0x14) = *(uint8_t *)(0x1410fb333 + 0x14);  /* 0x100e41e3c */
    *(uint8_t *)(0x1410fb333 + 0x15) = (*(uint8_t *)(0x1410fb333 + 0x15)) - ((*(uint8_t *)(0x1410fb333 + 0x15)) & 0x3f333333) + 0x3f333333;  /* 0x100e41e50 */
    *(uint8_t *)(0x1410fb333 + 0x16) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x16))) | ((*(uint8_t *)(0x1410fb333 + 0x16)) & 0x3f333333) ^ 0x3f333333;  /* 0x100e41e74 */
    *(uint8_t *)(0x1410fb333 + 0x17) = (*(uint8_t *)(0x1410fb333 + 0x17)) ^ 0x3f333333;  /* 0x100e41e80 */
    *(uint8_t *)(0x1410fb333 + 0x18) = (*(uint8_t *)(0x1410fb333 + 0x18)) ^ 0x3f333333;  /* 0x100e41e90 */
    *(uint8_t *)(0x1410fb333 + 0x19) = (*(uint8_t *)(0x1410fb333 + 0x19)) ^ 0x3f333333;  /* 0x100e41ea0 */
    /* 0x100e41eac: bfxil w14, w17, #0, #1 */
    *(uint8_t *)(0x1410fb333 + 0x1a) = *(uint8_t *)(0x1410fb333 + 0x1a);  /* 0x100e41eb0 */
    *(uint8_t *)(0x1410fb333 + 0x1b) = *(uint8_t *)(0x1410fb333 + 0x1b);  /* 0x100e41eb8 */
    *(uint8_t *)(0x1410fb333 + 0x1c) = (*(uint8_t *)(0x1410fb333 + 0x1c)) ^ 0x3f333333;  /* 0x100e41ec8 */
    *(uint8_t *)(0x1410fb333 + 0x1d) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x1d))) | ((*(uint8_t *)(0x1410fb333 + 0x1d)) & 0x3f333333);  /* 0x100e41ee0 */
    *(uint8_t *)(0x1410fb333 + 0x1e) = (*(uint8_t *)(0x1410fb333 + 0x1e)) ^ 0x3f333333;  /* 0x100e41ef0 */
    *(uint8_t *)(0x1410fb333 + 0x1f) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x1f))) | ((*(uint8_t *)(0x1410fb333 + 0x1f)) & 0x3f333333) ^ 0x3f333333;  /* 0x100e41f08 */
    *(uint8_t *)(0x1410fb333) = (*(uint8_t *)(0x1410fb333)) ^ 0x3f333333;  /* 0x100e41f28 */
    *(uint8_t *)(0x1410fb333 + 0x1) = (0x3f333333 & ~ (*(uint8_t *)(0x1410fb333 + 0x1))) | ((*(uint8_t *)(0x1410fb333 + 0x1)) & 0x3f333333);  /* 0x100e41f44 */
    *(uint8_t *)(0x1410fb333 + 0x2) = (*(uint8_t *)(0x1410fb333 + 0x2)) ^ 0x3f333333;  /* 0x100e41f50 */
    *(uint8_t *)(0x1410fb333 + 0x3) = (*(uint8_t *)(0x1410fb333 + 0x3)) ^ 0x3f333333;  /* 0x100e41f5c */
    *(uint8_t *)(0x1410fb333 + 0x4) = (*(uint8_t *)(0x1410fb333 + 0x4)) ^ 0x3f333333;  /* 0x100e41f6c */
    *(uint64_t *)(0x101dfc838) = 0x3f333333;  /* 0x100e41f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dfc838, (x0 == a0 ? 1 : 0)))) + ((a0 == 0x3f333333 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e41f94 */
    return 0;  /* 0x100e41f94 */
    /* 0x100e41f98: movi d0, #0000000000000000 */
    /* [x20 + 0x14a0] = 0x3f333333; (untracked base) */  /* 0x100e41f9c */
    /* ldr x8, [x20 + 0x1488] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a0)) goto L_100e4203c;  /* 0x100e41fbc */
    /* ldr w8, [x20 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x3f333333)) {
        /* decoy store removed: slot never read */
        if ((a0 == 0x3f333333)) goto L_100e4204c;  /* 0x100e41ff8 */
        goto L_100e42054;  /* 0x100e42000 */
    }
    /* ldr x9, [x20 + 0xe0] (untracked base) */
    /* [x20 + 0x1490] = x0; (untracked base) */  /* 0x100e42014 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x3f333333)) {
        goto L_100e4203c;  /* 0x100e42028 */
        /* [x20 + 0x1498] = 0x3f333333; (untracked base) */  /* 0x100e42030 */
        /* [x20 + 0x0] = 0; (untracked base) */  /* 0x100e42038 */
        return (uint64_t)0x3f333333;  /* 0x100e42048 */
    L_100e42054:;
        /* decoy store removed: slot never read */
        t1 = sub_100d7ccb8(0x1410fb333, 0x3f333333, a2, a3, a4, a5);  /* 0x100e42060 */
        /* ldr x9, [x20 + 0xe0] (untracked base) */
        /* [x20 + 0x1490] = x0; (untracked base) */  /* 0x100e42074 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((a0 == 0x3f333333 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e42088 */
        return 0;  /* 0x100e42088 */
        ax_indirect_jump(*(uint64_t *)(t1 + 0xbc8));  /* runtime-computed target */  /* 0x100e42094 */
        return 0;  /* 0x100e42094 */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1 + 0xbd8)) + 0xbd0));  /* runtime-computed target */  /* 0x100e420a0 */
        return 0;  /* 0x100e420a0 */
    L_100e41c88:;  /* target 0x100e41c88 was not a block leader */
        /* control continues at the address above */
    L_100e41f98:;  /* target 0x100e41f98 was not a block leader */
        /* control continues at the address above */
    L_100e41fc0:;  /* target 0x100e41fc0 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100e4203c:;  /* target 0x100e4203c was not a block leader */
    /* control continues at the address above */
L_100e4204c:;  /* target 0x100e4204c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e420a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e420a4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x400];
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x170)) ? 1 : 0);  /* 0x100e420e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc878, t1));  /* table 101dfc878, 64 entries */  /* 0x100e422b8 */
    return 0;  /* 0x100e422b8 */
L_100e422bc:;
    return (uint64_t)0x0;  /* 0x100e422cc */
L_100e422d0:;
    t2 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2084)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2070));  /* 0x100e422ec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2084) = t2;  /* 0x100e422f0 */
    t3 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 1 : 0);  /* 0x100e42300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc888, t3));  /* table 101dfc888, 64 entries */  /* 0x100e42314 */
    return 0;  /* 0x100e42314 */
L_100e42318:;
    /* 0x100e42318: fcmp s16, s7 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101dfc8e8, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0));  /* 0x100e42328 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100e42330 */
    return 0;  /* 0x100e42330 */
L_100e42334:;
    /* 0x100e42334: fcmp s17, s6 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101dfc8f8, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0));  /* 0x100e42344 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100e4234c */
    return 0;  /* 0x100e4234c */
L_100e42350:;
    /* 0x100e42350: movi d0, #0000000000000000 */
    /* 0x100e42354: fsub s1, s4, s2 */
    /* 0x100e42360: fmadd s18, s1, s19, s2 */
    /* 0x100e4236c: fmadd s1, s1, s21, s2 */
    /* 0x100e42370: fsub s22, s5, s3 */
    /* 0x100e42374: fmadd s20, s22, s19, s3 */
    /* 0x100e42378: fmadd s19, s22, s21, s3 */
    /* 0x100e4237c: fcmp s1, s20 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101dfc908, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) < 0 ? 1 : 0));  /* 0x100e4238c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100e42394 */
    return 0;  /* 0x100e42394 */
L_100e42398:;
    /* 0x100e42398: fsub s1, s1, s20 */
    /* 0x100e4239c: fcmp s1, #0.0 */
    t7 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) != (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 1 : 0);  /* 0x100e423a0 */
    /* 0x100e423a4: fcmp s0, #0.0 */
    t8 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x3b0)) != (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) ? 1 : 0);  /* 0x100e423a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc928, t8 & ~ (t7 ^ t8)));  /* table 101dfc928, 64 entries */  /* 0x100e423c4 */
    return 0;  /* 0x100e423c4 */
L_100e423c8:;
    t9 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x18)) | (*(uint32_t *)((ax_dispatch(0x101dfc928, t8 & ~ (t7 ^ t8))) + 0x18));  /* 0x100e423d0 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x3f4ccccd)) goto L_100e42980;  /* 0x100e423ec */
L_100e423f0:;
    /* 0x100e423f8: fcmp s2, s0 */
    /* decoy store removed: slot never read */
    if ((t9 < 0)) goto L_100e42414;  /* 0x100e42410 */
    goto L_100e422bc;  /* 0x100e42410 */
L_100e42414:;
    /* 0x100e4241c: fcmp s4, s1 */
    /* decoy store removed: slot never read */
    if ((t9 > 0x3f4ccccd)) goto L_100e42438;  /* 0x100e42434 */
    goto L_100e422bc;  /* 0x100e42434 */
L_100e42438:;
    /* 0x100e42440: fcmp s6, s18 */
    /* decoy store removed: slot never read */
    if ((t9 < 0)) goto L_100e4245c;  /* 0x100e42458 */
    goto L_100e422bc;  /* 0x100e42458 */
L_100e4245c:;
    /* 0x100e42464: fcmp s16, s19 */
    /* decoy store removed: slot never read */
    if ((t9 > 0x3f4ccccd)) goto L_100e42480;  /* 0x100e4247c */
    goto L_100e422bc;  /* 0x100e4247c */
L_100e42480:;
    /* 0x100e42480: fcmp s6, s18 */
    /* 0x100e42484: fcsel s20, s18, s6, gt */
    /* 0x100e42488: fcmp s6, s19 */
    /* 0x100e4248c: fcsel s6, s19, s20, mi */
    /* 0x100e42490: fcmp s2, s0 */
    /* 0x100e42494: fcsel s20, s0, s2, gt */
    /* 0x100e42498: fcmp s2, s1 */
    /* 0x100e4249c: fcsel s2, s1, s20, mi */
    /* 0x100e424a0: fcmp s16, s18 */
    /* 0x100e424a4: fcsel s18, s18, s16, gt */
    /* 0x100e424a8: fcmp s16, s19 */
    /* 0x100e424ac: fcsel s16, s19, s18, mi */
    /* 0x100e424b0: fcmp s4, s0 */
    /* 0x100e424b4: fcsel s0, s0, s4, gt */
    /* 0x100e424b8: fcmp s4, s1 */
    /* 0x100e424bc: fcsel s4, s1, s0, mi */
    /* 0x100e424c0: fcmp s16, s7 */
    /* decoy store removed: slot never read */
    if ((t9 < 0)) goto L_100e424dc;  /* 0x100e424d8 */
    goto L_100e42334;  /* 0x100e424d8 */
L_100e424dc:;
    /* 0x100e424dc: fsub s0, s16, s7 */
    /* 0x100e424e0: fsub s1, s4, s2 */
    /* 0x100e424ec: fmadd s18, s1, s19, s2 */
    /* 0x100e424f8: fmadd s1, s1, s21, s2 */
    /* 0x100e424fc: fsub s22, s5, s3 */
    /* 0x100e42500: fmadd s20, s22, s19, s3 */
    /* 0x100e42504: fmadd s19, s22, s21, s3 */
    /* 0x100e42508: fcmp s1, s20 */
    /* decoy store removed: slot never read */
    if ((t9 < 0)) goto L_100e42398;  /* 0x100e42520 */
L_100e42524:;
    /* 0x100e42528: fcmp s19, s18 */
    /* decoy store removed: slot never read */
    /* 0x100e4253c: movi d1, #0000000000000000 */
    if ((t9 < 0)) {
        goto L_100e42578;  /* 0x100e42544 */
    }
    /* 0x100e42548: fsub s1, s18, s19 */
    /* 0x100e4254c: fcmp s1, #0.0 */
    /* 0x100e42554: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101dfc928, (t9 != 0x3f4ccccd ? 1 : 0) & ~ (t9 != 0x3f4ccccd ? 1 : 0) ^ (t9 != 0x3f4ccccd ? 1 : 0));  /* 0x100e4256c */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100e42574 */
    return 0;  /* 0x100e42574 */
L_100e42578:;
    /* 0x100e42578: fabs s19, s0 */
    /* 0x100e4257c: fabs s20, s1 */
    /* 0x100e42580: fadd s18, s20, s19 */
    /* 0x100e42584: fadd s16, s16, s6 */
    /* 0x100e42588: fadd s7, s7, s17 */
    /* 0x100e4258c: fsub s6, s16, s7 */
    /* 0x100e42590: fadd s4, s4, s2 */
    /* 0x100e42594: fadd s5, s3, s5 */
    /* 0x100e42598: fsub s2, s4, s5 */
    /* 0x100e4259c: fabd s3, s16, s7 */
    /* 0x100e425a0: fabd s5, s4, s5 */
    /* 0x100e425a4: fadd s4, s5, s3 */
    /* 0x100e425a8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc938, /* csinc */ 0));  /* table 101dfc938, 64 entries */  /* 0x100e425c0 */
    return 0;  /* 0x100e425c0 */
L_100e425c4:;
    /* 0x100e425c4: fcmp s6, #0.0 */
    /* 0x100e425cc: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc948, /* csinc */ 0));  /* table 101dfc948, 64 entries */  /* 0x100e425e4 */
    return 0;  /* 0x100e425e4 */
L_100e425e8:;
    t11 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) ? 1 : 0);  /* 0x100e425f8 */
    /* decoy store removed: slot never read */
    /* 0x100e42614: movi d3, #0000000000000000 */
    /* 0x100e4261c: movi d2, #0000000000000000 */
    /* 0x100e42620: movi d6, #0000000000000000 */
    if ((t11 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)))) goto L_100e42784;  /* 0x100e42628 */
    goto L_100e427c0;  /* 0x100e42628 */
L_100e4262c:;
    /* 0x100e42630: fmov s18, w8 */
    /* 0x100e42634: fdiv s18, s0, s18 */
    /* 0x100e42638: fcmp s0, #0.0 */
    /* 0x100e4263c: fmov s0, #-1.00000000 */
    /* 0x100e42640: fmov s19, #1.00000000 */
    /* 0x100e42644: fcsel s0, s19, s0, gt */
    /* 0x100e42648: fadd s0, s18, s0 */
    /* 0x100e42650: fabs s19, s0 */
    /* 0x100e42654: fabs s20, s1 */
    /* 0x100e42658: fadd s18, s20, s19 */
    /* 0x100e4265c: fadd s16, s16, s6 */
    /* 0x100e42660: fadd s7, s7, s17 */
    /* 0x100e42664: fsub s6, s16, s7 */
    /* 0x100e42668: fadd s4, s4, s2 */
    /* 0x100e4266c: fadd s5, s3, s5 */
    /* 0x100e42670: fsub s2, s4, s5 */
    /* 0x100e42674: fabd s3, s16, s7 */
    /* 0x100e42678: fabd s5, s4, s5 */
    /* 0x100e4267c: fadd s4, s5, s3 */
    /* 0x100e42680: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc938, /* csinc */ 0));  /* table 101dfc938, 64 entries */  /* 0x100e42698 */
    return 0;  /* 0x100e42698 */
L_100e4269c:;
    /* 0x100e426a0: fcmp s0, #0.0 */
    /* 0x100e426a8: fcmp s1, #0.0 */
    t12 = (t11 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ? *(uint32_t *)(0x0 + 0x24) : *(uint32_t *)(0x0 + 0x24));  /* 0x100e426b4 */
    /* 0x100e426b8: fcmp s19, s20 */
    t13 = (t11 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ? (t11 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) ? 1 : 0) : t12);  /* 0x100e426bc */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101dfc958, (t13 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? 1 : 0));  /* 0x100e426d4 */
    /* 0x100e426dc: fmov s3, s18 */
    /* 0x100e426e0: fmov s2, s1 */
    /* 0x100e426e4: fmov s6, s0 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100e426ec */
    return 0;  /* 0x100e426ec */
L_100e426f0:;
    /* 0x100e426f0: fsub s0, s6, s17 */
    /* 0x100e426f4: fsub s1, s4, s2 */
    /* 0x100e42700: fmadd s18, s1, s19, s2 */
    /* 0x100e4270c: fmadd s1, s1, s21, s2 */
    /* 0x100e42710: fsub s22, s5, s3 */
    /* 0x100e42714: fmadd s20, s22, s19, s3 */
    /* 0x100e42718: fmadd s19, s22, s21, s3 */
    /* 0x100e4271c: fcmp s1, s20 */
    /* decoy store removed: slot never read */
    if ((t13 < 0)) goto L_100e42398;  /* 0x100e42734 */
    goto L_100e42524;  /* 0x100e42734 */
L_100e42738:;
    /* 0x100e4273c: fcmp s6, #0.0 */
    /* 0x100e42744: fcmp s2, #0.0 */
    t15 = (t13 > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? 0x3f4ccccd : 0x3f4ccccd);  /* 0x100e42750 */
    /* 0x100e42754: fcmp s3, s5 */
    t16 = (t13 > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? (t13 > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) ? 1 : 0) : t15);  /* 0x100e42758 */
    t17 = (t16 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e42764 */
    /* decoy store removed: slot never read */
    /* 0x100e42778: fmov s3, s4 */
    ax_indirect_jump(ax_dispatch(0x101dfc958, t17));  /* table 101dfc958, 64 entries */  /* 0x100e42780 */
    return 0;  /* 0x100e42780 */
L_100e42784:;
    /* 0x100e42784: fcmp s18, s5 */
    /* decoy store removed: slot never read */
    if ((t16 < 0)) {
    L_100e427a0:;
        /* 0x100e427a4: fcmp s18, s5 */
        t18 = (t16 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e427a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfc978, t18));  /* table 101dfc978, 64 entries */  /* 0x100e427bc */
        return 0;  /* 0x100e427bc */
    L_100e427c0:;
        /* 0x100e427c4: fmov s0, w10 */
        /* 0x100e427c8: fcmp s5, s0 */
        t19 = (t16 == (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e427cc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) + (t19)));  /* runtime-computed target */  /* 0x100e427e0 */
        return 0;  /* 0x100e427e0 */
    L_100e427e4:;
        /* 0x100e427e8: fcmp s3, s0 */
        /* 0x100e427ec: ccmp w9, #1, #0, mi */
        t20 = (t16 != (*(uint32_t *)((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2058)) + 0x2058)) + 0x2058)) ? 1 : 0);  /* 0x100e427f0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2e4)) + (t20 ^ (*(uint32_t *)(0x0 + 0x2c)))));  /* runtime-computed target */  /* 0x100e42808 */
        return 0;  /* 0x100e42808 */
    L_100e4280c:;
        t21 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42814 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2d4)) + (t21)));  /* runtime-computed target */  /* 0x100e42828 */
        return 0;  /* 0x100e42828 */
    L_100e4282c:;
        /* 0x100e4282c: fcmp s6, #0.0 */
        /* 0x100e42830: ccmp w12, #0, #0, mi */
        t22 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42834 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2c4)) + (t22)));  /* runtime-computed target */  /* 0x100e42848 */
        return 0;  /* 0x100e42848 */
    L_100e4284c:;
        /* 0x100e4284c: fcmp s6, #0.0 */
        /* 0x100e42850: ccmp w12, #1, #0, gt */
        t23 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42854 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2b4)) + (t23)));  /* runtime-computed target */  /* 0x100e42868 */
        return 0;  /* 0x100e42868 */
    L_100e4286c:;
        /* 0x100e4286c: fcmp s2, #0.0 */
        /* 0x100e42870: ccmp w12, #2, #0, mi */
        t24 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42874 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2a4)) + (t24)));  /* runtime-computed target */  /* 0x100e42888 */
        return 0;  /* 0x100e42888 */
    L_100e4288c:;
        /* 0x100e4288c: fcmp s2, #0.0 */
        /* 0x100e42890: ccmp w12, #3, #0, gt */
        t25 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e42894 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x294)) + (t25)));  /* runtime-computed target */  /* 0x100e428a8 */
        return 0;  /* 0x100e428a8 */
    L_100e428ac:;
        *(uint64_t *)(0x0 + 0x2c) = *(uint32_t *)(0x0 + 0x2c);  /* 0x100e428ac */
        goto L_100e428b8;  /* 0x100e428b0 */
    }
    *(uint64_t *)(0x0 + 0x24) = *(uint32_t *)(0x0 + 0x2c);  /* 0x100e428b4 */
    *(uint64_t *)(0x0 + 0x2c) = *(uint32_t *)(0x0 + 0x2c);  /* 0x100e428b4 */
L_100e428b8:;
    goto L_100e422bc;  /* 0x100e428bc */
L_100e428c0:;
    /* 0x100e428c4: fcmp s4, s7 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x294)) + 0x40)) + (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) < 0 ? 1 : 0)));  /* 0x100e428d4 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100e428dc */
    return 0;  /* 0x100e428dc */
L_100e428e0:;
    /* 0x100e428e4: fcmp s4, s7 */
    t27 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x14)) == (*(uint32_t *)(0x0 + 0x2c)) ? 1 : 0);  /* 0x100e428e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x294)) + 0x20)) + (t27)));  /* runtime-computed target */  /* 0x100e428fc */
    return 0;  /* 0x100e428fc */
L_100e42900:;
    /* 0x100e4290c: fcsel s0, s1, s0, eq */
    /* 0x100e42910: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x294)) + 0x10)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) < 0 ? 1 : 0)));  /* 0x100e42920 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100e42928 */
    return 0;  /* 0x100e42928 */
L_100e4292c:;
    /* 0x100e42934: fmov s0, w10 */
    /* 0x100e42938: fcmp s5, s0 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0)));  /* 0x100e42948 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100e42950 */
    return 0;  /* 0x100e42950 */
L_100e42954:;
    *(uint64_t *)(0x0 + 0x28) = *(uint32_t *)(0x0 + 0x28);  /* 0x100e42954 */
    /* 0x100e42960: fmov s0, w10 */
    /* 0x100e42964: fcmp s5, s0 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) & (*(uint32_t *)(0x0 + 0x28)) == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0)));  /* 0x100e42974 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100e4297c */
    return 0;  /* 0x100e4297c */
L_100e42980:;
    t31 = sub_1018d0c8c(0x0, a1, a2, a3, a4, a5);  /* 0x100e42980 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + (t31 >> (*(uint32_t *)(0x0 + 0x28)))));  /* runtime-computed target */  /* 0x100e429fc */
    return 0;  /* 0x100e429fc */
L_100e42a00:;
    /* 0x100e42a14: ccmp w0, w10, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + ((t31 >= a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e42a2c */
    return 0;  /* 0x100e42a2c */
L_100e42a30:;
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + (t31))) + 0xcd)));  /* 0x100e42a44 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100e42a4c */
    return 0;  /* 0x100e42a4c */
L_100e42a50:;
    t33 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + (t31))) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + (t31))) ? 1 : 0);  /* 0x100e42a58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + (t33)));  /* runtime-computed target */  /* 0x100e42a6c */
    return 0;  /* 0x100e42a6c */
L_100e42a70:;
    t34 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1418)) + (t31))) + 0x14)) | (*(uint32_t *)(0x0 + 0x28));  /* 0x100e42a78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + ((t34 == (*(uint32_t *)(0x0 + 0x28)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e42a94 */
    return 0;  /* 0x100e42a94 */
L_100e42a98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + ((t31 + a2) >> (*(uint32_t *)(0x0 + 0x28)))));  /* runtime-computed target */  /* 0x100e42ac0 */
    return 0;  /* 0x100e42ac0 */
L_100e42ac4:;
    /* 0x100e42acc: ccmp w0, w10, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x0 + 0x28) + 0x101dfc000) + (((t31 + a2) >= a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e42ae4 */
    return 0;  /* 0x100e42ae4 */
L_100e42ae8:;
    return (uint64_t)*(uint32_t *)(0x0 + 0x28);  /* 0x100e42af0 */
}

uint64_t sub_100e42af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e42af4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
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
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) == 0x0)) goto L_100e42c70;  /* 0x100e42b98 */
L_100e42b9c:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dfca98, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) + 0x14)) == 0x8000000 ? 1 : 0));  /* 0x100e42bb0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100e42bb8 */
    return 0;  /* 0x100e42bb8 */
L_100e42bbc:;
    t2 = sub_100df67e8(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190), a1, a2, a3, a4, a5);  /* 0x100e42bc4 */
    t3 = sub_100e42984(t2 + a0, -2147483647, a0, a3, a4, a5);  /* 0x100e42bd8 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
        goto L_100e42c4c;  /* 0x100e42bf4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfcab8, a0 >> 0x1f));  /* table 101dfcab8, 64 entries */  /* 0x100e42c0c */
    return 0;  /* 0x100e42c0c */
L_100e42c10:;
    goto L_100e42c24;  /* 0x100e42c14 */
L_100e42c18:;
L_100e42c24:;
    t4 = sub_100e42984((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190) - 0xd80)) - 0x1, t2, a0, a3, a4, a5);  /* 0x100e42c2c */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) {
    L_100e42c4c:;
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190) = t4;  /* 0x100e42c4c */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190) + 0x8) = t4;  /* 0x100e42c4c */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190) + 0x34) = 0;  /* 0x100e42c50 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190) + 0x2c) = 0;  /* 0x100e42c54 */
    }
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190) + 0x24) = 0;  /* 0x100e42c58 */
L_100e42c5c:;
    return (uint64_t)t4;  /* 0x100e42c6c */
L_100e42c70:;
    t5 = sub_1018d14dc(t4, t2, a0, a3, a4, a5);  /* 0x100e42c70 */
}

uint64_t sub_100e42c74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e42c74 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081ac8)) == 0x0)) goto L_100e42d6c;  /* 0x100e42d40 */
    *(uint64_t *)(0x102081ac8) = 0x1;  /* 0x100e42d48 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100e43250;  /* 0x100e42d68 */
    goto L_100e43354;  /* 0x100e42d68 */
    *(uint8_t *)(0x101dc8e30) = 0x5b;  /* 0x100e42d88 */
    *(uint8_t *)(0x101dc8e30 + 0x1) = 0x66;  /* 0x100e42d98 */
    *(uint8_t *)(0x101dc8e30 + 0x2) = 0xffffffffffffffff;  /* 0x100e42dac */
    *(uint8_t *)(0x101dc8e30 + 0x3) = 0x63;  /* 0x100e42dcc */
    *(uint8_t *)(0x101dc8e30 + 0x4) = 0x7d;  /* 0x100e42de4 */
    *(uint8_t *)(0x101dc8e30 + 0x5) = 0x73;  /* 0x100e42e04 */
    *(uint8_t *)(0x101dc8e30 + 0x6) = 0x5d;  /* 0x100e42e20 */
    *(uint8_t *)(0x101dc8e30 + 0x7) = 0x20;  /* 0x100e42e30 */
    *(uint8_t *)(0x101dc8e30 + 0x8) = 0x4f;  /* 0x100e42e48 */
    *(uint8_t *)(0x101dc8e30 + 0x9) = 0x61;  /* 0x100e42e58 */
    *(uint8_t *)(0x101dc8e30 + 0xa) = 0x76;  /* 0x100e42e68 */
    *(uint8_t *)(0x101dc8e30 + 0xb) = 0x52;  /* 0x100e42e78 */
    *(uint8_t *)(0x101dc8e30 + 0xc) = 0x7d;  /* 0x100e42e90 */
    *(uint8_t *)(0x101dc8e30 + 0xd) = 0x73;  /* 0x100e42ea0 */
    *(uint8_t *)(0x101dc8e30 + 0xe) = 0x74;  /* 0x100e42eb0 */
    *(uint8_t *)(0x101dc8e30 + 0xf) = 0x90;  /* 0x100e42ed0 */
    *(uint8_t *)(0x101dc8e30 + 0x10) = 0x72;  /* 0x100e42eec */
    *(uint8_t *)(0x101dc8e30 + 0x11) = 0x65;  /* 0x100e42efc */
    *(uint8_t *)(0x101dc8e30 + 0x12) = 0x4c;  /* 0x100e42f0c */
    *(uint8_t *)(0x101dc8e30 + 0x13) = 0x9e;  /* 0x100e42f2c */
    *(uint8_t *)(0x101dc8e30 + 0x14) = 0xfffffffffffffff9;  /* 0x100e42f40 */
    *(uint8_t *)(0x101dc8e30 + 0x15) = 0x65;  /* 0x100e42f4c */
    *(uint8_t *)(0x101dc8e30 + 0x16) = 0x73;  /* 0x100e42f64 */
    *(uint8_t *)(0x101dc8e30 + 0x17) = 0x3a;  /* 0x100e42f84 */
    *(uint8_t *)(0x101dc8e30 + 0x18) = 0xdf;  /* 0x100e42fa0 */
    *(uint8_t *)(0x101dc8e30 + 0x19) = 0x66;  /* 0x100e42fb0 */
    *(uint8_t *)(0x101dc8e30 + 0x1a) = 0x72;  /* 0x100e42fd4 */
    *(uint8_t *)(0x101dc8e30 + 0x1b) = 0x7f;  /* 0x100e42fec */
    *(uint8_t *)(0x101dc8e30 + 0x1c) = 0x6d;  /* 0x100e43010 */
    *(uint8_t *)(0x101dc8e30 + 0x1d) = 0x20;  /* 0x100e4301c */
    *(uint8_t *)(0x101dc8e30 + 0x1e) = 0x22;  /* 0x100e43034 */
    *(uint8_t *)(0x101dc8e30 + 0x1f) = 0x55555525;  /* 0x100e43040 */
    *(uint8_t *)(0x101dc8e30 + 0x20) = 0x73;  /* 0x100e43050 */
    *(uint8_t *)(0x101dc8e30 + 0x21) = 0x22;  /* 0x100e43060 */
    *(uint8_t *)(0x101dc8e30 + 0x22) = 0x20;  /* 0x100e4307c */
    *(uint8_t *)(0x101dc8e30 + 0x23) = 0x74;  /* 0x100e43088 */
    *(uint8_t *)(0x101dc8e30 + 0x24) = 0x6f;  /* 0x100e430ac */
    *(uint8_t *)(0x101dc8e30 + 0x25) = 0x20;  /* 0x100e430b8 */
    *(uint8_t *)(0x101dc8e30 + 0x26) = 0x53;  /* 0x100e430c4 */
    *(uint8_t *)(0x101dc8e30 + 0x27) = 0xffffff65;  /* 0x100e430d0 */
    *(uint8_t *)(0x101dc8e30 + 0x28) = 0x74;  /* 0x100e430dc */
    *(uint8_t *)(0x101dc8e30 + 0x29) = 0x4e;  /* 0x100e430ec */
    *(uint8_t *)(0x101dc8e30 + 0x2a) = 0x61;  /* 0x100e43108 */
    *(uint8_t *)(0x101dc8e30 + 0x2b) = 0x76;  /* 0x100e43118 */
    *(uint8_t *)(0x101dc8e30 + 0x2c) = 0xa8;  /* 0x100e43138 */
    *(uint8_t *)(0x101dc8e30 + 0x2d) = 0x69;  /* 0x100e43148 */
    *(uint8_t *)(0x101dc8e30 + 0x2e) = 0x6e;  /* 0x100e43154 */
    *(uint8_t *)(0x101dc8e30 + 0x2f) = 0x64;  /* 0x100e43164 */
    *(uint8_t *)(0x101dc8e30 + 0x30) = 0x2222226f;  /* 0x100e43170 */
    *(uint8_t *)(0x101dc8e30 + 0x31) = 0x77;  /* 0x100e4317c */
    *(uint8_t *)(0x101dc8e30 + 0x32) = 0x28;  /* 0x100e4318c */
    *(uint8_t *)(0x101dc8e30 + 0x33) = 0x22;  /* 0x100e4319c */
    *(uint8_t *)(0x101dc8e30 + 0x34) = 0x25;  /* 0x100e431ac */
    *(uint8_t *)(0x101dc8e30 + 0x35) = 0x73;  /* 0x100e431c8 */
    *(uint8_t *)(0x101dc8e30 + 0x36) = 0xdd;  /* 0x100e431e4 */
    *(uint8_t *)(0x101dc8e30 + 0x37) = 0x29;  /* 0x100e431f4 */
    *(uint8_t *)(0x101dc8e30 + 0x38) = 0xf5;  /* 0x100e43214 */
    *(uint8_t *)(0x101dc8e30 + 0x39) = 0x0;  /* 0x100e43224 */
    *(uint64_t *)((a0 == 0x0 ? 1 : 0)) = 0x1;  /* 0x100e4322c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dfcae8, (a0 == 0x0 ? 1 : 0)))) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4324c */
    return 0;  /* 0x100e4324c */
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0 + 0x3e8)) == 0x0)) goto L_100e4328c;  /* 0x100e43270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfcb08, *(uint8_t *)((*(uint64_t *)(x0 + 0x3e8)) + 0xcd)));  /* table 101dfcb08, 64 entries */  /* 0x100e43288 */
    return 0;  /* 0x100e43288 */
    /* [x20 + 0x1fb8] = x0; (untracked base) */  /* 0x100e4328c */
    /* [x20 + 0x2000] = -1; (untracked base) */  /* 0x100e43294 */
    /* ldr w9, [x20 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x4)) goto L_100e43354;  /* 0x100e432b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d7ccb8(0x101dc8e30, a1, a2, a3, a4, a5);  /* 0x100e432d0 */
    /* ldr x0, [x20 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0 + a0) + 0x3f0)) == 0x0)) goto L_100e43300;  /* 0x100e432fc */
    goto L_100e43380;  /* 0x100e432fc */
    /* [x20 + 0x1fc4] = a0; (untracked base) */  /* 0x100e43300 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100e43320:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100e43320 */
    }
    { /* branch to 0x100dc8c90 outside this function */ }  /* 0x100e43324 */
L_100e43328:;
    /* [x20 + 0x1fb8] = a0; (untracked base) */  /* 0x100e43328 */
    /* [x20 + 0x2000] = -1; (untracked base) */  /* 0x100e43330 */
    /* ldr w10, [x20 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + ((x0 == 0x4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e43350 */
    return 0;  /* 0x100e43350 */
    /* ldr x0, [x20 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x118)) + (((*(uint32_t *)((x0 + a0) + 0x3f0)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4337c */
    return 0;  /* 0x100e4337c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100e433ac:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100e433ac */
    }
    { /* branch to 0x100df6970 outside this function */ }  /* 0x100e433b0 */
L_100e433b4:;
    /* decoy store removed: slot never read */
    /* 0x100e433cc: scvtf s0, w8 */
    /* 0x100e433d0: scvtf s1, w10 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x28) = s0;  /* 0x100e433d4 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x30) = s1;  /* 0x100e433d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0x8)) > 0x0)) {
        goto L_100e43450;  /* 0x100e43410 */
    }
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0xa)) > 0x0)) {
        goto L_100e43450;  /* 0x100e43430 */
    }
    /* 0x100e43438: ucvtf s0, w8 */
    /* 0x100e43440: ucvtf s1, w8 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x38) = s0;  /* 0x100e43444 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x40) = s1;  /* 0x100e43444 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x30) = *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x38);  /* 0x100e4344c */
L_100e43450:;
    *(uint8_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0xcf) = *(uint8_t *)(a0 + 0xc);  /* 0x100e43454 */
    return (uint64_t)*(uint32_t *)((x0 + a0) + 0x3f0);  /* 0x100e4345c */
L_100e43460:;
    /* 0x100e43468: fadd v0.2s, v0.2s, v2.2s */
    /* 0x100e4346c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100e43470: fsub v1.2s, v1.2s, v3.2s */
    /* 0x100e43474: fcmle v2.2s, v1.2s, #0.0 */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x20) = *(uint32_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0xc0);  /* 0x100e4347c */
    *(uint64_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0x28) = *(uint32_t *)((*(uint32_t *)((x0 + a0) + 0x3f0)) + 0xc0);  /* 0x100e4347c */
    return (uint64_t)*(uint32_t *)((x0 + a0) + 0x3f0);  /* 0x100e43480 */
L_100e42d6c:;  /* target 0x100e42d6c was not a block leader */
    /* control continues at the address above */
L_100e43250:;  /* target 0x100e43250 was not a block leader */
    /* control continues at the address above */
L_100e4328c:;  /* target 0x100e4328c was not a block leader */
    /* control continues at the address above */
L_100e43300:;  /* target 0x100e43300 was not a block leader */
    /* control continues at the address above */
L_100e43354:;  /* target 0x100e43354 was not a block leader */
    /* control continues at the address above */
L_100e43380:;  /* target 0x100e43380 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e43484(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e43484 */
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
    uint8_t ax_frame[0x330];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2a08)) == 0x0)) {
    L_100e43724:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2a08), a1, a2, a3, a4, a5);  /* 0x100e43724 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28b0)) == 0x0)) {
    L_100e43748:;
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28b0), a1, a2, a3, a4, a5);  /* 0x100e43748 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28a0)) == 0x0)) {
    L_100e4376c:;
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28a0), a1, a2, a3, a4, a5);  /* 0x100e4376c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2888)) == 0x0)) {
    L_100e43790:;
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2888), a1, a2, a3, a4, a5);  /* 0x100e43790 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2810)) == 0x0)) {
    L_100e437b4:;
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2810), a1, a2, a3, a4, a5);  /* 0x100e437b4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2800)) == 0x0)) {
    L_100e437d8:;
        t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2800), a1, a2, a3, a4, a5);  /* 0x100e437d8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2780)) == 0x0)) goto L_100e43800;  /* 0x100e437f8 */
L_100e437fc:;
    t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2780), a1, a2, a3, a4, a5);  /* 0x100e437fc */
L_100e43800:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2700)) == 0x0)) goto L_100e43824;  /* 0x100e4381c */
L_100e43820:;
    t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2700), a1, a2, a3, a4, a5);  /* 0x100e43820 */
L_100e43824:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26f0)) == 0x0)) goto L_100e43848;  /* 0x100e43840 */
L_100e43844:;
    t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26f0), a1, a2, a3, a4, a5);  /* 0x100e43844 */
L_100e43848:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26e0)) == 0x0)) goto L_100e4386c;  /* 0x100e43864 */
L_100e43868:;
    t10 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26e0), a1, a2, a3, a4, a5);  /* 0x100e43868 */
L_100e4386c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26d0)) == 0x0)) goto L_100e43890;  /* 0x100e43888 */
L_100e4388c:;
    t11 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26d0), a1, a2, a3, a4, a5);  /* 0x100e4388c */
L_100e43890:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26c0)) == 0x0)) goto L_100e438b4;  /* 0x100e438ac */
L_100e438b0:;
    t12 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26c0), a1, a2, a3, a4, a5);  /* 0x100e438b0 */
L_100e438b4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26a8)) == 0x0)) goto L_100e438d8;  /* 0x100e438d0 */
L_100e438d4:;
    t13 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26a8), a1, a2, a3, a4, a5);  /* 0x100e438d4 */
L_100e438d8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2608)) == 0x0)) goto L_100e438fc;  /* 0x100e438f4 */
L_100e438f8:;
    t14 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2608), a1, a2, a3, a4, a5);  /* 0x100e438f8 */
L_100e438fc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x25f8)) == 0x0)) goto L_100e43920;  /* 0x100e43918 */
L_100e4391c:;
    t15 = sub_100d7dea4(*(uint64_t *)(a0 + 0x25f8), a1, a2, a3, a4, a5);  /* 0x100e4391c */
L_100e43920:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2510)) == 0x0)) goto L_100e43944;  /* 0x100e4393c */
L_100e43940:;
    t16 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2510), a1, a2, a3, a4, a5);  /* 0x100e43940 */
L_100e43944:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2500)) == 0x0)) goto L_100e43968;  /* 0x100e43960 */
L_100e43964:;
    t17 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2500), a1, a2, a3, a4, a5);  /* 0x100e43964 */
L_100e43968:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x24e0)) == 0x0)) goto L_100e4398c;  /* 0x100e43984 */
L_100e43988:;
    t18 = sub_100d7dea4(*(uint64_t *)(a0 + 0x24e0), a1, a2, a3, a4, a5);  /* 0x100e43988 */
L_100e4398c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x24d0)) == 0x0)) goto L_100e439b0;  /* 0x100e439a8 */
L_100e439ac:;
    t19 = sub_100d7dea4(*(uint64_t *)(a0 + 0x24d0), a1, a2, a3, a4, a5);  /* 0x100e439ac */
L_100e439b0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x24b0)) == 0x0)) goto L_100e439d4;  /* 0x100e439cc */
L_100e439d0:;
    t20 = sub_100d7dea4(*(uint64_t *)(a0 + 0x24b0), a1, a2, a3, a4, a5);  /* 0x100e439d0 */
L_100e439d4:;
    t21 = sub_100d3c4b0(a0 + 0x2428, a1, a2, a3, a4, a5);  /* 0x100e439dc */
    t22 = sub_100e44088(a0 + 0x23d8, a1, a2, a3, a4, a5);  /* 0x100e439e8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x23d0)) == 0x0)) goto L_100e43a10;  /* 0x100e43a08 */
L_100e43a0c:;
    t23 = sub_100d7dea4(*(uint64_t *)(a0 + 0x23d0), a1, a2, a3, a4, a5);  /* 0x100e43a0c */
L_100e43a10:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2348)) == 0x0)) goto L_100e43a34;  /* 0x100e43a2c */
L_100e43a30:;
    t24 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2348), a1, a2, a3, a4, a5);  /* 0x100e43a30 */
L_100e43a34:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2338)) == 0x0)) goto L_100e43a58;  /* 0x100e43a50 */
L_100e43a54:;
    t25 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2338), a1, a2, a3, a4, a5);  /* 0x100e43a54 */
L_100e43a58:;
    t26 = sub_100e43fec(a0 + 0x2308, a1, a2, a3, a4, a5);  /* 0x100e43a60 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x22f8)) == 0x0)) goto L_100e43a88;  /* 0x100e43a80 */
L_100e43a84:;
    t27 = sub_100d7dea4(*(uint64_t *)(a0 + 0x22f8), a1, a2, a3, a4, a5);  /* 0x100e43a84 */
L_100e43a88:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x22e8)) == 0x0)) goto L_100e43aac;  /* 0x100e43aa4 */
L_100e43aa8:;
    t28 = sub_100d7dea4(*(uint64_t *)(a0 + 0x22e8), a1, a2, a3, a4, a5);  /* 0x100e43aa8 */
L_100e43aac:;
    t29 = sub_100e43f50(a0 + 0x22b8, a1, a2, a3, a4, a5);  /* 0x100e43ab4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x22b0)) == 0x0)) goto L_100e43adc;  /* 0x100e43ad4 */
L_100e43ad8:;
    t30 = sub_100d7dea4(*(uint64_t *)(a0 + 0x22b0), a1, a2, a3, a4, a5);  /* 0x100e43ad8 */
L_100e43adc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2290)) == 0x0)) goto L_100e43b00;  /* 0x100e43af8 */
L_100e43afc:;
    t31 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2290), a1, a2, a3, a4, a5);  /* 0x100e43afc */
L_100e43b00:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2268)) == 0x0)) goto L_100e43b24;  /* 0x100e43b1c */
L_100e43b20:;
    t32 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2268), a1, a2, a3, a4, a5);  /* 0x100e43b20 */
L_100e43b24:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1fe0)) == 0x0)) goto L_100e43b48;  /* 0x100e43b40 */
L_100e43b44:;
    t33 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1fe0), a1, a2, a3, a4, a5);  /* 0x100e43b44 */
L_100e43b48:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1fa8)) == 0x0)) goto L_100e43b6c;  /* 0x100e43b64 */
L_100e43b68:;
    t34 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1fa8), a1, a2, a3, a4, a5);  /* 0x100e43b68 */
L_100e43b6c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f98)) == 0x0)) goto L_100e43b90;  /* 0x100e43b88 */
L_100e43b8c:;
    t35 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f98), a1, a2, a3, a4, a5);  /* 0x100e43b8c */
L_100e43b90:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f88)) == 0x0)) goto L_100e43bb4;  /* 0x100e43bac */
L_100e43bb0:;
    t36 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f88), a1, a2, a3, a4, a5);  /* 0x100e43bb0 */
L_100e43bb4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f78)) == 0x0)) goto L_100e43bd8;  /* 0x100e43bd0 */
    t37 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f78), a1, a2, a3, a4, a5);  /* 0x100e43bd4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f68)) == 0x0)) goto L_100e43bfc;  /* 0x100e43bf4 */
    t38 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f68), a1, a2, a3, a4, a5);  /* 0x100e43bf8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f58)) == 0x0)) goto L_100e43c20;  /* 0x100e43c18 */
    t39 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f58), a1, a2, a3, a4, a5);  /* 0x100e43c1c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f48)) == 0x0)) goto L_100e43c44;  /* 0x100e43c3c */
    t40 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f48), a1, a2, a3, a4, a5);  /* 0x100e43c40 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f38)) == 0x0)) goto L_100e43c68;  /* 0x100e43c60 */
    t41 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f38), a1, a2, a3, a4, a5);  /* 0x100e43c64 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f28)) == 0x0)) goto L_100e43c8c;  /* 0x100e43c84 */
    t42 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f28), a1, a2, a3, a4, a5);  /* 0x100e43c88 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1f18)) == 0x0)) goto L_100e43cb0;  /* 0x100e43ca8 */
    t43 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f18), a1, a2, a3, a4, a5);  /* 0x100e43cac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1de8)) == 0x0)) goto L_100e43cd4;  /* 0x100e43ccc */
    t44 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1de8), a1, a2, a3, a4, a5);  /* 0x100e43cd0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1dd8)) == 0x0)) goto L_100e43cf8;  /* 0x100e43cf0 */
    t45 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1dd8), a1, a2, a3, a4, a5);  /* 0x100e43cf4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1448)) == 0x0)) goto L_100e43d1c;  /* 0x100e43d14 */
    t46 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1448), a1, a2, a3, a4, a5);  /* 0x100e43d18 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1438)) == 0x0)) goto L_100e43d40;  /* 0x100e43d38 */
    t47 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1438), a1, a2, a3, a4, a5);  /* 0x100e43d3c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1428)) == 0x0)) goto L_100e43d64;  /* 0x100e43d5c */
    t48 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1428), a1, a2, a3, a4, a5);  /* 0x100e43d60 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1418)) == 0x0)) goto L_100e43d88;  /* 0x100e43d80 */
    t49 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1418), a1, a2, a3, a4, a5);  /* 0x100e43d84 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1408)) == 0x0)) goto L_100e43dac;  /* 0x100e43da4 */
    t50 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1408), a1, a2, a3, a4, a5);  /* 0x100e43da8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x13f0)) == 0x0)) goto L_100e43dd0;  /* 0x100e43dc8 */
    t51 = sub_100d7dea4(*(uint64_t *)(a0 + 0x13f0), a1, a2, a3, a4, a5);  /* 0x100e43dcc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x13e0)) == 0x0)) goto L_100e43df4;  /* 0x100e43dec */
    t52 = sub_100d7dea4(*(uint64_t *)(a0 + 0x13e0), a1, a2, a3, a4, a5);  /* 0x100e43df0 */
    t53 = sub_100c4b1f0(a0 + 0x1168, a1, a2, a3, a4, a5);  /* 0x100e43dfc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1138)) == 0x0)) goto L_100e43e24;  /* 0x100e43e1c */
    t54 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1138), a1, a2, a3, a4, a5);  /* 0x100e43e20 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xc38)) == 0x0)) goto L_100e43e48;  /* 0x100e43e40 */
    t55 = sub_100d7dea4(*(uint64_t *)(a0 + 0xc38), a1, a2, a3, a4, a5);  /* 0x100e43e44 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xbb8)) == 0x0)) goto L_100e43e6c;  /* 0x100e43e64 */
L_100e43e68:;
    t56 = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb8), a1, a2, a3, a4, a5);  /* 0x100e43e68 */
L_100e43e6c:;
    return (uint64_t)a0;  /* 0x100e43e80 */
    t57 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e43e84 */
    t58 = sub_1001850e0(t57, a1, a2, a3, a4, a5);  /* 0x100e43e88 */
    t59 = sub_1001850e0(t58, a1, a2, a3, a4, a5);  /* 0x100e43e8c */
    t60 = sub_1001850e0(t59, a1, a2, a3, a4, a5);  /* 0x100e43e90 */
    t61 = sub_1001850e0(t60, a1, a2, a3, a4, a5);  /* 0x100e43e94 */
    t62 = sub_1001850e0(t61, a1, a2, a3, a4, a5);  /* 0x100e43e98 */
    t63 = sub_1001850e0(t62, a1, a2, a3, a4, a5);  /* 0x100e43e9c */
    t64 = sub_1001850e0(t63, a1, a2, a3, a4, a5);  /* 0x100e43ea0 */
    t65 = sub_1001850e0(t64, a1, a2, a3, a4, a5);  /* 0x100e43ea4 */
    t66 = sub_1001850e0(t65, a1, a2, a3, a4, a5);  /* 0x100e43ea8 */
    t67 = sub_1001850e0(t66, a1, a2, a3, a4, a5);  /* 0x100e43eac */
    t68 = sub_1001850e0(t67, a1, a2, a3, a4, a5);  /* 0x100e43eb0 */
    t69 = sub_1001850e0(t68, a1, a2, a3, a4, a5);  /* 0x100e43eb4 */
    t70 = sub_1001850e0(t69, a1, a2, a3, a4, a5);  /* 0x100e43eb8 */
    t71 = sub_1001850e0(t70, a1, a2, a3, a4, a5);  /* 0x100e43ebc */
    t72 = sub_1001850e0(t71, a1, a2, a3, a4, a5);  /* 0x100e43ec0 */
    t73 = sub_1001850e0(t72, a1, a2, a3, a4, a5);  /* 0x100e43ec4 */
    t74 = sub_1001850e0(t73, a1, a2, a3, a4, a5);  /* 0x100e43ec8 */
    t75 = sub_1001850e0(t74, a1, a2, a3, a4, a5);  /* 0x100e43ecc */
    t76 = sub_1001850e0(t75, a1, a2, a3, a4, a5);  /* 0x100e43ed0 */
    t77 = sub_1001850e0(t76, a1, a2, a3, a4, a5);  /* 0x100e43ed4 */
    t78 = sub_1001850e0(t77, a1, a2, a3, a4, a5);  /* 0x100e43ed8 */
    t79 = sub_1001850e0(t78, a1, a2, a3, a4, a5);  /* 0x100e43edc */
    t80 = sub_1001850e0(t79, a1, a2, a3, a4, a5);  /* 0x100e43ee0 */
    t81 = sub_1001850e0(t80, a1, a2, a3, a4, a5);  /* 0x100e43ee4 */
    t82 = sub_1001850e0(t81, a1, a2, a3, a4, a5);  /* 0x100e43ee8 */
    t83 = sub_1001850e0(t82, a1, a2, a3, a4, a5);  /* 0x100e43eec */
    t84 = sub_1001850e0(t83, a1, a2, a3, a4, a5);  /* 0x100e43ef0 */
    t85 = sub_1001850e0(t84, a1, a2, a3, a4, a5);  /* 0x100e43ef4 */
    t86 = sub_1001850e0(t85, a1, a2, a3, a4, a5);  /* 0x100e43ef8 */
    t87 = sub_1001850e0(t86, a1, a2, a3, a4, a5);  /* 0x100e43efc */
    t88 = sub_1001850e0(t87, a1, a2, a3, a4, a5);  /* 0x100e43f00 */
    t89 = sub_1001850e0(t88, a1, a2, a3, a4, a5);  /* 0x100e43f04 */
    t90 = sub_1001850e0(t89, a1, a2, a3, a4, a5);  /* 0x100e43f08 */
    t91 = sub_1001850e0(t90, a1, a2, a3, a4, a5);  /* 0x100e43f0c */
    t92 = sub_1001850e0(t91, a1, a2, a3, a4, a5);  /* 0x100e43f10 */
    t93 = sub_1001850e0(t92, a1, a2, a3, a4, a5);  /* 0x100e43f14 */
    t94 = sub_1001850e0(t93, a1, a2, a3, a4, a5);  /* 0x100e43f18 */
    t95 = sub_1001850e0(t94, a1, a2, a3, a4, a5);  /* 0x100e43f1c */
    t96 = sub_1001850e0(t95, a1, a2, a3, a4, a5);  /* 0x100e43f20 */
    t97 = sub_1001850e0(t96, a1, a2, a3, a4, a5);  /* 0x100e43f24 */
    t98 = sub_1001850e0(t97, a1, a2, a3, a4, a5);  /* 0x100e43f28 */
    t99 = sub_1001850e0(t98, a1, a2, a3, a4, a5);  /* 0x100e43f2c */
    t100 = sub_1001850e0(t99, a1, a2, a3, a4, a5);  /* 0x100e43f30 */
    t101 = sub_1001850e0(t100, a1, a2, a3, a4, a5);  /* 0x100e43f34 */
    t102 = sub_1001850e0(t101, a1, a2, a3, a4, a5);  /* 0x100e43f38 */
    t103 = sub_1001850e0(t102, a1, a2, a3, a4, a5);  /* 0x100e43f3c */
    t104 = sub_1001850e0(t103, a1, a2, a3, a4, a5);  /* 0x100e43f40 */
    t105 = sub_1001850e0(t104, a1, a2, a3, a4, a5);  /* 0x100e43f44 */
    t106 = sub_1001850e0(t105, a1, a2, a3, a4, a5);  /* 0x100e43f48 */
    t107 = sub_1001850e0(t106, a1, a2, a3, a4, a5);  /* 0x100e43f4c */
L_100e43bd8:;  /* target 0x100e43bd8 was not a block leader */
    /* control continues at the address above */
L_100e43bfc:;  /* target 0x100e43bfc was not a block leader */
    /* control continues at the address above */
L_100e43c20:;  /* target 0x100e43c20 was not a block leader */
    /* control continues at the address above */
L_100e43c44:;  /* target 0x100e43c44 was not a block leader */
    /* control continues at the address above */
L_100e43c68:;  /* target 0x100e43c68 was not a block leader */
    /* control continues at the address above */
L_100e43c8c:;  /* target 0x100e43c8c was not a block leader */
    /* control continues at the address above */
L_100e43cb0:;  /* target 0x100e43cb0 was not a block leader */
    /* control continues at the address above */
L_100e43cd4:;  /* target 0x100e43cd4 was not a block leader */
    /* control continues at the address above */
L_100e43cf8:;  /* target 0x100e43cf8 was not a block leader */
    /* control continues at the address above */
L_100e43d1c:;  /* target 0x100e43d1c was not a block leader */
    /* control continues at the address above */
L_100e43d40:;  /* target 0x100e43d40 was not a block leader */
    /* control continues at the address above */
L_100e43d64:;  /* target 0x100e43d64 was not a block leader */
    /* control continues at the address above */
L_100e43d88:;  /* target 0x100e43d88 was not a block leader */
    /* control continues at the address above */
L_100e43dac:;  /* target 0x100e43dac was not a block leader */
    /* control continues at the address above */
L_100e43dd0:;  /* target 0x100e43dd0 was not a block leader */
    /* control continues at the address above */
L_100e43df4:;  /* target 0x100e43df4 was not a block leader */
    /* control continues at the address above */
L_100e43e24:;  /* target 0x100e43e24 was not a block leader */
    /* control continues at the address above */
L_100e43e48:;  /* target 0x100e43e48 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e43f50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e43f50 */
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
    t1 = sub_100d9b948(a0, a1, a2, a3, a4, a5);  /* 0x100e43f80 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100e43fa4 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
            t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e43fc8 */
            return (uint64_t)a0;  /* 0x100e43fdc */
            t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e43fe0 */
            t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100e43fe4 */
            t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100e43fe8 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100e43fec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e43fec */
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
    t1 = sub_100d9b6e4(a0, a1, a2, a3, a4, a5);  /* 0x100e4401c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100e44040 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
            t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e44064 */
            return (uint64_t)a0;  /* 0x100e44078 */
            t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e4407c */
            t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100e44080 */
            t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100e44084 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100e44088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e44088 */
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
    t1 = sub_100d9bccc(a0, a1, a2, a3, a4, a5);  /* 0x100e440b8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100e440dc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
            t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100e44100 */
            return (uint64_t)a0;  /* 0x100e44114 */
            t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e44118 */
            t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100e4411c */
            t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100e44120 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_100e44124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e44124 */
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
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0)) {
    L_100e44188:;
        t1 = sub_100c4befc(*(uint64_t *)(a0 + 0x48), a1, a2, a3, a4, a5);  /* 0x100e44188 */
        t2 = sub_100d7dea4(t1, a1, a2, a3, a4, a5);  /* 0x100e4418c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x50)) == 0x0)) {
    L_100e441b0:;
        t3 = sub_100c4befc(*(uint64_t *)(a0 + 0x50), a1, a2, a3, a4, a5);  /* 0x100e441b0 */
        t4 = sub_100d7dea4(t3, a1, a2, a3, a4, a5);  /* 0x100e441b4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xb8)) == 0x0)) {
    L_100e441d8:;
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0xb8), a1, a2, a3, a4, a5);  /* 0x100e441d8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x70)) == 0x0)) {
    L_100e441fc:;
        t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x100e441fc */
    }
    return (uint64_t)a0;  /* 0x100e44210 */
    t7 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100e44214 */
    t8 = sub_1001850e0(t7, a1, a2, a3, a4, a5);  /* 0x100e44218 */
    t9 = sub_1001850e0(t8, a1, a2, a3, a4, a5);  /* 0x100e4421c */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x54)) + (((*(uint32_t *)(ax_dispatch(0x101dfcf18, ((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0)));  /* 0x100e44234 */
    return (uint64_t)t9;  /* 0x100e44238 */
L_100e4423c:;
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (((*(uint32_t *)(ax_dispatch(0x101dfcf18, ((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0)));  /* 0x100e44250 */
    return (uint64_t)t9;  /* 0x100e44254 */
L_100e44258:;
    return (uint64_t)t9;  /* 0x100e44270 */
L_100e44274:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101dfcee8, ((*(uint32_t *)(ax_dispatch(0x101dfcf18, ((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0));  /* 0x100e44288 */
    return (uint64_t)t9;  /* 0x100e4428c */
L_100e44290:;
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + (((ax_dispatch(0x101dfcf18, ((*(uint64_t *)(a0 + 0x70)) == 0x0 ? 1 : 0))) == 0x0 ? 1 : 0)));  /* 0x100e442a0 */
    return (uint64_t)t9;  /* 0x100e442a4 */
L_100e442a8:;
    return (uint64_t)t9;  /* 0x100e442b8 */
}

uint64_t sub_100e442bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e442bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e143a8, 0x0));  /* table 101e143a8, 64 entries */  /* 0x100e44360 */
    return 0;  /* 0x100e44360 */
L_100e44364:;
    return (uint64_t)a0;  /* 0x100e44374 */
L_100e44378:;
    t1 = sub_101036d40(a0, a1, a2, a3, a4, a5);  /* 0x100e44378 */
L_100e4437c:;
    t2 = sub_101036d40(t1, a1, a2, a3, a4, a5);  /* 0x100e443bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x1)));  /* runtime-computed target */  /* 0x100e443d0 */
    return 0;  /* 0x100e443d0 */
}

uint64_t sub_100e443d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e443d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* 0x100e44450: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e143c8, 0x0));  /* table 101e143c8, 64 entries */  /* 0x100e44504 */
    return 0;  /* 0x100e44504 */
L_100e44508:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e143e8, a0));  /* table 101e143e8, 64 entries */  /* 0x100e4451c */
    return 0;  /* 0x100e4451c */
L_100e44520:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e143f8, 0x0));  /* table 101e143f8, 64 entries */  /* 0x100e44584 */
    return 0;  /* 0x100e44584 */
L_100e44588:;
    t1 = sub_101036d40(0x1, a1, a2, a3, a4, a5);  /* 0x100e44588 */
L_100e4458c:;
    t2 = sub_101036d40(t1, a1, a2, a3, a4, a5);  /* 0x100e445d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14408, 0x1));  /* table 101e14408, 64 entries */  /* 0x100e445e4 */
    return 0;  /* 0x100e445e4 */
L_100e445e8:;
    /* 0x100e44624: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100e44660:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14428, 0x0));  /* table 101e14428, 64 entries */  /* 0x100e4468c */
    return 0;  /* 0x100e4468c */
L_100e44690:;
    return (uint64_t)t2;  /* 0x100e446a0 */
L_100e446a4:;
    t3 = sub_101038d94(t2, a1, a2, a3, a4, a5);  /* 0x100e446a4 */
L_100e446a8:;
    t4 = sub_101038d94(t3, a1, a2, a3, a4, a5);  /* 0x100e446c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x6f218c36 + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x100e446d4 */
    return 0;  /* 0x100e446d4 */
}

uint64_t sub_100e446d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e446d8 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x450];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14438, 0x1));  /* table 101e14438, 64 entries */  /* 0x100e44aa4 */
    return 0;  /* 0x100e44aa4 */
L_100e44aa8:;
    t1 = sub_101038d94(a0, a1, a2, a3, a4, a5);  /* 0x100e44ab0 */
L_100e44ab4:;
    /* 0x100e44ae8: umull x9, w8, w9 */
    t2 = sub_101038d94(t1, a1, a2, a3, a4, a5);  /* 0x100e44b2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14448, 0x1));  /* table 101e14448, 64 entries */  /* 0x100e44b40 */
    return 0;  /* 0x100e44b40 */
L_100e44b44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14458, t2));  /* table 101e14458, 64 entries */  /* 0x100e44b58 */
    return 0;  /* 0x100e44b58 */
L_100e44b5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14468, 0x1));  /* table 101e14468, 64 entries */  /* 0x100e44bcc */
    return 0;  /* 0x100e44bcc */
L_100e44bd0:;
    t3 = sub_101036d40(0x1, a1, a2, a3, a4, a5);  /* 0x100e44bd0 */
L_100e44bd4:;
    t4 = sub_101036d40(t3, a1, a2, a3, a4, a5);  /* 0x100e44c18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14478, 0x0));  /* table 101e14478, 64 entries */  /* 0x100e44c2c */
    return 0;  /* 0x100e44c2c */
L_100e44c30:;
    /* 0x100e44c7c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14488, 0x0));  /* table 101e14488, 64 entries */  /* 0x100e44ca4 */
    return 0;  /* 0x100e44ca4 */
L_100e44ca8:;
    /* decoy store removed: slot never read */
    if ((((((0x5d978752 / 0x2ff50524) | 0xd1f7ef87) + 0xd355cbee) + 0xb568b792) > 0x4552f67f)) {
    }
    /* 0x100e44d70: ccmp w8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14528, 0x0));  /* table 101e14528, 64 entries */  /* 0x100e44d88 */
    return 0;  /* 0x100e44d88 */
L_100e44d8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14538, 0x1));  /* table 101e14538, 64 entries */  /* 0x100e44d9c */
    return 0;  /* 0x100e44d9c */
L_100e44da0:;
    /* decoy store removed: slot never read */
L_100e44e1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e145f8, 0x0));  /* table 101e145f8, 64 entries */  /* 0x100e44e60 */
    return 0;  /* 0x100e44e60 */
L_100e44e64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14608, 0x1));  /* table 101e14608, 64 entries */  /* 0x100e44e7c */
    return 0;  /* 0x100e44e7c */
L_100e44e80:;
    /* 0x100e44eac: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14548, 0x0));  /* table 101e14548, 64 entries */  /* 0x100e44ef0 */
    return 0;  /* 0x100e44ef0 */
L_100e44ef4:;
    /* decoy store removed: slot never read */
    if (((((ax_dispatch(0x101e14548, 0x0)) + 0x3a35a769) * 0x53a1631e) < 0x6193f0ea)) goto L_100e44ef4;  /* 0x100e44f4c */
L_100e44f50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e144a8, (a0 == 0x0 ? 0 : t4)));  /* table 101e144a8, 64 entries */  /* 0x100e44f64 */
    return 0;  /* 0x100e44f64 */
L_100e44f68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e144b8, 0x0));  /* table 101e144b8, 64 entries */  /* 0x100e44fdc */
    return 0;  /* 0x100e44fdc */
L_100e44fe0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14618, 0x1));  /* table 101e14618, 64 entries */  /* 0x100e45050 */
    return 0;  /* 0x100e45050 */
L_100e45054:;
    t5 = sub_101418c14(0xbb51f40c, a1, a2, a3, a4, a5);  /* 0x100e45058 */
L_100e4505c:;
    t6 = sub_101418c14(0xbb51f40c, a1, a2, a3, a4, a5);  /* 0x100e450a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14628, 0x1));  /* table 101e14628, 64 entries */  /* 0x100e450b8 */
    return 0;  /* 0x100e450b8 */
L_100e450bc:;
    return (uint64_t)0x55f1c480;  /* 0x100e450dc */
L_100e450e0:;
    t7 = (((0x828f53fc / 0xce3b7b08) + 0x9f75af4e) - ((0x828f53fc / 0xce3b7b08) & 0x9f75af4e) | 0xe7149eb7) & ~ (((0x828f53fc / 0xce3b7b08) + 0x9f75af4e) - ((0x828f53fc / 0xce3b7b08) & 0x9f75af4e) ^ 0xe7149eb7);  /* 0x100e45118 */
    /* 0x100e45124: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((t7 >> 0x3c) < 0x735346de)) {
    L_100e45150:;
        *(uint64_t *)(0x1) = 0;  /* 0x100e45150 */
        t8 = sub_1014187dc(a0, 0x1, a2, a3, a4, a5);  /* 0x100e4515c */
    }
    *(uint64_t *)(0x1) = 0;  /* 0x100e45160 */
    t9 = sub_1014187dc(a0, 0x1, a2, a3, a4, a5);  /* 0x100e4516c */
    /* 0x100e45178: ccmp w8, #0, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008938d00e45194);  /* runtime-computed target */  /* 0x100e45190 */
    return 0;  /* 0x100e45190 */
L_100e45194:;
    /* decoy store removed: slot never read */
    if ((t9 > 0x0)) goto L_100e44ca8;  /* 0x100e451a8 */
L_100e451ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008938d00e451dc);  /* runtime-computed target */  /* 0x100e451cc */
    return 0;  /* 0x100e451cc */
    t10 = sub_101418014(a0, 0x1, a2, a3, a4, a5);  /* 0x100e451d4 */
    t11 = sub_1013e7380(t10, 0x1, a2, a3, a4, a5);  /* 0x100e451d8 */
    /* 0x100e45204: umull x8, w8, w9 */
    t12 = (0xcb38b27a & ~ (((0xb0165524 / 0x6e88e828) & 0x58176a42) >> 0x3b)) | ((((0xb0165524 / 0x6e88e828) & 0x58176a42) >> 0x3b) & ~ 0xcb38b27a);  /* 0x100e4521c */
    t13 = sub_101418014(a0, 0x1, a2, a3, a4, a5);  /* 0x100e4523c */
    t14 = sub_1013e7380(t13, 0x1, a2, a3, a4, a5);  /* 0x100e45244 */
    /* decoy store removed: slot never read */
    if (((t12 ^ 0x4357d04f) != 0x5f8930e9)) goto L_100e4525c;  /* 0x100e45258 */
    goto L_100e451dc;  /* 0x100e45258 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14658, t14));  /* table 101e14658, 64 entries */  /* 0x100e45270 */
    return 0;  /* 0x100e45270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008938d00e452b0);  /* runtime-computed target */  /* 0x100e452a0 */
    return 0;  /* 0x100e452a0 */
    t15 = sub_1013e5cc4(t13 + (*(uint32_t *)(0x1020f884c)), 0x1, a2, a3, a4, a5);  /* 0x100e452ac */
    t16 = sub_1013e5cc4(t13 + (*(uint32_t *)(0x1020f884c)), 0x1, a2, a3, a4, a5);  /* 0x100e4530c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14678, 0x0));  /* table 101e14678, 64 entries */  /* 0x100e45320 */
    return 0;  /* 0x100e45320 */
    /* decoy store removed: slot never read */
    if ((t16 > 0x0)) goto L_100e45344;  /* 0x100e45340 */
    goto L_100e455dc;  /* 0x100e45340 */
    /* 0x100e45378: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14698, 0x1));  /* table 101e14698, 64 entries */  /* 0x100e453c0 */
    return 0;  /* 0x100e453c0 */
L_100e453c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14598, t16));  /* table 101e14598, 64 entries */  /* 0x100e453d4 */
    return 0;  /* 0x100e453d4 */
L_100e453d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e145a8, 0x1));  /* table 101e145a8, 64 entries */  /* 0x100e4542c */
    return 0;  /* 0x100e4542c */
L_100e45430:;
    t17 = sub_101418c14(t13, 0x1, a2, a3, a4, a5);  /* 0x100e45434 */
L_100e45438:;
    /* 0x100e45468: umull x9, w8, w9 */
    t18 = sub_101418c14(t13, 0x1, a2, a3, a4, a5);  /* 0x100e454a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e145d8, 0x0));  /* table 101e145d8, 64 entries */  /* 0x100e454b8 */
    return 0;  /* 0x100e454b8 */
L_100e454bc:;
    t19 = ((0xeae56638 / 0xa7dcb8d4) & (ax_dispatch(0x101e145d8, 0x0)) | 0xc034c5e4) & ~ ((0xeae56638 / 0xa7dcb8d4) & (ax_dispatch(0x101e145d8, 0x0)) ^ 0xc034c5e4);  /* 0x100e454dc */
    /* 0x100e454e8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((t19 >> 0x3d) > 0x6b0d2882)) goto L_100e454bc;  /* 0x100e45514 */
L_100e45518:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0xf07cdd63)) == 0x0)) goto L_100e456a0;  /* 0x100e45534 */
    goto L_100e450e0;  /* 0x100e45534 */
L_100e45538:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14568, 0x1));  /* table 101e14568, 64 entries */  /* 0x100e45550 */
    return 0;  /* 0x100e45550 */
L_100e45554:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14578, 0x0));  /* table 101e14578, 64 entries */  /* 0x100e455d8 */
    return 0;  /* 0x100e455d8 */
L_100e455dc:;
    /* 0x100e45628: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100e45664:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e146c8, 0x0));  /* table 101e146c8, 64 entries */  /* 0x100e4569c */
    return 0;  /* 0x100e4569c */
L_100e456a0:;
    /* decoy store removed: slot never read */
L_100e45708:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e146e8, 0x1));  /* table 101e146e8, 64 entries */  /* 0x100e45740 */
    return 0;  /* 0x100e45740 */
L_100e45744:;
    /* 0x100e4577c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e145c8, 0x1));  /* table 101e145c8, 64 entries */  /* 0x100e457a4 */
    return 0;  /* 0x100e457a4 */
L_100e457a8:;
    t20 = sub_1013e7380(*(uint64_t *)(t13 + 0x30), 0x1, a2, a3, a4, a5);  /* 0x100e457ac */
L_100e457b0:;
    t21 = sub_1013e7380(*(uint64_t *)(t13 + 0x30), 0x1, a2, a3, a4, a5);  /* 0x100e45808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14588, 0x1));  /* table 101e14588, 64 entries */  /* 0x100e4581c */
    return 0;  /* 0x100e4581c */
L_100e45820:;
    *(uint64_t *)(0x102082000 + 0x218) = 0x0;  /* 0x100e4582c */
    t22 = ((ax_dispatch(0x101e14588, 0x1) - 0xffffffffb946cd1f) + 0xce081cfa) - (0xce081cfa & (ax_dispatch(0x101e14588, 0x1) - 0xffffffffb946cd1f));  /* 0x100e4585c */
    *(uint64_t *)(0x102082000 + 0x218) = 0x0;  /* 0x100e4587c */
    /* decoy store removed: slot never read */
    if ((t22 == 0x39b10f39)) goto L_100e45820;  /* 0x100e45890 */
    goto L_100e455dc;  /* 0x100e45890 */
L_100e45894:;
    t23 = (0xf487a05915790 | ~ (ax_dispatch(0x101e14588, 0x1))) & ~ (0xf487a05915790 & (ax_dispatch(0x101e14588, 0x1))) ^ 0x6b4987d1;  /* 0x100e458d4 */
    /* decoy store removed: slot never read */
    if (((t23 + 0x3484c94a) < 0xa13d25b5)) goto L_100e45538;  /* 0x100e45908 */
    goto L_100e45894;  /* 0x100e45908 */
L_100e4590c:;
    *(uint64_t *)((ax_dispatch(0x101e14588, 0x1)) + 0x210) = *(uint64_t *)(t13 + 0x30);  /* 0x100e45910 */
    *(uint64_t *)((ax_dispatch(0x101e14558, ((t23 + 0x3484c94a) < 0xa13d25b5 ? 1 : 0))) + 0x218) = *(uint32_t *)(t13);  /* 0x100e45914 */
L_100e45918:;
    *(uint64_t *)((ax_dispatch(0x101e14588, 0x1)) + 0x210) = *(uint64_t *)(t13 + 0x30);  /* 0x100e4596c */
    *(uint64_t *)((ax_dispatch(0x101e14558, ((t23 + 0x3484c94a) < 0xa13d25b5 ? 1 : 0))) + 0x218) = *(uint32_t *)(t13);  /* 0x100e45970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e145b8, 0x1));  /* table 101e145b8, 64 entries */  /* 0x100e45984 */
    return 0;  /* 0x100e45984 */
L_100e451dc:;  /* target 0x100e451dc was not a block leader */
    /* control continues at the address above */
L_100e4525c:;  /* target 0x100e4525c was not a block leader */
    /* control continues at the address above */
L_100e45344:;  /* target 0x100e45344 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e45988(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e45988 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e146f8, ((((((0x5b2430c8 / 0x5536e317) | 0xfaab2cc) + 0xf9d) + 0x2cf) | 0x7119195d) < 0x185fcede ? 1 : 0));  /* 0x100e45a00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100e45b3c */
    return 0;  /* 0x100e45b3c */
L_100e45b40:;
    /* 0x100e45b54: ccmp w8, w19, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14778, 0x0));  /* table 101e14778, 64 entries */  /* 0x100e45b6c */
    return 0;  /* 0x100e45b6c */
L_100e45b70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14788, 0x0));  /* table 101e14788, 64 entries */  /* 0x100e45be8 */
    return 0;  /* 0x100e45be8 */
L_100e45bec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e147a8, a0));  /* table 101e147a8, 64 entries */  /* 0x100e45bfc */
    return 0;  /* 0x100e45bfc */
L_100e45c00:;
    /* 0x100e45c44: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e147b8, 0x0));  /* table 101e147b8, 64 entries */  /* 0x100e45c74 */
    return 0;  /* 0x100e45c74 */
L_100e45c78:;
    t2 = sub_101415fe4(a0, a1, a2, a3, a4, a5);  /* 0x100e45c7c */
    t3 = sub_1013e7380(t2, a1, a2, a3, a4, a5);  /* 0x100e45c80 */
L_100e45c84:;
    t4 = ((((0x55e1cfc4 / 0x4bb247a2) * 0xfee0565d) | 0x271c0554) & ~ (((0x55e1cfc4 / 0x4bb247a2) * 0xfee0565d) ^ 0x271c0554) == 0x6b66182c ? 1 : 0);  /* 0x100e45cbc */
    t5 = sub_101415fe4(a0, a1, a2, a3, a4, a5);  /* 0x100e45cc4 */
    t6 = sub_1013e7380(t5, a1, a2, a3, a4, a5);  /* 0x100e45ccc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e147c8, t4));  /* table 101e147c8, 64 entries */  /* 0x100e45ce8 */
    return 0;  /* 0x100e45ce8 */
L_100e45cec:;
    goto L_100e45df8;  /* 0x100e45cf0 */
L_100e45cf4:;
    /* 0x100e45d30: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14748, 0x1));  /* table 101e14748, 64 entries */  /* 0x100e45d68 */
    return 0;  /* 0x100e45d68 */
L_100e45d6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14758, 0x0));  /* table 101e14758, 64 entries */  /* 0x100e45ddc */
    return 0;  /* 0x100e45ddc */
L_100e45de0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14768, (a0 <= 0x0 ? 0 : *(uint64_t *)(0x271c0554 + 0x210))));  /* table 101e14768, 64 entries */  /* 0x100e45df4 */
    return 0;  /* 0x100e45df4 */
L_100e45df8:;
    /* decoy store removed: slot never read */
L_100e45e6c:;
    /* decoy store removed: slot never read */
    if ((((((0x47e0e8e2 / 0x805b5291) ^ 0x8b11e525) - 0xa40242bb) * 0x2b5ac95f) < 0xff5d30bc)) goto L_100e45ea0;  /* 0x100e45e9c */
    goto L_100e45e6c;  /* 0x100e45e9c */
L_100e45ea0:;
    return (uint64_t)0x0;  /* 0x100e45eb4 */
L_100e45eb8:;
    t7 = sub_101036d40(0x0, a1, a2, a3, a4, a5);  /* 0x100e45eb8 */
L_100e45ebc:;
    t8 = sub_101036d40(t7, a1, a2, a3, a4, a5);  /* 0x100e45f08 */
    /* decoy store removed: slot never read */
    if (((((0x5081469e & ~ (t5 ^ 0x5081469e)) + 0x9a73c6d3) & 0xec3617bd) == 0x5595d90d)) goto L_100e45eb8;  /* 0x100e45f1c */
    goto L_100e45cf4;  /* 0x100e45f1c */
L_100e45f20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14728, 0x1));  /* table 101e14728, 64 entries */  /* 0x100e45f9c */
    return 0;  /* 0x100e45f9c */
L_100e45fa0:;
    t9 = sub_1013e7380(0x75004d56, a1, a2, a3, a4, a5);  /* 0x100e45fa4 */
L_100e45fa8:;
    /* 0x100e45fc4: umull x8, w8, w9 */
    t10 = sub_1013e7380(0x75004d56, a1, a2, a3, a4, a5);  /* 0x100e45ff8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14798, 0x0));  /* table 101e14798, 64 entries */  /* 0x100e4600c */
    return 0;  /* 0x100e4600c */
L_100e46010:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14718, t10));  /* table 101e14718, 64 entries */  /* 0x100e46024 */
    return 0;  /* 0x100e46024 */
L_100e46028:;
    t11 = sub_101038d94(0x1, a1, a2, a3, a4, a5);  /* 0x100e46028 */
L_100e4602c:;
    /* 0x100e46058: umull x8, w8, w9 */
    t12 = sub_101038d94(t11, a1, a2, a3, a4, a5);  /* 0x100e4608c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14708, 0x1));  /* table 101e14708, 64 entries */  /* 0x100e460a0 */
    return 0;  /* 0x100e460a0 */
}

uint64_t sub_100e460a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e460a4 */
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
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3b0];
    /* decoy store removed: slot never read */
    /* 0x100e46108: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x643e9cdd < (((0xe77c9309 / 0xae5a0d3e) * 0x13a9b86 + 0xb0001f16) - 0x0 + 0x0))) {
        goto L_100e4637c;  /* 0x100e46374 */
    }
    /* 0x100e46378: ldaprb wzr, [x9] */
L_100e4637c:;
    /* 0x100e463e0: ldaprb w8, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14808, 0x1));  /* table 101e14808, 64 entries */  /* 0x100e463f4 */
    return 0;  /* 0x100e463f4 */
L_100e463f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14818, 0x0));  /* table 101e14818, 64 entries */  /* 0x100e46410 */
    return 0;  /* 0x100e46410 */
L_100e46414:;
    t1 = ((0x656815c5 / 0x54fa2dd3) | 0x99b8b75a) * ((0x656815c5 / 0x54fa2dd3) & 0x99b8b75a) + ((0x656815c5 / 0x54fa2dd3) & ~ 0x99b8b75a) * (0x99b8b75a & ~ (0x656815c5 / 0x54fa2dd3));  /* 0x100e4644c */
    /* 0x100e46464: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t1 ^ 0x22c5a37e) >> 0x3e) > 0xec9d6a00)) goto L_100e46c88;  /* 0x100e4648c */
L_100e46490:;
    t2 = sub_1018d19e4(a0, a1, a2, a3, a4, a5);  /* 0x100e464d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14838, 0x1));  /* table 101e14838, 64 entries */  /* 0x100e464e4 */
    return 0;  /* 0x100e464e4 */
L_100e464e8:;
    __ZNSt3__15mutex4lockEv(0x101dfecc0, a1, a2);  /* 0x100e464f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14848, 0x0));  /* table 101e14848, 64 entries */  /* 0x100e46514 */
    return 0;  /* 0x100e46514 */
L_100e46518:;
    /* decoy store removed: slot never read */
L_100e46594:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14868, 0x1));  /* table 101e14868, 64 entries */  /* 0x100e465dc */
    return 0;  /* 0x100e465dc */
L_100e465e0:;
    t3 = sub_101038d94(0, a1, a2, a3, a4, a5);  /* 0x100e465e0 */
    /* decoy store removed: slot never read */
L_100e4665c:;
    /* 0x100e4668c: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14888, 0x1));  /* table 101e14888, 64 entries */  /* 0x100e466b8 */
    return 0;  /* 0x100e466b8 */
L_100e466bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14898, t3));  /* table 101e14898, 64 entries */  /* 0x100e466cc */
    return 0;  /* 0x100e466cc */
L_100e466d0:;
    /* decoy store removed: slot never read */
L_100e4674c:;
    /* 0x100e4676c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e148b8, 0x0));  /* table 101e148b8, 64 entries */  /* 0x100e467a0 */
    return 0;  /* 0x100e467a0 */
L_100e467a4:;
    t4 = sub_101036d40(t3, 0x1c004840, a2, a3, a4, a5);  /* 0x100e467a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e148c8, t4));  /* table 101e148c8, 64 entries */  /* 0x100e467bc */
    return 0;  /* 0x100e467bc */
L_100e467c0:;
    /* decoy store removed: slot never read */
L_100e46848:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e148e8, 0x0));  /* table 101e148e8, 64 entries */  /* 0x100e4688c */
    return 0;  /* 0x100e4688c */
L_100e46890:;
    t5 = sub_1013e7380(a0, 0x1c004840, a2, a3, a4, a5);  /* 0x100e46894 */
    /* decoy store removed: slot never read */
L_100e46918:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14908, 0x0));  /* table 101e14908, 64 entries */  /* 0x100e4694c */
    return 0;  /* 0x100e4694c */
L_100e46950:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14918, t5));  /* table 101e14918, 64 entries */  /* 0x100e46964 */
    return 0;  /* 0x100e46964 */
L_100e46968:;
    t6 = sub_101417e30(a0, 0x1c004840, a2, a3, a4, a5);  /* 0x100e4696c */
    /* decoy store removed: slot never read */
L_100e469f4:;
    t7 = ((((0x29bbce39 / 0xa8a9ac7c) ^ 0xcb6121a7) & ~ 0x1cc6bf66) << 0x1) - (((0x29bbce39 / 0xa8a9ac7c) ^ 0xcb6121a7) ^ 0x1cc6bf66);  /* 0x100e46a10 */
    /* decoy store removed: slot never read */
    if (((t7 + 0xbd1610c7) < 0x455af7fc)) goto L_100e469f4;  /* 0x100e46a30 */
L_100e46a34:;
    t8 = sub_1013e7380(t6, 0x1c004840, a2, a3, a4, a5);  /* 0x100e46a38 */
    /* decoy store removed: slot never read */
L_100e46a68:;
    /* 0x100e46a88: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14958, 0x0));  /* table 101e14958, 64 entries */  /* 0x100e46aa8 */
    return 0;  /* 0x100e46aa8 */
L_100e46aac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14968, t8));  /* table 101e14968, 64 entries */  /* 0x100e46ac0 */
    return 0;  /* 0x100e46ac0 */
L_100e46ac4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14978, 0x0));  /* table 101e14978, 64 entries */  /* 0x100e46b4c */
    return 0;  /* 0x100e46b4c */
L_100e46b50:;
    t9 = (0x49f6beb9 & ~ ((0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1)) | (((0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1) & ~ 0x49f6beb9);  /* 0x100e46b70 */
    /* decoy store removed: slot never read */
    if ((t9 == 0xbe8b85f)) goto L_100e46ba0;  /* 0x100e46b9c */
    goto L_100e46bf4;  /* 0x100e46b9c */
L_100e46ba0:;
    t10 = (0x49f6beb9 & ~ ((0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1)) | (((0x3f21f4d7 / 0x70551b74) + (0x27a28d15 | ~ (0x3f21f4d7 / 0x70551b74)) + 0x1) & ~ 0x49f6beb9);  /* 0x100e46bc4 */
    /* decoy store removed: slot never read */
    if ((t10 == 0xbe8b85f)) goto L_100e46ba0;  /* 0x100e46bf0 */
L_100e46bf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e14998, 0x0));  /* table 101e14998, 64 entries */  /* 0x100e46c84 */
    return 0;  /* 0x100e46c84 */
L_100e46c88:;
    t11 = sub_1018d19e4(t8, 0x1c004840, a2, a3, a4, a5);  /* 0x100e46c88 */
    goto L_100e46490;  /* 0x100e46c8c */
L_100e46c90:;
L_100e46c94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e149b8, 0x0));  /* table 101e149b8, 64 entries */  /* 0x100e46d04 */
    return 0;  /* 0x100e46d04 */
L_100e46d08:;
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46d10 */
L_100e46d14:;
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46d7c */
    /* decoy store removed: slot never read */
    if (((((t11 + 0xfa9feba1eb3e800) - 0x624115fc) - t11) < 0x909bd687)) goto L_100e46d94;  /* 0x100e46d90 */
    goto L_100e46d08;  /* 0x100e46d90 */
L_100e46d94:;
    return (uint64_t)0xb205554d;  /* 0x100e46db0 */
L_100e46db4:;
    __Unwind_Resume(t11, 0x1c004840, a2);  /* 0x100e46db8 */
L_100e46dbc:;
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46dc4 */
L_100e46dc8:;
    __ZNSt3__15mutex6unlockEv(0x101dfecc0, 0x1c004840, a2);  /* 0x100e46e08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e149c8, 0x1));  /* table 101e149c8, 64 entries */  /* 0x100e46e1c */
    return 0;  /* 0x100e46e1c */
}

uint64_t sub_100e46e20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e46e20 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1000];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e149d8, 0x0));  /* table 101e149d8, 64 entries */  /* 0x100e479d8 */
    return 0;  /* 0x100e479d8 */
    /* 0x100e479f8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0xa70] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e47a74 */
    return 0;  /* 0x100e47a74 */
    t1 = (0x9ed7a64d & ~ ((0x26594cce / 0xa40a297c) | 0x21936800)) | (((0x26594cce / 0xa40a297c) | 0x21936800) & ~ 0x9ed7a64d) ^ 0xf065c49b;  /* 0x100e47ab4 */
    t2 = (t1 | ~ (((0x26594cce / 0xa40a297c) | 0x21936800) | ~ 0x6eb262d6)) + ((t1 | ~ (((0x26594cce / 0xa40a297c) | 0x21936800) | ~ 0x6eb262d6)) ^ 0x3d397b0b);  /* 0x100e47ac8 */
    t3 = ((t2 - ((t1 | ~ (((0x26594cce / 0xa40a297c) | 0x21936800) | ~ 0x6eb262d6)) & ~ 0x3d397b0b)) == 0x8595ff6b ? 1 : 0);  /* 0x100e47adc */
    /* ldr x10, [x270] (untracked base) */
    /* 0x100e47af0: ccmp x10, x16, #0, lo */
    /* decoy store removed: slot never read */
    /* ldr x10, [x21 + 0xa60] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t3)));  /* runtime-computed target */  /* 0x100e47b08 */
    return 0;  /* 0x100e47b08 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0xa50] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((*(uint64_t *)(0x1020f8928)) - 0x1) < x26 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e47b20 */
    return 0;  /* 0x100e47b20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0xa30] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e47c0c */
    return 0;  /* 0x100e47c0c */
    t4 = sub_1013e7380(x26, a1, a2, a3, a4, a5);  /* 0x100e47c14 */
    t5 = ((0x7b4ed799 / 0x1eecdf35) | 0x5a05616a) * ((0x7b4ed799 / 0x1eecdf35) & 0x5a05616a) + ((0x7b4ed799 / 0x1eecdf35) | ~ 0x5a05616a) * ((0x7b4ed799 / 0x1eecdf35) & ~ 0x5a05616a);  /* 0x100e47c4c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0xa20] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t5 ^ 0xf2e9bb3a) > 0xaea5079d ? 1 : 0))));  /* runtime-computed target */  /* 0x100e47c80 */
    return 0;  /* 0x100e47c80 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x21 + 0xa10] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e47cd4 */
    return 0;  /* 0x100e47cd4 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0xa00] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x26 == x22 ? 0 : t4))));  /* runtime-computed target */  /* 0x100e47ce8 */
    return 0;  /* 0x100e47ce8 */
    t6 = 0xb91da05e & ~ (0x3dfdf6d2 / 0xfe20a8fd) + ((0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc) - ((0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc);  /* 0x100e47d20 */
    t7 = (0x3dfdf6d2 / 0xfe20a8fd) + ((0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc) - ((0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc) & ~ 0xb91da05e;  /* 0x100e47d24 */
    t8 = (0x3dfdf6d2 / 0xfe20a8fd) + ((0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc) - ((0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc) & 0xb91da05e;  /* 0x100e47d2c */
    t9 = (0x3dfdf6d2 / 0xfe20a8fd) + ((0x3dfdf6d2 / 0xfe20a8fd) ^ 0xa48f9dcc) - ((0x3dfdf6d2 / 0xfe20a8fd) & ~ 0xa48f9dcc) | 0xb91da05e;  /* 0x100e47d30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x9e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e47dcc */
    return 0;  /* 0x100e47dcc */
    t10 = sub_1013e5c94(x26, a1, a2, a3, a4, a5);  /* 0x100e47dd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x9c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e47e70 */
    return 0;  /* 0x100e47e70 */
    t11 = sub_100e681b8(t10, a1, a2, a3, a4, a5);  /* 0x100e47e74 */
    /* 0x100e47e94: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x9b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e47ec8 */
    return 0;  /* 0x100e47ec8 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x21 + 0x9a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x100e47ee0 */
    return 0;  /* 0x100e47ee0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x990] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t11 == x22 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e47efc */
    return 0;  /* 0x100e47efc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x970] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e47f48 */
    return 0;  /* 0x100e47f48 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x960] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100e47f64 */
    return 0;  /* 0x100e47f64 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x960] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100e47f80 */
    return 0;  /* 0x100e47f80 */
    t12 = sub_1013e68d4(x26 + (*(uint32_t *)(0x1020f88e8)), a1, a2, a3, a4, a5);  /* 0x100e47f84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x950] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e48014 */
    return 0;  /* 0x100e48014 */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x100e48018 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x100e4801c */
    /* 0x100e4803c: umull x8, w8, w9 */
    t13 = ((((0xe0149957 / 0xc2314bd3) >> 0x3e) + 0xac788c33) & 0x8207246e) & ~ ((((0xe0149957 / 0xc2314bd3) >> 0x3e) + 0xac788c33) & ~ 0x8207246e);  /* 0x100e4806c */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x100e48080 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x100e48084 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x940] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t13 < 0x9944d6ac ? 1 : 0))));  /* runtime-computed target */  /* 0x100e48098 */
    return 0;  /* 0x100e48098 */
    t14 = sub_1013e1f44(x26, x23, x22, a3, a4, a5);  /* 0x100e480a8 */
    /* ldr x1, [x230] (untracked base) */
    /* ldr x2, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x930] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x0 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e480cc */
    return 0;  /* 0x100e480cc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x920] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e4814c */
    return 0;  /* 0x100e4814c */
    /* 0x100e481a8: ccmp x2, x8, #2, hs */
    /* decoy store removed: slot never read */
    /* ldr x10, [x21 + 0x910] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e481c0 */
    return 0;  /* 0x100e481c0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x900] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x0 > x20 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e481d4 */
    return 0;  /* 0x100e481d4 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x8d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e48248 */
    return 0;  /* 0x100e48248 */
    /* [x20 + 0x30] = 0; (untracked base) */  /* 0x100e4824c */
    /* 0x100e48250: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x10] = q0; (untracked base) */  /* 0x100e48254 */
    /* [x20 + 0x18] = q0; (untracked base) */  /* 0x100e48254 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x100e48258 */
    /* 0x100e48284: umull x9, w8, w9 */
    /* 0x100e482a8: umull x8, w8, w9 */
    /* 0x100e482c0: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x100e482c4 */
    /* [x20 + 0x8] = q0; (untracked base) */  /* 0x100e482c4 */
    /* [x20 + 0x20] = q0; (untracked base) */  /* 0x100e482c8 */
    /* [x20 + 0x30] = 0; (untracked base) */  /* 0x100e482cc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x8c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e482e0 */
    return 0;  /* 0x100e482e0 */
    t15 = sub_100e686d0(x26, x0, x0, x20, a4, a5);  /* 0x100e482ec */
    /* 0x100e4831c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x8a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e483d0 */
    return 0;  /* 0x100e483d0 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x21 + 0x890] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t15)));  /* runtime-computed target */  /* 0x100e483e4 */
    return 0;  /* 0x100e483e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x870] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e484a0 */
    return 0;  /* 0x100e484a0 */
    t16 = sub_100e69188(x20, x0, x0, x20, a4, a5);  /* 0x100e484a8 */
    /* decoy store removed: slot never read */
    /* 0x100e48528: eon w8, w8, w11 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x850] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e48578 */
    return 0;  /* 0x100e48578 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x21 + 0x840] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t16)));  /* runtime-computed target */  /* 0x100e4858c */
    return 0;  /* 0x100e4858c */
    /* 0x100e485b0: ccmp x8, x10, #4, lo */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x750] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((w25 + 0x1) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e485cc */
    return 0;  /* 0x100e485cc */
    /* ldp x3, [x20 + 0x28] (untracked base) */
    t17 = sub_100e69ab8(t16, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), *(uint64_t *)(((uint64_t)ax_frame) + 0xc), x0, a4, a5);  /* 0x100e485e0 */
    /* ldr w8, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x830] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e48600 */
    return 0;  /* 0x100e48600 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x21 + 0x820] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e48670 */
    return 0;  /* 0x100e48670 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x21 + 0x810] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e486d8 */
    return 0;  /* 0x100e486d8 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x800] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint8_t *)(a1)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e486f4 */
    return 0;  /* 0x100e486f4 */
    t18 = (uint64_t)_strcmp(x20 + 0x7c, a1);  /* 0x100e48700 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x7f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t18 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4871c */
    return 0;  /* 0x100e4871c */
    /* 0x100e48740: ccmp x8, x10, #4, lo */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x750] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((w25 + 0x1) + 0x1) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4875c */
    return 0;  /* 0x100e4875c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x7e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x24 == 0x80 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e48778 */
    return 0;  /* 0x100e48778 */
    *(uint64_t *)(x24 * 0x130 + x0) = x26;  /* 0x100e4879c */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x8) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c));  /* 0x100e4879c */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x10) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x24));  /* 0x100e487a0 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x18) = *(uint32_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c)));  /* 0x100e487ac */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x28) = *(uint32_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c)));  /* 0x100e487b0 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x38) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c))) + 0x20);  /* 0x100e487b8 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x48) = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c))) + 0x30);  /* 0x100e487c0 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x50) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x14));  /* 0x100e487cc */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x58) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x14));  /* 0x100e487cc */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x90) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x40);  /* 0x100e487d8 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x98) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x40);  /* 0x100e487d8 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x70) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x40);  /* 0x100e487dc */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x78) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x40);  /* 0x100e487dc */
    *(uint64_t *)((x24 * 0x130 + x0) + 0xd0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x80);  /* 0x100e487e8 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0xd8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x80);  /* 0x100e487e8 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0xb0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x80);  /* 0x100e487ec */
    *(uint64_t *)((x24 * 0x130 + x0) + 0xb8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0x80);  /* 0x100e487ec */
    *(uint64_t *)(((x24 * 0x130 + x0) + (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c))) + 0x20)) + 0xcc)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e487fc */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x100) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e48800 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0x108) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e48800 */
    *(uint64_t *)((x24 * 0x130 + x0) + 0xf0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4880c */
    /* 0x100e48828: ccmp x9, x10, #4, lo */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x750)) + (((w25 + 0x1) + 0x1) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 1 : 0)));  /* 0x100e4883c */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100e48844 */
    return 0;  /* 0x100e48844 */
    t20 = ((0xf8921c9a / 0xee5697c4) | 0xf9510000) * ((0xf8921c9a / 0xee5697c4) & 0xf9510000) + ((0xf8921c9a / 0xee5697c4) & ~ 0xf9510000) * (0xf9510000 & ~ (0xf8921c9a / 0xee5697c4));  /* 0x100e4887c */
    /* 0x100e48888: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xaa0)) + (((t20 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x59220000) < 0xfcf60000 ? 1 : 0)));  /* 0x100e488b4 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100e488c4 */
    return 0;  /* 0x100e488c4 */
    /* 0x100e488f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xa90)) + ((((0x7b7fe43b >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) | 0xd43b0000) > 0xf6d50000 ? 1 : 0)));  /* 0x100e48920 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100e48928 */
    return 0;  /* 0x100e48928 */
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xa80)) + ((x26 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0)));  /* 0x100e4893c */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100e48944 */
    return 0;  /* 0x100e48944 */
    goto L_100e4a6c8;  /* 0x100e48948 */
L_100e4894c:;
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x700)) + ((t12 == 0x304d0000 ? 1 : 0)));  /* 0x100e48960 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100e48968 */
    return 0;  /* 0x100e48968 */
    /* 0x100e489b8: umull x12, w11, w12 */
    t25 = (0x10100000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + (0x10100000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) - 0x85089c900000000);  /* 0x100e489c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x770)) + (0x1)));  /* runtime-computed target */  /* 0x100e48a54 */
    return 0;  /* 0x100e48a54 */
    goto L_100e48a64;  /* 0x100e48a58 */
L_100e48a5c:;
    goto L_100e4a384;  /* 0x100e48a5c */
L_100e48a60:;
    goto L_100e4a384;  /* 0x100e48a60 */
L_100e48a64:;
    /* decoy store removed: slot never read */
    /* 0x100e48b08: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x730)) + ((((0xaa260b43 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) | ~ 0x7e560000) < 0xaf400000 ? 1 : 0)));  /* 0x100e48b28 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100e48b30 */
    return 0;  /* 0x100e48b30 */
    goto L_100e4a38c;  /* 0x100e48b34 */
L_100e48b38:;
    goto L_100e4a38c;  /* 0x100e48b40 */
L_100e48b44:;
    __Unwind_Resume(0x800000, a1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc));  /* 0x100e48b48 */
    t27 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0xd919ffff) & ~ 0xd8590000) << (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e48b8c */
    t28 = (((t27 - ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0xd919ffff) ^ 0xd8590000)) & 0x24cd0000) < 0xa21e0000 ? 1 : 0);  /* 0x100e48bac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc10)) + (t28)));  /* runtime-computed target */  /* 0x100e48bc8 */
    return 0;  /* 0x100e48bc8 */
    /* ldrb w11, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc00)) + (0x0)));  /* runtime-computed target */  /* 0x100e48c18 */
    return 0;  /* 0x100e48c18 */
    /* ldrb w11, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc00)) + (0x0)));  /* runtime-computed target */  /* 0x100e48c68 */
    return 0;  /* 0x100e48c68 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xbf0)) + ((x0 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0)));  /* 0x100e48c80 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100e48c88 */
    return 0;  /* 0x100e48c88 */
    t30 = (uint64_t)_strchr(x26, *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc), *(uint64_t *)(((uint64_t)ax_frame) + 0xc));  /* 0x100e48c94 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xbe0)) + ((t30 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0)));  /* 0x100e48cb0 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100e48cb8 */
    return 0;  /* 0x100e48cb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xbd0)) + (0x0)));  /* runtime-computed target */  /* 0x100e48d50 */
    return 0;  /* 0x100e48d50 */
L_100e48d54:;
    goto L_100e4a538;  /* 0x100e48d64 */
L_100e48d68:;
    t32 = sub_100e4b1bc(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc), *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc), *(uint64_t *)(((uint64_t)ax_frame) + 0xc), x0, a4, a5);  /* 0x100e48d68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc80)) + (t32)));  /* runtime-computed target */  /* 0x100e48d84 */
    return 0;  /* 0x100e48d84 */
L_100e48d88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc70)) + 0x8));  /* runtime-computed target */  /* 0x100e48dbc */
    return 0;  /* 0x100e48dbc */
L_100e48dc0:;
    t33 = (*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0x1020f8000)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e48e10 */
    /* 0x100e48e18: ccmp x14, x25, #0, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc60)) + (0x0)));  /* runtime-computed target */  /* 0x100e48e30 */
    return 0;  /* 0x100e48e30 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc50)) + ((t33 < x27 ? 1 : 0)));  /* 0x100e48e3c */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100e48e44 */
    return 0;  /* 0x100e48e44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc40)) + (0x0)));  /* runtime-computed target */  /* 0x100e48eb0 */
    return 0;  /* 0x100e48eb0 */
    t35 = sub_1013e7380(x27, *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc), *(uint64_t *)(((uint64_t)ax_frame) + 0xc), x0, a4, a5);  /* 0x100e48eb8 */
    t36 = sub_1013e7380(x27, *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc), *(uint64_t *)(((uint64_t)ax_frame) + 0xc), x0, a4, a5);  /* 0x100e48f18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc30)) + (0x0)));  /* runtime-computed target */  /* 0x100e48f2c */
    return 0;  /* 0x100e48f2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc20)) + (t36)));  /* runtime-computed target */  /* 0x100e48f4c */
    return 0;  /* 0x100e48f4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x490)) + (0x1)));  /* runtime-computed target */  /* 0x100e48fa0 */
    return 0;  /* 0x100e48fa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x480)) + 0x8));  /* runtime-computed target */  /* 0x100e48fb8 */
    return 0;  /* 0x100e48fb8 */
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x470)) + (((x24 + 0x1) == 0x800000 ? 1 : 0)));  /* 0x100e48fcc */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100e48fd4 */
    return 0;  /* 0x100e48fd4 */
    /* decoy store removed: slot never read */
L_100e49004:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x450)) + (0x1)));  /* runtime-computed target */  /* 0x100e49038 */
    return 0;  /* 0x100e49038 */
L_100e4903c:;
    t38 = sub_100e6c504(*(uint64_t *)(((uint64_t)ax_frame) + 0x4), x27, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, a4, a5);  /* 0x100e49050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x440)) + (t38)));  /* runtime-computed target */  /* 0x100e49068 */
    return 0;  /* 0x100e49068 */
L_100e4906c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x350)) + (0x1)));  /* runtime-computed target */  /* 0x100e490c0 */
    return 0;  /* 0x100e490c0 */
L_100e490c4:;
    /* decoy store removed: slot never read */
    t39 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd60)) + ((0x6cf20000 == x28 ? 1 : 0)));  /* 0x100e490d4 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100e490dc */
    return 0;  /* 0x100e490dc */
L_100e490e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd50)) + (0x1)));  /* runtime-computed target */  /* 0x100e49174 */
    return 0;  /* 0x100e49174 */
L_100e49178:;
    t40 = sub_1013e7380(*(uint64_t *)(0x102082000 + 0x250), x27, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, a4, a5);  /* 0x100e4917c */
L_100e49180:;
    /* 0x100e491b4: umull x9, w8, w9 */
    t41 = (((0xfc5f75c / 0x16ac3106) + 0xfb630000) - (0xfb630000 & (0xfc5f75c / 0x16ac3106)) ^ 0xdf7e0000) - (0x203c0000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)));  /* 0x100e491bc */
    t42 = sub_1013e7380(*(uint64_t *)(0x102082000 + 0x250), x27, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, a4, a5);  /* 0x100e491d8 */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd40)) + ((0xbf240000 > ((0x203c0000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + t41) ? 1 : 0)));  /* 0x100e491e4 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100e491ec */
    return 0;  /* 0x100e491ec */
L_100e491f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd30)) + (t42)));  /* runtime-computed target */  /* 0x100e49200 */
    return 0;  /* 0x100e49200 */
L_100e49204:;
    t44 = (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0xf974288a) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e4922c */
    t45 = ((t44 + 0x64800000) - (t44 & 0x64800000) & ~ 0x1a800000) << (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e49254 */
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xcf0)) + (((t45 - ((t44 + 0x64800000) - (t44 & 0x64800000) ^ 0x1a800000)) == 0xeeed0000 ? 1 : 0)));  /* 0x100e49274 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100e4927c */
    return 0;  /* 0x100e4927c */
L_100e49280:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd20)) + (0x0)));  /* runtime-computed target */  /* 0x100e492d8 */
    return 0;  /* 0x100e492d8 */
    t47 = *(uint32_t *)((0x87980000 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x44))) + 0x34);  /* 0x100e492e8 */
    /* decoy store removed: slot never read */
    t48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6b0)) + ((t47 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0)));  /* 0x100e492fc */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100e49308 */
    return 0;  /* 0x100e49308 */
    /* 0x100e49334: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6a0)) + ((((0xffffffffffe7ffff >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) | 0x540d0000) != 0xb670000 ? 1 : 0)));  /* 0x100e49360 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100e49368 */
    return 0;  /* 0x100e49368 */
    t50 = (0x2b820000 | ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd20))) * (0x2b820000 & ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd20)));  /* 0x100e493a0 */
    t51 = (0x2b820000 | (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd20))) * (0x2b820000 & (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd20))) + t50;  /* 0x100e493ac */
    t52 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x450)) + (0x1))) + t51;  /* 0x100e493b0 */
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x690)) + ((t52 < 0xd7ae0000 ? 1 : 0)));  /* 0x100e493cc */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100e493d4 */
    return 0;  /* 0x100e493d4 */
    t54 = ((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x770)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e493dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x680)) + (t54)));  /* runtime-computed target */  /* 0x100e493f4 */
    return 0;  /* 0x100e493f4 */
    t55 = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x770)) * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x44));  /* 0x100e49400 */
    t56 = *(uint64_t *)((0x87980000 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x44))) + 0x70);  /* 0x100e49404 */
    /* decoy store removed: slot never read */
    t57 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x670)) + ((t56 == (*(uint64_t *)(t55 + 0x70)) ? 1 : 0)));  /* 0x100e4941c */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100e49424 */
    return 0;  /* 0x100e49424 */
    /* 0x100e49454: umull x17, w17, w2 */
    /* decoy store removed: slot never read */
    t58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x660)) + (((0xffffffff358ce9ff >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) > 0x56920000 ? 1 : 0)));  /* 0x100e49474 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x100e4947c */
    return 0;  /* 0x100e4947c */
    /* decoy store removed: slot never read */
    t59 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x610)) + (((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0x87980000) == (x24 + 0x1) ? 1 : 0)));  /* 0x100e49494 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x100e494a0 */
    return 0;  /* 0x100e494a0 */
L_100e494a4:;
    t60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd20)) + (0x0)) - 0xfc3606c7;  /* 0x100e494c0 */
    t61 = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x450)) & (t60 + 0x730c0000) | (t60 - 0x8cf30000) & ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x450));  /* 0x100e494ec */
    t62 = ((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x450)) & ~ 0x226b0000) | (0x226b0000 & ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x450)));  /* 0x100e494f0 */
    /* decoy store removed: slot never read */
    t63 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x650)) + (((t61 ^ t62) < 0x63990000 ? 1 : 0)));  /* 0x100e49518 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100e49520 */
    return 0;  /* 0x100e49520 */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x640)) + (((*(uint32_t *)(t59 + 0x80)) == (*(uint32_t *)(t55 + 0x80)) ? 1 : 0)));  /* 0x100e49534 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x100e4953c */
    return 0;  /* 0x100e4953c */
    /* decoy store removed: slot never read */
    t65 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x630)) + (((*(uint64_t *)(t59 + 0x78)) == (*(uint64_t *)(t55 + 0x78)) ? 1 : 0)));  /* 0x100e49558 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100e49560 */
    return 0;  /* 0x100e49560 */
    t66 = ((*(uint64_t *)(t59 + 0x78)) > (*(uint64_t *)(t55 + 0x78)) ? 0x87980000 : *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0x87980000);  /* 0x100e49568 */
    t67 = (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0x87980000) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e4956c */
    /* decoy store removed: slot never read */
    t68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x610)) + ((t67 == (x24 + 0x1) ? 1 : 0)));  /* 0x100e49580 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100e4958c */
    return 0;  /* 0x100e4958c */
    goto L_100e494a4;  /* 0x100e49590 */
L_100e49594:;
    /* 0x100e495c4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x600)) + (((0xdec75f39 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) == 0x7d770000 ? 1 : 0)));  /* 0x100e495e4 */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x100e495ec */
    return 0;  /* 0x100e495ec */
    t70 = (((0xd68b7721 / 0xe83aed3a) + 0x4e6a0000) | 0x399a0000) & ~ (((0xd68b7721 / 0xe83aed3a) + 0x4e6a0000) & ~ 0x399a0000) * 0x16db0000;  /* 0x100e49628 */
    /* decoy store removed: slot never read */
    t71 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x5f0)) + ((t70 == 0x26fe0000 ? 1 : 0)));  /* 0x100e49644 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100e4964c */
    return 0;  /* 0x100e4964c */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x5e0)) + ((t66 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0)));  /* 0x100e49660 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100e49668 */
    return 0;  /* 0x100e49668 */
    t73 = 0x40cd0000 & ~ (((0x54826dc5 / 0xe496a40a) & 0x544f0000) | ~ 0x4ac50000) & ~ (((0x54826dc5 / 0xe496a40a) & 0x544f0000) & ~ 0x4ac50000);  /* 0x100e4971c */
    /* decoy store removed: slot never read */
    t74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x5d0)) + ((t73 < 0x15a50000 ? 1 : 0)));  /* 0x100e49738 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x100e49744 */
    return 0;  /* 0x100e49744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x58290000);  /* runtime-computed target */  /* 0x100e497a8 */
    return 0;  /* 0x100e497a8 */
    t75 = (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000;  /* 0x100e497b0 */
    t76 = ((*(uint64_t *)(t75 + 0x70)) == (*(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70)) ? 1 : 0);  /* 0x100e497bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x5a0)) + (t76)));  /* runtime-computed target */  /* 0x100e497d4 */
    return 0;  /* 0x100e497d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x590)) + (0x1)));  /* runtime-computed target */  /* 0x100e49828 */
    return 0;  /* 0x100e49828 */
    /* 0x100e49840: eon w17, w17, w7 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x24100000);  /* runtime-computed target */  /* 0x100e498a8 */
    return 0;  /* 0x100e498a8 */
    t77 = ((*(uint32_t *)(t75 + 0x80)) == (*(uint32_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x80)) ? 1 : 0);  /* 0x100e498b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x570)) + (t77)));  /* runtime-computed target */  /* 0x100e498c8 */
    return 0;  /* 0x100e498c8 */
    t78 = t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + (*(uint32_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x80));  /* 0x100e498d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint32_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x80));  /* runtime-computed target */  /* 0x100e498fc */
    return 0;  /* 0x100e498fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x40020000);  /* runtime-computed target */  /* 0x100e4996c */
    return 0;  /* 0x100e4996c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0x1020f8000);  /* runtime-computed target */  /* 0x100e499bc */
    return 0;  /* 0x100e499bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0x1020f8000);  /* runtime-computed target */  /* 0x100e49a0c */
    return 0;  /* 0x100e49a0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x101e01000);  /* runtime-computed target */  /* 0x100e49a30 */
    return 0;  /* 0x100e49a30 */
    /* 0x100e49a60: umull x17, w17, w22 */
    t79 = (0xadc59095effedf3c >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + ((0xadc59095effedf3c >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) ^ 0xb020000);  /* 0x100e49a70 */
    t80 = ((t79 - ((0xadc59095effedf3c >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) & ~ 0xb020000)) > 0xacc80000 ? 1 : 0);  /* 0x100e49a84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xacc80000);  /* runtime-computed target */  /* 0x100e49a98 */
    return 0;  /* 0x100e49a98 */
L_100e49a9c:;
    t81 = ((/* subs */ 0) == (*(uint64_t *)(t75 + 0x78) - 0x92b50000) ? *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) : t66);  /* 0x100e49b00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(t75 + 0x78) - 0x92b50000);  /* runtime-computed target */  /* 0x100e49b14 */
    return 0;  /* 0x100e49b14 */
    goto L_100e49a9c;  /* 0x100e49b18 */
L_100e49b1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x4f0)) + (0x1)));  /* runtime-computed target */  /* 0x100e49b80 */
    return 0;  /* 0x100e49b80 */
    /* 0x100e49bac: umull x17, w17, w5 */
    t82 = ((((0xacc1fac9 / 0xa68db39f) + 0xa9070000) >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x65f00000) < 0xbcda0000 ? 1 : 0);  /* 0x100e49bcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x4e0)) + (t82)));  /* runtime-computed target */  /* 0x100e49be0 */
    return 0;  /* 0x100e49be0 */
    t83 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) == (x24 + 0x1) ? 1 : 0);  /* 0x100e49bec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x4d0)) + (t83)));  /* runtime-computed target */  /* 0x100e49c08 */
    return 0;  /* 0x100e49c08 */
    t84 = sub_100e6c504(*(uint64_t *)(((uint64_t)ax_frame) + 0x4), t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49c28 */
    /* 0x100e49c64: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x100e49cc4: umull x15, w15, w12 */
    t85 = ((0x8cdd0000 | ~ ((0x8c09e14b >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) | ~ 0xb6300000)) == 0xae980000 ? 1 : 0);  /* 0x100e49cdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x4b0)) + (t85)));  /* runtime-computed target */  /* 0x100e49cf0 */
    return 0;  /* 0x100e49cf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x4a0)) + (t84)));  /* runtime-computed target */  /* 0x100e49d04 */
    return 0;  /* 0x100e49d04 */
    goto L_100e4a388;  /* 0x100e49d08 */
L_100e49d0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xb10)) + (0x0)));  /* runtime-computed target */  /* 0x100e49da4 */
    return 0;  /* 0x100e49da4 */
L_100e49da8:;
    t86 = sub_100e4b1bc(t84, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49da8 */
    t87 = ((t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 0 : (t66 <= (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 0 : t86));  /* 0x100e49dc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xe20)) + (t87)));  /* runtime-computed target */  /* 0x100e49dd4 */
    return 0;  /* 0x100e49dd4 */
L_100e49dd8:;
    t88 = ((((0x3f8c8cc2 / 0x5221481f) * 0x99700000) ^ 0x18c10000) + 0x46920000) - ((((0x3f8c8cc2 / 0x5221481f) * 0x99700000) ^ 0x18c10000) & 0x46920000);  /* 0x100e49e34 */
    /* decoy store removed: slot never read */
    t89 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xe10)) + ((t88 != 0x3d490000 ? 1 : 0)));  /* 0x100e49e50 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100e49e58 */
    return 0;  /* 0x100e49e58 */
L_100e49e5c:;
    /* decoy store removed: slot never read */
    t90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xc90)) + ((0x182a0000 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0)));  /* 0x100e49e70 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100e49e78 */
    return 0;  /* 0x100e49e78 */
L_100e49e7c:;
    /* 0x100e49ec8: umull x8, w8, w9 */
    t91 = (0xffffffff53deffff >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e49ecc */
    /* decoy store removed: slot never read */
    t92 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xde0)) + (((t91 + 0x85e0000) - (t91 & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) > 0xfcc20000 ? 1 : 0)));  /* 0x100e49efc */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x100e49f04 */
    return 0;  /* 0x100e49f04 */
L_100e49f08:;
    t93 = sub_100e45988(t66, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49f0c */
    t94 = sub_100e460a4(t93, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49f14 */
    t95 = sub_1013e7380(t93, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49f1c */
L_100e49f20:;
    /* 0x100e49f6c: umull x8, w8, w9 */
    t96 = sub_100e45988(t66, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49f88 */
    t97 = sub_100e460a4(t96, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49f90 */
    t98 = sub_1013e7380(t96, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e49f9c */
    /* decoy store removed: slot never read */
    t99 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xdd0)) + (((0x74d73d5c00000000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) == 0xc5ff0000 ? 1 : 0)));  /* 0x100e49fa8 */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x100e49fb0 */
    return 0;  /* 0x100e49fb0 */
L_100e49fb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xdc0)) + (t98)));  /* runtime-computed target */  /* 0x100e49fcc */
    return 0;  /* 0x100e49fcc */
L_100e49fd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xdb0)) + (0x1)));  /* runtime-computed target */  /* 0x100e4a080 */
    return 0;  /* 0x100e4a080 */
L_100e4a084:;
    t100 = sub_1013e7380(t97, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4a088 */
L_100e4a08c:;
    t101 = sub_1013e7380(t97, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4a0e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xda0)) + (0x0)));  /* runtime-computed target */  /* 0x100e4a0fc */
    return 0;  /* 0x100e4a0fc */
L_100e4a100:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd90)) + (t101)));  /* runtime-computed target */  /* 0x100e4a118 */
    return 0;  /* 0x100e4a118 */
L_100e4a11c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd80)) + (0x1)));  /* runtime-computed target */  /* 0x100e4a19c */
    return 0;  /* 0x100e4a19c */
L_100e4a1a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xd70)) + 0x8));  /* runtime-computed target */  /* 0x100e4a1bc */
    return 0;  /* 0x100e4a1bc */
L_100e4a1c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x3f0)) + (0x0)));  /* runtime-computed target */  /* 0x100e4a248 */
    return 0;  /* 0x100e4a248 */
L_100e4a24c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x3e0)) + (0x1)));  /* runtime-computed target */  /* 0x100e4a2c0 */
    return 0;  /* 0x100e4a2c0 */
L_100e4a2c4:;
    t102 = ((t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0);  /* 0x100e4a2cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x3d0)) + (t102)));  /* runtime-computed target */  /* 0x100e4a2e0 */
    return 0;  /* 0x100e4a2e0 */
L_100e4a2e4:;
    /* 0x100e4a300: umull x9, w8, w9 */
    t103 = (0x3a3b0000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + (0xd479bb67 / 0xa1826aaf) - (0x3a3b0000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)));  /* 0x100e4a30c */
    /* 0x100e4a318: bfxil w9, w8, #0x1f, #1 */
    /* 0x100e4a324: umull x8, w9, w8 */
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x3c0)) + (((0x308f0000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) != 0x5b890000 ? 1 : 0)));  /* 0x100e4a348 */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x100e4a350 */
    return 0;  /* 0x100e4a350 */
L_100e4a354:;
    _objc_begin_catch(t66, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c));  /* 0x100e4a358 */
    _objc_end_catch(0, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c));  /* 0x100e4a35c */
L_100e4a360:;
    _objc_begin_catch(t66, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c));  /* 0x100e4a364 */
    _objc_end_catch(0, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c));  /* 0x100e4a368 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x3b0)) + 0x8));  /* runtime-computed target */  /* 0x100e4a380 */
    return 0;  /* 0x100e4a380 */
L_100e4a384:;
L_100e4a388:;
L_100e4a38c:;
    /* decoy store removed: slot never read */
L_100e4a3f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x410)) + (0x0)));  /* runtime-computed target */  /* 0x100e4a408 */
    return 0;  /* 0x100e4a408 */
L_100e4a40c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xcd0)) + (0)));  /* runtime-computed target */  /* 0x100e4a428 */
    return 0;  /* 0x100e4a428 */
L_100e4a42c:;
L_100e4a430:;
    /* decoy store removed: slot never read */
L_100e4a4a8:;
    t105 = (((0xa64e464d / 0x5b2d59a3) | 0xf53e0000) | 0x4b830000) * (((0xa64e464d / 0x5b2d59a3) | 0xf53e0000) & 0x4b830000) + (((0xa64e464d / 0x5b2d59a3) | 0xf53e0000) | ~ 0x4b830000) * (((0xa64e464d / 0x5b2d59a3) | 0xf53e0000) & ~ 0x4b830000);  /* 0x100e4a4d0 */
    /* decoy store removed: slot never read */
    t106 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x2e0)) + (((t105 ^ 0x7700000) > 0x3b620000 ? 1 : 0)));  /* 0x100e4a4e8 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x100e4a4f0 */
    return 0;  /* 0x100e4a4f0 */
L_100e4a4f4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100e4a50c:;
        return (uint64_t)*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a528 */
    }
    ___stack_chk_fail(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc), t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c));  /* 0x100e4a52c */
    goto L_100e4a384;  /* 0x100e4a530 */
L_100e4a534:;
L_100e4a538:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xcb0)) + (0x1)));  /* runtime-computed target */  /* 0x100e4a5a8 */
    return 0;  /* 0x100e4a5a8 */
L_100e4a5ac:;
    /* 0x100e4a5f8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t107 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xca0)) + (((0x7f979f5f7b7ff49e >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) > 0x51a30000 ? 1 : 0)));  /* 0x100e4a618 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x100e4a620 */
    return 0;  /* 0x100e4a620 */
    /* 0x100e4a658: ccmp x24, #0, #4, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6e0)) + (0x1)));  /* runtime-computed target */  /* 0x100e4a670 */
    return 0;  /* 0x100e4a670 */
    /* decoy store removed: slot never read */
    t108 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6d0)) + ((0 == 0x0 ? 1 : 0)));  /* 0x100e4a6b8 */
    ax_indirect_jump(t108);  /* runtime-computed target */  /* 0x100e4a6c4 */
    return 0;  /* 0x100e4a6c4 */
L_100e4a6c8:;
    /* 0x100e4a70c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100e4a754:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x370)) + (0x1)));  /* runtime-computed target */  /* 0x100e4a788 */
    return 0;  /* 0x100e4a788 */
    t109 = sub_1013e68d4(0x101e01000, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4a794 */
    /* decoy store removed: slot never read */
    t110 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xaf0)) + ((t109 == 0x0 ? 1 : 0)));  /* 0x100e4a7ac */
    ax_indirect_jump(t110);  /* runtime-computed target */  /* 0x100e4a7b4 */
    return 0;  /* 0x100e4a7b4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc) + 0x102082000;  /* 0x100e4a7c0 */
    /* 0x100e4a7fc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t111 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xae0)) + (((0x2970c4b07e00000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) < 0x45b30000 ? 1 : 0)));  /* 0x100e4a81c */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x100e4a828 */
    return 0;  /* 0x100e4a828 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xad0)) + (0x0)));  /* runtime-computed target */  /* 0x100e4a888 */
    return 0;  /* 0x100e4a888 */
    t112 = sub_1013e5c94(*(uint64_t *)(((uint64_t)ax_frame) + 0x34), t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4a890 */
    t113 = sub_100e681b8(t112, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4a894 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)));  /* runtime-computed target */  /* 0x100e4a8a8 */
    return 0;  /* 0x100e4a8a8 */
    goto L_100e4a384;  /* 0x100e4a8ac */
L_100e4a8b0:;
    t114 = ((0xc0cc0000 | ~ (0xffbd76dd & ~ (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x7f060000) > 0x11810000 ? 1 : 0);  /* 0x100e4a8e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xb40)) + (t114)));  /* runtime-computed target */  /* 0x100e4a8fc */
    return 0;  /* 0x100e4a8fc */
    *(uint64_t *)(t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) = 0;  /* 0x100e4a904 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x8) = 0;  /* 0x100e4a904 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x10) = 0;  /* 0x100e4a908 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x50) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a910 */
    /* 0x100e4a914: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x58) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a918 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x68) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a91c */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x78) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a920 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x88) = 0;  /* 0x100e4a924 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x8) = 0;  /* 0x100e4a92c */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x10) = 0;  /* 0x100e4a92c */
    *(uint64_t *)(t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) = 0;  /* 0x100e4a930 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x50) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a938 */
    /* 0x100e4a93c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x58) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a940 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x68) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a944 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x78) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc);  /* 0x100e4a948 */
    *(uint64_t *)((t113 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0)))) + 0x88) = 0;  /* 0x100e4a94c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xb30)));  /* runtime-computed target */  /* 0x100e4a960 */
    return 0;  /* 0x100e4a960 */
    t115 = (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0))) & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e4a968 */
    t116 = (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0x6f0))) | (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc));  /* 0x100e4a96c */
    /* decoy store removed: slot never read */
    t117 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xb20)) + (((t115 + t116) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) ? 1 : 0)));  /* 0x100e4a988 */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x100e4a990 */
    return 0;  /* 0x100e4a990 */
    t118 = sub_1013e137c(t113, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4a998 */
    /* 0x100e4a9c0: eon w9, w8, w22 */
    t119 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) | ~ (0xffffffff31800b1b & ~ (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) & ~ 0xda470000;  /* 0x100e4a9c8 */
    t120 = sub_1013e137c(t118, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4a9e0 */
    /* decoy store removed: slot never read */
    t121 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xbc0)) + ((t119 > 0x27530000 ? 1 : 0)));  /* 0x100e4a9f0 */
    ax_indirect_jump(t121);  /* runtime-computed target */  /* 0x100e4a9f8 */
    return 0;  /* 0x100e4a9f8 */
    /* decoy store removed: slot never read */
    t122 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xbb0)) + (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))));  /* 0x100e4aa04 */
    ax_indirect_jump(t122);  /* runtime-computed target */  /* 0x100e4aa0c */
    return 0;  /* 0x100e4aa0c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2c)) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4aa18 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2c)) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000);  /* 0x100e4aa34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2c)) + 0x10) = *(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000);  /* 0x100e4aa34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2c)) + 0x10) = *(uint32_t *)(0x131b0000 + 0x10);  /* 0x100e4aa44 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x34) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000));  /* 0x100e4aa60 */
    t123 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) + (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) + (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000));  /* 0x100e4aa64 */
    t124 = sub_1013e5cc4(t123, t81 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x182a0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4aa68 */
    /* decoy store removed: slot never read */
    t125 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xb90)) + (((t124 + (*(uint32_t *)(0x131b0000 + 0x8))) < (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0)));  /* 0x100e4aa88 */
    ax_indirect_jump(t125);  /* runtime-computed target */  /* 0x100e4aa94 */
    return 0;  /* 0x100e4aa94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xb70)) + (0x1)));  /* runtime-computed target */  /* 0x100e4ab18 */
    return 0;  /* 0x100e4ab18 */
    _bzero(*(uint64_t *)(((uint64_t)ax_frame) + 0x44), *(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4ab20 */
    t126 = (((0xd335d356 / 0x33f71136) | 0xfa030000) & ~ ((0xd335d356 / 0x33f71136) ^ 0xfa030000) | ~ 0xdcc40000) * (((0xd335d356 / 0x33f71136) | 0xfa030000) & ~ ((0xd335d356 / 0x33f71136) ^ 0xfa030000) & ~ 0xdcc40000);  /* 0x100e4ab54 */
    t127 = (((0xd335d356 / 0x33f71136) | 0xfa030000) & ~ ((0xd335d356 / 0x33f71136) ^ 0xfa030000) | 0xdcc40000) * (((0xd335d356 / 0x33f71136) | 0xfa030000) & ~ ((0xd335d356 / 0x33f71136) ^ 0xfa030000) & 0xdcc40000) + t126;  /* 0x100e4ab60 */
    _bzero(*(uint64_t *)(((uint64_t)ax_frame) + 0x44), *(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4ab78 */
    /* decoy store removed: slot never read */
    t128 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) + 0xb60)) + ((t127 == 0x5e8c0000 ? 1 : 0)));  /* 0x100e4ab8c */
    ax_indirect_jump(t128);  /* runtime-computed target */  /* 0x100e4ab94 */
    return 0;  /* 0x100e4ab94 */
    goto L_100e4a1c0;  /* 0x100e4aba0 */
L_100e4aba4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe60)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x44))));  /* runtime-computed target */  /* 0x100e4abd4 */
    return 0;  /* 0x100e4abd4 */
L_100e4abd8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe50)) + (0x0)));  /* runtime-computed target */  /* 0x100e4ac54 */
    return 0;  /* 0x100e4ac54 */
L_100e4ac58:;
    t129 = sub_101036d40(*(uint64_t *)(((uint64_t)ax_frame) + 0x44), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4ac58 */
L_100e4ac5c:;
    t130 = sub_101036d40(t129, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4ace0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe40)) + (0x1)));  /* runtime-computed target */  /* 0x100e4acf4 */
    return 0;  /* 0x100e4acf4 */
L_100e4acf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe30)) + (t130)));  /* runtime-computed target */  /* 0x100e4ad14 */
    return 0;  /* 0x100e4ad14 */
L_100e4ad18:;
    /* 0x100e4ad50: umull x10, w9, w10 */
    t131 = (0x18d0bf6fa | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe30)) + (t130)))) - (0x12fc0000 >> (*(uint32_t *)(0x131b0000 + 0x8)));  /* 0x100e4ad58 */
    /* decoy store removed: slot never read */
    t132 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x340)) + ((0x95a30000 < ((0x12fc0000 >> (*(uint32_t *)(0x131b0000 + 0x8))) + t131) ? 1 : 0)));  /* 0x100e4ad7c */
    ax_indirect_jump(t132);  /* runtime-computed target */  /* 0x100e4ad84 */
    return 0;  /* 0x100e4ad84 */
L_100e4ad88:;
    /* decoy store removed: slot never read */
    t133 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x330)) + ((t109 == (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0)));  /* 0x100e4ad9c */
    ax_indirect_jump(t133);  /* runtime-computed target */  /* 0x100e4ada8 */
    return 0;  /* 0x100e4ada8 */
L_100e4adac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x320)) + (0x1)));  /* runtime-computed target */  /* 0x100e4ae1c */
    return 0;  /* 0x100e4ae1c */
L_100e4ae20:;
    t134 = sub_101418ed8(t97, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4ae24 */
L_100e4ae28:;
    t135 = sub_101418ed8(t97, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4ae70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1)));  /* runtime-computed target */  /* 0x100e4ae8c */
    return 0;  /* 0x100e4ae8c */
    t136 = (0xffffffffae1df7f9 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1)))) * ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1))) & 0xffffffffae1df7f9);  /* 0x100e4aeb4 */
    t137 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1))) | ~ 0xffffffffae1df7f9) * ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1))) & ~ 0xffffffffae1df7f9) + t136;  /* 0x100e4aec0 */
    /* 0x100e4aecc: umull x10, w10, w11 */
    t138 = ((t137 >> (*(uint32_t *)(0x131b0000 + 0x8))) | 0x30ba0000) & ~ ((t137 >> (*(uint32_t *)(0x131b0000 + 0x8))) ^ 0x30ba0000);  /* 0x100e4aedc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xb00)) + ((t138 < 0x80d80000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4af18 */
    return 0;  /* 0x100e4af18 */
L_100e4af1c:;
    t139 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1)) + 0x41400030) - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xb00)) + ((t138 < 0x80d80000 ? 1 : 0))));  /* 0x100e4af38 */
    t140 = (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) & ~ (t139 - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1))));  /* 0x100e4af40 */
    t141 = (t139 - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0x310)) + (0x1)))) & ~ (*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000));  /* 0x100e4af44 */
    t142 = ((t140 | t141) | 0x30ba0000) * ((t140 | t141) & 0x30ba0000) + ((t140 | t141) | ~ 0x30ba0000) * ((t140 | t141) & ~ 0x30ba0000);  /* 0x100e4af64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe00)) + ((t142 > 0xf2650000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4af8c */
    return 0;  /* 0x100e4af8c */
L_100e4af90:;
    t143 = ((*(uint8_t *)((t109 < (*(uint32_t *)(0x131b0000 + 0x8)) ? t109 : *(uint32_t *)(0x131b0000 + 0x8)))) == (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4af98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xdf0)) + (t143)));  /* runtime-computed target */  /* 0x100e4afac */
    return 0;  /* 0x100e4afac */
L_100e4afb0:;
    t144 = (fp - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4afb8 */
    t145 = (sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4afe0 */
    t146 = sub_101038d94(*(uint32_t *)(0x131b0000 + 0x8), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4aff8 */
L_100e4affc:;
    t147 = (((0x111126008 << (*(uint32_t *)(0x131b0000 + 0x8))) - 0x1b11a6008) | ~ 0xaff60000) * (((0x111126008 << (*(uint32_t *)(0x131b0000 + 0x8))) - 0x1b11a6008) & ~ 0xaff60000);  /* 0x100e4b048 */
    t148 = (((0x111126008 << (*(uint32_t *)(0x131b0000 + 0x8))) - 0x1b11a6008) | 0xaff60000) * (((0x111126008 << (*(uint32_t *)(0x131b0000 + 0x8))) - 0x1b11a6008) & 0xaff60000) + t147;  /* 0x100e4b054 */
    t149 = (t145 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b070 */
    t150 = (sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b098 */
    t151 = sub_101038d94(t146, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4b0b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe70)) + ((t148 != 0x60760000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4b0c8 */
    return 0;  /* 0x100e4b0c8 */
L_100e4b0cc:;
    t152 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x131b0000 + 0x8))) + 0xe70)) + ((t148 != 0x60760000 ? 1 : 0)))) | ~ ((0x3d5c4cbb / 0x928cef3a) + 0x36780000);  /* 0x100e4b0ec */
    t153 = (((0x3d5c4cbb / 0x928cef3a) + 0x36780000) + t152) + (*(uint32_t *)(0x131b0000 + 0x8)) | (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b0f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t150 + 0xd10)) + ((t153 > 0xec9e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4b120 */
    return 0;  /* 0x100e4b120 */
L_100e4b124:;
    t154 = sub_101418ed8((sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4b128 */
    t155 = sub_1013e7380(t154, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4b12c */
L_100e4b130:;
    /* 0x100e4b174: umull x8, w8, w9 */
    t156 = (0x6fe3c9edba7c57cf & (t148 != 0x60760000 ? 1 : 0)) | (0x6fe3c9edba7c57cf & ~ (t148 != 0x60760000 ? 1 : 0)) >> (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b178 */
    t157 = t156 & (t145 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b17c */
    t158 = t156 | (t145 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) - (*(uint32_t *)(0x131b0000 + 0x8));  /* 0x100e4b180 */
    t159 = sub_101418ed8((sp + (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)), *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4b19c */
    t160 = sub_1013e7380(t159, *(uint32_t *)(0x131b0000 + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x2c), a1, *(uint64_t *)((t66 * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x14)) + 0xcc)) + 0x9e9c0000) + 0x70), t81);  /* 0x100e4b1a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t150 + 0xce0)) + (((t157 + t158) > 0xa1490000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4b1b8 */
    return 0;  /* 0x100e4b1b8 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x78) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b1c8 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x74) = 0x0;  /* 0x100e4b220 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x68) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b230 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x58) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b23c */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x48) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b248 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x38) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000;  /* 0x100e4b254 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x28) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e06000;  /* 0x100e4b260 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x24) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4b268 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x18) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e06000;  /* 0x100e4b274 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x14) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4b27c */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x8) = *(uint32_t *)(0x131b0000 + 0x8) + 0x101e06000;  /* 0x100e4b280 */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x4) = *(uint32_t *)(0x131b0000 + 0x8);  /* 0x100e4b288 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x131b0000 + 0x8) + 0x101e15000) + (0x0)));  /* runtime-computed target */  /* 0x100e4b290 */
    return 0;  /* 0x100e4b290 */
L_100e4b294:;
    /* 0x100e4b2f4: ccmp w9, #0, #4, ne */
    /* 0x100e4b304: ccmp w9, #0, #4, ne */
    /* 0x100e4b31c: ccmp w9, #0, #4, ne */
    /* 0x100e4b324: ccmp w9, #0, #4, ne */
    /* 0x100e4b334: ccmp w9, #0, #4, ne */
    /* 0x100e4b34c: ccmp w9, #0, #4, ne */
    /* 0x100e4b354: ccmp w9, #0, #4, ne */
    /* 0x100e4b364: ccmp w9, #0, #4, ne */
    /* 0x100e4b37c: ccmp w9, #0, #4, ne */
    /* 0x100e4b384: ccmp w9, #0, #4, ne */
    /* 0x100e4b394: ccmp x9, #0, #4, ne */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x64) = 0x0;  /* 0x100e4b39c */
    t161 = *(uint64_t *)((*(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x68)) + (0x0));  /* 0x100e4b3a4 */
    ax_indirect_jump(t161);  /* runtime-computed target */  /* 0x100e4b3ac */
    return 0;  /* 0x100e4b3ac */
L_100e4b3b0:;
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x54) = ((*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) != (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4b3b4 */
    t162 = *(uint64_t *)((*(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x58)) + (((*(uint32_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) != (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0)));  /* 0x100e4b3bc */
    ax_indirect_jump(t162);  /* runtime-computed target */  /* 0x100e4b3c4 */
    return 0;  /* 0x100e4b3c4 */
L_100e4b3c8:;
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x44) = 0x0;  /* 0x100e4b430 */
    t163 = *(uint64_t *)((*(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x48)) + (0x0));  /* 0x100e4b438 */
    ax_indirect_jump(t163);  /* runtime-computed target */  /* 0x100e4b440 */
    return 0;  /* 0x100e4b440 */
L_100e4b444:;
    /* 0x100e4b49c: umull x11, w11, w12 */
    t164 = ((0x146ab87b516b90 >> (*(uint32_t *)(0x131b0000 + 0x8))) | 0x3a3a0000) & ~ ((0x146ab87b516b90 >> (*(uint32_t *)(0x131b0000 + 0x8))) ^ 0x3a3a0000);  /* 0x100e4b4ac */
    *(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x34) = (t164 != 0x7580000 ? 1 : 0);  /* 0x100e4b4d4 */
    t165 = *(uint64_t *)((*(uint64_t *)((t150 - (*(uint32_t *)(0x131b0000 + 0x8))) - (*(uint32_t *)(0x131b0000 + 0x8)) + 0x38)) + ((t164 != 0x7580000 ? 1 : 0)));  /* 0x100e4b4dc */
    ax_indirect_jump(t165);  /* runtime-computed target */  /* 0x100e4b4e4 */
    return 0;  /* 0x100e4b4e4 */
L_100e4b4e8:;
    return (uint64_t)((*(uint64_t *)(*(uint32_t *)(0x131b0000 + 0x8) + 0x1020f8000)) != (*(uint32_t *)(0x131b0000 + 0x8)) ? 1 : 0);  /* 0x100e4b4ec */
}

uint64_t sub_100e4b4f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e4b4f0 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e15418, 0x1));  /* table 101e15418, 64 entries */  /* 0x100e4b6e8 */
    return 0;  /* 0x100e4b6e8 */
L_100e4b6ec:;
    __Block_object_dispose(x21, 0x8, a2);  /* 0x100e4b6f4 */
L_100e4b6f8:;
    /* 0x100e4b718: umull x8, w8, w9 */
    /* ldr x8, [x20 + 0xb50] (untracked base) */
    __Block_object_dispose(x21, 0x8, a2);  /* 0x100e4b748 */
    /* decoy store removed: slot never read */
    if (((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9)) goto L_100e4b6ec;  /* 0x100e4b75c */
    goto L_100e4b918;  /* 0x100e4b75c */
L_100e4b760:;
    return (uint64_t)(w22 != 0x0 ? x0 : 0);  /* 0x100e4b780 */
    t1 = (uint64_t)__Block_object_dispose(x21, 0x8, a2);  /* 0x100e4b790 */
    __Unwind_Resume((w22 != 0x0 ? x0 : 0), 0x8, a2);  /* 0x100e4b798 */
L_100e4b79c:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101e15438, ((((((0x6c7c4b79 / 0xd97a11e6) + 0x59525a55) | 0x26d8a126) - 0x6590bc9) + 0xb4889674) < 0x9e69cd0f ? 1 : 0));  /* 0x100e4b7f4 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100e4b804 */
    return 0;  /* 0x100e4b804 */
L_100e4b808:;
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5) = 0x4000;  /* 0x100e4b810 */
    *(uint64_t *)(((w22 != 0x0 ? x0 : 0) + 0x1b5) + 0x10) = 0x4000;  /* 0x100e4b818 */
    *(uint64_t *)(((w22 != 0x0 ? x0 : 0) + 0x1b5) + 0x18) = 0x4000;  /* 0x100e4b820 */
    /* 0x100e4b824: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xc0) = 0x4000;  /* 0x100e4b828 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xc8) = 0x4000;  /* 0x100e4b828 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xa0) = 0x4000;  /* 0x100e4b82c */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xa8) = 0x4000;  /* 0x100e4b82c */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x80) = 0x4000;  /* 0x100e4b830 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x88) = 0x4000;  /* 0x100e4b830 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x60) = 0x4000;  /* 0x100e4b834 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x68) = 0x4000;  /* 0x100e4b834 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x40) = 0x4000;  /* 0x100e4b838 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x48) = 0x4000;  /* 0x100e4b838 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x20) = 0x4000;  /* 0x100e4b83c */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x28) = 0x4000;  /* 0x100e4b83c */
    *(uint64_t *)(ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) = 0x4000;  /* 0x100e4b840 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x8) = 0x4000;  /* 0x100e4b840 */
L_100e4b844:;
    *(uint64_t *)((w22 != 0x0 ? x0 : 0) + 0x1b5) = 0x4000;  /* 0x100e4b84c */
    *(uint64_t *)(((w22 != 0x0 ? x0 : 0) + 0x1b5) + 0x10) = 0x4000;  /* 0x100e4b854 */
    *(uint64_t *)(((w22 != 0x0 ? x0 : 0) + 0x1b5) + 0x18) = 0x4000;  /* 0x100e4b85c */
    /* 0x100e4b860: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) = 0x4000;  /* 0x100e4b864 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x8) = 0x4000;  /* 0x100e4b864 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x20) = 0x4000;  /* 0x100e4b868 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x28) = 0x4000;  /* 0x100e4b868 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x40) = 0x4000;  /* 0x100e4b86c */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x48) = 0x4000;  /* 0x100e4b86c */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x60) = 0x4000;  /* 0x100e4b870 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x68) = 0x4000;  /* 0x100e4b870 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x80) = 0x4000;  /* 0x100e4b874 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0x88) = 0x4000;  /* 0x100e4b874 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xa0) = 0x4000;  /* 0x100e4b878 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xa8) = 0x4000;  /* 0x100e4b878 */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xc0) = 0x4000;  /* 0x100e4b87c */
    *(uint64_t *)((ax_dispatch(0x101e154e8, ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0)) + 0x76575aa9) + 0xc8) = 0x4000;  /* 0x100e4b87c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008817100e4b894);  /* runtime-computed target */  /* 0x100e4b890 */
    return 0;  /* 0x100e4b890 */
L_100e4b894:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15458, 0x0));  /* table 101e15458, 64 entries */  /* 0x100e4b8b4 */
    return 0;  /* 0x100e4b8b4 */
L_100e4b8b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15468, 0x1));  /* table 101e15468, 64 entries */  /* 0x100e4b914 */
    return 0;  /* 0x100e4b914 */
L_100e4b918:;
    /* decoy store removed: slot never read */
L_100e4b994:;
    /* 0x100e4b9a0: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e15508, (((((((0x3645b4e9 / 0xcb7a7fc0) >> 0x4000) - 0x48754000) - 0x74c74000) + 0x48754000) | 0xb8fa4000) != 0xd6d4000 ? 1 : 0));  /* 0x100e4b9c8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100e4b9d0 */
    return 0;  /* 0x100e4b9d0 */
L_100e4b9d4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100e4b9f0 */
    /* 0x100e4b9f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = 0x4000;  /* 0x100e4b9fc */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = 0x4000;  /* 0x100e4ba00 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x28) = 0x4000;  /* 0x100e4ba04 */
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x38) = 0;  /* 0x100e4ba08 */
    _bzero(((uint64_t)ax_frame) + 0x0, 0x4000);  /* 0x100e4ba10 */
L_100e4ba14:;
    /* 0x100e4ba30: umull x8, w8, w9 */
    t4 = ((0x4c021644 >> 0x4000) + ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0) - 0x16874000) - ((((w23 + 0xffffffffd026aa03) >> 0x3f) & 0x6590bc9) == 0x76575aa9 ? 1 : 0);  /* 0x100e4ba48 */
    /* 0x100e4ba54: umull x8, w8, w9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100e4ba88 */
    /* 0x100e4ba90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = 0x4000;  /* 0x100e4ba94 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = 0x4000;  /* 0x100e4ba98 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x28) = 0x4000;  /* 0x100e4ba9c */
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x38) = 0;  /* 0x100e4baa0 */
    _bzero(((uint64_t)ax_frame) + 0x0, 0x4000);  /* 0x100e4baac */
    /* decoy store removed: slot never read */
    if (((t4 >> 0x4000) > 0xe7a94000)) goto L_100e4b9d4;  /* 0x100e4bacc */
    goto L_100e4b79c;  /* 0x100e4bacc */
L_100e4bad0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15498, 0x1));  /* table 101e15498, 64 entries */  /* 0x100e4bb68 */
    return 0;  /* 0x100e4bb68 */
L_100e4bb6c:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) = 0;  /* 0x100e4bb6c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) + 0x8) = (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000;  /* 0x100e4bb6c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) + 0x10) = 0x20000000;  /* 0x100e4bb74 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) + 0x18) = 0;  /* 0x100e4bb78 */
    /* 0x100e4bb80: pacda x15, x10 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e4bb84 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) + 0x8) = 0xc2000000;  /* 0x100e4bb8c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) + 0x10) = 0x100e50000;  /* 0x100e4bb9c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) + 0x18) = 0x101937000;  /* 0x100e4bb9c */
L_100e4bba4:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) = 0;  /* 0x100e4bbf4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) + 0x8) = (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000;  /* 0x100e4bbf4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) + 0x10) = 0x20000000;  /* 0x100e4bbfc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) + 0x18) = 0;  /* 0x100e4bc00 */
    /* 0x100e4bc08: pacda x16, x10 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e4bc0c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) + 0x8) = 0xc2000000;  /* 0x100e4bc14 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) + 0x10) = 0x100e50000;  /* 0x100e4bc24 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000) + 0x18) = 0x101937000;  /* 0x100e4bc24 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101e154a8, ((((0xffffffff87712a34 << 0xc2000000) - 0xffffffff87792a34) & 0xfc1b0000) > 0x64a90000 ? 1 : 0));  /* 0x100e4bc34 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100e4bc3c */
    return 0;  /* 0x100e4bc3c */
L_100e4bc40:;
    t6 = sub_1016f9c0c(0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000, a2, a3, a4, a5);  /* 0x100e4bc44 */
    /* decoy store removed: slot never read */
L_100e4bc94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008817100e4bca8);  /* runtime-computed target */  /* 0x100e4bca4 */
    return 0;  /* 0x100e4bca4 */
L_100e4bca8:;
    t7 = sub_100e4d8d0(((uint64_t)ax_frame) + 0x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x4000) - 0x4000, a2, a3, a4, a5);  /* 0x100e4bcac */
    t8 = 0x60a70000 | ~ (0xc20a0000 & ~ ((0x998b665a / 0xea089052) + 0x7b890000)) | (((0x998b665a / 0xea089052) + 0x7b890000) & ~ 0xc20a0000);  /* 0x100e4bd00 */
    t9 = (0xc20a0000 & ~ ((0x998b665a / 0xea089052) + 0x7b890000)) | (((0x998b665a / 0xea089052) + 0x7b890000) & ~ 0xc20a0000) + t8;  /* 0x100e4bd04 */
    /* decoy store removed: slot never read */
    if ((t9 != 0xf1860000)) goto L_100e4b6f8;  /* 0x100e4bd28 */
    goto L_100e4b6ec;  /* 0x100e4bd28 */
L_100e4bd2c:;
    /* decoy store removed: slot never read */
    if ((t7 == 0xc2000000)) goto L_100e4b918;  /* 0x100e4bd48 */
    goto L_100e4bad0;  /* 0x100e4bd48 */
L_100e4bd4c:;
    /* decoy store removed: slot never read */
    _bzero((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0xc2000000, 0xc2000000);  /* 0x100e4bd58 */
    t10 = sub_100e4bdd0(0, 0xc2000000, a2, a3, a4, a5);  /* 0x100e4bd5c */
L_100e4bd60:;
    /* 0x100e4bd84: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    _bzero((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0xc2000000, 0xc2000000);  /* 0x100e4bdb4 */
    t11 = sub_100e4bdd0(0, 0xc2000000, a2, a3, a4, a5);  /* 0x100e4bdb8 */
    /* decoy store removed: slot never read */
    if ((((0x3258818 >> 0xc2000000) + 0xc2000000) == 0xda5a0000)) goto L_100e4bd4c;  /* 0x100e4bdcc */
    goto L_100e4bd2c;  /* 0x100e4bdcc */
}

uint64_t sub_100e4bdd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e4bdd0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* decoy store removed: slot never read */
    /* 0x100e4be28: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15518, 0x0));  /* table 101e15518, 64 entries */  /* 0x100e4c0c4 */
    return 0;  /* 0x100e4c0c4 */
L_100e4c0c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e155b8, 0x1880af7c));  /* table 101e155b8, 64 entries */  /* 0x100e4c0dc */
    return 0;  /* 0x100e4c0dc */
L_100e4c0e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e155c8, 0x0));  /* table 101e155c8, 64 entries */  /* 0x100e4c190 */
    return 0;  /* 0x100e4c190 */
L_100e4c194:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e15518, 0x0)) == 0x0)) goto L_100e4c88c;  /* 0x100e4c1b0 */
L_100e4c1b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15598, 0x0));  /* table 101e15598, 64 entries */  /* 0x100e4c22c */
    return 0;  /* 0x100e4c22c */
L_100e4c230:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e15618, ((((0x2f7f74bb2b57b20 | ~ w16) | ~ w15) & ~ ((0x2f7f74bb2b57b20 | ~ w16) & ~ w15) + 0xb2f03f96) < 0xe038622b ? 1 : 0));  /* 0x100e4c298 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100e4c2a0 */
    return 0;  /* 0x100e4c2a0 */
L_100e4c2a4:;
    /* 0x100e4c2cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x0 | ~ w22) != 0xb3f7f22b)) goto L_100e4c308;  /* 0x100e4c304 */
    goto L_100e4c2a4;  /* 0x100e4c304 */
L_100e4c308:;
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_100e4c63c;  /* 0x100e4c320 */
L_100e4c324:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15648, 0x0));  /* table 101e15648, 64 entries */  /* 0x100e4c388 */
    return 0;  /* 0x100e4c388 */
L_100e4c38c:;
    /* 0x100e4c3c8: umull x8, w8, w9 */
    _strcmp(x19, 0x101e00100);  /* 0x100e4c3ec */
    /* decoy store removed: slot never read */
    if (((((0x200e01f0 | ~ w26) & ~ (0x200e01f0 & ~ w26) ^ 0x5a20a17e) >> 0x3e) > 0x5f5a40ae)) {
    L_100e4c404:;
        /* decoy store removed: slot never read */
        if ((0 == 0x0)) {
            goto L_100e4c63c;  /* 0x100e4c42c */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e15678, 0x0));  /* table 101e15678, 64 entries */  /* 0x100e4c49c */
        return 0;  /* 0x100e4c49c */
    }
    _strcmp(x19, 0x101e00100);  /* 0x100e4c4ac */
    goto L_100e4c38c;  /* 0x100e4c4b0 */
L_100e4c4b4:;
    /* 0x100e4c4f0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15688, 0x1));  /* table 101e15688, 64 entries */  /* 0x100e4c51c */
    return 0;  /* 0x100e4c51c */
L_100e4c520:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x27 + x24) + 0x18)) == 0x0)) goto L_100e4c63c;  /* 0x100e4c538 */
L_100e4c53c:;
    /* 0x100e4c574: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e156a8, 0x0));  /* table 101e156a8, 64 entries */  /* 0x100e4c5ac */
    return 0;  /* 0x100e4c5ac */
L_100e4c5b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e156b8, 0x0));  /* table 101e156b8, 64 entries */  /* 0x100e4c61c */
    return 0;  /* 0x100e4c61c */
L_100e4c620:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)((x27 + x24) + 0x18)) + 0x10)) == 0x1)) goto L_100e4c6d4;  /* 0x100e4c638 */
L_100e4c63c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d85500e4c658);  /* runtime-computed target */  /* 0x100e4c650 */
    return 0;  /* 0x100e4c650 */
L_100e4c654:;
    goto L_100e4c5b0;  /* 0x100e4c654 */
L_100e4c658:;
    /* 0x100e4c680: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xf55c8a80 + w25) >> 0x38) & 0xfffffffb) > 0x55849d72)) goto L_100e4c658;  /* 0x100e4c6ac */
L_100e4c6b0:;
    /* decoy store removed: slot never read */
    if (((x24 + 0x1) == x21)) goto L_100e4c88c;  /* 0x100e4c6d0 */
    goto L_100e4c230;  /* 0x100e4c6d0 */
L_100e4c6d4:;
    goto L_100e4c88c;  /* 0x100e4c6dc */
L_100e4c6e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e155f8, 0x0));  /* table 101e155f8, 64 entries */  /* 0x100e4c7b8 */
    return 0;  /* 0x100e4c7b8 */
L_100e4c7bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15608, 0x1));  /* table 101e15608, 64 entries */  /* 0x100e4c804 */
    return 0;  /* 0x100e4c804 */
L_100e4c808:;
    /* 0x100e4c824: umull x11, w11, w12 */
    t2 = ((((0x9f1c2e40 / 0x188adc07) >> 0x3f) + 0xa99a1a04) - (((0x9f1c2e40 / 0x188adc07) >> 0x3f) & 0xa99a1a04) | ~ 0x7493bc10) & (0x7493bc10 | ~ (((0x9f1c2e40 / 0x188adc07) >> 0x3f) + 0xa99a1a04) - (((0x9f1c2e40 / 0x188adc07) >> 0x3f) & 0xa99a1a04));  /* 0x100e4c840 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x5b09e9e)) goto L_100e4c808;  /* 0x100e4c868 */
L_100e4c86c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e155e8, 0x0));  /* table 101e155e8, 64 entries */  /* 0x100e4c888 */
    return 0;  /* 0x100e4c888 */
L_100e4c88c:;
    /* 0x100e4c8bc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100e4c8f8:;
    /* 0x100e4c904: umull x14, w14, w11 */
    /* 0x100e4c91c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15718, 0x1));  /* table 101e15718, 64 entries */  /* 0x100e4c93c */
    return 0;  /* 0x100e4c93c */
L_100e4c940:;
    return (uint64_t)0x0;  /* 0x100e4c95c */
L_100e4c960:;
    /* 0x100e4c9b8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15568, 0x0));  /* table 101e15568, 64 entries */  /* 0x100e4c9e0 */
    return 0;  /* 0x100e4c9e0 */
L_100e4c9e4:;
    *(uint64_t *)(0xbe6d4205) = 0x1;  /* 0x100e4c9e8 */
L_100e4c9ec:;
    *(uint64_t *)(0xbe6d4205) = 0x1;  /* 0x100e4ca40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15578, 0x0));  /* table 101e15578, 64 entries */  /* 0x100e4ca58 */
    return 0;  /* 0x100e4ca58 */
L_100e4ca5c:;
    /* 0x100e4caa8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15548, 0x1));  /* table 101e15548, 64 entries */  /* 0x100e4cae0 */
    return 0;  /* 0x100e4cae0 */
L_100e4cae4:;
    *(uint8_t *)(0x101e00100) = 0x63;  /* 0x100e4caf8 */
    *(uint8_t *)(0x101e00100 + 0x1) = 0x6f;  /* 0x100e4cb08 */
    *(uint8_t *)(0x101e00100 + 0x2) = 0x92;  /* 0x100e4cb28 */
    *(uint8_t *)(0x101e00100 + 0x3) = 0xffffff2e;  /* 0x100e4cb34 */
    *(uint8_t *)(0x101e00100 + 0x4) = 0x9e;  /* 0x100e4cb54 */
    *(uint8_t *)(0x101e00100 + 0x5) = 0x72;  /* 0x100e4cb6c */
    *(uint8_t *)(0x101e00100 + 0x6) = 0xfffffffffffffffd;  /* 0x100e4cb80 */
    *(uint8_t *)(0x101e00100 + 0x7) = 0x68;  /* 0x100e4cb98 */
    *(uint8_t *)(0x101e00100 + 0x8) = 0x65;  /* 0x100e4cbb4 */
    *(uint8_t *)(0x101e00100 + 0x9) = 0x2e;  /* 0x100e4cbc0 */
    *(uint8_t *)(0x101e00100 + 0xa) = 0xffffff6b;  /* 0x100e4cbd8 */
    *(uint8_t *)(0x101e00100 + 0xb) = 0x9a;  /* 0x100e4cbec */
    *(uint8_t *)(0x101e00100 + 0xc) = 0x72;  /* 0x100e4cc08 */
    *(uint8_t *)(0x101e00100 + 0xd) = 0x6e;  /* 0x100e4cc1c */
    *(uint8_t *)(0x101e00100 + 0xe) = 0x65;  /* 0x100e4cc4c */
    *(uint8_t *)(0x101e00100 + 0xf) = 0x6c;  /* 0x100e4cc50 */
    *(uint8_t *)(0x101e00100 + 0x10) = 0x26;  /* 0x100e4cc5c */
L_100e4cc60:;
    *(uint8_t *)(0x101e00100) = 0x63;  /* 0x100e4ccb4 */
    *(uint8_t *)(0x101e00100 + 0x1) = 0x90;  /* 0x100e4ccdc */
    *(uint8_t *)(0x101e00100 + 0x2) = 0x6d;  /* 0x100e4cd04 */
    /* 0x100e4cd20: umull x13, w13, w16 */
    *(uint8_t *)(0x101e00100 + 0x3) = 0xd9;  /* 0x100e4cd48 */
    *(uint8_t *)(0x101e00100 + 0x4) = 0x71;  /* 0x100e4cd60 */
    *(uint8_t *)(0x101e00100 + 0x5) = 0x70;  /* 0x100e4cd70 */
    *(uint8_t *)(0x101e00100 + 0x6) = 0xdddddd70;  /* 0x100e4cd7c */
    *(uint8_t *)(0x101e00100 + 0x7) = 0x68;  /* 0x100e4cd98 */
    *(uint8_t *)(0x101e00100 + 0x8) = 0x65;  /* 0x100e4cda8 */
    *(uint8_t *)(0x101e00100 + 0x9) = 0x2e;  /* 0x100e4cdbc */
    *(uint8_t *)(0x101e00100 + 0xa) = 0xffffff6b;  /* 0x100e4cdc8 */
    *(uint8_t *)(0x101e00100 + 0xb) = 0x67;  /* 0x100e4cde0 */
    *(uint8_t *)(0x101e00100 + 0xc) = 0x72;  /* 0x100e4cdf0 */
    *(uint8_t *)(0x101e00100 + 0xd) = 0x6e;  /* 0x100e4ce0c */
    *(uint8_t *)(0x101e00100 + 0xe) = 0x9a;  /* 0x100e4ce2c */
    *(uint8_t *)(0x101e00100 + 0xf) = 0x6c;  /* 0x100e4ce3c */
    *(uint8_t *)(0x101e00100 + 0x10) = 0x0;  /* 0x100e4ce4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15558, 0x1));  /* table 101e15558, 64 entries */  /* 0x100e4ce60 */
    return 0;  /* 0x100e4ce60 */
L_100e4ce64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e155a8, 0x1));  /* table 101e155a8, 64 entries */  /* 0x100e4ceb8 */
    return 0;  /* 0x100e4ceb8 */
L_100e4cebc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15538, 0x0));  /* table 101e15538, 64 entries */  /* 0x100e4ced4 */
    return 0;  /* 0x100e4ced4 */
L_100e4ced8:;
L_100e4cedc:;
    t3 = 0x101e15538 & ~ ((*(uint8_t *)(0x4c851e59 + 0x38) + 0x804a0822) - ((*(uint8_t *)(0x4c851e59 + 0x38)) & 0x804a0822) ^ 0x101e15538);  /* 0x100e4cf0c */
    t4 = (*(uint8_t *)(0x4c851e59 + 0x38) + 0x804a0822) - ((*(uint8_t *)(0x4c851e59 + 0x38)) & 0x804a0822) + (t3 - 0x101e15538);  /* 0x100e4cf14 */
    /* decoy store removed: slot never read */
    if ((t4 > 0x79e2510d)) goto L_100e4ced8;  /* 0x100e4cf3c */
    goto L_100e4cebc;  /* 0x100e4cf3c */
}

uint64_t sub_100e4cf40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e4cf40 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102082270)) == 0x0)) {
        goto L_100e4d324;  /* 0x100e4d0ec */
        t1 = (0x18d1bb63 / 0x38439161) + ((0x18d1bb63 / 0x38439161) ^ 0x8caa352a) - ((0x18d1bb63 / 0x38439161) & ~ 0x8caa352a) + 0x28acbaaf;  /* 0x100e4d12c */
        /* decoy store removed: slot never read */
        if ((((t1 + (0x6f8c00f0 | ~ t1)) + 0x1) < 0xb2fd9818)) {
            *(uint8_t *)(0x101e00119) = 0x5f;  /* 0x100e4d188 */
            *(uint8_t *)(0x101e00119 + 0x1) = 0x5f;  /* 0x100e4d198 */
            /* 0x100e4d1a8: bfxil w11, w12, #0, #1 */
            *(uint8_t *)(0x101e00119 + 0x2) = 0x63;  /* 0x100e4d1b4 */
            *(uint8_t *)(0x101e00119 + 0x3) = 0x6f;  /* 0x100e4d1c4 */
            *(uint8_t *)(0x101e00119 + 0x4) = 0x91;  /* 0x100e4d1e4 */
            *(uint8_t *)(0x101e00119 + 0x5) = 0x73;  /* 0x100e4d1f4 */
            *(uint8_t *)(0x101e00119 + 0x6) = 0x7e;  /* 0x100e4d20c */
            *(uint8_t *)(0x101e00119 + 0x7) = 0x0;  /* 0x100e4d228 */
            /* 0x100e4d25c: umull x11, w11, w12 */
            *(uint8_t *)(0x101e00119) = 0xffffff5f;  /* 0x100e4d27c */
            *(uint8_t *)(0x101e00119 + 0x1) = 0x5f;  /* 0x100e4d294 */
            *(uint8_t *)(0x101e00119 + 0x2) = 0x63;  /* 0x100e4d2a4 */
            *(uint8_t *)(0x101e00119 + 0x3) = 0x6f;  /* 0x100e4d2b8 */
            *(uint8_t *)(0x101e00119 + 0x4) = 0x6e;  /* 0x100e4d2d4 */
            *(uint8_t *)(0x101e00119 + 0x5) = 0x73;  /* 0x100e4d2ec */
            *(uint8_t *)(0x101e00119 + 0x6) = 0x74;  /* 0x100e4d2fc */
            *(uint8_t *)(0x101e00119 + 0x7) = 0x0;  /* 0x100e4d30c */
            /* decoy store removed: slot never read */
            t2 = ax_dispatch(0x101e15748, ((((0xbd986d0f / 0xfe5b856e) & ~ (0x447a4ed4 ^ (0xbd986d0f / 0xfe5b856e)) & 0xc31cc870) >> 0x3b) < 0x506c51 ? 1 : 0));  /* 0x100e4d318 */
            ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100e4d320 */
            return 0;  /* 0x100e4d320 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e15758, 0x1));  /* table 101e15758, 64 entries */  /* 0x100e4d38c */
            return 0;  /* 0x100e4d38c */
            *(uint64_t *)(0x102082270) = 0x1;  /* 0x100e4d394 */
            _strncmp(a1, 0x101e00119, 0x10);  /* 0x100e4d3a8 */
            *(uint64_t *)(0x102082270) = 0x1;  /* 0x100e4d3fc */
            _strncmp(a1, 0x101e00119, 0x10);  /* 0x100e4d410 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e15768, 0x0));  /* table 101e15768, 64 entries */  /* 0x100e4d424 */
            return 0;  /* 0x100e4d424 */
            /* decoy store removed: slot never read */
            if ((0 == 0x0)) {
                goto L_100e4d76c;  /* 0x100e4d440 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008ad7300e4d458);  /* runtime-computed target */  /* 0x100e4d454 */
                return 0;  /* 0x100e4d454 */
                /* 0x100e4d488: umull x8, w8, w9 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e15798, 0x1));  /* table 101e15798, 64 entries */  /* 0x100e4d4cc */
                return 0;  /* 0x100e4d4cc */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e157a8, 0x1));  /* table 101e157a8, 64 entries */  /* 0x100e4d4e8 */
                return 0;  /* 0x100e4d4e8 */
                /* 0x100e4d520: umull x11, w11, w13 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e157b8, 0x0));  /* table 101e157b8, 64 entries */  /* 0x100e4d560 */
                return 0;  /* 0x100e4d560 */
                /* 0x100e4d5a0: umull x11, w11, w13 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e157c8, 0x1));  /* table 101e157c8, 64 entries */  /* 0x100e4d5d0 */
                return 0;  /* 0x100e4d5d0 */
                /* decoy store removed: slot never read */
                if (((*(uint64_t *)(a1 + 0x28)) == 0x0)) goto L_100e4d76c;  /* 0x100e4d5ec */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e157e8, 0x1));  /* table 101e157e8, 64 entries */  /* 0x100e4d660 */
                return 0;  /* 0x100e4d660 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e15818, 0x1));  /* table 101e15818, 64 entries */  /* 0x100e4d6d4 */
                return 0;  /* 0x100e4d6d4 */
                *(uint8_t *)(a3) = 0x1;  /* 0x100e4d6dc */
                *(uint8_t *)(a3) = 0x1;  /* 0x100e4d738 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e15828, 0x1));  /* table 101e15828, 64 entries */  /* 0x100e4d74c */
                return 0;  /* 0x100e4d74c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e15808, 0x0));  /* table 101e15808, 64 entries */  /* 0x100e4d768 */
                return 0;  /* 0x100e4d768 */
                /* decoy store removed: slot never read */
                t3 = (((((0xcdbfa195 / 0x190eefa2) & 0x21231e81) + ((0xcdbfa195 / 0x190eefa2) | 0x21231e81) & ~ 0xbdea6e2b) - 0x93c90b6b) == 0x92a5d980 ? 1 : 0);  /* 0x100e4d82c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e15848, t3));  /* table 101e15848, 64 entries */  /* 0x100e4d840 */
                return 0;  /* 0x100e4d840 */
                return (uint64_t)0;  /* 0x100e4d85c */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) + 0x1;  /* 0x100e4d870 */
                *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x101e01000) = 0x21231e81;  /* 0x100e4d878 */
                *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x101e01000) + 0x8) = 0x101e01000;  /* 0x100e4d878 */
                t4 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) & 0x1) + ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) | 0x1);  /* 0x100e4d8a0 */
                *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t4;  /* 0x100e4d8a4 */
                *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x5844c800) = 0x2a2162c0;  /* 0x100e4d8ac */
                *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x5844c800) + 0x8) = 0x101e01000;  /* 0x100e4d8ac */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008ad7300e4d750);  /* runtime-computed target */  /* 0x100e4d8cc */
                return 0;  /* 0x100e4d8cc */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_100e4d324:;  /* target 0x100e4d324 was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100e4d76c:;  /* target 0x100e4d76c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e4d8d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e4d8d0 */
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
    uint64_t v8_364 = 0;  /* reconstructed temporary */
    uint64_t v8_698 = 0;  /* reconstructed temporary */
    uint64_t v8_6f4 = 0;  /* reconstructed temporary */
    uint64_t v8_c14 = 0;  /* reconstructed temporary */
    uint64_t v8_cac = 0;  /* reconstructed temporary */
    uint64_t v8_ec = 0;  /* reconstructed temporary */
    uint64_t v9_370 = 0;  /* reconstructed temporary */
    uint64_t v9_470 = 0;  /* reconstructed temporary */
    uint64_t v9_4a4 = 0;  /* reconstructed temporary */
    uint64_t v9_570 = 0;  /* reconstructed temporary */
    uint64_t v9_594 = 0;  /* reconstructed temporary */
    uint64_t v10_78c = 0;  /* reconstructed temporary */
    uint64_t v11_194 = 0;  /* reconstructed temporary */
    uint64_t v11_344 = 0;  /* reconstructed temporary */
    uint64_t v11_680 = 0;  /* reconstructed temporary */
    uint64_t v12_54 = 0;  /* reconstructed temporary */
    uint64_t v17_ec0 = 0;  /* reconstructed temporary */
    uint64_t v17_ee4 = 0;  /* reconstructed temporary */
    uint64_t v17_f08 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a0) = 0x101e06e80;  /* 0x100e4eb2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15858, 0x0));  /* table 101e15858, 64 entries */  /* 0x100e4eba4 */
    return 0;  /* 0x100e4eba4 */
L_100e4eba8:;
L_100e4ebac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15868, 0x1));  /* table 101e15868, 64 entries */  /* 0x100e4ec04 */
    return 0;  /* 0x100e4ec04 */
L_100e4ec08:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102082274)) == 0x0)) {
        goto L_100e54968;  /* 0x100e4ec20 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e15888, 0x0));  /* table 101e15888, 64 entries */  /* 0x100e4ecb4 */
    return 0;  /* 0x100e4ecb4 */
L_100e4ecb8:;
    /* 0x100e4ecec: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x1650] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e4ed38 */
    return 0;  /* 0x100e4ed38 */
L_100e4ed3c:;
    t1 = (*(uint32_t *)(0x14f1fcb2 + 0xc70)) + ((*(uint32_t *)(0x14f1fcb2 + 0xc70)) ^ 0x8008e321) - ((*(uint32_t *)(0x14f1fcb2 + 0xc70)) & ~ 0x8008e321);  /* 0x100e4ed50 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x1640] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((t1 * 0x346 + 0x101e168d8) | 0x101e16428) == (uint64_t)(((uint64_t)ax_frame) + 0x1a0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4ed78 */
    return 0;  /* 0x100e4ed78 */
L_100e4ed7c:;
    t2 = sub_1016fdc80(x28, 0x102082274, a2, a3, a4, a5);  /* 0x100e4ed80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x1630] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4eda4 */
    return 0;  /* 0x100e4eda4 */
L_100e4eda8:;
    /* 0x100e4edc8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x1620] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e4ee64 */
    return 0;  /* 0x100e4ee64 */
L_100e4ee68:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x1610] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e4eec4 */
    return 0;  /* 0x100e4eec4 */
L_100e4eec8:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x1610] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e4ef24 */
    return 0;  /* 0x100e4ef24 */
    t3 = ((0x5074a2f8 & ~ (0x2121405e / 0x5205ac7e)) | ((0x2121405e / 0x5205ac7e) & ~ 0x5074a2f8) ^ 0x803c90cd) | ~ ((0x2121405e / 0x5205ac7e) | ~ 0xd0483235);  /* 0x100e4ef6c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0xf60] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t3 * 0xf0006547 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x24))) < 0x6a8b154c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4efa0 */
    return 0;  /* 0x100e4efa0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x20);  /* 0x100e4efb0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x20);  /* 0x100e4efb0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x60) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x60);  /* 0x100e4efb8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x68) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x60);  /* 0x100e4efb8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x40) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x40);  /* 0x100e4efc0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x48) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x40);  /* 0x100e4efc0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xa0);  /* 0x100e4efc8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xa8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xa0);  /* 0x100e4efc8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x80) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x80);  /* 0x100e4efd0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x88) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x80);  /* 0x100e4efd0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xe0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xe0);  /* 0x100e4efd8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xe8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xe0);  /* 0x100e4efd8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xc0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xc0);  /* 0x100e4efe0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xc8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xc0);  /* 0x100e4efe0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x100e4efe8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x8) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x100e4efe8 */
    /* 0x100e4eff8: umaddl x8, w8, w10, x9 */
    t4 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x18)) + 0x8)) | (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x18)) + 0x18));  /* 0x100e4f004 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x10) = t4 + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)));  /* 0x100e4f00c */
    t5 = sub_100e758dc(*(uint64_t *)(((uint64_t)ax_frame) + 0xc8), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f010 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x20);  /* 0x100e4f060 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x20);  /* 0x100e4f060 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x60) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x60);  /* 0x100e4f068 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x68) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x60);  /* 0x100e4f068 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x40) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x40);  /* 0x100e4f070 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x48) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x40);  /* 0x100e4f070 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xa0);  /* 0x100e4f078 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xa8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xa0);  /* 0x100e4f078 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x80) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x80);  /* 0x100e4f080 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x88) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x80);  /* 0x100e4f080 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xe0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xe0);  /* 0x100e4f088 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xe8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xe0);  /* 0x100e4f088 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xc0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xc0);  /* 0x100e4f090 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0xc8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xc0);  /* 0x100e4f090 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x100e4f098 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x8) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x100e4f098 */
    /* 0x100e4f0a8: umaddl x8, w8, w10, x9 */
    t6 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x18)) + 0x8)) & ~ (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x18)) + 0x18));  /* 0x100e4f0b8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x10) = t6;  /* 0x100e4f0c0 */
    t7 = sub_100e758dc(*(uint64_t *)(((uint64_t)ax_frame) + 0xc8), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f0c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)))) + 0xf50)) + (0x0)));  /* runtime-computed target */  /* 0x100e4f0dc */
    return 0;  /* 0x100e4f0dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)))) + 0xf40)) + (t7)));  /* runtime-computed target */  /* 0x100e4f0f4 */
    return 0;  /* 0x100e4f0f4 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)))) + 0xef0)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x20) + 0xa3ba232bac900000) > 0x34f70000 ? 1 : 0)));  /* 0x100e4f158 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100e4f160 */
    return 0;  /* 0x100e4f160 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xc0) = *(uint32_t *)(t8 + 0xc0);  /* 0x100e4f16c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xc8) = *(uint32_t *)(t8 + 0xc0);  /* 0x100e4f16c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xe0) = *(uint32_t *)(t8 + 0xe0);  /* 0x100e4f174 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xe8) = *(uint32_t *)(t8 + 0xe0);  /* 0x100e4f174 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x80) = *(uint32_t *)(t8 + 0x80);  /* 0x100e4f17c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x88) = *(uint32_t *)(t8 + 0x80);  /* 0x100e4f17c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xa0) = *(uint32_t *)(t8 + 0xa0);  /* 0x100e4f184 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xa8) = *(uint32_t *)(t8 + 0xa0);  /* 0x100e4f184 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x40) = *(uint32_t *)(t8 + 0x40);  /* 0x100e4f18c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x48) = *(uint32_t *)(t8 + 0x40);  /* 0x100e4f18c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x60) = *(uint32_t *)(t8 + 0x60);  /* 0x100e4f194 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x68) = *(uint32_t *)(t8 + 0x60);  /* 0x100e4f194 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) = *(uint32_t *)(t8);  /* 0x100e4f19c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x8) = *(uint32_t *)(t8);  /* 0x100e4f19c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20) = *(uint32_t *)(t8 + 0x20);  /* 0x100e4f1a4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x28) = *(uint32_t *)(t8 + 0x20);  /* 0x100e4f1a4 */
    t9 = sub_100e758dc(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f1a8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xc0) = 0xe547d8;  /* 0x100e4f20c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xc8) = 0xe547d8;  /* 0x100e4f20c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xe0) = 0xe549dc;  /* 0x100e4f228 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xe8) = 0xe549dc;  /* 0x100e4f228 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x80) = 0xe54b00;  /* 0x100e4f230 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x88) = 0xe54b00;  /* 0x100e4f230 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xa0) = 0xe54614;  /* 0x100e4f238 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xa8) = 0xe54614;  /* 0x100e4f238 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x40) = 0xe551e0;  /* 0x100e4f240 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x48) = 0xe551e0;  /* 0x100e4f240 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x60) = 0xe548f0;  /* 0x100e4f248 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x68) = 0xe548f0;  /* 0x100e4f248 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) = 0xe4ebac;  /* 0x100e4f250 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x8) = 0xe4ebac;  /* 0x100e4f250 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20) = 0xe54e9c;  /* 0x100e4f258 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x28) = 0xe54e9c;  /* 0x100e4f258 */
    /* decoy store removed: slot never read */
    t10 = sub_100e758dc(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0), *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), 0xdb0d09b4, a3, 0xbbf11f07, 0xa3c46163);  /* 0x100e4f268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d7c)) + (0x1)));  /* runtime-computed target */  /* 0x100e4f280 */
    return 0;  /* 0x100e4f280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d6c)) + (t10)));  /* runtime-computed target */  /* 0x100e4f2d8 */
    return 0;  /* 0x100e4f2d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d5c)) + (((((((0xe23070c0 << 0xe54e9c) - 0xeb7cf8f0) ^ 0x44004e9c) | ~ 0xd4524e9c) ^ 0x933b4e9c) < 0x3024e9c ? 1 : 0)));  /* 0x100e4f360 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100e4f368 */
    return 0;  /* 0x100e4f368 */
    /* 0x100e4f388: umull x8, w8, w9 */
    t12 = (((0x31f52cd7 / 0x29449066) >> 0xe54e9c) | 0x345f4e9c) * (((0x31f52cd7 / 0x29449066) >> 0xe54e9c) & 0x345f4e9c) + (((0x31f52cd7 / 0x29449066) >> 0xe54e9c) & ~ 0x345f4e9c) * (0x345f4e9c & ~ ((0x31f52cd7 / 0x29449066) >> 0xe54e9c));  /* 0x100e4f3ac */
    /* 0x100e4f3dc: ccmp w9, #0, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d4c)) + (((t12 | 0x11d94e9c) < 0x16474e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4f3f4 */
    return 0;  /* 0x100e4f3f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d3c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0))) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4f44c */
    return 0;  /* 0x100e4f44c */
    /* 0x100e4f454: ccmp w9, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d2c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0))) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4f46c */
    return 0;  /* 0x100e4f46c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d1c)) + (0x0)));  /* runtime-computed target */  /* 0x100e4f4f0 */
    return 0;  /* 0x100e4f4f0 */
L_100e4f4f4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) = 0;  /* 0x100e4f540 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55d0c)) + (0x1)));  /* runtime-computed target */  /* 0x100e4f55c */
    return 0;  /* 0x100e4f55c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) = 0;  /* 0x100e4f564 */
    goto L_100e4f4f4;  /* 0x100e4f568 */
L_100e4f56c:;
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55cfc)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e4f584 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100e4f58c */
    return 0;  /* 0x100e4f58c */
    /* 0x100e4f5ac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55cec)) + ((((0xe2f47e4a >> 0xe54e9c) + 0x75a4e9c) < 0xc4bb4e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4f5e0 */
    return 0;  /* 0x100e4f5e0 */
    /* 0x100e4f60c: umull x11, w10, w11 */
    /* 0x100e4f638: ccmp x10, #8, #0, hs */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55cdc)) + ((0x3f3d4e9c < (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) ? 1 : 0)));  /* 0x100e4f648 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100e4f650 */
    return 0;  /* 0x100e4f650 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55ccc)) + ((0x3f3d4e9c < (0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) ? 1 : 0)));  /* 0x100e4f65c */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100e4f664 */
    return 0;  /* 0x100e4f664 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55cbc)) + (0x1)));  /* runtime-computed target */  /* 0x100e4f6bc */
    return 0;  /* 0x100e4f6bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55cac)) + (0x0)));  /* runtime-computed target */  /* 0x100e4f728 */
    return 0;  /* 0x100e4f728 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c9c)) + (((/* subs */ 0) > ((0x92d4e9c >> 0xe54e9c) + (0x92d4e9c >> 0xe54e9c - 0x1a08115d8) - 0xe54e9c) ? 1 : 0)));  /* 0x100e4f740 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100e4f748 */
    return 0;  /* 0x100e4f748 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c8c)) + (0x1)));  /* runtime-computed target */  /* 0x100e4f7d8 */
    return 0;  /* 0x100e4f7d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c7c)) + (0x1)));  /* runtime-computed target */  /* 0x100e4f810 */
    return 0;  /* 0x100e4f810 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c6c)) + ((((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0xe54e9c) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e4f82c */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100e4f834 */
    return 0;  /* 0x100e4f834 */
    /* 0x100e4f860: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100e4f8b8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c4c)) + (((((((0x109dd6da6a9bdb00 >> 0xe54e9c) - 0x2b744e9c) - 0x30f24e9c) + 0x2b744e9c) | 0x4c364e9c) > 0x62cc4e9c ? 1 : 0)));  /* 0x100e4f900 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100e4f908 */
    return 0;  /* 0x100e4f908 */
    t19 = sub_1016fdf5c(0x8b694e9c, (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x7bdb359992f84e9c) + 0x7bdb359992f84e9c) + 0xe54e9c, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), 0xe54e9c, 0xbbf14e9c, 0xa3c44e9c);  /* 0x100e4f914 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c3c)) + (0x0)));  /* runtime-computed target */  /* 0x100e4f974 */
    return 0;  /* 0x100e4f974 */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c2c)) + ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x28)) + 0xffffffff4feff3f7) > 0xc4704e9c ? 1 : 0)));  /* 0x100e4f9c0 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100e4f9c8 */
    return 0;  /* 0x100e4f9c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55c1c)) + ((t19 == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e4f9e4 */
    return 0;  /* 0x100e4f9e4 */
L_100e4f9e8:;
    goto L_100e53bac;  /* 0x100e4fa2c */
L_100e4fa30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd70)) + (0x0)));  /* runtime-computed target */  /* 0x100e4fab8 */
    return 0;  /* 0x100e4fab8 */
    /* 0x100e4fad0: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd60)) + (0x1)));  /* runtime-computed target */  /* 0x100e4fb34 */
    return 0;  /* 0x100e4fb34 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd50)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8))) == 0xe54e9c ? 1 : 0)));  /* 0x100e4fb48 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100e4fb50 */
    return 0;  /* 0x100e4fb50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd40)) + (0x1)));  /* runtime-computed target */  /* 0x100e4fbac */
    return 0;  /* 0x100e4fbac */
    /* decoy store removed: slot never read */
    /* 0x100e4fc3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xca0)) + ((((((0x12dac3ddb >> 0xe54e9c) + 0xfefe4e9c) - 0x69894e9c) - 0xfefe4e9c) > 0xb2e64e9c ? 1 : 0)));  /* 0x100e4fc78 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100e4fc80 */
    return 0;  /* 0x100e4fc80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc90)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x54))));  /* runtime-computed target */  /* 0x100e4fc98 */
    return 0;  /* 0x100e4fc98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc80)) + (0x0)));  /* runtime-computed target */  /* 0x100e4fd28 */
    return 0;  /* 0x100e4fd28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc50)) + (0x0)));  /* runtime-computed target */  /* 0x100e4fd90 */
    return 0;  /* 0x100e4fd90 */
L_100e4fd94:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) = 0;  /* 0x100e4fe0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc40)) + (0x1)));  /* runtime-computed target */  /* 0x100e4fe28 */
    return 0;  /* 0x100e4fe28 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) = 0;  /* 0x100e4fe30 */
    goto L_100e4fd94;  /* 0x100e4fe34 */
L_100e4fe38:;
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc30)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e4fe54 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100e4fe5c */
    return 0;  /* 0x100e4fe5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc20)) + (0x1)));  /* runtime-computed target */  /* 0x100e4fef4 */
    return 0;  /* 0x100e4fef4 */
    /* 0x100e4ff64: ccmp x8, #8, #0, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc10)) + (0x0)));  /* runtime-computed target */  /* 0x100e4ff7c */
    return 0;  /* 0x100e4ff7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc00)) + (0x0)));  /* runtime-computed target */  /* 0x100e4ff90 */
    return 0;  /* 0x100e4ff90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbf0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5000c */
    return 0;  /* 0x100e5000c */
    /* 0x100e50038: umull x12, w12, w13 */
    v12_54 = (((((0xf353fe83 / 0xe461d032) | 0x1af24e9c) >> 0xe54e9c) & ~ 0xa89b4e9c) << 0xe54e9c) - ((((0xf353fe83 / 0xe461d032) | 0x1af24e9c) >> 0xe54e9c) ^ 0xa89b4e9c);  /* 0x100e50054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbe0)) + ((v12_54 < 0xe2d84e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50078 */
    return 0;  /* 0x100e50078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbd0)) + (((/* subs */ 0) > 0xffffffff94b97ff2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50098 */
    return 0;  /* 0x100e50098 */
    /* 0x100e500c0: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    v8_ec = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbc0)) + ((((0x3658d8b80646dfff >> 0xe54e9c) + 0x98444e9c) > 0x5c3a4e9c ? 1 : 0)));  /* 0x100e500ec */
    ax_indirect_jump(v8_ec);  /* runtime-computed target */  /* 0x100e500f4 */
    return 0;  /* 0x100e500f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xbb0)) + (0x1)));  /* runtime-computed target */  /* 0x100e50178 */
    return 0;  /* 0x100e50178 */
    /* decoy store removed: slot never read */
    v11_194 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xba0)) + ((((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + 0xe54e9c) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e50194 */
    ax_indirect_jump(v11_194);  /* runtime-computed target */  /* 0x100e5019c */
    return 0;  /* 0x100e5019c */
    /* 0x100e501d8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb80)) + (0x1)));  /* runtime-computed target */  /* 0x100e50280 */
    return 0;  /* 0x100e50280 */
    uint64_t t_28c = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))), (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x7bdb359992f84e9c) + 0x7bdb359992f84e9c) + 0xe54e9c, *(uint64_t *)(((uint64_t)ax_frame) + 0xd0), 0xe54e9c, 0xbbf14e9c, 0xa3c44e9c);  /* 0x100e5028c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb70)) + ((t_28c == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e502ac */
    return 0;  /* 0x100e502ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb60)) + (0x1)));  /* runtime-computed target */  /* 0x100e502d0 */
    return 0;  /* 0x100e502d0 */
    /* 0x100e502f0: umull x8, w8, w9 */
    v11_344 = (0xe7980eaf6eea4e9c & ~ (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)))) | ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0))) & ~ 0xe7980eaf6eea4e9c);  /* 0x100e50344 */
    /* 0x100e50348: eon x11, x13, x11 */
    /* 0x100e50360: ccmp x8, x10, #4, ne */
    v8_364 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0))) + ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0))) | 0xe54e9c) == 0xe54e9c ? v11_344 : 0);  /* 0x100e50364 */
    /* decoy store removed: slot never read */
    v9_370 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xb50)) + (((((0x9104804 >> 0xe54e9c) + 0xa0894e9c) & 0x80094e9c) < 0x59324e9c ? 1 : 0)));  /* 0x100e50370 */
    ax_indirect_jump(v9_370);  /* runtime-computed target */  /* 0x100e50378 */
    return 0;  /* 0x100e50378 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x3df14e9c + 0xb20)));  /* runtime-computed target */  /* 0x100e503d8 */
    return 0;  /* 0x100e503d8 */
    /* 0x100e50418: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc70)) + (((0xffffffffdef601ff >> 0xe54e9c) != 0xea8d4e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5046c */
    return 0;  /* 0x100e5046c */
    v9_470 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10)) != 0xe54e9c ? 1 : 0) ^ (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10)) & 0xe54e9c) != 0xe54e9c ? 1 : 0);  /* 0x100e50470 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xc60)) + (v9_470 | ((/* csinc */ 0) ^ 0xe54e9c))));  /* runtime-computed target */  /* 0x100e5048c */
    return 0;  /* 0x100e5048c */
    /* decoy store removed: slot never read */
    v9_4a4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5598c)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10)) == 0xe54e9c ? 1 : 0)));  /* 0x100e504a4 */
    ax_indirect_jump(v9_4a4);  /* runtime-computed target */  /* 0x100e504ec */
    return 0;  /* 0x100e504ec */
    /* 0x100e5053c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    v9_570 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd30)) + ((((0x254e07988e32dde4 >> 0xe54e9c) + 0x356e4e9c) - ((0x254e07988e32dde4 >> 0xe54e9c) & 0x356e4e9c) < 0x731b4e9c ? 1 : 0)));  /* 0x100e50570 */
    ax_indirect_jump(v9_570);  /* runtime-computed target */  /* 0x100e50578 */
    return 0;  /* 0x100e50578 */
    /* decoy store removed: slot never read */
    v9_594 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd20)) + ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10)) & 0xe54e9c) == 0xe54e9c ? 1 : 0)));  /* 0x100e50594 */
    ax_indirect_jump(v9_594);  /* runtime-computed target */  /* 0x100e5059c */
    return 0;  /* 0x100e5059c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd10)) + (0x0)));  /* runtime-computed target */  /* 0x100e50608 */
    return 0;  /* 0x100e50608 */
L_100e5060c:;
    /* 0x100e50638: umull x9, w9, w10 */
    /* 0x100e50670: ccmp w9, #0x1a, #4, ne */
    /* decoy store removed: slot never read */
    v11_680 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xd00)) + (((((0x17fb0e2987e77c00 >> 0xe54e9c) >> 0xe54e9c) & ~ 0x73484e9c) < 0xa80f4e9c ? 1 : 0)));  /* 0x100e50680 */
    ax_indirect_jump(v11_680);  /* runtime-computed target */  /* 0x100e50688 */
    return 0;  /* 0x100e50688 */
    goto L_100e5060c;  /* 0x100e5068c */
L_100e50690:;
    /* decoy store removed: slot never read */
    v8_698 = *(uint64_t *)((*(uint64_t *)(0x3df14e9c + 0xcf0)) + ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10)) & 0xe54e9c) != 0xe54e9c ? 1 : 0)));  /* 0x100e50698 */
    ax_indirect_jump(v8_698);  /* runtime-computed target */  /* 0x100e506a0 */
    return 0;  /* 0x100e506a0 */
    /* 0x100e506c0: umull x8, w8, w10 */
    v8_6f4 = (((0x9a6987fb49cffcc >> 0xe54e9c) | 0xe9ca4e9c) | 0x370b4e9c) * (((0x9a6987fb49cffcc >> 0xe54e9c) | 0xe9ca4e9c) & 0x370b4e9c) + ((((0x9a6987fb49cffcc >> 0xe54e9c) | 0xe9ca4e9c) & ~ 0x370b4e9c) * 0x16014e9c);  /* 0x100e506f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55b7c)) + ((v8_6f4 > 0x32624e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5071c */
    return 0;  /* 0x100e5071c */
    /* decoy store removed: slot never read */
    v10_78c = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55b6c)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0xc) + 0xb771ff58fc4be7a4) > 0x68cf4e9c ? 1 : 0)));  /* 0x100e5078c */
    ax_indirect_jump(v10_78c);  /* runtime-computed target */  /* 0x100e50794 */
    return 0;  /* 0x100e50794 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5595c)) + (0x0)));  /* runtime-computed target */  /* 0x100e50880 */
    return 0;  /* 0x100e50880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5593c)) + (((0xe54e9c << (/* ubfx */ 0)) < 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e508a0 */
    return 0;  /* 0x100e508a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5592c)) + (((0xe54e9c << (/* ubfx */ 0)) < 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e508c0 */
    return 0;  /* 0x100e508c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5591c)) + (((0xe54e9c << (/* ubfx */ 0)) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e508e0 */
    return 0;  /* 0x100e508e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe558fc)) + (((0xe54e9c << (/* ubfx */ 0)) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50900 */
    return 0;  /* 0x100e50900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5590c)) + (((0xe54e9c << (/* ubfx */ 0)) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50920 */
    return 0;  /* 0x100e50920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe558ec)) + (0x1)));  /* runtime-computed target */  /* 0x100e509ac */
    return 0;  /* 0x100e509ac */
    /* 0x100e50a1c: ccmp x9, x8, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe558dc)) + (0x1)));  /* runtime-computed target */  /* 0x100e50a34 */
    return 0;  /* 0x100e50a34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe558cc)) + (((*(uint64_t *)(a0 + 0xb50)) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50a48 */
    return 0;  /* 0x100e50a48 */
    /* 0x100e50a70: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe558bc)) + ((((0x402c584 >> 0xe54e9c) | 0xa50b4e9c) > 0x86d74e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50aa4 */
    return 0;  /* 0x100e50aa4 */
    *(uint64_t *)(a0 + 0xb50) = 0xe54e9c << (/* ubfx */ 0);  /* 0x100e50ae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe558ac)) + (0x0)));  /* runtime-computed target */  /* 0x100e50b00 */
    return 0;  /* 0x100e50b00 */
    *(uint64_t *)(a0 + 0xb50) = 0xe54e9c << (/* ubfx */ 0);  /* 0x100e50b08 */
    *(uint64_t *)(a0 + 0xb50) = 0xe54e9c << (/* ubfx */ 0);  /* 0x100e50b48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe558ac)) + (0x0)));  /* runtime-computed target */  /* 0x100e50b60 */
    return 0;  /* 0x100e50b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5589c)) + (((*(uint32_t *)(a0 + 0xb48)) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50b7c */
    return 0;  /* 0x100e50b7c */
    /* 0x100e50bac: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5588c)) + ((((0x13c40fa2b >> 0xe54e9c) + 0x8d734e9c) < 0xcfb74e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50be0 */
    return 0;  /* 0x100e50be0 */
    v8_c14 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0xa36675ef40dc4e9c) + 0xa36675ef40dc4e9c) - (*(uint64_t *)(0x102f4ce9c + 0x70));  /* 0x100e50c14 */
    *(uint64_t *)(0x22e14e9c + 0xb48) = (*(uint32_t *)(a0 + 0xb48)) + 0xe54e9c;  /* 0x100e50c1c */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + (*(uint32_t *)(a0 + 0xb48)))) = v8_c14;  /* 0x100e50c24 */
    v8_cac = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48) + 0x0) & ~ (*(uint64_t *)(0x102f4ce9c + 0x70)) << 0xe54e9c) - (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48) + 0x0) ^ (*(uint64_t *)(0x102f4ce9c + 0x70));  /* 0x100e50cac */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + (*(uint32_t *)(a0 + 0xb48)))) = v8_cac;  /* 0x100e50cb8 */
    *(uint64_t *)(a0 + 0xb48) = (*(uint32_t *)(a0 + 0xb48)) + 0xe54e9c;  /* 0x100e50cc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5587c)) + (0x1)));  /* runtime-computed target */  /* 0x100e50cd8 */
    return 0;  /* 0x100e50cd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5586c)) + (((*(uint32_t *)(a0 + 0x144)) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50cf4 */
    return 0;  /* 0x100e50cf4 */
L_100e50d10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + (((0xf7fffeff | (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) > 0xe58c4e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50dbc */
    return 0;  /* 0x100e50dbc */
L_100e50dc8:;
    /* 0x100e50e14: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5570c)) + (((0x287e0288e389d0f0 >> 0xe54e9c) > 0x1a4c4e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e50e3c */
    return 0;  /* 0x100e50e3c */
L_100e50e40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe556fc)) + (0x1)));  /* runtime-computed target */  /* 0x100e50eb4 */
    return 0;  /* 0x100e50eb4 */
    goto L_100e50e40;  /* 0x100e50eb8 */
L_100e50ebc:;
    v17_ec0 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + 0xe54e9c) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c))) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c))) ? 1 : 0);  /* 0x100e50ec0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe556ec)) + (v17_ec0)));  /* runtime-computed target */  /* 0x100e50ed4 */
    return 0;  /* 0x100e50ed4 */
    v17_ee4 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + 0xe54e9c) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x8)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x8)) ? 1 : 0);  /* 0x100e50ee4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe556dc)) + (v17_ee4)));  /* runtime-computed target */  /* 0x100e50ef8 */
    return 0;  /* 0x100e50ef8 */
    v17_f08 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + 0xe54e9c) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x10)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x10)) ? 1 : 0);  /* 0x100e50f08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe556cc)) + (v17_f08)));  /* runtime-computed target */  /* 0x100e50f1c */
    return 0;  /* 0x100e50f1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe556bc)) + (0x1)));  /* runtime-computed target */  /* 0x100e50f98 */
    return 0;  /* 0x100e50f98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe556ac)) + (0x0)));  /* runtime-computed target */  /* 0x100e51024 */
    return 0;  /* 0x100e51024 */
    t24 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + 0xe54e9c) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x18)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x18)) ? 1 : 0);  /* 0x100e5102c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5569c)) + (t24)));  /* runtime-computed target */  /* 0x100e51040 */
    return 0;  /* 0x100e51040 */
    /* 0x100e51074: umull x17, w17, w2 */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5568c)) + ((((0xe55127 >> 0xe54e9c) & ~ 0xdef14e9c) - (0xdef14e9c & ~ (0xe55127 >> 0xe54e9c)) > 0x61644e9c ? 1 : 0)));  /* 0x100e510a8 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100e510b0 */
    return 0;  /* 0x100e510b0 */
L_100e510b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5567c)) + (0x0)));  /* runtime-computed target */  /* 0x100e51164 */
    return 0;  /* 0x100e51164 */
    t26 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + 0xe54e9c) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x20)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x20)) ? 1 : 0);  /* 0x100e5116c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5566c)) + (t26)));  /* runtime-computed target */  /* 0x100e51180 */
    return 0;  /* 0x100e51180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5565c)) + (0x1)));  /* runtime-computed target */  /* 0x100e511dc */
    return 0;  /* 0x100e511dc */
    goto L_100e510b4;  /* 0x100e511e0 */
L_100e511e4:;
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5564c)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x14) + 0xffffffff85a6ff78) != 0xa3504e9c ? 1 : 0)));  /* 0x100e51248 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100e51250 */
    return 0;  /* 0x100e51250 */
    t28 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + 0xe54e9c) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x28)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x28)) ? 1 : 0);  /* 0x100e51258 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5563c)) + (t28)));  /* runtime-computed target */  /* 0x100e5126c */
    return 0;  /* 0x100e5126c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5562c)) + (0x0)));  /* runtime-computed target */  /* 0x100e512dc */
    return 0;  /* 0x100e512dc */
    /* 0x100e512fc: umull x17, w17, w2 */
    t29 = ((0xa61990a9 >> 0xe54e9c) | 0xe1c54e9c) * ((0xa61990a9 >> 0xe54e9c) & 0xe1c54e9c) + ((0xa61990a9 >> 0xe54e9c) & ~ 0xe1c54e9c) * (0xe1c54e9c & ~ (0xa61990a9 >> 0xe54e9c));  /* 0x100e51320 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5561c)) + (((t29 | ~ 0x907e4e9c) & (0x907e4e9c | ~ t29) >= 0x3de14e9c ? 1 : 0)));  /* 0x100e51358 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100e51360 */
    return 0;  /* 0x100e51360 */
    t31 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5583c)) + 0xe54e9c) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x30)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + ((0xe54e9c << 0xe54e9c) - 0xe54e9c) + 0x30)) ? 1 : 0);  /* 0x100e51368 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5560c)) + (t31)));  /* runtime-computed target */  /* 0x100e5137c */
    return 0;  /* 0x100e5137c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5573c)) + (0x0)));  /* runtime-computed target */  /* 0x100e513e8 */
    return 0;  /* 0x100e513e8 */
L_100e513ec:;
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5572c)) + (((((0x10951143 << 0xe54e9c) - 0xf2d71fcf) ^ 0x5d234e9c) < 0x59f64e9c ? 1 : 0)));  /* 0x100e51448 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100e51450 */
    return 0;  /* 0x100e51450 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5571c)) + (0x0)));  /* runtime-computed target */  /* 0x100e51470 */
    return 0;  /* 0x100e51470 */
    goto L_100e50dc8;  /* 0x100e51474 */
L_100e51478:;
    goto L_100e513ec;  /* 0x100e51478 */
L_100e5147c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe557ec)) + (0x0)));  /* runtime-computed target */  /* 0x100e514d0 */
    return 0;  /* 0x100e514d0 */
    /* 0x100e514f8: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe557dc)) + ((((0x70539311 >> 0xe54e9c) * 0x90014e9c + 0xc85d4e9c) > 0x7cab4e9c ? 1 : 0)));  /* 0x100e51538 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100e51540 */
    return 0;  /* 0x100e51540 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe557cc)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0xe54e9c)) == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0))) ? 1 : 0)));  /* 0x100e51554 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100e5155c */
    return 0;  /* 0x100e5155c */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe557bc)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x10) + 0xfffffffe5cbbada7) > 0x4cd14e9c ? 1 : 0)));  /* 0x100e515b0 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100e515b8 */
    return 0;  /* 0x100e515b8 */
    /* 0x100e515f0: umull x15, w15, w17 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe557ac)) + ((((((0x6d1fc53e / 0x4254f2ed) * 0x39eb4e9c + 0x33634e9c) >> 0xe54e9c) >> 0xe54e9c) < 0x759f4e9c ? 1 : 0)));  /* 0x100e51614 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100e5161c */
    return 0;  /* 0x100e5161c */
    t37 = ((*(uint32_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0xe54e9c) + 0x18)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x18)) ? 1 : 0);  /* 0x100e51624 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5579c)) + (t37)));  /* runtime-computed target */  /* 0x100e51638 */
    return 0;  /* 0x100e51638 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5578c)) + (((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0xe54e9c) + 0x8)) == (*(uint64_t *)(0x3df14e9c + 0xc70)) ? 1 : 0)));  /* 0x100e51650 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100e51658 */
    return 0;  /* 0x100e51658 */
    t39 = ((0x1fd2a91a / 0x380de54a) | 0xad984e9c) & ~ (0x2c484e9c ^ ((0x1fd2a91a / 0x380de54a) | 0xad984e9c)) & ~ (0xc5cd4e9c ^ ((0x1fd2a91a / 0x380de54a) | 0xad984e9c) & ~ (0x2c484e9c ^ ((0x1fd2a91a / 0x380de54a) | 0xad984e9c)));  /* 0x100e51698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5577c)) + ((t39 > 0x5c084e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e516bc */
    return 0;  /* 0x100e516bc */
    /* 0x100e516f0: umull x15, w15, w17 */
    /* decoy store removed: slot never read */
    t40 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5576c)) + (((0x188c61ebd09f15d0 >> 0xe54e9c) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x1c)) == 0x73184e9c ? 1 : 0)));  /* 0x100e5171c */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100e51724 */
    return 0;  /* 0x100e51724 */
    t41 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0xe54e9c) + 0x10)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10)) ? 1 : 0);  /* 0x100e5172c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5575c)) + (t41)));  /* runtime-computed target */  /* 0x100e51740 */
    return 0;  /* 0x100e51740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe555fc)) + ((0x1ca9d38 == (*(uint32_t *)(a0 + 0x144)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e51760 */
    return 0;  /* 0x100e51760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe555ec)) + ((0x2afebd4 == (*(uint32_t *)(a0 + 0x144)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e517c4 */
    return 0;  /* 0x100e517c4 */
    goto L_100e50d10;  /* 0x100e517d0 */
L_100e517d4:;
    /* 0x100e517f0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t42 = ((((0xefc6041 / 0xeffb5a57) * 0xd0434e9c) & 0xd9b4e9c) | ~ 0xa9684e9c) & ~ ((((0xefc6041 / 0xeffb5a57) * 0xd0434e9c) & 0xd9b4e9c) & ~ 0xa9684e9c);  /* 0x100e51848 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5580c)) + ((t42 < 0x60fb4e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5186c */
    return 0;  /* 0x100e5186c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe557fc)) + (0xe54e9c)));  /* runtime-computed target */  /* 0x100e518cc */
    return 0;  /* 0x100e518cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe555dc)) + (((*(uint32_t *)(a0 + 0x144)) == 0xe54e9c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e518e8 */
    return 0;  /* 0x100e518e8 */
    *(uint64_t *)(a0 + 0x144) = (*(uint32_t *)(a0 + 0x144)) + 0xe54e9c;  /* 0x100e518f4 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xc0)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xc0);  /* 0x100e51908 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xc8)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xc0);  /* 0x100e51908 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xe0)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xe0);  /* 0x100e51910 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xe8)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xe0);  /* 0x100e51910 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x80)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x80);  /* 0x100e51918 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x88)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x80);  /* 0x100e51918 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xa0)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xa0);  /* 0x100e51920 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0xa8)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0xa0);  /* 0x100e51920 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x40)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x40);  /* 0x100e51928 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x48)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x40);  /* 0x100e51928 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x60)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x60);  /* 0x100e51930 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x68)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x60);  /* 0x100e51930 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)))) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x100e51938 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x8)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x100e51938 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x20)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20);  /* 0x100e51940 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + (*(uint32_t *)(a0 + 0x144)) + 0x28)) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20);  /* 0x100e51940 */
    goto L_100e4f9e8;  /* 0x100e51944 */
L_100e51948:;
    /* 0x100e51988: umull x8, w8, w9 */
    t43 = (((0xdf51b884 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20))) & ~ 0x3df14e9c) | ~ 0xa3c44e9c) * (((0xdf51b884 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20))) & ~ 0x3df14e9c) & ~ 0xa3c44e9c);  /* 0x100e519a8 */
    t44 = (0xa3c44e9c | ~ ((0xdf51b884 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20))) & ~ 0x3df14e9c)) * (0xa3c44e9c & ~ ((0xdf51b884 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20))) & ~ 0x3df14e9c)) + t43;  /* 0x100e519b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5647c)) + ((t44 > 0xb85a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e519dc */
    return 0;  /* 0x100e519dc */
L_100e519e0:;
    /* 0x100e519fc: eon w9, w4, w9 */
    /* 0x100e51a3c: ccmp w11, #3, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5646c)) + (0x1)));  /* runtime-computed target */  /* 0x100e51a54 */
    return 0;  /* 0x100e51a54 */
L_100e51a58:;
    goto L_100e519e0;  /* 0x100e51a58 */
L_100e51a5c:;
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5645c)) + (((*(uint32_t *)((t40 + 0x0) + 0x40)) != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20)) ? 1 : 0)));  /* 0x100e51a64 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100e51a6c */
    return 0;  /* 0x100e51a6c */
L_100e51a70:;
    /* 0x100e51aac: eon w9, w9, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5644c)) + (0x1)));  /* runtime-computed target */  /* 0x100e51ae4 */
    return 0;  /* 0x100e51ae4 */
L_100e51ae8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5643c)) + (0x1)));  /* runtime-computed target */  /* 0x100e51b30 */
    return 0;  /* 0x100e51b30 */
L_100e51b34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5643c)) + (0x1)));  /* runtime-computed target */  /* 0x100e51b7c */
    return 0;  /* 0x100e51b7c */
L_100e51b80:;
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5641c)) + (((*(uint64_t *)((t40 + 0x0) + 0x58)) < (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20)) ? 1 : 0)));  /* 0x100e51b90 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100e51b98 */
    return 0;  /* 0x100e51b98 */
L_100e51b9c:;
    /* decoy store removed: slot never read */
    t47 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5640c)) + (((*(uint64_t *)((t40 + 0x0) + 0x58)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20)) ? 1 : 0)));  /* 0x100e51bac */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100e51bb4 */
    return 0;  /* 0x100e51bb4 */
L_100e51bb8:;
    /* decoy store removed: slot never read */
    t48 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe563fc)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5640c)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x20)) ? 1 : 0)));  /* 0x100e51bc8 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100e51bd0 */
    return 0;  /* 0x100e51bd0 */
L_100e51bd4:;
    *(uint64_t *)(0x20c05230) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bd8 */
    *(uint64_t *)(0x20c05230 + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51be0 */
    *(uint64_t *)(0x20c05230 + 0x18) = w21;  /* 0x100e51be4 */
    /* 0x100e51be8: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bf0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x28) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bf0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x40) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bf4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x48) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bf4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x60) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bf8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x68) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bf8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x80) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bfc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x88) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51bfc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0xa0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c00 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0xa8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c00 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0xc0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c04 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0xc8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c04 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c08 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c08 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c14 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c18 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + 0x18) = w21;  /* 0x100e51c1c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xc0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c24 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xc8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c24 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xa0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c28 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xa8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c28 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x80) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c2c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x88) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c2c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x60) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c30 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x68) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c30 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x40) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x48) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c38 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x28) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c38 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c3c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c3c */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x10)) = *(uint64_t *)(((uint64_t)ax_frame) + 0xb8);  /* 0x100e51c44 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) = 0;  /* 0x100e51c4c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe5643c)) = 0;  /* 0x100e51c54 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) = 0;  /* 0x100e51c58 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c5c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c60 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x18) = w21;  /* 0x100e51c64 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xe0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c68 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xe8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c68 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xc0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c6c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xc8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c6c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xa0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c70 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0xa8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c70 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x80) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c74 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x88) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c74 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x60) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c78 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x68) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c78 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x40) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c7c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x48) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c7c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c80 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x28) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100e51c80 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe563ec)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0)));  /* 0x100e51c94 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100e51c9c */
    return 0;  /* 0x100e51c9c */
    t50 = ((((0xa8a4000 << (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) - 0x8fab4888) + 0x4f8a0000) | 0x8f400000) & ~ ((((0xa8a4000 << (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) - 0x8fab4888) + 0x4f8a0000) & ~ 0x8f400000);  /* 0x100e51cfc */
    /* 0x100e51d08: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe563dc)) + (((t50 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) < 0xf25c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e51d44 */
    return 0;  /* 0x100e51d44 */
    /* 0x100e51d6c: umull x9, w8, w9 */
    t51 = (0x735a0000 == (0x5c8d0000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + (0x5c8d0000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) - 0xc455743) ? 1 : 0);  /* 0x100e51d88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe563cc)) + (t51)));  /* runtime-computed target */  /* 0x100e51da0 */
    return 0;  /* 0x100e51da0 */
    t52 = ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000) < (*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x80) + 0x1020f8000) + 0x70)) ? 1 : 0);  /* 0x100e51da8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe563bc)) + (t52)));  /* runtime-computed target */  /* 0x100e51dbc */
    return 0;  /* 0x100e51dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe563ac)) + (0x1)));  /* runtime-computed target */  /* 0x100e51e2c */
    return 0;  /* 0x100e51e2c */
    /* 0x100e51e78: umull x8, w8, w9 */
    t53 = (*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x80) + 0x1020f8000) + 0x70)) & ~ (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000);  /* 0x100e51e9c */
    t54 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000) & ~ (*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x80) + 0x1020f8000) + 0x70));  /* 0x100e51ea0 */
    /* decoy store removed: slot never read */
    t55 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5639c)) + ((((0x75dceb76f9fdea0 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + 0x87d80000) > 0x79e00000 ? 1 : 0)));  /* 0x100e51eb0 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100e51ebc */
    return 0;  /* 0x100e51ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5637c)) + (0x0)));  /* runtime-computed target */  /* 0x100e51f20 */
    return 0;  /* 0x100e51f20 */
    /* 0x100e51fa4: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    t56 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5636c)) + (((0x461d43488000000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) > 0xd8db0000 ? 1 : 0)));  /* 0x100e51fc4 */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x100e51fcc */
    return 0;  /* 0x100e51fcc */
    t57 = (/* cinc */ 0) - (0x101e01000 >= (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 0 : (0x101e01000 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0));  /* 0x100e51fd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5635c)) + (t57 & (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))));  /* runtime-computed target */  /* 0x100e51ff4 */
    return 0;  /* 0x100e51ff4 */
    /* 0x100e52028: umull x12, w12, w13 */
    t58 = ((0xffffffffd6c24572 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) | ~ 0x4e1d0000) * ((0xffffffffd6c24572 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) & ~ 0x4e1d0000);  /* 0x100e52044 */
    t59 = ((0xffffffffd6c24572 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) | 0x4e1d0000) * ((0xffffffffd6c24572 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) & 0x4e1d0000) + t58;  /* 0x100e52050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5634c)) + (((t59 & 0x9fbb0000) > 0x73f10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e52088 */
    return 0;  /* 0x100e52088 */
    /* 0x100e520a0: umull x12, w12, w23 */
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5633c)) + ((((0xfffb3f4436c00000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + w25) > w24 ? 1 : 0)));  /* 0x100e520bc */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100e520c4 */
    return 0;  /* 0x100e520c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5632c)) + (((/* subs */ 0) > (/* subs */ 0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e520e0 */
    return 0;  /* 0x100e520e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5631c)) + (0x1)));  /* runtime-computed target */  /* 0x100e52148 */
    return 0;  /* 0x100e52148 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5630c)) + 0x8));  /* runtime-computed target */  /* 0x100e5215c */
    return 0;  /* 0x100e5215c */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe562fc)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0)));  /* 0x100e52174 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x100e5217c */
    return 0;  /* 0x100e5217c */
    /* 0x100e521b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t62 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe562ec)) + ((((0x5170ffd4 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + 0x8c9b0000) < 0xfc7a0000 ? 1 : 0)));  /* 0x100e521dc */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x100e52210 */
    return 0;  /* 0x100e52210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe562dc)) + (0x1)));  /* runtime-computed target */  /* 0x100e52250 */
    return 0;  /* 0x100e52250 */
    /* decoy store removed: slot never read */
    t63 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe562cc)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) == 0x6ab36884 ? 1 : 0)));  /* 0x100e52264 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100e5226c */
    return 0;  /* 0x100e5226c */
    /* 0x100e5227c: ccmp x10, #8, #0, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe562bc)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) < 0x6ab36884 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e52294 */
    return 0;  /* 0x100e52294 */
    /* 0x100e522b4: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe562ac)) + (((((0x10f7452e1 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + 0xb690000) & ~ 0x5fb40000) < 0x72e0000 ? 1 : 0)));  /* 0x100e522f0 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x100e522f8 */
    return 0;  /* 0x100e522f8 */
L_100e522fc:;
    /* 0x100e52320: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t65 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5629c)) + ((((0x71d97bdfbba185f4 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) | 0x6a6a0000) != 0x3520000 ? 1 : 0)));  /* 0x100e5234c */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100e52354 */
    return 0;  /* 0x100e52354 */
    goto L_100e522fc;  /* 0x100e52358 */
L_100e5235c:;
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5628c)) + (((/* subs */ 0) > (t63 - (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) ? 1 : 0)));  /* 0x100e52370 */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x100e52378 */
    return 0;  /* 0x100e52378 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5627c)) + (0x1)));  /* runtime-computed target */  /* 0x100e523d8 */
    return 0;  /* 0x100e523d8 */
    /* 0x100e523f4: umull x10, w10, w11 */
    t67 = (((0xffffffff7ce32344 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) * 0x9e3c0000) > 0x53900000 ? 1 : 0);  /* 0x100e52414 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5626c)) + (t67)));  /* runtime-computed target */  /* 0x100e52428 */
    return 0;  /* 0x100e52428 */
    /* decoy store removed: slot never read */
    t68 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5625c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) == 0x6ab36884 ? 1 : 0)));  /* 0x100e52440 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100e52448 */
    return 0;  /* 0x100e52448 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5623c)) + (0x1)));  /* runtime-computed target */  /* 0x100e52528 */
    return 0;  /* 0x100e52528 */
    t69 = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))), ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000, *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0xbbf14e9c, 0xa3c44e9c);  /* 0x100e52538 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5622c)) + (0x0)));  /* runtime-computed target */  /* 0x100e52584 */
    return 0;  /* 0x100e52584 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5621c)) + (0x0)));  /* runtime-computed target */  /* 0x100e525c8 */
    return 0;  /* 0x100e525c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5620c)) + ((t69 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e525e4 */
    return 0;  /* 0x100e525e4 */
    t70 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100e525e8 */
    /* decoy store removed: slot never read */
    t71 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe561fc)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e52604 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100e5260c */
    return 0;  /* 0x100e5260c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe561ec)) + (0x0)));  /* runtime-computed target */  /* 0x100e526ac */
    return 0;  /* 0x100e526ac */
    /* 0x100e526d8: ccmp x10, #4, #0, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe561dc)) + (0x0)));  /* runtime-computed target */  /* 0x100e526f0 */
    return 0;  /* 0x100e526f0 */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe561cc)) + ((t70 < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48)) ? 1 : 0)));  /* 0x100e526fc */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100e52704 */
    return 0;  /* 0x100e52704 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe561bc)) + (0x1)));  /* runtime-computed target */  /* 0x100e52794 */
    return 0;  /* 0x100e52794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe561ac)) + (0x1)));  /* runtime-computed target */  /* 0x100e527e8 */
    return 0;  /* 0x100e527e8 */
    t73 = (t70 & ~ (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48))) - ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48)) & ~ t70);  /* 0x100e527f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5619c)) + ((t73 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x80) - 0x171359000) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e52814 */
    return 0;  /* 0x100e52814 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5618c)) + (0x1)));  /* runtime-computed target */  /* 0x100e52868 */
    return 0;  /* 0x100e52868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5617c)) + (0x0)));  /* runtime-computed target */  /* 0x100e528e0 */
    return 0;  /* 0x100e528e0 */
    /* decoy store removed: slot never read */
    t74 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5616c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e528f8 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x100e52900 */
    return 0;  /* 0x100e52900 */
    t75 = ((0x49f6af59 / 0x12bf9bd9) | 0xfd520000) + (((0x49f6af59 / 0x12bf9bd9) | 0xfd520000) ^ 0x896e0000) - (((0x49f6af59 / 0x12bf9bd9) | 0xfd520000) & ~ 0x896e0000);  /* 0x100e52938 */
    t76 = ((t75 | 0xd5950000) * (t75 & 0xd5950000) + (t75 & ~ 0xd5950000) * (0xd5950000 & ~ t75) > 0x34990000 ? 1 : 0);  /* 0x100e52968 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t77 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5614c)) + (((((0x22a9cb63 / 0xb613c07b) ^ 0xf6aa0000) * 0xb9000000) < 0x484b0000 ? 1 : 0)));  /* 0x100e529b4 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100e529bc */
    return 0;  /* 0x100e529bc */
    t78 = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))), t70, *(uint64_t *)(((uint64_t)ax_frame) + 0xa8), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0x9f310000, 0xc3a10000);  /* 0x100e529c8 */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5613c)) + ((((((0xf79d0f2b / 0xca7fd925) - 0x85e80000) + 0xe17c0000) | 0xb1f00000) != 0x7e5a0000 ? 1 : 0)));  /* 0x100e52a1c */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100e52a28 */
    return 0;  /* 0x100e52a28 */
    /* 0x100e52a9c: ccmp w8, #3, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5612c)) + (0x0)));  /* runtime-computed target */  /* 0x100e52ab4 */
    return 0;  /* 0x100e52ab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5611c)) + ((t78 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e52ac8 */
    return 0;  /* 0x100e52ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5610c)) + (0x0)));  /* runtime-computed target */  /* 0x100e52b38 */
    return 0;  /* 0x100e52b38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe560fc)) + (0x0)));  /* runtime-computed target */  /* 0x100e52b94 */
    return 0;  /* 0x100e52b94 */
    t80 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100e52b98 */
    /* decoy store removed: slot never read */
    t81 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe560ec)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e52bac */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100e52bb4 */
    return 0;  /* 0x100e52bb4 */
    t82 = (t80 >= (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48)) ? 0 : (t81 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0));  /* 0x100e52bd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe560dc)) + (((/* cinc */ 0) - t82) & (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))));  /* runtime-computed target */  /* 0x100e52bf8 */
    return 0;  /* 0x100e52bf8 */
    t83 = (t80 & ~ (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48))) - ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48)) & ~ t80);  /* 0x100e52c04 */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe560cc)) + ((t83 > (t81 & (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + (t81 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) ? 1 : 0)));  /* 0x100e52c24 */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x100e52c2c */
    return 0;  /* 0x100e52c2c */
    /* 0x100e52c4c: umull x10, w10, w11 */
    /* 0x100e52c74: eon w10, w10, w13 */
    t85 = ((0x125fa7ef >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) | ~ 0x14240000) + ((0x125fa7ef >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) | ~ 0x14240000);  /* 0x100e52c78 */
    /* decoy store removed: slot never read */
    t86 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe560bc)) + (((t85 - (((0x125fa7ef >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) | ~ 0x14240000) & ~ 0x78570000)) == 0x23db0000 ? 1 : 0)));  /* 0x100e52c98 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x100e52cc0 */
    return 0;  /* 0x100e52cc0 */
    /* 0x100e52ce8: umull x10, w10, w16 */
    /* decoy store removed: slot never read */
    t87 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe560ac)) + (((0x3eeb07b80000000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) != 0x400a0000 ? 1 : 0)));  /* 0x100e52d00 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x100e52d08 */
    return 0;  /* 0x100e52d08 */
    /* decoy store removed: slot never read */
    t88 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5609c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e52d20 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100e52d28 */
    return 0;  /* 0x100e52d28 */
    t89 = sub_1016fdf5c(0x400a0000, t80, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0x9f310000, 0xc3a10000);  /* 0x100e52d34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5608c)) + (0x0)));  /* runtime-computed target */  /* 0x100e52dd0 */
    return 0;  /* 0x100e52dd0 */
    /* 0x100e52e1c: ccmp w8, #3, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5607c)) + (0x1)));  /* runtime-computed target */  /* 0x100e52e34 */
    return 0;  /* 0x100e52e34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5606c)) + ((t89 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e52e48 */
    return 0;  /* 0x100e52e48 */
    t90 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000) & (*(uint32_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100e52e50 */
    t91 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100e52e54 */
    /* decoy store removed: slot never read */
    t92 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5605c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e52e74 */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x100e52e7c */
    return 0;  /* 0x100e52e7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5604c)) + (0x1)));  /* runtime-computed target */  /* 0x100e52f34 */
    return 0;  /* 0x100e52f34 */
    /* 0x100e52f6c: ccmp x10, #8, #0, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5603c)) + (0x1)));  /* runtime-computed target */  /* 0x100e52f84 */
    return 0;  /* 0x100e52f84 */
    /* decoy store removed: slot never read */
    t93 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5602c)) + (((t91 + t90) < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48)) ? 1 : 0)));  /* 0x100e52f90 */
    ax_indirect_jump(t93);  /* runtime-computed target */  /* 0x100e52f98 */
    return 0;  /* 0x100e52f98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5601c)) + (0x1)));  /* runtime-computed target */  /* 0x100e52ffc */
    return 0;  /* 0x100e52ffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe5600c)));  /* runtime-computed target */  /* 0x100e53010 */
    return 0;  /* 0x100e53010 */
    t94 = ((t91 + t90) - 0x8952d4539dc40000) - (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) + 0x48));  /* 0x100e53028 */
    /* decoy store removed: slot never read */
    t95 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55ffc)) + (((t94 + 0x8952d4539dc40000) > (*(uint32_t *)(((uint64_t)ax_frame) + 0x80) - 0xae82a298ef7b0000) ? 1 : 0)));  /* 0x100e53044 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x100e5304c */
    return 0;  /* 0x100e5304c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55fec)) + (0x0)));  /* runtime-computed target */  /* 0x100e530ac */
    return 0;  /* 0x100e530ac */
L_100e530b0:;
    /* decoy store removed: slot never read */
    t96 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55fdc)) + ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x50)) + 0xffffffffee088dac) < 0x1f2d0000 ? 1 : 0)));  /* 0x100e53110 */
    ax_indirect_jump(t96);  /* runtime-computed target */  /* 0x100e53118 */
    return 0;  /* 0x100e53118 */
    /* decoy store removed: slot never read */
    t97 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55fcc)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) ? 1 : 0)));  /* 0x100e53130 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x100e53138 */
    return 0;  /* 0x100e53138 */
    goto L_100e530b0;  /* 0x100e5313c */
L_100e53140:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55fac)) + (0x0)));  /* runtime-computed target */  /* 0x100e531dc */
    return 0;  /* 0x100e531dc */
    t98 = sub_1016fdf5c(*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))), t91 + t90, *(uint64_t *)(((uint64_t)ax_frame) + 0xb0), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0xef330000, 0xf0f10000);  /* 0x100e531e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f9c)) + (0x0)));  /* runtime-computed target */  /* 0x100e5329c */
    return 0;  /* 0x100e5329c */
    /* 0x100e532ac: umull x8, w8, w15 */
    /* 0x100e532b8: umull x8, w8, w11 */
    t99 = (((0x50e99671 / 0xa1053475) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + 0x8db50000) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) > 0x300c0000 ? 1 : 0);  /* 0x100e532c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f8c)) + (t99)));  /* runtime-computed target */  /* 0x100e532d8 */
    return 0;  /* 0x100e532d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f7c)) + ((t98 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e532f4 */
    return 0;  /* 0x100e532f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f6c)) + (0x0)));  /* runtime-computed target */  /* 0x100e5336c */
    return 0;  /* 0x100e5336c */
    /* 0x100e5337c: umull x9, w8, w14 */
    t100 = (0x8c43f9fb >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + (0x8c43f9fb >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) - 0x2b8b2c2e) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100e5338c */
    t101 = (t100 & ~ 0xec360000) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) - (0xec360000 ^ (0x8c43f9fb >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + (0x8c43f9fb >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) - 0x2b8b2c2e));  /* 0x100e5339c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f5c)) + (((t101 * 0x7d70000) < 0xf7230000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e533c0 */
    return 0;  /* 0x100e533c0 */
    t102 = sub_101711be0(*(uint64_t *)(((uint64_t)ax_frame) + 0x108), ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x48)) - 0x49e5189661190000) + 0x49e5189661190000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0xef330000, 0xf0f10000);  /* 0x100e533cc */
    /* 0x100e533f0: umull x8, w8, w9 */
    /* 0x100e5340c: umull x9, w8, w9 */
    t103 = (0x59740000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + ((0xc8337381 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + 0xbaef0000) - (0x59740000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x100e53418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f4c)) + ((0xa1980000 > t103 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e53468 */
    return 0;  /* 0x100e53468 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) = t102;  /* 0x100e5346c */
    /* 0x100e5347c: umull x8, w8, w14 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) = t102;  /* 0x100e53494 */
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f3c)) + (((((0x4810ef0b >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) | 0xc8420000) * 0x87300000) < 0x9be10000 ? 1 : 0)));  /* 0x100e534a0 */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x100e534a8 */
    return 0;  /* 0x100e534a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f2c)) + ((t102 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e534c4 */
    return 0;  /* 0x100e534c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f1c)) + (0x0)));  /* runtime-computed target */  /* 0x100e53558 */
    return 0;  /* 0x100e53558 */
L_100e5355c:;
    /* 0x100e53570: umull x8, w8, w14 */
    /* decoy store removed: slot never read */
    t105 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55f0c)) + (((0xc11871d558d00000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) < 0xe8060000 ? 1 : 0)));  /* 0x100e53594 */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x100e5359c */
    return 0;  /* 0x100e5359c */
    goto L_100e5355c;  /* 0x100e535a0 */
L_100e535a4:;
    /* decoy store removed: slot never read */
    t106 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55efc)) + (((0xc11871d558d00000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) < 0xe8060000 ? 1 : 0)));  /* 0x100e535b4 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x100e535bc */
    return 0;  /* 0x100e535bc */
    t107 = ((/* subs */ 0) >= (*(uint64_t *)(a0 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))) ? 0 : ((*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0));  /* 0x100e535e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55edc)) + (((/* cinc */ 0) - t107) & (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))));  /* runtime-computed target */  /* 0x100e5360c */
    return 0;  /* 0x100e5360c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55ecc)) + (0x0)));  /* runtime-computed target */  /* 0x100e536a8 */
    return 0;  /* 0x100e536a8 */
    /* 0x100e536bc: umull x12, w12, w0 */
    t108 = ((((0x87e168ac >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + 0xe6f0000) - 0xb1b70000) - 0x238a0000) + 0xb1b70000;  /* 0x100e536d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55ebc)) + ((t108 != 0xbd4b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e536f4 */
    return 0;  /* 0x100e536f4 */
    t109 = (/* subs */ 0) & ~ (*(uint64_t *)(a0 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) - (/* subs */ 0) ^ (*(uint64_t *)(a0 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))));  /* 0x100e53704 */
    /* decoy store removed: slot never read */
    t110 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55eac)) + ((t109 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0)));  /* 0x100e5371c */
    ax_indirect_jump(t110);  /* runtime-computed target */  /* 0x100e53724 */
    return 0;  /* 0x100e53724 */
    /* decoy store removed: slot never read */
    t111 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55e9c)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0)));  /* 0x100e5373c */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x100e53744 */
    return 0;  /* 0x100e53744 */
    t112 = ((/* subs */ 0) >= (*(uint64_t *)(a0 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))) ? 0 : ((a0 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) ? 1 : 0));  /* 0x100e53764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55edc)) + (((/* cinc */ 0) - t112) & (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))));  /* runtime-computed target */  /* 0x100e5378c */
    return 0;  /* 0x100e5378c */
    t113 = sub_100e76940(*(uint64_t *)(((uint64_t)ax_frame) + 0xf8), t102, (*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0xe6f0000, 0xf0f10000);  /* 0x100e537a0 */
    t114 = ((((0x294b2313 / 0xea905a55) + 0xc8f10000) & 0xcfa10000) + 0x52450000) - ((((0x294b2313 / 0xea905a55) + 0xc8f10000) & 0xcfa10000) & 0x52450000);  /* 0x100e537e0 */
    /* decoy store removed: slot never read */
    /* 0x100e53840: umull x8, w8, w13 */
    /* decoy store removed: slot never read */
    t115 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55e7c)) + ((((0x17fbbaa71 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)) | 0x11b40000) < 0x8eb90000 ? 1 : 0)));  /* 0x100e5385c */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x100e53864 */
    return 0;  /* 0x100e53864 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55e6c)) + (t113)));  /* runtime-computed target */  /* 0x100e53878 */
    return 0;  /* 0x100e53878 */
    /* 0x100e53898: umull x8, w8, w9 */
    t116 = (0xfb7f9dfd >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80))) + (0x29ef0000 | ~ (0xfb7f9dfd >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)))) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100e538b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55e5c)) + (((t116 & 0x87210000) > 0x5c7b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e538e0 */
    return 0;  /* 0x100e538e0 */
    *(uint64_t *)(t113 + 0x18) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8));  /* 0x100e538ec */
    *(uint64_t *)(t113 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100e538f4 */
    t117 = sub_100e758dc(t113, t102, (*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0xe6f0000, 0xf0f10000);  /* 0x100e538f8 */
    *(uint64_t *)(t117 + 0x18) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8));  /* 0x100e53968 */
    *(uint64_t *)(t117 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100e53970 */
    t118 = sub_100e758dc(t117, t102, (*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x80)), *(uint32_t *)(((uint64_t)ax_frame) + 0x80), 0xe6f0000, 0xf0f10000);  /* 0x100e53974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55e4c)) + (0x0)));  /* runtime-computed target */  /* 0x100e53988 */
    return 0;  /* 0x100e53988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55e3c)) + (t118)));  /* runtime-computed target */  /* 0x100e5399c */
    return 0;  /* 0x100e5399c */
    /* decoy store removed: slot never read */
    t119 = (((0x8a900448 << (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) - 0x8eb64c4b) | ~ w22) * (((0x8a900448 << (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) - 0x8eb64c4b) & ~ w22);  /* 0x100e53a50 */
    t120 = (((0x8a900448 << (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) - 0x8eb64c4b) | w22) * (((0x8a900448 << (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) - 0x8eb64c4b) & w22) + t119;  /* 0x100e53a5c */
    /* 0x100e53a7c: umull x9, w8, w13 */
    t121 = (t120 | w20) * (t120 & w20) + (t120 | ~ w20) * (t120 & ~ w20) - (t120 | ~ w20) * (t120 & ~ w20) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x100e53a84 */
    /* decoy store removed: slot never read */
    t122 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55e1c)) + ((0x2b290000 != ((t120 | ~ w20) * (t120 & ~ w20) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)) + t121) ? 1 : 0)));  /* 0x100e53a9c */
    ax_indirect_jump(t122);  /* runtime-computed target */  /* 0x100e53aa4 */
    return 0;  /* 0x100e53aa4 */
    /* 0x100e53acc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe55dbc)) + (0x0)));  /* runtime-computed target */  /* 0x100e53ba8 */
    return 0;  /* 0x100e53ba8 */
L_100e53bac:;
    /* decoy store removed: slot never read */
    /* 0x100e53c4c: umull x8, w8, w12 */
    /* 0x100e53c58: umull x9, w8, w13 */
    t123 = (0x59542c03 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + ((0x2cfa5df049b1d23f >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0xbfb80000) - (0x59542c03 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x100e53c64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe555ac)) + ((0x5ce60000 > t123 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e53c80 */
    return 0;  /* 0x100e53c80 */
L_100e53c84:;
    t124 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe555ac)) + ((0x5ce60000 > t123 ? 1 : 0)))) + 0x50)) - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x100e53c90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5558c)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x40) + 0x0) > t124 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e53cac */
    return 0;  /* 0x100e53cac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe5553c)));  /* runtime-computed target */  /* 0x100e53ce8 */
    return 0;  /* 0x100e53ce8 */
L_100e53cec:;
    /* 0x100e53d08: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    t125 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5552c)) + ((((0xffffffff41b0f5ff << (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) - 0xffffffff61b3f5ff) > 0x9a400000 ? 1 : 0)));  /* 0x100e53d28 */
    ax_indirect_jump(t125);  /* runtime-computed target */  /* 0x100e53d30 */
    return 0;  /* 0x100e53d30 */
L_100e53d34:;
    goto L_100e53cec;  /* 0x100e53d34 */
L_100e53d38:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t126 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe5551c)) + (((t125 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) ? 1 : 0)));  /* 0x100e53d54 */
    ax_indirect_jump(t126);  /* runtime-computed target */  /* 0x100e53d60 */
    return 0;  /* 0x100e53d60 */
L_100e53d64:;
    goto L_100e4ecb8;  /* 0x100e53d8c */
L_100e53d90:;
    /* decoy store removed: slot never read */
L_100e53df0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x6c0)) + 0x8));  /* runtime-computed target */  /* 0x100e53e00 */
    return 0;  /* 0x100e53e00 */
    goto L_100e53e0c;  /* 0x100e53e04 */
L_100e53e08:;
L_100e53e0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x510)) + (0x1)));  /* runtime-computed target */  /* 0x100e53ea0 */
    return 0;  /* 0x100e53ea0 */
L_100e53ea4:;
    t127 = sub_100e76ef0(x25, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0), 0xdb0d0000, 0xbfb80000, 0xbbf10000, 0xa3c40000);  /* 0x100e53eac */
    __Block_object_dispose(x23, *(uint32_t *)(((uint64_t)ax_frame) + 0x40), 0xdb0d0000);  /* 0x100e53eb8 */
L_100e53ebc:;
    t128 = sub_100e76ef0(x25, *(uint32_t *)(((uint64_t)ax_frame) + 0x40), 0xdb0d0000, 0xbfb80000, 0xbbf10000, 0xa3c40000);  /* 0x100e53f04 */
    __Block_object_dispose(x23, *(uint32_t *)(((uint64_t)ax_frame) + 0x40), 0xdb0d0000);  /* 0x100e53f10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x500)) + (0x0)));  /* runtime-computed target */  /* 0x100e53f24 */
    return 0;  /* 0x100e53f24 */
L_100e53f28:;
    __Unwind_Resume(0x4b4e0000, *(uint32_t *)(((uint64_t)ax_frame) + 0x40), 0xdb0d0000);  /* 0x100e53f2c */
L_100e53f30:;
    return (uint64_t)*(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100e53f50 */
L_100e53f54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x1690)) + (0x1)));  /* runtime-computed target */  /* 0x100e53fc8 */
    return 0;  /* 0x100e53fc8 */
L_100e53fcc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x1680)) + (0x0)));  /* runtime-computed target */  /* 0x100e54030 */
    return 0;  /* 0x100e54030 */
L_100e54034:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = 0xf4a50000;  /* 0x100e54034 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t129 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x1670)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) == 0xf4a50000 ? 1 : 0)));  /* 0x100e54048 */
    ax_indirect_jump(t129);  /* runtime-computed target */  /* 0x100e54054 */
    return 0;  /* 0x100e54054 */
L_100e54058:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = 0x4000;  /* 0x100e54068 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0x0;  /* 0x100e5409c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24) = 0x1884900000000000;  /* 0x100e540b4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0x1dfea0000;  /* 0x100e540d4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0xdc200000;  /* 0x100e540f4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0xce7a0000;  /* 0x100e5410c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0x7e970000;  /* 0x100e54144 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0x1ffc00000;  /* 0x100e54158 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = 0xffbb0000;  /* 0x100e54168 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x14) = 0x164f20000;  /* 0x100e54178 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0x9fe58000;  /* 0x100e54180 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = (*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x0;  /* 0x100e54190 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x0;  /* 0x100e54198 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x40) + 0x0) + 0x0;  /* 0x100e541a0 */
    goto L_100e4ecb8;  /* 0x100e541e8 */
L_100e541ec:;
    /* decoy store removed: slot never read */
    t130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x670)) + (((*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x40) + 0x0) + 0xb50)) == 0x0 ? 1 : 0)));  /* 0x100e54200 */
    ax_indirect_jump(t130);  /* runtime-computed target */  /* 0x100e54208 */
    return 0;  /* 0x100e54208 */
L_100e5420c:;
    /* 0x100e5425c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100e54298:;
    t131 = (((0x8e648ada / 0xa610dd1d) + 0x6dbf0000) | 0xfaac0000) * (((0x8e648ada / 0xa610dd1d) + 0x6dbf0000) & 0xfaac0000) + (((0x8e648ada / 0xa610dd1d) + 0x6dbf0000) | ~ 0xfaac0000) * (((0x8e648ada / 0xa610dd1d) + 0x6dbf0000) & ~ 0xfaac0000);  /* 0x100e542c0 */
    /* decoy store removed: slot never read */
    t132 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x650)) + (((t131 * 0xa8ba0000) > 0xc0ec0000 ? 1 : 0)));  /* 0x100e542d8 */
    ax_indirect_jump(t132);  /* runtime-computed target */  /* 0x100e542e0 */
    return 0;  /* 0x100e542e0 */
L_100e542e4:;
    t133 = sub_1017126a4(0x101e00000, *(uint32_t *)(((uint64_t)ax_frame) + 0x40), 0xdb0d0000, 0xbfb80000, 0xbbf10000, 0xa3c40000);  /* 0x100e542ec */
    /* 0x100e5431c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100e54350:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x630)) + (0x1)));  /* runtime-computed target */  /* 0x100e54388 */
    return 0;  /* 0x100e54388 */
L_100e5438c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x610)) + ((t133 < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e543a8 */
    return 0;  /* 0x100e543a8 */
L_100e543ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x600)) + ((t133 < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e543c8 */
    return 0;  /* 0x100e543c8 */
L_100e543cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x5f0)) + ((t133 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e543e4 */
    return 0;  /* 0x100e543e4 */
L_100e543e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x5d0)) + ((t133 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e54404 */
    return 0;  /* 0x100e54404 */
L_100e54408:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x5c0)) + (0x1)));  /* runtime-computed target */  /* 0x100e54480 */
    return 0;  /* 0x100e54480 */
L_100e54484:;
    /* 0x100e544bc: eon w12, w11, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x5b0)) + (0x0)));  /* runtime-computed target */  /* 0x100e544ec */
    return 0;  /* 0x100e544ec */
L_100e544f0:;
    /* decoy store removed: slot never read */
    t134 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x5e0)) + (((*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x40) + 0x0) + 0xb50)) == 0x0 ? 1 : 0)));  /* 0x100e54504 */
    ax_indirect_jump(t134);  /* runtime-computed target */  /* 0x100e5450c */
    return 0;  /* 0x100e5450c */
L_100e54510:;
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x40) + 0x0) + 0xb50) = *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x40) + 0x0) + 0xb50);  /* 0x100e54510 */
L_100e54514:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x570)) + (0x0)));  /* runtime-computed target */  /* 0x100e545ac */
    return 0;  /* 0x100e545ac */
    goto L_100e53e0c;  /* 0x100e545b0 */
L_100e545b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x1700)) + (0x0)));  /* runtime-computed target */  /* 0x100e54600 */
    return 0;  /* 0x100e54600 */
L_100e54604:;
    _strtoul(0x98c20000, 0x0, 0x0);  /* 0x100e54610 */
L_100e54614:;
    t135 = (uint64_t)_strtoul(0x98c20000, 0x0, 0x0);  /* 0x100e5468c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x16f0)) + (0x0)));  /* runtime-computed target */  /* 0x100e546a8 */
    return 0;  /* 0x100e546a8 */
L_100e546ac:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = 0x40600000;  /* 0x100e546b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x1710)) + (0x0)));  /* runtime-computed target */  /* 0x100e546d0 */
    return 0;  /* 0x100e546d0 */
L_100e546d4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x54) = 0x0;  /* 0x100e546d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x16d0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5478c */
    return 0;  /* 0x100e5478c */
L_100e54790:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = 0;  /* 0x100e54790 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x60);  /* 0x100e54790 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10) = 0x20000000;  /* 0x100e54798 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x18) = 0x20000000;  /* 0x100e547a0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8) = 0;  /* 0x100e547a4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x10) = 0;  /* 0x100e547a4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) = 0;  /* 0x100e547a8 */
    /* 0x100e547b0: pacda x16, x11 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e547b4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x8) = 0xc2000000;  /* 0x100e547bc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x10) = 0x100e70000;  /* 0x100e547cc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x18) = 0x101933000;  /* 0x100e547cc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x60);  /* 0x100e547d0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x28) = 0x0;  /* 0x100e547d0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x30) = *(uint64_t *)(((uint64_t)ax_frame) + 0xb8);  /* 0x100e547d4 */
L_100e547d8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = 0;  /* 0x100e54830 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x60);  /* 0x100e54830 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10) = 0x20000000;  /* 0x100e54838 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x18) = 0x20000000;  /* 0x100e54840 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8) = 0;  /* 0x100e54844 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x10) = 0;  /* 0x100e54844 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) = 0;  /* 0x100e54848 */
    /* 0x100e54850: pacda x17, x11 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e54854 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x8) = 0xc2000000;  /* 0x100e5485c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x10) = 0x100e70000;  /* 0x100e5486c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x18) = 0x101933000;  /* 0x100e5486c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x60);  /* 0x100e54870 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x28) = 0x0;  /* 0x100e54870 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + 0x30) = *(uint64_t *)(((uint64_t)ax_frame) + 0xb8);  /* 0x100e54874 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x16c0)) + (0x0)));  /* runtime-computed target */  /* 0x100e54888 */
    return 0;  /* 0x100e54888 */
L_100e5488c:;
    t136 = sub_1016f9c0c(t135, *(uint64_t *)(((uint64_t)ax_frame) + 0x108), *(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0xb8), 0x1700000, 0xa3c40000);  /* 0x100e54890 */
    /* decoy store removed: slot never read */
    t137 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) + 0x16b0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8)) + 0x18)));  /* 0x100e548ac */
    ax_indirect_jump(t137);  /* runtime-computed target */  /* 0x100e548b4 */
    return 0;  /* 0x100e548b4 */
    goto L_100e53e0c;  /* 0x100e548b8 */
L_100e548bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2001740)) + ((t136 == 0xc2000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e548ec */
    return 0;  /* 0x100e548ec */
L_100e548f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2001730)) + (0x1)));  /* runtime-computed target */  /* 0x100e54964 */
    return 0;  /* 0x100e54964 */
L_100e54968:;
    t138 = (((0x23e5774 / 0x1738b13e) | ~ 0xcae60000) & 0x9b440000) | (((0x23e5774 / 0x1738b13e) | ~ 0xcae60000) & ~ 0x9b440000) ^ 0x21280000;  /* 0x100e549ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t136 + 0x1760)) + ((((t138 | 0x9e430000) + 0xc2000000) == 0xc2000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e549d8 */
    return 0;  /* 0x100e549d8 */
L_100e549dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000540)) + (0x0)));  /* runtime-computed target */  /* 0x100e54a70 */
    return 0;  /* 0x100e54a70 */
L_100e54a74:;
    t139 = sub_100e76ef0(0x98c20000, *(uint64_t *)(((uint64_t)ax_frame) + 0x108), *(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0xb8), 0x1700000, 0xa3c40000);  /* 0x100e54a7c */
    __Block_object_dispose(0xa7df0000, 0xc2000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x100e54a88 */
L_100e54a8c:;
    t140 = sub_100e76ef0(0x98c20000, 0xc2000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0xb8), 0x1700000, 0xa3c40000);  /* 0x100e54adc */
    __Block_object_dispose(0xa7df0000, 0xc2000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x100e54ae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000530)) + (0x1)));  /* runtime-computed target */  /* 0x100e54afc */
    return 0;  /* 0x100e54afc */
L_100e54b00:;
    *(uint64_t *)(a0 + 0x144) = 0;  /* 0x100e54b00 */
    *(uint64_t *)(a0 + 0xb48) = 0;  /* 0x100e54b04 */
    /* 0x100e54b0c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0xc2000000) = 0xc2000000;  /* 0x100e54b10 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x8) = 0xc2000000;  /* 0x100e54b10 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x20) = 0xc2000000;  /* 0x100e54b14 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x28) = 0xc2000000;  /* 0x100e54b14 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x40) = 0xc2000000;  /* 0x100e54b18 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x48) = 0xc2000000;  /* 0x100e54b18 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x60) = 0xc2000000;  /* 0x100e54b1c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x68) = 0xc2000000;  /* 0x100e54b1c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x80) = 0xc2000000;  /* 0x100e54b20 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x88) = 0xc2000000;  /* 0x100e54b20 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa0) = 0xc2000000;  /* 0x100e54b24 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa8) = 0xc2000000;  /* 0x100e54b24 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc0) = 0xc2000000;  /* 0x100e54b28 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc8) = 0xc2000000;  /* 0x100e54b28 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe0) = 0xc2000000;  /* 0x100e54b2c */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe8) = 0xc2000000;  /* 0x100e54b2c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x100) = 0xc2000000;  /* 0x100e54b30 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x108) = 0xc2000000;  /* 0x100e54b30 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x120) = 0xc2000000;  /* 0x100e54b34 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x128) = 0xc2000000;  /* 0x100e54b34 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x140) = 0xc2000000;  /* 0x100e54b38 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x148) = 0xc2000000;  /* 0x100e54b38 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x160) = 0xc2000000;  /* 0x100e54b3c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x168) = 0xc2000000;  /* 0x100e54b3c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x180) = 0xc2000000;  /* 0x100e54b40 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x188) = 0xc2000000;  /* 0x100e54b40 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a0) = 0xc2000000;  /* 0x100e54b44 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a8) = 0xc2000000;  /* 0x100e54b44 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c0) = 0xc2000000;  /* 0x100e54b48 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c8) = 0xc2000000;  /* 0x100e54b48 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e0) = 0xc2000000;  /* 0x100e54b4c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e8) = 0xc2000000;  /* 0x100e54b4c */
    *(uint64_t *)(a0 + 0xb50) = 0;  /* 0x100e54b50 */
L_100e54b54:;
    *(uint64_t *)(a0 + 0x144) = 0;  /* 0x100e54b70 */
    *(uint64_t *)(a0 + 0xb48) = 0;  /* 0x100e54b80 */
    /* 0x100e54b90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0xc2000000) = 0xc2000000;  /* 0x100e54b94 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x8) = 0xc2000000;  /* 0x100e54b94 */
    t141 = ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000530)) + (0x1))) + 0xb2a07a7b) * 0x7e0000) & ~ 0x580d0000) - (0x580d0000 & ~ (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000530)) + (0x1))) + 0xb2a07a7b) * 0x7e0000));  /* 0x100e54b9c */
    *(uint64_t *)((a0 + 0xc2000000) + 0x20) = 0xc2000000;  /* 0x100e54bac */
    *(uint64_t *)((a0 + 0xc2000000) + 0x28) = 0xc2000000;  /* 0x100e54bac */
    *(uint64_t *)((a0 + 0xc2000000) + 0x40) = 0xc2000000;  /* 0x100e54bb4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x48) = 0xc2000000;  /* 0x100e54bb4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x60) = 0xc2000000;  /* 0x100e54bb8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x68) = 0xc2000000;  /* 0x100e54bb8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x80) = 0xc2000000;  /* 0x100e54bbc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x88) = 0xc2000000;  /* 0x100e54bbc */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa0) = 0xc2000000;  /* 0x100e54bc0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xa8) = 0xc2000000;  /* 0x100e54bc0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc0) = 0xc2000000;  /* 0x100e54bc4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xc8) = 0xc2000000;  /* 0x100e54bc4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe0) = 0xc2000000;  /* 0x100e54bc8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0xe8) = 0xc2000000;  /* 0x100e54bc8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x100) = 0xc2000000;  /* 0x100e54bcc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x108) = 0xc2000000;  /* 0x100e54bcc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x120) = 0xc2000000;  /* 0x100e54bd0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x128) = 0xc2000000;  /* 0x100e54bd0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x140) = 0xc2000000;  /* 0x100e54bd4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x148) = 0xc2000000;  /* 0x100e54bd4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x160) = 0xc2000000;  /* 0x100e54bd8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x168) = 0xc2000000;  /* 0x100e54bd8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x180) = 0xc2000000;  /* 0x100e54bdc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x188) = 0xc2000000;  /* 0x100e54bdc */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a0) = 0xc2000000;  /* 0x100e54be0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1a8) = 0xc2000000;  /* 0x100e54be0 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c0) = 0xc2000000;  /* 0x100e54be4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1c8) = 0xc2000000;  /* 0x100e54be4 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e0) = 0xc2000000;  /* 0x100e54be8 */
    *(uint64_t *)((a0 + 0xc2000000) + 0x1e8) = 0xc2000000;  /* 0x100e54be8 */
    *(uint64_t *)(a0 + 0xb50) = 0;  /* 0x100e54bf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2001720)) + ((t141 > 0x8a580000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e54c0c */
    return 0;  /* 0x100e54c0c */
L_100e54c10:;
    /* 0x100e54c34: umull x9, w9, w10 */
    t142 = (0xffffffff7edefbed >> 0xc2000000) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000530)) + (0x1))) | ~ (0xffffffff7edefbed >> 0xc2000000);  /* 0x100e54c40 */
    /* 0x100e54c50: umull x9, w9, w10 */
    /* 0x100e54c70: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e54c88 */
    return 0;  /* 0x100e54c88 */
L_100e54c8c:;
    t143 = *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0))));  /* 0x100e54c8c */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) = (t143 & 0xc2000000) | (t143 & 0xc2000000);  /* 0x100e54ca0 */
    t144 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x1);  /* 0x100e54ca4 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x1) = (t144 - (t144 & 0xc2000000)) + 0xc2000000;  /* 0x100e54cb4 */
    t145 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x2);  /* 0x100e54cb8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x2) = (t145 | 0xc2000000) & (0xc2000000 | ~ t145);  /* 0x100e54cd4 */
    t146 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x3);  /* 0x100e54cd8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x3) = (0xc2000000 & ~ t146) | (t146 & 0xc2000000) ^ 0xc2000000;  /* 0x100e54cf4 */
    t147 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x4);  /* 0x100e54cf8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x4) = t147 ^ 0xc2000000;  /* 0x100e54d00 */
    t148 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x5);  /* 0x100e54d04 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x5) = (t148 - (t148 & 0xc2000000)) - 0xc2000000;  /* 0x100e54d14 */
    t149 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x6);  /* 0x100e54d18 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x6) = t149 ^ 0xc2000000;  /* 0x100e54d24 */
    t150 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x7);  /* 0x100e54d28 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x7) = t150 ^ 0xc2000000;  /* 0x100e54d34 */
    t151 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x8);  /* 0x100e54d38 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x8) = t151 ^ 0xc2000000;  /* 0x100e54d40 */
    t152 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x9);  /* 0x100e54d44 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x9) = t152 ^ 0xc2000000;  /* 0x100e54d50 */
    t153 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xa);  /* 0x100e54d54 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xa) = (t153 - (t153 & 0xc2000000)) + 0xc2000000;  /* 0x100e54d64 */
    t154 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xb);  /* 0x100e54d68 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xb) = t154 ^ 0xc2000000;  /* 0x100e54d74 */
    t155 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xc);  /* 0x100e54d78 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xc) = (t155 - (t155 & 0xc2000000)) - 0xc2000000;  /* 0x100e54d8c */
    t156 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xd);  /* 0x100e54d90 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xd) = (t156 - (t156 & 0xc2000000)) + 0xc2000000;  /* 0x100e54da4 */
    t157 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xe);  /* 0x100e54da8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xe) = t157 ^ 0xc2000000;  /* 0x100e54db4 */
    t158 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xf);  /* 0x100e54db8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xf) = (t158 - (t158 & 0xc2000000)) + 0xc2000000;  /* 0x100e54dcc */
    t159 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x10);  /* 0x100e54dd0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x10) = t159 ^ 0xc2000000;  /* 0x100e54ddc */
    t160 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x11);  /* 0x100e54de0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x11) = t160 ^ 0xc2000000;  /* 0x100e54dec */
    t161 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x12);  /* 0x100e54df0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x12) = t161 ^ 0xc2000000;  /* 0x100e54df8 */
    t162 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x13);  /* 0x100e54dfc */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x13) = t162 ^ 0xc2000000;  /* 0x100e54e04 */
    t163 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x14);  /* 0x100e54e08 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x14) = t163 ^ 0xc2000000;  /* 0x100e54e10 */
    t164 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x15);  /* 0x100e54e14 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x15) = t164 ^ 0xc2000000;  /* 0x100e54e1c */
    t165 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x16);  /* 0x100e54e20 */
    t166 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x17);  /* 0x100e54e28 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x16) = t165 ^ 0xc2000000;  /* 0x100e54e30 */
    t167 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x18);  /* 0x100e54e3c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x17) = (t166 - (t166 & 0xc2000000)) - 0xc2000000;  /* 0x100e54e4c */
    t168 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x19);  /* 0x100e54e50 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x18) = t167 ^ 0xc2000000;  /* 0x100e54e60 */
    t169 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x1a);  /* 0x100e54e64 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x19) = (t168 - (t168 & 0xc2000000)) + 0xc2000000;  /* 0x100e54e74 */
    t170 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x1b);  /* 0x100e54e78 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x1a) = (t169 - (t169 & 0xc2000000)) - 0xc2000000;  /* 0x100e54e88 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x1b) = (t170 & 0xc2000000) | (t170 & 0xc2000000) ^ 0xc2000000;  /* 0x100e54e98 */
L_100e54e9c:;
    t171 = *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0))));  /* 0x100e54eac */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) = (t171 & 0xc2000000) | (0xc2000000 & ~ t171);  /* 0x100e54ec4 */
    t172 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x1);  /* 0x100e54ecc */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x1) = t172 ^ 0xc2000000;  /* 0x100e54ed4 */
    t173 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x2);  /* 0x100e54ed8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x2) = (t173 - (t173 & 0xc2000000)) - 0xc2000000;  /* 0x100e54eec */
    t174 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x3);  /* 0x100e54ef0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x3) = (t174 - (t174 & 0xc2000000)) - 0xc2000000;  /* 0x100e54f04 */
    t175 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x4);  /* 0x100e54f14 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x4) = t175 ^ 0xc2000000;  /* 0x100e54f20 */
    t176 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x5);  /* 0x100e54f24 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x5) = t176 ^ 0xc2000000;  /* 0x100e54f2c */
    t177 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x6);  /* 0x100e54f30 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x6) = (t177 | 0xc2000000) & (0xc2000000 | ~ t177);  /* 0x100e54f4c */
    t178 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x7);  /* 0x100e54f50 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x7) = t178 ^ 0xc2000000;  /* 0x100e54f5c */
    t179 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x8);  /* 0x100e54f60 */
    t180 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x9);  /* 0x100e54f6c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x8) = t179 ^ 0xc2000000;  /* 0x100e54f78 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x9) = (0xc2000000 & ~ t180) | (t180 & 0xc2000000) ^ 0xc2000000;  /* 0x100e54f88 */
    t181 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xa);  /* 0x100e54f90 */
    t182 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xb);  /* 0x100e54f9c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xa) = t181 ^ 0xc2000000;  /* 0x100e54fa8 */
    t183 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xc);  /* 0x100e54fb4 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xb) = (t182 & 0xc2000000) | (0xc2000000 & ~ t182);  /* 0x100e54fc0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xc) = (0xc2000000 | ~ t183) & (t183 | 0xc2000000);  /* 0x100e54fd0 */
    t184 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xd);  /* 0x100e54fd8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xd) = (0xc2000000 & ~ t184) | (t184 & 0xc2000000);  /* 0x100e54fec */
    t185 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xe);  /* 0x100e54ff0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xe) = (0xc2000000 & ~ t185) | (t185 & 0xc2000000);  /* 0x100e55008 */
    t186 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0xf);  /* 0x100e5500c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0xf) = (0xc2000000 & ~ t186) | (t186 & 0xc2000000);  /* 0x100e55024 */
    t187 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x10);  /* 0x100e55028 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x10) = (t187 - (t187 & 0xc2000000)) + 0xc2000000;  /* 0x100e5503c */
    t188 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x11);  /* 0x100e55040 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x11) = (t188 - (t188 & 0xc2000000)) + 0xc2000000;  /* 0x100e55050 */
    t189 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x12);  /* 0x100e55054 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x12) = (t189 & 0xc2000000) | (t189 & 0xc2000000);  /* 0x100e55068 */
    t190 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x13);  /* 0x100e5506c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x13) = (t190 - (t190 & 0xc2000000)) + 0xc2000000;  /* 0x100e5507c */
    t191 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x14);  /* 0x100e55080 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x14) = (t191 | 0xc2000000) & (t191 | 0xc2000000);  /* 0x100e55094 */
    t192 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x15);  /* 0x100e5509c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x15) = (0xc2000000 & ~ t192) | (t192 & 0xc2000000);  /* 0x100e550ac */
    t193 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x16);  /* 0x100e550b0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x16) = (t193 & 0xc2000000) | (0xc2000000 & ~ t193);  /* 0x100e550c4 */
    t194 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x17);  /* 0x100e550c8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x17) = t194 ^ 0xc2000000;  /* 0x100e550d0 */
    t195 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x18);  /* 0x100e550d4 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x18) = (t195 & 0xc2000000) | (0xc2000000 & ~ t195);  /* 0x100e550f0 */
    t196 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x19);  /* 0x100e550f4 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x19) = (t196 - (t196 & 0xc2000000)) + 0xc2000000;  /* 0x100e55108 */
    t197 = (0xb6ec4620 | (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000530)) + (0x1)))) & ~ (0xb6ec4620 ^ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000530)) + (0x1))));  /* 0x100e55110 */
    t198 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x1a);  /* 0x100e55114 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x1a) = t198 ^ 0xc2000000;  /* 0x100e55124 */
    t199 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + ((((t142 + 0xc2000000) >> 0xc2000000) != 0x3b7b0000 ? 1 : 0)))) + 0x1b);  /* 0x100e55134 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000560)) + 0x1b) = t199 ^ 0xc2000000;  /* 0x100e55140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x1780)) + (((t197 + 0xd8de0000) < 0xadc10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e55158 */
    return 0;  /* 0x100e55158 */
L_100e5515c:;
    *(uint64_t *)(0xc2000000) = 0xc2000000;  /* 0x100e55160 */
    t200 = ((((((fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x40))) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100e5518c */
    t201 = (((((((t200 - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100e551cc */
    t202 = sub_100e4bdd0(0, 0xc2000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0xb8), 0x1700000, 0xa3c40000);  /* 0x100e551d4 */
L_100e551e0:;
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100e55240 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = ((t201 - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100e55260 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd0) = (((t201 - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100e5526c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = ((((t201 - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100e55278 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf0) = (((((t201 - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100e55284 */
    t203 = (((((((t201 - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100e55294 */
    t204 = sub_100e4bdd0(t202, 0x1c4082000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0xb8), 0x1700000, 0xa3c40000);  /* 0x100e552cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2001750)) + (0x0)));  /* runtime-computed target */  /* 0x100e552ec */
    return 0;  /* 0x100e552ec */
}