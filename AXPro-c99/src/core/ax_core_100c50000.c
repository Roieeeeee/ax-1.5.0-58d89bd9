/* helpers around 0x100c50000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100c50584(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c50584 */
{
    uint64_t v8_870 = 0;  /* reconstructed temporary */
    uint64_t v8_b4c = 0;  /* reconstructed temporary */
    uint64_t v9_b50 = 0;  /* reconstructed temporary */
    uint64_t v9_c5c = 0;  /* reconstructed temporary */
    uint64_t v9_c68 = 0;  /* reconstructed temporary */
    uint64_t v11_b34 = 0;  /* reconstructed temporary */
    uint64_t v12_800 = 0;  /* reconstructed temporary */
    uint64_t v12_b90 = 0;  /* reconstructed temporary */
    uint64_t v13_b18 = 0;  /* reconstructed temporary */
    uint64_t v14_b10 = 0;  /* reconstructed temporary */
    uint64_t v15_bd4 = 0;  /* reconstructed temporary */
    uint64_t v15_c3c = 0;  /* reconstructed temporary */
    uint64_t v15_c70 = 0;  /* reconstructed temporary */
    uint64_t v17_be4 = 0;  /* reconstructed temporary */
    uint64_t v17_c48 = 0;  /* reconstructed temporary */
    uint64_t v17_c88 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76310, (a2 < 0x2 ? 1 : 0) ^ ((a3 >> 0x18) == 0x0 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1)));  /* table 101d76310, 64 entries */  /* 0x100c50724 */
    return 0;  /* 0x100c50724 */
L_100c50728:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x30)) == 0x4)) goto L_100c50858;  /* 0x100c5075c */
L_100c50760:;
    uint64_t t_778 = sub_100c4f18c(a0, (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c50778 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50794 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50798 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c5079c */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c5080c;  /* 0x100c507cc */
L_100c507d0:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)))) = *(uint32_t *)(a0 + 0x34);  /* 0x100c507d0 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x2)) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c507d4 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4)) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c507d8 */
    /* decoy store removed: slot never read */
    v12_800 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50800 */
    if (((/* subs */ 0) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c5080c;  /* 0x100c50808 */
    goto L_100c507d0;  /* 0x100c50808 */
L_100c5080c:;
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c5080c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((/* subs */ 0) + 0x4c)) < a2)) goto L_100c509e4;  /* 0x100c50830 */
L_100c50834:;
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c50a40;  /* 0x100c50854 */
    goto L_100c50b4c;  /* 0x100c50854 */
L_100c50858:;
    v8_870 = (a2 | (*(uint32_t *)(a0 + 0xd0))) * (a2 & (*(uint32_t *)(a0 + 0xd0))) + ((*(uint32_t *)(a0 + 0xd0)) & ~ a2) * (a2 & (*(uint32_t *)(a0 + 0xd0)));  /* 0x100c50870 */
    uint64_t t_890 = sub_100c4f18c(a0, (v8_870 - 0x38510000) - (*(uint32_t *)(a0 + 0xd0)) + 0x38510000, a2, a3, a4, a5);  /* 0x100c50890 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = a2;  /* 0x100c508a8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c508b8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c508c0 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c50928;  /* 0x100c508e0 */
L_100c508e4:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0)))) = /* subs */ 0;  /* 0x100c508e8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c508f8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50900 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c50928;  /* 0x100c50924 */
    goto L_100c508e4;  /* 0x100c50924 */
L_100c50928:;
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)))) {
        goto L_100c509dc;  /* 0x100c50944 */
    }
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50950 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) - (*(uint32_t *)(a0 + 0xd0));  /* 0x100c50964 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = *(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0);  /* 0x100c50968 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c509d8;  /* 0x100c50990 */
L_100c50994:;
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)))) = *(uint32_t *)(a0 + 0x34);  /* 0x100c50994 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x2)) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) - (*(uint32_t *)(a0 + 0xd0));  /* 0x100c509a8 */
    *(uint16_t *)(((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4)) = *(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0);  /* 0x100c509ac */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) - (*(uint32_t *)(a0 + 0xd0)) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c509d8;  /* 0x100c509d4 */
    goto L_100c50994;  /* 0x100c509d4 */
L_100c509d8:;
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c509d8 */
L_100c509dc:;
    goto L_100c50b60;  /* 0x100c509e0 */
L_100c509e4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((/* subs */ 0) + 0x50)) == (*(uint32_t *)(a0 + 0xd0)))) {
    L_100c50a04:;
        uint64_t t_a04 = sub_100d7dea4(*(uint64_t *)((/* subs */ 0) + 0x50), (v8_870 - 0x38510000) - (*(uint32_t *)(a0 + 0xd0)) + 0x38510000, a2, a3, a4, a5);  /* 0x100c50a04 */
    }
    uint64_t t_a0c = sub_100d7dc8c(0 /* unrenderable argument */, (v8_870 - 0x38510000) - (*(uint32_t *)(a0 + 0xd0)) + 0x38510000, a2, a3, a4, a5);  /* 0x100c50a0c */
    *(uint64_t *)((/* subs */ 0) + 0x50) = t_a0c;  /* 0x100c50a10 */
    *(uint64_t *)((/* subs */ 0) + 0x4c) = a2;  /* 0x100c50a14 */
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c50a40;  /* 0x100c50a3c */
    goto L_100c50b4c;  /* 0x100c50a3c */
L_100c50a40:;
    /* 0x100c50a58: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c50a5c: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c50a64: fmadd s1, s0, s0, s1 */
    /* 0x100c50a68: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c50a84;  /* 0x100c50a80 */
    goto L_100c50b00;  /* 0x100c50a80 */
L_100c50a84:;
    /* 0x100c50a84: fsqrt s1, s1 */
    /* 0x100c50a88: fmov s2, #1.00000000 */
    /* 0x100c50a8c: fdiv s1, s2, s1 */
    /* 0x100c50a90: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100c50a98: st1 {v0.s}[1], [x13] */
    /* 0x100c50a9c: fneg s0, s0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (a2 - (*(uint32_t *)(a0 + 0xd0))) + 0x4)) = *(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c50aa0 */
    /* decoy store removed: slot never read */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c50b30;  /* 0x100c50ac0 */
L_100c50ac4:;
    /* 0x100c50ad0: fsub v0.2s, v1.2s, v0.2s */
    /* 0x100c50ad4: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c50adc: fmadd s1, s0, s0, s1 */
    /* 0x100c50ae0: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c50a84;  /* 0x100c50afc */
L_100c50b00:;
    /* 0x100c50b04: st1 {v0.s}[1], [x13] */
    /* 0x100c50b08: fneg s0, s0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4)) = *(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))));  /* 0x100c50b0c */
    v14_b10 = (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))));  /* 0x100c50b10 */
    v13_b18 = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))) ? 1 : 0);  /* 0x100c50b18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76390, v13_b18));  /* table 101d76390, 64 entries */  /* 0x100c50b2c */
    return 0;  /* 0x100c50b2c */
L_100c50b30:;
    v11_b34 = (a2 > (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))))) ? 1 : 0);  /* 0x100c50b34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76370, v11_b34));  /* table 101d76370, 64 entries */  /* 0x100c50b48 */
    return 0;  /* 0x100c50b48 */
L_100c50b4c:;
    v8_b4c = (a2 << (*(uint32_t *)(a0 + 0xd0))) ^ (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))));  /* 0x100c50b4c */
    v9_b50 = (a2 << (*(uint32_t *)(a0 + 0xd0))) | (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))));  /* 0x100c50b50 */
L_100c50b60:;
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + (v9_b50 & v8_b4c);  /* 0x100c50b60 */
L_100c50b64:;
    return (uint64_t)t_a0c;  /* 0x100c50b84 */
L_100c50b88:;
    v12_b90 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))));  /* 0x100c50b90 */
    /* 0x100c50b94: fmov s0, #0.50000000 */
    /* 0x100c50b98: fmul s0, s8, s0 */
    /* 0x100c50b9c: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c50ba8: fmov s3, #1.00000000 */
L_100c50bb0:;
    /* 0x100c50bbc: fadd v4.2s, v4.2s, v5.2s */
    /* 0x100c50bc0: fmul v4.2s, v4.2s, v1.2s */
    /* 0x100c50bc4: fmul v5.2s, v4.2s, v4.2s */
    /* 0x100c50bcc: fmadd s5, s4, s4, s5 */
    /* 0x100c50bd0: fcmp s5, s2 */
    v15_bd4 = (a2 > (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))))) ? 1 : 0);  /* 0x100c50bd4 */
    /* decoy store removed: slot never read */
    v17_be4 = *(uint32_t *)(((*(uint32_t *)(a0 + 0x34)) + (v9_b50 & v8_b4c)) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))))));  /* 0x100c50be4 */
    ax_indirect_jump(ax_dispatch(0x101d763a0, v15_bd4));  /* table 101d763a0, 64 entries */  /* 0x100c50be8 */
    return 0;  /* 0x100c50be8 */
L_100c50bec:;
    goto L_100c50c04;  /* 0x100c50bec */
L_100c50bf0:;
    /* 0x100c50bf0: fdiv s5, s3, s5 */
    /* 0x100c50bf4: fmov s6, w13 */
    /* 0x100c50bf8: fcmp s5, s6 */
    /* 0x100c50bfc: fcsel s5, s6, s5, gt */
    /* 0x100c50c00: fmul v4.2s, v4.2s, v5.s[0] */
L_100c50c04:;
    /* 0x100c50c04: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c50c10: fsub v5.2s, v5.2s, v4.2s */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint32_t *)((a1) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))))));  /* 0x100c50c14 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c50c20 */
    /* 0x100c50c28: fadd v4.2s, v4.2s, v5.2s */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)((a1) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))))));  /* 0x100c50c2c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x25;  /* 0x100c50c30 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = a3 & (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))));  /* 0x100c50c38 */
    v15_c3c = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)((a1) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))))));  /* 0x100c50c3c */
    *(uint16_t *)(0x101d763a0 + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(a0 + 0x34));  /* 0x100c50c44 */
    v17_c48 = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))));  /* 0x100c50c48 */
    *(uint16_t *)(0x101d763a0) = v17_c48;  /* 0x100c50c4c */
    *(uint16_t *)(0x101d763a0 + 0x4) = v12_b90 + (*(uint32_t *)(a0 + 0x34));  /* 0x100c50c54 */
    *(uint16_t *)(0x101d763a0 + 0x6) = v12_b90 + (*(uint32_t *)(a0 + 0x34));  /* 0x100c50c58 */
    v9_c5c = v12_b90 + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))));  /* 0x100c50c5c */
    *(uint16_t *)(0x101d763a0 + 0x8) = v9_c5c;  /* 0x100c50c60 */
    *(uint16_t *)(0x101d763a0 + 0xa) = v17_c48;  /* 0x100c50c64 */
    v9_c68 = *(uint32_t *)((a1) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))))) + 0x101d763a0;  /* 0x100c50c68 */
    *(uint64_t *)(a0 + 0x40) = v15_c3c;  /* 0x100c50c6c */
    *(uint64_t *)(a0 + 0x48) = v9_c68;  /* 0x100c50c6c */
    v15_c70 = (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))))) + (*(uint32_t *)((a1) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))))))));  /* 0x100c50c70 */
    /* decoy store removed: slot never read */
    v17_c88 = *(uint32_t *)((a1) + (*(uint32_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0)))))))));  /* 0x100c50c88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) + ((v15_c70 == a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c50c8c */
    return 0;  /* 0x100c50c8c */
L_100c50c90:;
    goto L_100c50bb0;  /* 0x100c50c94 */
}

uint64_t sub_100c50c98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c50c98 */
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
    uint64_t v9_f7c = 0;  /* reconstructed temporary */
    uint64_t v9_fdc = 0;  /* reconstructed temporary */
    uint64_t v12_f14 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* 0x100c50cd4: fmov s1, #0.50000000 */
    /* 0x100c50cd8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
    L_100c50e48:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((a4 < 0x1)) {
        L_100c50e70:;
            goto L_100c50eb0;  /* 0x100c50e70 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x50)) == 0x101d76430)) goto L_100c510e0;  /* 0x100c50e90 */
    L_100c50e94:;
        goto L_100c511f4;  /* 0x100c50e98 */
        }
    uint64_t t_ea0 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c50ea0 */
L_100c50eb0:;
    /* 0x100c50ecc: cneg w10, w9, mi */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) > q0)) {
        goto L_100c50fc4;  /* 0x100c50ef0 */
    }
    v12_f14 = (0x101d76400 / (/* csinc */ 0)) | (/* csinc */ 0) * (0x101d76400 / (/* csinc */ 0)) & (/* csinc */ 0) + (0x101d76400 / (/* csinc */ 0)) | ~ (/* csinc */ 0) * (0x101d76400 / (/* csinc */ 0)) & ~ (/* csinc */ 0);  /* 0x100c50f14 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) == q0)) goto L_100c50fc4;  /* 0x100c50f44 */
L_100c50f48:;
    v9_f7c = ((/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0) < (*(uint32_t *)(a0 + 0x50)) + ((0x101d76400 / (/* csinc */ 0)) + q0) ? 1 : 0);  /* 0x100c50f7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76460, v9_f7c));  /* table 101d76460, 64 entries */  /* 0x100c50f90 */
    return 0;  /* 0x100c50f90 */
L_100c50f94:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0) == q0)) goto L_100c51118;  /* 0x100c50fb0 */
L_100c50fb4:;
    goto L_100c5111c;  /* 0x100c50fc0 */
L_100c50fc4:;
    v9_fdc = ((/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0) + (/* cinc */ 0) < (*(uint32_t *)(a0 + 0x50)) + (/* cinc */ 0) ? 1 : 0);  /* 0x100c50fdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76460, v9_fdc));  /* table 101d76460, 64 entries */  /* 0x100c50ff0 */
    return 0;  /* 0x100c50ff0 */
L_100c50ff4:;
    *(uint64_t *)(a0 + 0x50) = *(uint32_t *)(a0 + 0x50)) + (/* cinc */ 0;  /* 0x100c50ff8 */
    /* decoy store removed: slot never read */
    if ((a2 > q0)) goto L_100c51238;  /* 0x100c51018 */
L_100c5101c:;
    /* decoy store removed: slot never read */
    if ((a3 < a2)) goto L_100c51044;  /* 0x100c51040 */
    goto L_100c51298;  /* 0x100c51040 */
L_100c51044:;
    /* 0x100c5104c: dup v3.2s, v0.s[0] */
    /* 0x100c51064: fmla v2.2s, v3.2s, v1.2s */
    t1 = ((a2 < q0 ? a2 + q0 : a2) - 0x5cc10000) - (/* csinc */ 0) - (/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0);  /* 0x100c51074 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d764c0, ((a2 - (/* csinc */ 0) - (/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0)) < a3 ? 1 : 0));  /* 0x100c5108c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100c51094 */
    return 0;  /* 0x100c51094 */
L_100c51098:;
    /* 0x100c510ac: fmla v2.2s, v3.2s, v1.2s */
    t3 = ((t1 + 0x5cc10000) < (*(uint32_t *)(a1)) ? (t1 + 0x5cc10000) + (*(uint32_t *)(a1)) : t1 + 0x5cc10000) - 0x5cc10000;  /* 0x100c510b8 */
    t4 = ((a2 - (/* csinc */ 0) - (/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0)) - (/* csinc */ 0) < a3 ? 1 : 0);  /* 0x100c510c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d764c0, t4));  /* table 101d764c0, 64 entries */  /* 0x100c510dc */
    return 0;  /* 0x100c510dc */
L_100c510e0:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x38)) + q0) == (*(uint32_t *)(a1)))) goto L_100c51198;  /* 0x100c51104 */
L_100c51108:;
    goto L_100c5119c;  /* 0x100c51114 */
L_100c51118:;
L_100c5111c:;
    t5 = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a0 + 0x50)) + (/* cinc */ 0) ? *(uint32_t *)(a1) : *(uint32_t *)(a0 + 0x50)) + (/* cinc */ 0);  /* 0x100c51120 */
    t6 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, q0 / t_ea0, a5);  /* 0x100c51128 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)))) goto L_100c5120c;  /* 0x100c51150 */
L_100c51154:;
    t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100c51160 */
    t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, q0 / t_ea0, a5);  /* 0x100c51168 */
    *(uint64_t *)(a0 + 0x50) = *(uint32_t *)(a0 + 0x50)) + (/* cinc */ 0;  /* 0x100c51170 */
    *(uint64_t *)(a0 + 0x58) = t5;  /* 0x100c51170 */
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a1)))) goto L_100c51238;  /* 0x100c51194 */
    goto L_100c5101c;  /* 0x100c51194 */
L_100c51198:;
L_100c5119c:;
    t9 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, q0 / t_ea0, a5);  /* 0x100c511a8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == q0)) {
    L_100c511d0:;
        t10 = (uint64_t)_memcpy(t9, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0);  /* 0x100c511dc */
        t11 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, q0 / t_ea0, a5);  /* 0x100c511e4 */
    }
    *(uint64_t *)(a0 + 0x54) = (q0 > 0x101d76490 ? q0 : 0x101d76490);  /* 0x100c511ec */
L_100c511f4:;
    *(uint64_t *)(((t9) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c511f8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + q0;  /* 0x100c51204 */
    goto L_100c5137c;  /* 0x100c51208 */
L_100c5120c:;
    *(uint64_t *)(a0 + 0x50) = *(uint32_t *)(a0 + 0x50)) + (/* cinc */ 0;  /* 0x100c51210 */
    *(uint64_t *)(a0 + 0x58) = t5;  /* 0x100c51210 */
    /* decoy store removed: slot never read */
    if (((q0 > 0x101d76490 ? q0 : 0x101d76490) > q0)) goto L_100c51238;  /* 0x100c51234 */
    goto L_100c5101c;  /* 0x100c51234 */
L_100c51238:;
    /* 0x100c51240: smull x8, w22, w8 */
    t12 = ((0x2aaa0000 >> q0) + (0x2aaa0000 >> q0) * q0 - (q0 > 0x101d76490 ? q0 : 0x101d76490) < q0 ? (((0x2aaa0000 >> q0) + (0x2aaa0000 >> q0) * q0 - (q0 > 0x101d76490 ? q0 : 0x101d76490) - 0x59820000) + q0) + 0x59820000 : (0x2aaa0000 >> q0) + (0x2aaa0000 >> q0) * q0 - (q0 > 0x101d76490 ? q0 : 0x101d76490));  /* 0x100c51270 */
    /* decoy store removed: slot never read */
    if ((t9 < (q0 > 0x101d76490 ? q0 : 0x101d76490))) goto L_100c51044;  /* 0x100c51294 */
L_100c51298:;
    /* 0x100c51298: dup v3.2s, v0.s[0] */
    /* 0x100c512b0: fmla v2.2s, v3.2s, v1.2s */
    t13 = (/* csinc */ 0) - (/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0) & (q0 > 0x101d76490 ? q0 : 0x101d76490);  /* 0x100c512b8 */
    t14 = (/* csinc */ 0) - (/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0) ^ (q0 > 0x101d76490 ? q0 : 0x101d76490);  /* 0x100c512bc */
    t15 = (/* csinc */ 0) - (/* csinc */ 0) - (/* subs */ 0) + ((/* csinc */ 0) - (/* subs */ 0) & q0) + (t12 > q0 ? t12 - q0 : t12);  /* 0x100c512c4 */
    /* decoy store removed: slot never read */
    if (((t14 + t13) > t9)) goto L_100c5132c;  /* 0x100c512e0 */
L_100c512e4:;
    /* 0x100c512f8: fmla v2.2s, v3.2s, v1.2s */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) + (t14 + t13) > t9)) goto L_100c5132c;  /* 0x100c51328 */
    goto L_100c512e4;  /* 0x100c51328 */
L_100c5132c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d764d0, q0));  /* table 101d764d0, 64 entries */  /* 0x100c5133c */
    return 0;  /* 0x100c5133c */
L_100c51340:;
    /* 0x100c51348: smull x9, w20, w9 */
    t16 = ((0x2aaa0000 >> (*(uint32_t *)(a1))) + (0x2aaa0000 >> (*(uint32_t *)(a1))) * (*(uint32_t *)(a1)) - t9) + (*(uint32_t *)(a1));  /* 0x100c51360 */
    t17 = (((0x2aaa0000 >> (*(uint32_t *)(a1))) + (0x2aaa0000 >> (*(uint32_t *)(a1))) * (*(uint32_t *)(a1)) - t9) < (*(uint32_t *)(a1)) ? t16 : (0x2aaa0000 >> (*(uint32_t *)(a1))) + (0x2aaa0000 >> (*(uint32_t *)(a1))) * (*(uint32_t *)(a1)) - t9);  /* 0x100c51368 */
    /* 0x100c51374: fmla v1.2s, v2.2s, v0.s[0] */
    *(uint64_t *)((t6 + (*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = *(uint32_t *)(a1);  /* 0x100c51378 */
L_100c5137c:;
    return (uint64_t)t11;  /* 0x100c51398 */
}

uint64_t sub_100c5139c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5139c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* 0x100c513c8: fmov s8, s1 */
    /* decoy store removed: slot never read */
    /* 0x100c513e8: fmov s1, #0.50000000 */
    /* 0x100c513ec: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
    L_100c5150c:;
        /* 0x100c51510: fmov s9, s2 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x54)) < (a2 + 0x1) + (*(uint32_t *)(a0 + 0x50)))) {
        L_100c51548:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d76540, a2 >> 0x1f));  /* table 101d76540, 64 entries */  /* 0x100c51558 */
            return 0;  /* 0x100c51558 */
        }
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101d76540, a2 >> 0x1f)) == (*(uint32_t *)(a0 + 0x54)))) {
        L_100c5157c:;
            goto L_100c51800;  /* 0x100c51580 */
            }
        /* decoy store removed: slot never read */
        t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c5158c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
        L_100c515b4:;
            t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c515c0 */
            t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c515c8 */
            *(uint64_t *)(a0 + 0x54) = a2 + 0x1) + (*(uint32_t *)(a0 + 0x50);  /* 0x100c515d0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d76540, a2 >> 0x1f));  /* table 101d76540, 64 entries */  /* 0x100c515e8 */
            return 0;  /* 0x100c515e8 */
            }
        /* decoy store removed: slot never read */
        if (((ax_dispatch(0x101d76540, a2 >> 0x1f)) == q0)) goto L_100c517a4;  /* 0x100c51608 */
    L_100c5160c:;
        goto L_100c517a8;  /* 0x100c51618 */
        }
    *(uint64_t *)(a0 + 0x54) = a2 + 0x1) + (*(uint32_t *)(a0 + 0x50);  /* 0x100c51620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76540, a2 >> 0x1f));  /* table 101d76540, 64 entries */  /* 0x100c51638 */
    return 0;  /* 0x100c51638 */
L_100c5163c:;
    /* 0x100c51640: ucvtf s10, w21 */
    /* 0x100c51644: fsub s9, s9, s8 */
    /* 0x100c5164c: dup v11.2s, v0.s[0] */
L_100c51650:;
    /* 0x100c51650: ucvtf s0, w23 */
    /* 0x100c51654: fdiv s0, s0, s10 */
    /* 0x100c51658: fmadd s0, s0, s9, s8 */
    ___sincosf_stret(t3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5165c */
    /* 0x100c51668: fmla v12.2s, v11.2s, v1.2s */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)))) {
    L_100c5168c:;
        *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) & q0) + ((*(uint32_t *)(a0 + 0x50)) | q0);  /* 0x100c516a4 */
        /* decoy store removed: slot never read */
        if ((q0 == a2)) goto L_100c5181c;  /* 0x100c516cc */
        goto L_100c5179c;  /* 0x100c516cc */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) & q0) + ((*(uint32_t *)(a0 + 0x50)) | q0) == q0)) {
    L_100c516f0:;
        goto L_100c51704;  /* 0x100c516fc */
    }
L_100c51704:;
    t4 = (q0 > (((*(uint32_t *)(a0 + 0x50)) & q0) + ((*(uint32_t *)(a0 + 0x50)) | q0) + q0) ? q0 : ((*(uint32_t *)(a0 + 0x50)) & q0) + ((*(uint32_t *)(a0 + 0x50)) | q0) + q0);  /* 0x100c51708 */
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c51710 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == q0)) goto L_100c51750;  /* 0x100c51734 */
L_100c51738:;
    t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0);  /* 0x100c51744 */
    t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, a4, a5);  /* 0x100c5174c */
L_100c51750:;
    *(uint64_t *)(a0 + 0x54) = t4;  /* 0x100c51754 */
    *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) & q0) + ((*(uint32_t *)(a0 + 0x50)) | q0);  /* 0x100c51770 */
    /* decoy store removed: slot never read */
    if ((q0 == a2)) goto L_100c5181c;  /* 0x100c51798 */
L_100c5179c:;
    goto L_100c51650;  /* 0x100c517a0 */
L_100c517a4:;
L_100c517a8:;
    t8 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, a4, a5);  /* 0x100c517b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((q0 + q0) + 0x90)) + (((*(uint64_t *)(a0 + 0x58)) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c517d8 */
    return 0;  /* 0x100c517d8 */
L_100c517dc:;
    t9 = (uint64_t)_memcpy(t8, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0);  /* 0x100c517e8 */
    t10 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << q0, a3, a4, a5);  /* 0x100c517f0 */
L_100c517f4:;
    *(uint64_t *)(a0 + 0x54) = (q0 > (ax_dispatch(0x101d76580, (q0 == a2 ? 1 : 0))) ? q0 : ax_dispatch(0x101d76580, (q0 == a2 ? 1 : 0)));  /* 0x100c517f8 */
L_100c51800:;
    *(uint64_t *)(((t8) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c51804 */
    *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) & q0) + ((*(uint32_t *)(a0 + 0x50)) | q0);  /* 0x100c51818 */
L_100c5181c:;
    return (uint64_t)t10;  /* 0x100c51840 */
}

uint64_t sub_100c51844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c51844 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* 0x100c51874: fmov s1, #0.50000000 */
    /* 0x100c51878: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
    L_100c518fc:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100c5192c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100c5192c */
        }
        { /* branch to 0x100c50c98 outside this function */ }  /* 0x100c51930 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d6cae0)) {
    L_100c51954:;
        goto L_100c519f0;  /* 0x100c51958 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x0)) {
    L_100c5197c:;
        goto L_100c51998;  /* 0x100c51990 */
    }
L_100c51998:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2 << 0x2, a3 << 0x2, 0x0, a5);  /* 0x100c519a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (((*(uint64_t *)(a0 + 0x58)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c519c8 */
    return 0;  /* 0x100c519c8 */
L_100c519cc:;
    t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c519d8 */
    t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3 << 0x2, 0x0, a5);  /* 0x100c519e0 */
L_100c519e4:;
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1);  /* 0x100c519e8 */
L_100c519f0:;
    *(uint64_t *)(((t1) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c519f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c51a00 */
    return (uint64_t)t3;  /* 0x100c51a14 */
}

uint64_t sub_100c51a18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c51a18 */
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
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x690];
    /* 0x100c51a48: fmov s4, s0 */
    /* decoy store removed: slot never read */
    /* 0x100c51a64: fmov s0, #0.50000000 */
    /* 0x100c51a68: fcmp s4, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
    L_100c51c40:;
        /* 0x100c51c40: fmov s8, s2 */
        /* 0x100c51c44: fmov s9, s1 */
        /* decoy store removed: slot never read */
        if ((a2 > 0x0)) {
        L_100c51c64:;
            /* 0x100c51c6c: fcmp s0, s4 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            if ((a2 < 0x0)) {
            L_100c51c8c:;
                /* 0x100c51c8c: fcmp s8, s9 */
                /* 0x100c51c98: fmov s0, w9 */
                /* 0x100c51c9c: fmul s1, s9, s0 */
                /* 0x100c51ca8: fdiv s1, s1, s2 */
                /* 0x100c51cac: fmul s0, s8, s0 */
                /* decoy store removed: slot never read */
                /* 0x100c51cbc: fdiv s0, s0, s2 */
                if ((a2 < 0)) goto L_100c51ea0;  /* 0x100c51cc4 */
            L_100c51cc8:;
                /* 0x100c51cc8: fcvtps w21, s1 */
                /* 0x100c51ccc: fcmp s0, #0.0 */
                /* 0x100c51cd4: fcvtzs w9, s0 */
                /* 0x100c51cd8: fcvtzs s1, s0 */
                /* 0x100c51cdc: scvtf s1, s1 */
                /* 0x100c51ce0: fcmp s0, s1 */
                /* 0x100c51cf4: scvtf s0, w8 */
                /* 0x100c51cf8: fcvtzs w22, s0 */
                goto L_100c51ed8;  /* 0x100c51d10 */
            }
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a0 + 0x50)) == ((w22 + 0x93e00fdb) - w21))) {
            L_100c51d34:;
                goto L_100c51e60;  /* 0x100c51d38 */
                }
            /* 0x100c51d44: fmov s0, s4 */
            goto L_100c51dc0;  /* 0x100c51d48 */
            }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x50)) == 0x40c90fdb)) {
        L_100c51d6c:;
            goto L_100c51e08;  /* 0x100c51d78 */
                }
        /* 0x100c51d7c: fabd s10, s8, s9 */
        /* 0x100c51d84: fmov s0, s4 */
        t1 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c51d88 */
        /* 0x100c51d8c: scvtf s0, w0 */
        /* 0x100c51d90: fmul s0, s10, s0 */
        /* 0x100c51d9c: fdiv s0, s0, s1 */
        /* 0x100c51da0: fcvtps w8, s0 */
        /* 0x100c51da4: fdiv s0, s1, s10 */
        /* 0x100c51da8: fcvtzs w9, s0 */
    L_100c51dc0:;
        /* 0x100c51dc0: fmov s1, s9 */
        /* 0x100c51dc4: fmov s2, s8 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100c51dfc:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100c51dfc */
        }
        { /* branch to 0x100c5139c outside this function */ }  /* 0x100c51e00 */
        }
L_100c51e08:;
    t2 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) > ((*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb) ? *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0) : (*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb);  /* 0x100c51e0c */
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, (0x1018ec000 > ((*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb) ? 0x1018ec000 : (*(uint32_t *)(a0 + 0x50)) + 0x40c90fdb), a3, a4, a5);  /* 0x100c51e14 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)))) goto L_100c51e54;  /* 0x100c51e38 */
L_100c51e3c:;
    t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)));  /* 0x100c51e48 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)), a3, a4, a5);  /* 0x100c51e50 */
L_100c51e54:;
    *(uint64_t *)(a0 + 0x54) = t2;  /* 0x100c51e58 */
L_100c51e60:;
    *(uint64_t *)(((t3) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c51e64 */
L_100c51e68:;
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0));  /* 0x100c51e70 */
L_100c51e74:;
    return (uint64_t)t5;  /* 0x100c51e9c */
L_100c51ea0:;
    /* 0x100c51ea0: fcvtzs s2, s1 */
    /* 0x100c51ea4: scvtf s2, s2 */
    /* 0x100c51ea8: fcmp s1, s2 */
    /* 0x100c51eac: movi d2, #0000000000000000 */
    /* 0x100c51eb0: fccmp s1, s2, #0, ne */
    /* 0x100c51eb4: fcvtzs w8, s1 */
    t6 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) + ((*(uint64_t *)(a0 + 0x58)) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1f0)) ? 1 : 0);  /* 0x100c51ec0 */
    /* 0x100c51ec8: scvtf s1, w8 */
    /* 0x100c51ecc: fcvtzs w21, s1 */
    /* 0x100c51ed0: fcvtps w22, s0 */
L_100c51ed8:;
    /* 0x100c51edc: scvtf s0, w21 */
    /* 0x100c51ee8: fmul s0, s0, s1 */
    /* 0x100c51eec: fadd s0, s0, s0 */
    /* 0x100c51ef4: fmov s2, w9 */
    /* 0x100c51ef8: scvtf s3, w22 */
    /* 0x100c51efc: fdiv s0, s0, s2 */
    /* 0x100c51f00: fmul s1, s3, s1 */
    /* 0x100c51f04: fadd s1, s1, s1 */
    /* 0x100c51f08: fdiv s1, s1, s2 */
    /* 0x100c51f0c: fabd s12, s0, s9 */
    /* 0x100c51f10: fabd s10, s8, s1 */
    t7 = (((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) + 0x654b0fdb) + (*(uint32_t *)(a0 + 0x50) - 0x51fb0fdb;  /* 0x100c51f40 */
    /* 0x100c51f4c: fcmp s10, s11 */
    /* 0x100c51f54: fcmp s12, s11 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101d76640, ((((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) < ((/* cinc */ 0) + 0x51fb0fdb) ? 1 : 0));  /* 0x100c51f70 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100c51f78 */
    return 0;  /* 0x100c51f78 */
L_100c51f7c:;
    /* 0x100c51f7c: fcmp s12, s11 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101d76660, ((((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) >= ((/* cinc */ 0) + 0x51fb0fdb) ? 1 : 0));  /* 0x100c51f8c */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100c51f98 */
    return 0;  /* 0x100c51f98 */
L_100c51f9c:;
    /* decoy store removed: slot never read */
    if (((t3 - t2) < 0x3727c5ac)) goto L_100c520f4;  /* 0x100c51fb4 */
L_100c51fb8:;
    t10 = sub_100c50c98(a0, a1, t3, t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x520), a5);  /* 0x100c51fd0 */
    /* 0x100c51fd4: fcmp s10, s11 */
    /* decoy store removed: slot never read */
    if (((t3 - t2) >= 0x3727c5ac)) goto L_100c52110;  /* 0x100c51fec */
    goto L_100c51e74;  /* 0x100c51fec */
L_100c51ff0:;
    t11 = sub_100d7dc8c(0 /* unrenderable argument */, a1, t3, t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x520), a5);  /* 0x100c51ff4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c52058;  /* 0x100c52018 */
L_100c5201c:;
    t12 = (uint64_t)_memcpy(t11, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)));  /* 0x100c52028 */
    t13 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)), t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x520), a5);  /* 0x100c52030 */
    *(uint64_t *)(a0 + 0x54) = ((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb;  /* 0x100c52038 */
    /* 0x100c5203c: fcmp s12, s11 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) >= (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c5207c;  /* 0x100c52054 */
    goto L_100c51f9c;  /* 0x100c52054 */
L_100c52058:;
    *(uint64_t *)(a0 + 0x54) = ((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb;  /* 0x100c5205c */
    /* 0x100c52060: fcmp s12, s11 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) >= (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c5207c;  /* 0x100c52078 */
    goto L_100c51f9c;  /* 0x100c52078 */
L_100c5207c:;
    /* 0x100c5207c: fmov s0, s9 */
    ___sincosf_stret(t13, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)));  /* 0x100c52080 */
    /* 0x100c52090: fmla v9.2s, v1.2s, v0.s[0] */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101d76670, ((*(uint32_t *)(a0 + 0x50)) == (((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) ? 1 : 0));  /* 0x100c520a8 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100c520b0 */
    return 0;  /* 0x100c520b0 */
L_100c520b4:;
    *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) - 0x1bc40000) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) + 0x1bc40000;  /* 0x100c520d4 */
    /* decoy store removed: slot never read */
    if (((t3 - t2) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c520f4;  /* 0x100c520f0 */
    goto L_100c51fb8;  /* 0x100c520f0 */
L_100c520f4:;
    /* 0x100c520f4: fcmp s10, s11 */
    /* decoy store removed: slot never read */
    if (((t3 - t2) >= (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c52110;  /* 0x100c5210c */
    goto L_100c51e74;  /* 0x100c5210c */
L_100c52110:;
    /* 0x100c52110: fmov s0, s8 */
    ___sincosf_stret(0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)));  /* 0x100c52114 */
    /* 0x100c52124: fmla v8.2s, v1.2s, v0.s[0] */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d766b0)) goto L_100c52190;  /* 0x100c52144 */
L_100c52148:;
    goto L_100c522b4;  /* 0x100c5214c */
L_100c52150:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101d76680, ((((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) ? 1 : 0));  /* 0x100c52164 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100c5216c */
    return 0;  /* 0x100c5216c */
L_100c52170:;
    goto L_100c521c4;  /* 0x100c5218c */
L_100c52190:;
    t16 = (((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x520));  /* 0x100c52190 */
    t17 = ((((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) ? 1 : 0);  /* 0x100c52198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x598)) + (t17)));  /* runtime-computed target */  /* 0x100c521ac */
    return 0;  /* 0x100c521ac */
L_100c521b0:;
    t18 = (((t3 - t2) & ~ (t3 - t2) - 0x654b0fdb) + 0x40490fdb) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) + (/* cinc */ 0);  /* 0x100c521b8 */
    goto L_100c5225c;  /* 0x100c521bc */
L_100c521c0:;
L_100c521c4:;
    t19 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)), t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x520), a5);  /* 0x100c521d0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c522bc;  /* 0x100c521f4 */
L_100c521f8:;
    t20 = (uint64_t)_memcpy(t19, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)));  /* 0x100c52204 */
    t21 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)), t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x520), a5);  /* 0x100c5220c */
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) > t18 ? *(uint32_t *)(((uint64_t)ax_frame) + 0x520) : t18);  /* 0x100c52214 */
    *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) - 0x1bc40000) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) + 0x1bc40000;  /* 0x100c52238 */
    /* decoy store removed: slot never read */
    if (((t3 - t2) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c520f4;  /* 0x100c52254 */
    goto L_100c51fb8;  /* 0x100c52254 */
L_100c52258:;
L_100c5225c:;
    t22 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)), t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x520), a5);  /* 0x100c52268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x578)) + (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5228c */
    return 0;  /* 0x100c5228c */
L_100c52290:;
    t23 = (uint64_t)_memcpy(t22, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)));  /* 0x100c5229c */
    t24 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)), t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x520), a5);  /* 0x100c522a4 */
L_100c522a8:;
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) > 0x101d766a0 ? *(uint32_t *)(((uint64_t)ax_frame) + 0x520) : 0x101d766a0);  /* 0x100c522ac */
L_100c522b4:;
    goto L_100c51e68;  /* 0x100c522b8 */
L_100c522bc:;
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) > t18 ? *(uint32_t *)(((uint64_t)ax_frame) + 0x520) : t18);  /* 0x100c522c0 */
    *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) - 0x1bc40000) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)) + 0x1bc40000;  /* 0x100c522e4 */
    /* decoy store removed: slot never read */
    if (((t3 - t2) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x520)))) goto L_100c520f4;  /* 0x100c52300 */
    goto L_100c51fb8;  /* 0x100c52300 */
}

uint64_t sub_100c52304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c52304 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    /* 0x100c52334: fmov s9, s2 */
    /* 0x100c52338: fmov s8, s1 */
    /* 0x100c5233c: fmov s10, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 < 0x1)) {
    L_100c52428:;
        /* decoy store removed: slot never read */
        if ((0x101d76760 < ((a3 + (*(uint32_t *)(a0 + 0x50))) + 0x1))) goto L_100c52494;  /* 0x100c52450 */
        goto L_100c524e0;  /* 0x100c52450 */
    }
    /* 0x100c52458: fcmp s0, s1 */
    /* 0x100c5245c: fcsel s0, s0, s1, ge */
    t1 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c52464 */
    /* decoy store removed: slot never read */
    if ((0x101d76700 < (t1 + (*(uint32_t *)(a0 + 0x50))) + (*(uint32_t *)(a2)))) goto L_100c52494;  /* 0x100c52490 */
    goto L_100c524e0;  /* 0x100c52490 */
L_100c52494:;
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c52498 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)))) {
    L_100c524c0:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c524cc */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c524d4 */
    }
    *(uint64_t *)(a0 + 0x54) = (t1 + (*(uint32_t *)(a0 + 0x50))) + (*(uint32_t *)(a2));  /* 0x100c524dc */
L_100c524e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76720, t1 >> (*(uint32_t *)(a2))));  /* table 101d76720, 64 entries */  /* 0x100c524f4 */
    return 0;  /* 0x100c524f4 */
L_100c524f8:;
    /* 0x100c524f8: fmov s0, s10 */
    ___sincosf_stret(t4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c524fc */
    /* 0x100c52504: ucvtf s10, w22 */
    /* 0x100c52508: fsub s9, s9, s8 */
    /* decoy store removed: slot never read */
    /* 0x100c52518: rev64 v11.2s, v0.2s */
L_100c5251c:;
    /* 0x100c5251c: ucvtf s0, w24 */
    /* 0x100c52520: fdiv s0, s0, s10 */
    /* 0x100c52524: fmadd s0, s0, s9, s8 */
    ___sincosf_stret(0, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c52528 */
    /* 0x100c52530: fmul s4, s0, s3 */
    /* 0x100c52534: fnmul s0, s0, s3 */
    /* 0x100c5253c: fmul s1, s1, s2 */
    /* 0x100c52544: fmul v0.2s, v2.2s, v0.2s */
    /* 0x100c52548: fmla v0.2s, v11.2s, v1.s[0] */
    /* 0x100c52550: fadd v12.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)))) {
    L_100c52574:;
        *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c52584 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a2)) == t1)) goto L_100c526a4;  /* 0x100c525a4 */
        goto L_100c526a0;  /* 0x100c525a4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)))) {
    L_100c525c8:;
        goto L_100c525dc;  /* 0x100c525d4 */
    }
L_100c525dc:;
    t5 = ((*(uint32_t *)(a1)) > (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) ? *(uint32_t *)(a1) : (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)));  /* 0x100c525e0 */
    t6 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c525e8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)))) {
    L_100c52610:;
        t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100c5261c */
        t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100c52624 */
        *(uint64_t *)(a0 + 0x54) = t5;  /* 0x100c5262c */
        *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c52640 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a2)) + (*(uint32_t *)(a1)) == t1)) goto L_100c526a4;  /* 0x100c52660 */
        goto L_100c526a0;  /* 0x100c52660 */
    }
    *(uint64_t *)(a0 + 0x54) = t5;  /* 0x100c52668 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c5267c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2)) + (*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) == t1)) goto L_100c526a4;  /* 0x100c5269c */
L_100c526a0:;
    goto L_100c5251c;  /* 0x100c526a0 */
L_100c526a4:;
    return (uint64_t)t8;  /* 0x100c526c8 */
    /* 0x100c526cc: fmov s1, #1.00000000 */
    /* 0x100c526d0: fsub s1, s1, s0 */
    /* 0x100c526d4: fmul s2, s1, s1 */
    /* 0x100c526d8: fmul s2, s1, s2 */
    /* 0x100c526dc: fmov s3, #3.00000000 */
    /* 0x100c526e0: fmul s3, s1, s3 */
    /* 0x100c526e4: fmul s1, s1, s3 */
    /* 0x100c526e8: fmul s1, s1, s0 */
    /* 0x100c526ec: fmul s3, s3, s0 */
    /* 0x100c526f0: fmul s3, s3, s0 */
    /* 0x100c526f4: fmul s4, s0, s0 */
    /* 0x100c526f8: fmul s4, s4, s0 */
    /* 0x100c52704: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100c52708: fmla v0.2s, v5.2s, v2.s[0] */
    /* 0x100c52710: fmla v0.2s, v1.2s, v3.s[0] */
    /* 0x100c52718: fmla v0.2s, v1.2s, v4.s[0] */
    return (uint64_t)t8;  /* 0x100c52720 */
}

uint64_t sub_100c52724(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c52724 */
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
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(int32_t *)(a0 + 0x50)) < 0x1)) goto L_100c52a44;  /* 0x100c5281c */
L_100c52820:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = *(uint64_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8);  /* 0x100c52840 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) goto L_100c529d0;  /* 0x100c5285c */
L_100c52860:;
    /* decoy store removed: slot never read */
    if ((a4 < 0x1)) goto L_100c52a1c;  /* 0x100c52878 */
L_100c5287c:;
    /* 0x100c5287c: scvtf s0, w23 */
    /* 0x100c52880: fmov s1, #1.00000000 */
    /* 0x100c52884: fdiv s10, s1, s0 */
L_100c5288c:;
    /* 0x100c5288c: ucvtf s0, w26 */
    /* 0x100c52890: fmul s0, s10, s0 */
    t1 = sub_100c526cc(((uint64_t)ax_frame) + 0xd8, a1, a2, a3, a4, a5);  /* 0x100c528a4 */
    /* 0x100c528a8: fmov s9, s0 */
    /* 0x100c528ac: fmov s8, s1 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)))) {
    L_100c528d0:;
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)))) = s9;  /* 0x100c528d8 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + 0x8)) = s8;  /* 0x100c528d8 */
        *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100c528e4 */
        /* decoy store removed: slot never read */
        if ((0x1 == a4)) goto L_100c52a1c;  /* 0x100c52904 */
        goto L_100c529c8;  /* 0x100c52904 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0)) + 0x1) == 0x0)) {
    L_100c52928:;
        goto L_100c5293c;  /* 0x100c52934 */
    }
L_100c5293c:;
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c52948 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c52970:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5297c */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52984 */
    }
    *(uint64_t *)(a0 + 0x54) = (0x8 > (((*(uint32_t *)(a0)) + 0x1) + 0x1) ? 0x8 : ((*(uint32_t *)(a0)) + 0x1) + 0x1);  /* 0x100c5298c */
    *(uint64_t *)(t2 + (*(uint32_t *)(a0 + 0x50))) = s9;  /* 0x100c52998 */
    *(uint64_t *)((t2 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = s8;  /* 0x100c52998 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100c529a4 */
    /* decoy store removed: slot never read */
    if ((0x1 == a4)) goto L_100c52a1c;  /* 0x100c529c4 */
L_100c529c8:;
    goto L_100c5288c;  /* 0x100c529cc */
L_100c529d0:;
    /* 0x100c529d8: fcmp s16, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2 + 0x30)) + ((0x1 <= a4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c529f0 */
    return 0;  /* 0x100c529f0 */
L_100c529f4:;
    /* 0x100c529f4: fmov s0, w9 */
    /* 0x100c529fc: fmov s1, w8 */
    /* decoy store removed: slot never read */
    t5 = sub_100c52a4c(a0, *(uint32_t *)(a3), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52a18 */
L_100c52a1c:;
    return (uint64_t)t5;  /* 0x100c52a40 */
L_100c52a44:;
    t6 = sub_101724784(t5, *(uint32_t *)(a3), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52a44 */
L_100c52a48:;
    t7 = sub_10172417c(t6, *(uint32_t *)(a3), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c52a48 */
}

uint64_t sub_100c52a4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c52a4c */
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
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* 0x100c52a7c: fmov s14, s7 */
    /* 0x100c52a80: fmov s9, s6 */
    /* 0x100c52a84: fmov s11, s5 */
    /* 0x100c52a88: fmov s12, s4 */
    /* 0x100c52a8c: fmov s13, s3 */
    /* 0x100c52a90: fmov s10, s2 */
    *(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) + 0x30) = *(uint32_t *)(((uint64_t)ax_frame) + 0x150) + 0x101d6c000;  /* 0x100c52aa8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) + 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x150) + 0x101d76000;  /* 0x100c52abc */
    *(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x150) + 0x101d76000;  /* 0x100c52ac8 */
    *(uint64_t *)(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) = *(uint32_t *)(((uint64_t)ax_frame) + 0x150) + 0x101d6c000;  /* 0x100c52acc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c52b38: fmov s8, #0.50000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100c52b44:;
    /* 0x100c52b44: fsub s2, s9, s0 */
    /* 0x100c52b48: fsub s3, s14, s1 */
    /* 0x100c52b4c: fsub s19, s10, s9 */
    /* 0x100c52b50: fsub s6, s13, s14 */
    /* 0x100c52b54: fnmul s18, s6, s2 */
    /* 0x100c52b58: fmadd s6, s19, s3, s18 */
    /* 0x100c52b5c: fsub s7, s12, s9 */
    /* 0x100c52b60: fsub s16, s11, s14 */
    /* 0x100c52b64: fnmul s16, s16, s2 */
    /* 0x100c52b68: fmadd s17, s7, s3, s16 */
    /* 0x100c52b6c: fnmadd s18, s19, s3, s18 */
    /* 0x100c52b70: fcmp s6, #0.0 */
    /* 0x100c52b74: fcsel s18, s6, s18, ge */
    /* 0x100c52b78: fnmadd s6, s7, s3, s16 */
    /* 0x100c52b7c: fcmp s17, #0.0 */
    /* 0x100c52b80: fcsel s6, s17, s6, ge */
    /* 0x100c52b84: fadd s6, s18, s6 */
    /* 0x100c52b88: fmul s6, s6, s6 */
    /* 0x100c52b8c: fmul s3, s3, s3 */
    /* 0x100c52b90: fmadd s2, s2, s2, s3 */
    /* 0x100c52b94: fmul s2, s2, s22 */
    /* 0x100c52b98: fcmp s6, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) + 0x20)) + ((a1 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c52bb0 */
    return 0;  /* 0x100c52bb0 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x150) + 0x101d76000) + ((a1 == (a1 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x150)) ? a1 : *(uint32_t *)(((uint64_t)ax_frame) + 0x150)) ? 1 : 0)));  /* 0x100c52bc4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c52bcc */
    return 0;  /* 0x100c52bcc */
L_100c52bd0:;
    /* 0x100c52bd0: fadd s2, s0, s10 */
    /* 0x100c52bd4: fmul s2, s2, s8 */
    /* 0x100c52bd8: fadd s3, s1, s13 */
    /* 0x100c52bdc: fmul s3, s3, s8 */
    /* 0x100c52be0: fadd s6, s10, s12 */
    /* 0x100c52be4: fmul s6, s6, s8 */
    /* 0x100c52be8: fadd s7, s13, s11 */
    /* 0x100c52bec: fmul s7, s7, s8 */
    /* 0x100c52bf0: fadd s4, s12, s9 */
    /* 0x100c52bf4: fmul s12, s4, s8 */
    /* 0x100c52bf8: fadd s4, s11, s14 */
    /* 0x100c52bfc: fmul s11, s4, s8 */
    /* 0x100c52c00: fadd s4, s2, s6 */
    /* 0x100c52c04: fmul s4, s4, s8 */
    /* 0x100c52c08: fadd s5, s3, s7 */
    /* 0x100c52c0c: fmul s5, s5, s8 */
    /* 0x100c52c10: fadd s6, s6, s12 */
    /* 0x100c52c14: fmul s10, s6, s8 */
    /* 0x100c52c18: fadd s6, s7, s11 */
    /* 0x100c52c1c: fmul s13, s6, s8 */
    /* 0x100c52c20: fadd s6, s4, s10 */
    /* 0x100c52c24: fmul s14, s6, s8 */
    /* 0x100c52c28: fadd s6, s5, s13 */
    /* 0x100c52c2c: fmul s15, s6, s8 */
    /* decoy store removed: slot never read */
    /* 0x100c52c44: fmov s6, s14 */
    /* 0x100c52c4c: fmov s7, s15 */
    /* 0x100c52c50: fmov s9, s22 */
    t2 = sub_100c52a4c(a0, (a1 & (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) + (a1 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))), a2, a3, a4, a5);  /* 0x100c52c54 */
    /* 0x100c52c58: fmov s22, s9 */
    /* 0x100c52c5c: fmov s0, s14 */
    /* 0x100c52c64: fmov s1, s15 */
    goto L_100c52b44;  /* 0x100c52c68 */
L_100c52c6c:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) + 0x10)) + (((*(uint32_t *)(a0)) == (a1 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) ? 1 : 0)));  /* 0x100c52c80 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100c52c88 */
    return 0;  /* 0x100c52c88 */
    goto L_100c52d20;  /* 0x100c52c90 */
L_100c52c94:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x150) + 0x101d76000) + (((*(uint32_t *)(a0)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x150)) ? 1 : 0)));  /* 0x100c52ca8 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100c52cb0 */
    return 0;  /* 0x100c52cb0 */
    goto L_100c52cc8;  /* 0x100c52cc0 */
L_100c52cc4:;
L_100c52cc8:;
    t5 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x150)) > (*(uint32_t *)(a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150)) ? *(uint32_t *)(((uint64_t)ax_frame) + 0x150) : (*(uint32_t *)(a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150)));  /* 0x100c52ccc */
    t6 = sub_100d7dc8c(0 /* unrenderable argument */, (a1 & (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))) + (a1 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x150))), a2, a3, a4, a5);  /* 0x100c52cd4 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x150) + 0x101d76000) + (((*(uint64_t *)(a0 + 0x8)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x150)) ? 1 : 0)));  /* 0x100c52cf0 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100c52cf8 */
    return 0;  /* 0x100c52cf8 */
L_100c52cfc:;
    t8 = (uint64_t)_memcpy(t6, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x150)));  /* 0x100c52d08 */
    t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << (*(uint32_t *)(((uint64_t)ax_frame) + 0x150)), a3, a4, a5);  /* 0x100c52d10 */
L_100c52d14:;
    *(uint64_t *)(a0 + 0x4) = t5;  /* 0x100c52d18 */
L_100c52d20:;
    *(uint64_t *)(t6 + (*(uint32_t *)(a0))) = *(uint32_t *)(((uint64_t)ax_frame) + 0x150);  /* 0x100c52d24 */
    *(uint64_t *)((t6 + (*(uint32_t *)(a0))) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x150);  /* 0x100c52d24 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x150));  /* 0x100c52d30 */
L_100c52d34:;
    return (uint64_t)t9;  /* 0x100c52d58 */
}

uint64_t sub_100c52d5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c52d5c */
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
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(int32_t *)(a0 + 0x50)) < 0x1)) goto L_100c530c4;  /* 0x100c52e54 */
L_100c52e58:;
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)))) goto L_100c5302c;  /* 0x100c52e8c */
L_100c52e90:;
    /* decoy store removed: slot never read */
    if ((a3 < (*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)))) goto L_100c5309c;  /* 0x100c52ea8 */
L_100c52eac:;
    /* 0x100c52eac: scvtf s1, w22 */
    /* 0x100c52eb0: fmov s8, #1.00000000 */
    /* 0x100c52eb4: fdiv s9, s8, s1 */
    /* decoy store removed: slot never read */
L_100c52ec0:;
    /* 0x100c52ec0: ucvtf s1, w25 */
    /* 0x100c52ec4: fmul s3, s9, s1 */
    /* 0x100c52ec8: fsub s1, s8, s3 */
    /* 0x100c52ecc: fmul s2, s1, s1 */
    /* 0x100c52ed0: fadd s1, s1, s1 */
    /* 0x100c52ed4: fmul s1, s3, s1 */
    /* 0x100c52ed8: fmul s4, s3, s3 */
    /* 0x100c52ee0: fmul v10.2s, v3.2s, v1.s[0] */
    /* 0x100c52ee4: fmla v10.2s, v0.2s, v2.s[0] */
    /* 0x100c52eec: fmla v10.2s, v1.2s, v4.s[0] */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x50)) == (*(uint32_t *)(a0 + 0x54)))) {
    L_100c52f10:;
        *(uint64_t *)(a0) = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2));  /* 0x100c52f28 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) == a3)) goto L_100c5309c;  /* 0x100c52f48 */
        goto L_100c53024;  /* 0x100c52f48 */
    }
    t1 = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) | (*(uint32_t *)(a2));  /* 0x100c52f54 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d76890, ((*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) == (*(uint32_t *)(a2)) ? 1 : 0));  /* 0x100c52f68 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100c52f70 */
    return 0;  /* 0x100c52f70 */
L_100c52f74:;
    t3 = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) & (/* cinc */ 0) + (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2)) | (/* cinc */ 0);  /* 0x100c52f84 */
    goto L_100c52f90;  /* 0x100c52f88 */
L_100c52f8c:;
L_100c52f90:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c52f9c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)))) {
    L_100c52fc4:;
        t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c52fd0 */
        t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c52fd8 */
    }
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2)) > t1 ? *(uint32_t *)(a2) : t1);  /* 0x100c52fe0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) & (*(uint32_t *)(a2)) + (*(uint32_t *)(a0)) | (*(uint32_t *)(a2));  /* 0x100c52ffc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) == a3)) goto L_100c5309c;  /* 0x100c53020 */
L_100c53024:;
    goto L_100c52ec0;  /* 0x100c53028 */
L_100c5302c:;
    /* 0x100c53034: fcmp s6, #0.0 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) + (*(uint32_t *)(a2)) + 0x30);  /* 0x100c53040 */
    t8 = *(uint64_t *)((t7) + (((*(uint32_t *)((*(uint64_t *)(a0 + 0x58)) + (*(int32_t *)(a0 + 0x50)) + -0x8)) <= a3 ? 1 : 0)));  /* 0x100c53044 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100c5304c */
    return 0;  /* 0x100c5304c */
L_100c53050:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c53094:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c53094 */
    }
    { /* branch to 0x100c530cc outside this function */ }  /* 0x100c53098 */
L_100c5309c:;
    return (uint64_t)a0;  /* 0x100c530c0 */
L_100c530c4:;
    t9 = sub_101725104(a0, *(uint32_t *)(a2), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c530c4 */
L_100c530c8:;
    t10 = sub_1017249dc(t9, *(uint32_t *)(a2), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c530c8 */
}

uint64_t sub_100c530cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c530cc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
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
    uint8_t ax_frame[0x140];
    /* 0x100c530f8: fmov s8, s5 */
    /* 0x100c530fc: fmov s9, s4 */
    /* 0x100c53100: fmov s11, s3 */
    /* 0x100c53104: fmov s12, s2 */
    /* decoy store removed: slot never read */
    /* 0x100c5311c: fsub s2, s4, s0 */
    /* 0x100c53120: fsub s3, s5, s1 */
    /* 0x100c53124: fsub s4, s12, s4 */
    /* 0x100c53128: fsub s5, s11, s5 */
    /* 0x100c5312c: fnmul s5, s5, s2 */
    /* 0x100c53130: fmadd s4, s4, s3, s5 */
    /* 0x100c53134: fmul s4, s4, s4 */
    /* 0x100c53138: fmov s5, #4.00000000 */
    /* 0x100c5313c: fmul s4, s4, s5 */
    /* 0x100c53140: fmul s3, s3, s3 */
    /* 0x100c53144: fmadd s2, s2, s2, s3 */
    /* 0x100c53148: fmul s2, s2, s6 */
    /* 0x100c5314c: fcmp s4, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) goto L_100c532e4;  /* 0x100c531e8 */
L_100c531ec:;
    /* 0x100c531f0: fmov s10, s6 */
    /* decoy store removed: slot never read */
    if ((a1 == (a1 > 0xa ? a1 : 0xa))) goto L_100c533ac;  /* 0x100c53218 */
L_100c5321c:;
    /* 0x100c5321c: fadd s2, s0, s12 */
    /* 0x100c53220: fmov s4, #0.50000000 */
    /* 0x100c53224: fmul s2, s2, s4 */
    /* 0x100c53228: fadd s3, s1, s11 */
    /* 0x100c5322c: fmul s3, s3, s4 */
    /* 0x100c53230: fadd s5, s12, s9 */
    /* 0x100c53234: fmul s12, s5, s4 */
    /* 0x100c53238: fadd s5, s11, s8 */
    /* 0x100c5323c: fmul s11, s5, s4 */
    /* 0x100c53240: fadd s5, s2, s12 */
    /* 0x100c53244: fmul s13, s5, s4 */
    /* 0x100c53248: fadd s5, s3, s11 */
    /* 0x100c5324c: fmul s14, s5, s4 */
    /* 0x100c53260: fmov s4, s13 */
    /* 0x100c53264: fmov s5, s14 */
    /* 0x100c5326c: fmov s6, s10 */
    t1 = sub_100c530cc(a0, (a1 & 0x1) + (a1 | 0x1), a2, a3, a4, a5);  /* 0x100c53270 */
    /* 0x100c53274: fsub s0, s9, s13 */
    /* 0x100c53278: fsub s1, s8, s14 */
    /* 0x100c5327c: fsub s2, s12, s9 */
    /* 0x100c53280: fsub s3, s11, s8 */
    /* 0x100c53284: fnmul s3, s3, s0 */
    /* 0x100c53288: fmadd s2, s2, s1, s3 */
    /* 0x100c5328c: fmul s2, s2, s2 */
    /* 0x100c53290: fmov s3, #4.00000000 */
    /* 0x100c53294: fmul s2, s2, s3 */
    /* 0x100c53298: fmul s1, s1, s1 */
    /* 0x100c5329c: fmadd s0, s0, s0, s1 */
    /* 0x100c532a0: fmul s0, s0, s10 */
    /* 0x100c532a4: fcmp s2, s0 */
    /* decoy store removed: slot never read */
    if ((a1 < 0)) goto L_100c532e4;  /* 0x100c532bc */
L_100c532c0:;
    /* decoy store removed: slot never read */
    /* 0x100c532d4: fmov s0, s13 */
    /* 0x100c532d8: fmov s1, s14 */
    if (((a1 & 0x1) + (a1 | 0x1) == (a1 > 0xa ? a1 : 0xa))) goto L_100c533ac;  /* 0x100c532e0 */
    goto L_100c5321c;  /* 0x100c532e0 */
L_100c532e4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x101d76900)) {
    L_100c53304:;
        goto L_100c53398;  /* 0x100c53308 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100c5332c:;
        goto L_100c53340;  /* 0x100c53338 */
    }
L_100c53340:;
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, (a1 & 0x1) + (a1 | 0x1), a2, a3, a4, a5);  /* 0x100c5334c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c53374:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3);  /* 0x100c53380 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100c53388 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(uint32_t *)(a0)) + 0x1) ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100c53390 */
L_100c53398:;
    *(uint64_t *)(t2 + (*(uint32_t *)(a0))) = s9;  /* 0x100c5339c */
    *(uint64_t *)((t2 + (*(uint32_t *)(a0))) + 0x8) = s8;  /* 0x100c5339c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100c533a8 */
L_100c533ac:;
    return (uint64_t)t4;  /* 0x100c533d0 */
}

uint64_t sub_100c533d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c533d4 */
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
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* 0x100c53418: fmov s1, #0.50000000 */
    /* 0x100c5341c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) goto L_100c53734;  /* 0x100c535b0 */
L_100c535b4:;
    /* decoy store removed: slot never read */
    if (((a3 ^ 0xfffffff0) == a3)) {
        goto L_100c53b88;  /* 0x100c535d0 */
    }
    t1 = ((((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3) & 0xa0) == 0xa0 ? 0 : ((-81 | ~ ((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3)) == 0x51 ? 1 : 0));  /* 0x100c5360c */
    /* 0x100c5361c: fabd s1, s1, s3 */
    t2 = ((-81 | ~ ((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3)) == 0x51 ? 1 : 0) ^ ((((a3 + (a3 | 0x1f0)) == 0x1 ? a3 | 0xf0 : a3) & 0xa0) == 0xa0 ? 1 : 0);  /* 0x100c53628 */
    /* 0x100c53634: bics wzr, w10, w3 */
    /* 0x100c5363c: ccmp w8, w10, #4, ne */
    /* 0x100c53640: fmov s3, #1.00000000 */
    /* 0x100c53644: fmov s5, #0.50000000 */
    /* 0x100c53648: fcsel s6, s5, s3, eq */
    /* 0x100c5364c: fmov s7, #-1.00000000 */
    /* 0x100c53650: fmadd s1, s1, s6, s7 */
    /* 0x100c53654: fcmp s1, s0 */
    /* 0x100c53658: fabd s2, s2, s4 */
    /* 0x100c5365c: fcsel s0, s0, s1, gt */
    /* 0x100c53668: fcsel s1, s5, s3, ne */
    /* 0x100c5366c: fmadd s1, s2, s1, s7 */
    /* 0x100c53670: fcmp s0, s1 */
    /* 0x100c53674: fcsel s0, s0, s1, mi */
    /* 0x100c53678: fcmp s0, s5 */
    /* 0x100c53684: ccmp w8, w9, #4, pl */
    /* decoy store removed: slot never read */
    if ((((/* cinc */ 0) - t1) == (*(uint32_t *)(a1)))) goto L_100c536a0;  /* 0x100c5369c */
    goto L_100c5375c;  /* 0x100c5369c */
L_100c536a0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x101d76940)) goto L_100c53830;  /* 0x100c536bc */
L_100c536c0:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c536c8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c536d4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint64_t *)(a1)))) goto L_100c536fc;  /* 0x100c536f8 */
    goto L_100c539ec;  /* 0x100c536f8 */
L_100c536fc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)))) goto L_100c53860;  /* 0x100c53718 */
L_100c5371c:;
    t3 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) ^ (/* cinc */ 0) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) & (/* cinc */ 0);  /* 0x100c5372c */
    goto L_100c53864;  /* 0x100c53730 */
L_100c53734:;
    /* 0x100c53734: fcmp s0, s1 */
    /* 0x100c53740: ccmp w8, w9, #4, pl */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)))) goto L_100c536a0;  /* 0x100c53758 */
L_100c5375c:;
    /* 0x100c53760: movi d2, #0000000000000000 */
    /* 0x100c53764: fcsel s1, s2, s0, eq */
    /* 0x100c5376c: fcsel s8, s2, s0, eq */
    /* 0x100c53774: fcsel s3, s2, s0, eq */
    /* decoy store removed: slot never read */
    /* 0x100c53780: fcsel s9, s2, s0, eq */
    /* 0x100c53788: dup v2.2s, v1.s[0] */
    /* 0x100c5378c: fadd v0.2s, v2.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100c5379c: fmov s0, s1 */
    t4 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100c537a8 */
    /* 0x100c537b0: fsub s0, s0, s8 */
    /* 0x100c537b8: fadd s1, s8, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c537c8: fmov s0, s8 */
    t5 = sub_100c51844(a0, fp - (*(uint32_t *)(a1 + 0x4)), *(uint32_t *)(a1 + 0x4), *(uint32_t *)(a1 + 0x4), a4, a5);  /* 0x100c537d4 */
    /* 0x100c537e0: dup v1.2s, v0.s[0] */
    /* 0x100c537e4: fsub v1.2s, v2.2s, v1.2s */
    /* decoy store removed: slot never read */
    t6 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100c537fc */
    /* 0x100c53804: fadd s0, s9, s0 */
    /* 0x100c5380c: fsub s1, s1, s9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c5381c: fmov s0, s9 */
    t7 = sub_100c51844(a0, fp - (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53828 */
    goto L_100c53b64;  /* 0x100c5382c */
L_100c53830:;
    t8 = (ax_dispatch(0x101d76940, ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0))) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53830 */
    t9 = ((ax_dispatch(0x101d76940, ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0))) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100c53838 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76960, t9));  /* table 101d76960, 64 entries */  /* 0x100c5384c */
    return 0;  /* 0x100c5384c */
L_100c53850:;
    t10 = (ax_dispatch(0x101d76940, ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0))) + (/* cinc */ 0);  /* 0x100c53858 */
    goto L_100c5395c;  /* 0x100c5385c */
L_100c53860:;
L_100c53864:;
    t11 = sub_100d7dc8c(0 /* unrenderable argument */, fp - (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53870 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)))) {
    L_100c53898:;
        t12 = (uint64_t)_memcpy(t11, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c538a4 */
        t13 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c538ac */
    }
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2 + 0x4)) > t8 ? *(uint32_t *)(a2 + 0x4) : t8);  /* 0x100c538b4 */
    *(uint64_t *)(t11 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a2);  /* 0x100c538c0 */
    *(uint64_t *)((t11 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1 + 0x4);  /* 0x100c538c0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c538cc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (/* cinc */ 0))) goto L_100c53a20;  /* 0x100c538e8 */
L_100c538ec:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4))))) = *(uint64_t *)(a2);  /* 0x100c538f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53900 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint64_t *)(a2)))) {
        goto L_100c53b4c;  /* 0x100c53924 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a2 + 0x4)))) goto L_100c53a58;  /* 0x100c53944 */
L_100c53948:;
    goto L_100c53a5c;  /* 0x100c53954 */
L_100c53958:;
L_100c5395c:;
    t14 = ((*(uint32_t *)(a2 + 0x4)) > (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) ? *(uint32_t *)(a2 + 0x4) : (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53960 */
    t15 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53968 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)))) {
    L_100c53990:;
        t16 = (uint64_t)_memcpy(t15, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c5399c */
        t17 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c539a4 */
    }
    *(uint64_t *)(a0 + 0x54) = t14;  /* 0x100c539ac */
    *(uint64_t *)(((t15) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(*(uint32_t *)(a1));  /* 0x100c539b8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c539c4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (/* cinc */ 0))) goto L_100c536fc;  /* 0x100c539e8 */
L_100c539ec:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)))) = *(uint32_t *)(a2);  /* 0x100c539f4 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) + 0x8)) = *(uint32_t *)((*(uint32_t *)(a1)) + 0x4);  /* 0x100c539f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53a00 */
    t18 = ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (ax_dispatch(0x101d76980, ((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c53a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d769b0, t18));  /* table 101d769b0, 64 entries */  /* 0x100c53a1c */
    return 0;  /* 0x100c53a1c */
L_100c53a20:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (*(uint32_t *)(a2 + 0x4)))) {
    L_100c53a40:;
        t19 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) & (/* cinc */ 0) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) | (/* cinc */ 0);  /* 0x100c53a50 */
        goto L_100c53abc;  /* 0x100c53a54 */
    L_100c53a58:;
    L_100c53a5c:;
        t20 = ((*(uint32_t *)(a2 + 0x4)) > (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) ? *(uint32_t *)(a2 + 0x4) : (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53a60 */
        t21 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53a68 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)))) {
        L_100c53a90:;
            t22 = (uint64_t)_memcpy(t21, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53a9c */
            t23 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53aa4 */
        }
        *(uint64_t *)(a0 + 0x54) = t20;  /* 0x100c53aac */
        goto L_100c53b50;  /* 0x100c53ab4 */
    }
L_100c53abc:;
    t24 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t20 + 0x30)) + (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c53aec */
    return 0;  /* 0x100c53aec */
L_100c53af0:;
    t25 = (uint64_t)_memcpy(t24, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)));  /* 0x100c53afc */
    t26 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53b04 */
L_100c53b08:;
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2 + 0x4)) > 0x101d76a00 ? *(uint32_t *)(a2 + 0x4) : 0x101d76a00);  /* 0x100c53b0c */
    *(uint64_t *)(((t24) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(t21);  /* 0x100c53b18 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53b24 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)(t20)) + (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)) == (/* cinc */ 0) ? 1 : 0)));  /* 0x100c53b40 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100c53b48 */
    return 0;  /* 0x100c53b48 */
L_100c53b4c:;
L_100c53b50:;
    *(uint64_t *)((t21 + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4)))) = *(uint32_t *)(*(uint32_t *)(a1));  /* 0x100c53b54 */
    *(uint64_t *)(((t21 + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4))) + 0x8)) = *(uint32_t *)(t21 + 0x4);  /* 0x100c53b54 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2 + 0x4));  /* 0x100c53b60 */
L_100c53b64:;
    return (uint64_t)t26;  /* 0x100c53b84 */
L_100c53b88:;
    t28 = sub_10172536c(t26, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2 + 0x4)), *(uint32_t *)(a2 + 0x4), a4, a5);  /* 0x100c53b88 */
}

uint64_t sub_100c53b8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c53b8c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((a3 >> 0x18) == 0x0)) goto L_100c53eb0;  /* 0x100c53c8c */
L_100c53c90:;
    /* 0x100c53c98: fmov s8, s0 */
    /* 0x100c53ca4: movi v0.2s, #0x3f, lsl #24 */
    /* 0x100c53ca8: fadd v9.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x2ae)) goto L_100c53d3c;  /* 0x100c53cc8 */
L_100c53ccc:;
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100c53cdc */
    /* 0x100c53ce4: fadd v9.2s, v1.2s, v0.2s */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == 0x101d76a20)) goto L_100c53d04;  /* 0x100c53d00 */
    goto L_100c53e80;  /* 0x100c53d00 */
L_100c53d04:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a2)))) {
    L_100c53d24:;
        t1 = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) & (/* cinc */ 0) + (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1)) | (/* cinc */ 0);  /* 0x100c53d34 */
        goto L_100c53d90;  /* 0x100c53d38 */
    L_100c53d3c:;
        /* decoy store removed: slot never read */
        if ((t1 == (*(uint32_t *)(a2)))) {
        L_100c53d6c:;
            goto L_100c53df0;  /* 0x100c53d88 */
        }
    L_100c53d90:;
        t2 = ((*(uint32_t *)(a2)) > ((t1 - 0xe8a90000) + (*(uint32_t *)(a2)) + 0xe8a90000) ? *(uint32_t *)(a2) : (t1 - 0xe8a90000) + (*(uint32_t *)(a2)) + 0xe8a90000);  /* 0x100c53d94 */
        t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c53d9c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)))) {
        L_100c53dc4:;
            t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c53dd0 */
            t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c53dd8 */
        }
        *(uint64_t *)(a0 + 0x54) = t2;  /* 0x100c53de0 */
        goto L_100c53e84;  /* 0x100c53de8 */
        }
L_100c53df0:;
    t6 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c53dfc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a2)))) {
    L_100c53e24:;
        t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)));  /* 0x100c53e30 */
        t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a2)), a3, a4, a5);  /* 0x100c53e38 */
    }
    *(uint64_t *)(a0 + 0x54) = ((*(uint32_t *)(a2)) > 0x101d76a70 ? *(uint32_t *)(a2) : 0x101d76a70);  /* 0x100c53e40 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2));  /* 0x100c53e54 */
    /* 0x100c53e5c: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c53e60: fadd v9.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a2)) == (/* cinc */ 0))) goto L_100c53d04;  /* 0x100c53e7c */
L_100c53e80:;
L_100c53e84:;
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(t3));  /* 0x100c53e90 */
    /* 0x100c53ea4: fmov s0, s8 */
    t9 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(t3)), a3, *(uint32_t *)(t3), a5);  /* 0x100c53ea8 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c53eac */
L_100c53eb0:;
    return (uint64_t)t9;  /* 0x100c53ecc */
}

uint64_t sub_100c53ed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c53ed0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a3 >> 0x18) == 0x0)) goto L_100c53ff0;  /* 0x100c53f40 */
L_100c53f44:;
    /* 0x100c53f48: fmov s8, s1 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x30)) | 0x1) == ((*(uint32_t *)(a0 + 0x30)) ^ 0xfffffffe))) {
    L_100c53f78:;
        /* 0x100c53f7c: movi v2.2s, #0x3f, lsl #24 */
        /* 0x100c53f80: fadd v1.2s, v1.2s, v2.2s */
        /* decoy store removed: slot never read */
        /* 0x100c53f8c: movi v2.2s, #0xbf, lsl #24 */
        goto L_100c53fb4;  /* 0x100c53f90 */
    }
    /* 0x100c53f98: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100c53f9c: fadd v1.2s, v1.2s, v2.2s */
    /* decoy store removed: slot never read */
    /* 0x100c53fb0: dup v2.2s, w8 */
L_100c53fb4:;
    /* 0x100c53fb4: fadd v1.2s, v1.2s, v2.2s */
    /* decoy store removed: slot never read */
    t1 = sub_100c533d4(a0, fp - (*(uint32_t *)(a2)), sp + (*(uint32_t *)(a2)), a4, a4, a5);  /* 0x100c53fcc */
    /* 0x100c53fe4: fmov s0, s8 */
    t2 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, *(uint32_t *)(a2), a5);  /* 0x100c53fe8 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c53fec */
L_100c53ff0:;
    return (uint64_t)t2;  /* 0x100c54000 */
}

uint64_t sub_100c54004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c54004 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a3 >> 0x18) == 0x0)) {
    L_100c5406c:;
        /* 0x100c5407c: fmov s1, #0.50000000 */
        /* 0x100c54080: fcmp s0, s1 */
        /* 0x100c5408c: ccmp w8, w9, #4, pl */
        /* decoy store removed: slot never read */
        if (((a3 >> 0x18) == 0x0)) {
        L_100c540a8:;
            t1 = sub_100c533d4(a0, a1, a2, a4, a4, a5);  /* 0x100c540b8 */
            t2 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, a4, a5);  /* 0x100c540cc */
            *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c540d0 */
        }
        return (uint64_t)t2;  /* 0x100c540e4 */
        }
    t3 = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c540f4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c54124:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c54124 */
    }
    { /* branch to 0x100c4f558 outside this function */ }  /* 0x100c54128 */
}

uint64_t sub_100c5412c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5412c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((a4 | a3) | (a5 | a6) >> 0x18) == 0x0)) {
    L_100c54194:;
        t1 = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c541c0 */
        *(uint16_t *)((a5 | a6) + 0x2) = (*(uint16_t *)(a0 + 0x34)) + 0x1;  /* 0x100c541d0 */
        *(uint16_t *)((a5 | a6) + 0x4) = (*(uint16_t *)(a0 + 0x34)) + 0x2;  /* 0x100c541d8 */
        *(uint16_t *)((a5 | a6) + 0x8) = (*(uint16_t *)(a0 + 0x34)) + 0x2;  /* 0x100c541dc */
        *(uint16_t *)(a5 | a6) = *(uint16_t *)(a0 + 0x34);  /* 0x100c541e0 */
        *(uint16_t *)((a5 | a6) + 0x6) = *(uint16_t *)(a0 + 0x34);  /* 0x100c541e4 */
        *(uint16_t *)((a5 | a6) + 0xa) = (*(uint16_t *)(a0 + 0x34)) + 0x3;  /* 0x100c541ec */
        *(uint64_t *)(a0 + 0x48) = (a5 | a6) + 0xc;  /* 0x100c541f4 */
        *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)(a1);  /* 0x100c541fc */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)(a2);  /* 0x100c54214 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + -0x4) = a3;  /* 0x100c54218 */
        *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x40);  /* 0x100c5421c */
        *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c54228 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4) = *(uint32_t *)(a1 + 0x4);  /* 0x100c5422c */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a4;  /* 0x100c54238 */
        *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + 0x14;  /* 0x100c54240 */
        *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c5424c */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint64_t *)(a2);  /* 0x100c54254 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)(a1);  /* 0x100c5426c */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + -0x4) = a5;  /* 0x100c54270 */
        *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x40);  /* 0x100c54274 */
        *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c54280 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x4) = *(uint32_t *)(a2 + 0x4);  /* 0x100c54284 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a6;  /* 0x100c54290 */
        *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + 0x14;  /* 0x100c54298 */
        *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) + 0x1;  /* 0x100c542a4 */
    }
    return (uint64_t)t1;  /* 0x100c542c0 */
}

uint64_t sub_100c542c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c542c4 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a5 >> 0x18) == 0x0)) goto L_100c548b8;  /* 0x100c54468 */
L_100c5446c:;
    /* 0x100c5447c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d76ae0, ((*(uint32_t *)(a0 + 0x50)) == (ax_dispatch(0x101d76ad0, ((a5 >> 0x18) == 0x0 ? 1 : 0))) ? 1 : 0));  /* 0x100c5449c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c544a4 */
    return 0;  /* 0x100c544a4 */
L_100c544a8:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c544b0 */
    *(uint64_t *)(a0 + 0x50) = (((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a) + 0x1) + 0xc8d9423a;  /* 0x100c544cc */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101d76b10, (((((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a) + 0x1) + 0xc8d9423a) == (*(uint64_t *)(a1)) ? 1 : 0));  /* 0x100c544e0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100c544e8 */
    return 0;  /* 0x100c544e8 */
L_100c544ec:;
    /* decoy store removed: slot never read */
    if ((((((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a) + 0x1) + 0xc8d9423a) == 0x0)) {
    L_100c5451c:;
        goto L_100c54560;  /* 0x100c54528 */
    L_100c5452c:;
        /* decoy store removed: slot never read */
        if ((((((*(uint32_t *)(a0 + 0x50)) - 0x86702336) + 0x2) + 0x86702336) == 0x0)) {
        L_100c5454c:;
            goto L_100c545ec;  /* 0x100c54558 */
        }
    L_100c54560:;
        t3 = (0x8 > ((((*(uint32_t *)(a0 + 0x50)) - 0x86702336) + 0x2) + 0x86702336) + (/* cinc */ 0) ? 0x8 : ((((*(uint32_t *)(a0 + 0x50)) - 0x86702336) + 0x2) + 0x86702336) + (/* cinc */ 0));  /* 0x100c54564 */
        t4 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c5456c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c546fc;  /* 0x100c54590 */
    L_100c54594:;
        t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c545a0 */
        t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c545a8 */
        *(uint64_t *)(a0 + 0x54) = t3;  /* 0x100c545b0 */
        *(uint64_t *)(((t4) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a2);  /* 0x100c545bc */
        *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c545c8 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100c54738;  /* 0x100c545e4 */
        goto L_100c546b8;  /* 0x100c545e4 */
        }
L_100c545ec:;
    t7 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c545f8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c54620:;
        t8 = (uint64_t)_memcpy(t7, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5462c */
        t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54634 */
    }
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1);  /* 0x100c5463c */
    *(uint64_t *)(((t7) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(t4);  /* 0x100c54648 */
    *(uint64_t *)(a0 + 0x50) = (((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a) + 0x1) + 0xc8d9423a;  /* 0x100c54664 */
    t10 = (((((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a) + 0x1) + 0xc8d9423a) == (ax_dispatch(0x101d76b40, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c5466c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76b10, t10));  /* table 101d76b10, 64 entries */  /* 0x100c54680 */
    return 0;  /* 0x100c54680 */
L_100c54684:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((((*(uint32_t *)(a0 + 0x50)) - 0xc8d9423a) + 0x1) + 0xc8d9423a))) = *(uint64_t *)(a2);  /* 0x100c5468c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54698 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a2)))) goto L_100c54738;  /* 0x100c546b4 */
L_100c546b8:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((*(uint32_t *)(a0 + 0x50)) + 0x1))) = *(uint64_t *)(a3);  /* 0x100c546c0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c546d4 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a3)))) goto L_100c547fc;  /* 0x100c546f0 */
L_100c546f4:;
    goto L_100c54888;  /* 0x100c546f8 */
L_100c546fc:;
    *(uint64_t *)(a0 + 0x54) = t7;  /* 0x100c54700 */
    *(uint64_t *)(((t4) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a2);  /* 0x100c5470c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54718 */
    t11 = (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (ax_dispatch(0x101d76b70, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a3)) ? 1 : 0))) ? 1 : 0);  /* 0x100c54720 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76b40, t11));  /* table 101d76b40, 64 entries */  /* 0x100c54734 */
    return 0;  /* 0x100c54734 */
L_100c54738:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c54758:;
        goto L_100c5476c;  /* 0x100c54764 */
    }
L_100c5476c:;
    t12 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54778 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c547a0:;
        t13 = (uint64_t)_memcpy(t12, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c547ac */
        t14 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c547b4 */
    }
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c547bc */
    *(uint64_t *)(((t12) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a3);  /* 0x100c547c8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c547dc */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100c547fc;  /* 0x100c547f8 */
    goto L_100c546f4;  /* 0x100c547f8 */
L_100c547fc:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c5481c:;
        goto L_100c54830;  /* 0x100c54828 */
    }
L_100c54830:;
    t15 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c5483c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c5487c;  /* 0x100c54860 */
L_100c54864:;
    t16 = (uint64_t)_memcpy(t15, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54870 */
    t17 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54878 */
L_100c5487c:;
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c54880 */
L_100c54888:;
    *(uint64_t *)(((t15) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a4);  /* 0x100c5488c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54898 */
    /* 0x100c548ac: fmov s0, s8 */
    t18 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a5, 0x1, a5);  /* 0x100c548b0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c548b4 */
L_100c548b8:;
    return (uint64_t)t18;  /* 0x100c548d8 */
}

uint64_t sub_100c548dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c548dc */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a5 >> 0x18) == 0x0)) goto L_100c54f20;  /* 0x100c54a7c */
L_100c54a80:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d76bb0, ((*(uint32_t *)(a0 + 0x50)) == (ax_dispatch(0x101d76ba0, ((a5 >> 0x18) == 0x0 ? 1 : 0))) ? 1 : 0));  /* 0x100c54aac */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c54ab4 */
    return 0;  /* 0x100c54ab4 */
L_100c54ab8:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c54ac0 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54acc */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a1)))) goto L_100c54c54;  /* 0x100c54ae8 */
L_100c54aec:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((*(uint32_t *)(a0 + 0x50)) + 0x1))) = *(uint64_t *)(a2);  /* 0x100c54af4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54b00 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a2)))) goto L_100c54d4c;  /* 0x100c54b1c */
L_100c54b20:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((*(uint32_t *)(a0 + 0x50)) + 0x1))) = *(uint64_t *)(a3);  /* 0x100c54b28 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54b34 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a3)))) goto L_100c54e4c;  /* 0x100c54b50 */
L_100c54b54:;
    goto L_100c54ef8;  /* 0x100c54b58 */
L_100c54b5c:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c54b7c:;
        goto L_100c54b90;  /* 0x100c54b88 */
    }
L_100c54b90:;
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c54b9c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c54c18;  /* 0x100c54bc0 */
L_100c54bc4:;
    t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54bd0 */
    t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54bd8 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > (((*(uint32_t *)(a0 + 0x50)) + 0x1) + 0x1) ? 0x8 : ((*(uint32_t *)(a0 + 0x50)) + 0x1) + 0x1);  /* 0x100c54be0 */
    *(uint64_t *)(((t2) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c54bec */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54bf8 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100c54c54;  /* 0x100c54c14 */
    goto L_100c54aec;  /* 0x100c54c14 */
L_100c54c18:;
    *(uint64_t *)(a0 + 0x54) = (0x8 > (((*(uint32_t *)(a0 + 0x50)) + 0x1) + 0x1) ? 0x8 : ((*(uint32_t *)(a0 + 0x50)) + 0x1) + 0x1);  /* 0x100c54c1c */
    *(uint64_t *)(((t2) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c54c28 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54c34 */
    t5 = (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (ax_dispatch(0x101d76be0, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c54c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76be0, t5));  /* table 101d76be0, 64 entries */  /* 0x100c54c50 */
    return 0;  /* 0x100c54c50 */
L_100c54c54:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c54c74:;
        goto L_100c54c88;  /* 0x100c54c80 */
    }
L_100c54c88:;
    t6 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54c94 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c54d10;  /* 0x100c54cb8 */
L_100c54cbc:;
    t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54cc8 */
    t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54cd0 */
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c54cd8 */
    *(uint64_t *)(((t6) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a2);  /* 0x100c54ce4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54cf0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100c54d4c;  /* 0x100c54d0c */
    goto L_100c54b20;  /* 0x100c54d0c */
L_100c54d10:;
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c54d14 */
    *(uint64_t *)(((t6) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a2);  /* 0x100c54d20 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54d2c */
    t9 = (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (ax_dispatch(0x101d76c10, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c54d34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76c10, t9));  /* table 101d76c10, 64 entries */  /* 0x100c54d48 */
    return 0;  /* 0x100c54d48 */
L_100c54d4c:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c54d74:;
        goto L_100c54d88;  /* 0x100c54d80 */
    }
L_100c54d88:;
    t10 = (0x8 > ((*(uint32_t *)(a0 + 0x50)) & 0x2) + ((*(uint32_t *)(a0 + 0x50)) | 0x2) ? 0x8 : ((*(uint32_t *)(a0 + 0x50)) & 0x2) + ((*(uint32_t *)(a0 + 0x50)) | 0x2));  /* 0x100c54d8c */
    t11 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54d94 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c54e10;  /* 0x100c54db8 */
L_100c54dbc:;
    t12 = (uint64_t)_memcpy(t11, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54dc8 */
    t13 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54dd0 */
    *(uint64_t *)(a0 + 0x54) = t10;  /* 0x100c54dd8 */
    *(uint64_t *)(((t11) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a3);  /* 0x100c54de4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54df0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100c54e4c;  /* 0x100c54e0c */
    goto L_100c54b54;  /* 0x100c54e0c */
L_100c54e10:;
    *(uint64_t *)(a0 + 0x54) = t10;  /* 0x100c54e14 */
    *(uint64_t *)(((t11) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a3);  /* 0x100c54e20 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54e2c */
    t14 = (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (ax_dispatch(0x101d76c40, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c54e34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76c40, t14));  /* table 101d76c40, 64 entries */  /* 0x100c54e48 */
    return 0;  /* 0x100c54e48 */
L_100c54e4c:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c54e7c:;
        goto L_100c54ea0;  /* 0x100c54e98 */
    }
L_100c54ea0:;
    t15 = (0x8 > ((((*(uint32_t *)(a0 + 0x50)) - 0xfebd4e8) + 0x2) + 0xfebd4e8) ? 0x8 : (((*(uint32_t *)(a0 + 0x50)) - 0xfebd4e8) + 0x2) + 0xfebd4e8);  /* 0x100c54ea4 */
    t16 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54eac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c54ed4:;
        t17 = (uint64_t)_memcpy(t16, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c54ee0 */
        t18 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c54ee8 */
    }
    *(uint64_t *)(a0 + 0x54) = t15;  /* 0x100c54ef0 */
L_100c54ef8:;
    *(uint64_t *)(((t16) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a4);  /* 0x100c54efc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c54f08 */
    t19 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a5, a4, a5);  /* 0x100c54f18 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c54f1c */
L_100c54f20:;
    return (uint64_t)t19;  /* 0x100c54f3c */
}

uint64_t sub_100c54f40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c54f40 */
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
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a4 >> 0x18) == 0x0)) goto L_100c553b4;  /* 0x100c55094 */
L_100c55098:;
    /* 0x100c550a4: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x30c)) {
    L_100c550d0:;
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c550d8 */
        *(uint64_t *)(a0 + 0x50) = (((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef) + 0x1) + 0x19c522ef;  /* 0x100c550f4 */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101d76cb0, (((((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef) + 0x1) + 0x19c522ef) == (*(uint64_t *)(a1)) ? 1 : 0));  /* 0x100c55108 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c55110 */
        return 0;  /* 0x100c55110 */
    L_100c55114:;
        /* decoy store removed: slot never read */
        if ((((((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef) + 0x1) + 0x19c522ef) == 0x0)) {
        L_100c55134:;
            goto L_100c55180;  /* 0x100c55140 */
        }
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x2) == 0x0)) {
        L_100c5516c:;
            goto L_100c5521c;  /* 0x100c55178 */
            }
    L_100c55180:;
        t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c5518c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
        L_100c551b4:;
            t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c551c0 */
            t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c551c8 */
        }
        *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) + (/* cinc */ 0) ? 0x8 : ((*(uint32_t *)(a0 + 0x50)) + 0x2) + (/* cinc */ 0));  /* 0x100c551d0 */
        *(uint64_t *)(((t2) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a2);  /* 0x100c551dc */
        *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c551f0 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100c552f0;  /* 0x100c5520c */
    L_100c55210:;
        goto L_100c55384;  /* 0x100c55214 */
        }
L_100c5521c:;
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55228 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c55250:;
        t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5525c */
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55264 */
    }
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50));  /* 0x100c5526c */
    *(uint64_t *)(((t5) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(t2);  /* 0x100c55278 */
    *(uint64_t *)(a0 + 0x50) = (((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef) + 0x1) + 0x19c522ef;  /* 0x100c55294 */
    t8 = (((((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef) + 0x1) + 0x19c522ef) == (ax_dispatch(0x101d76ce0, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c5529c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76cb0, t8));  /* table 101d76cb0, 64 entries */  /* 0x100c552b0 */
    return 0;  /* 0x100c552b0 */
L_100c552b4:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + ((((*(uint32_t *)(a0 + 0x50)) - 0x19c522ef) + 0x1) + 0x19c522ef))) = *(uint64_t *)(a2);  /* 0x100c552bc */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c552d0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a2)))) goto L_100c552f0;  /* 0x100c552ec */
    goto L_100c55210;  /* 0x100c552ec */
L_100c552f0:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c55310:;
        goto L_100c5532c;  /* 0x100c55324 */
    }
L_100c5532c:;
    t9 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55338 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c55378;  /* 0x100c5535c */
L_100c55360:;
    t10 = (uint64_t)_memcpy(t9, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c5536c */
    t11 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55374 */
L_100c55378:;
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c5537c */
L_100c55384:;
    *(uint64_t *)(((t9) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a3);  /* 0x100c55388 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c55394 */
    /* 0x100c553a8: fmov s0, s8 */
    t12 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a4, 0x1, a5);  /* 0x100c553ac */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c553b0 */
L_100c553b4:;
    return (uint64_t)t12;  /* 0x100c553d4 */
}

uint64_t sub_100c553d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c553d8 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a4 >> 0x18) == 0x0)) goto L_100c55824;  /* 0x100c55528 */
L_100c5552c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x323)) {
    L_100c55560:;
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c55568 */
        *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1);  /* 0x100c5557c */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101d76d50, (((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1) == (*(uint64_t *)(a1)) ? 1 : 0));  /* 0x100c55590 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c55598 */
        return 0;  /* 0x100c55598 */
    L_100c5559c:;
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1) == 0x0)) {
        L_100c555bc:;
            goto L_100c55600;  /* 0x100c555c8 */
        }
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x2) == 0x0)) {
        L_100c555ec:;
            goto L_100c5569c;  /* 0x100c555f8 */
            }
    L_100c55600:;
        t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c5560c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
        L_100c55634:;
            t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c55640 */
            t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c55648 */
        }
        *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) + (/* cinc */ 0) ? 0x8 : ((*(uint32_t *)(a0 + 0x50)) + 0x2) + (/* cinc */ 0));  /* 0x100c55650 */
        *(uint64_t *)(((t2) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a2);  /* 0x100c5565c */
        *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c55670 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0))) goto L_100c55768;  /* 0x100c5568c */
    L_100c55690:;
        goto L_100c557f4;  /* 0x100c55694 */
        }
L_100c5569c:;
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c556a8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c556d0:;
        t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c556dc */
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c556e4 */
    }
    *(uint64_t *)(a0 + 0x54) = (0x8 > (*(uint32_t *)(a0 + 0x50)) ? 0x8 : *(uint32_t *)(a0 + 0x50));  /* 0x100c556ec */
    *(uint64_t *)(((t5) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(t2);  /* 0x100c556f8 */
    *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1);  /* 0x100c5570c */
    t8 = (((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1) == (ax_dispatch(0x101d76d80, (((*(uint32_t *)(a0 + 0x50)) + 0x1) == (/* cinc */ 0) ? 1 : 0))) ? 1 : 0);  /* 0x100c55714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76d50, t8));  /* table 101d76d50, 64 entries */  /* 0x100c55728 */
    return 0;  /* 0x100c55728 */
L_100c5572c:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x58)) + (((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1)))) = *(uint64_t *)(a2);  /* 0x100c55734 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c55748 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == (*(uint64_t *)(a2)))) goto L_100c55768;  /* 0x100c55764 */
    goto L_100c55690;  /* 0x100c55764 */
L_100c55768:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x50)) + 0x1) == 0x0)) {
    L_100c55788:;
        goto L_100c5579c;  /* 0x100c55794 */
    }
L_100c5579c:;
    t9 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c557a8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) goto L_100c557e8;  /* 0x100c557cc */
L_100c557d0:;
    t10 = (uint64_t)_memcpy(t9, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c557dc */
    t11 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c557e4 */
L_100c557e8:;
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x2) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x2);  /* 0x100c557ec */
L_100c557f4:;
    *(uint64_t *)(((t9) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a3);  /* 0x100c557f8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c5580c */
    t12 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + 0x1, a4, a4, a5);  /* 0x100c5581c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55820 */
L_100c55824:;
    return (uint64_t)t12;  /* 0x100c55840 */
}

uint64_t sub_100c55844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c55844 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* 0x100c5585c: fmov s8, s1 */
    /* decoy store removed: slot never read */
    /* 0x100c55870: fmov s1, #0.50000000 */
    /* 0x100c55874: fcmp s0, s1 */
    /* 0x100c55878: ccmp w9, #0, #4, pl */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100c5598c;  /* 0x100c558c0 */
L_100c558c4:;
    /* decoy store removed: slot never read */
    if ((a3 < 0x1)) {
    L_100c558e8:;
        /* 0x100c55900: ucvtf s1, w8 */
        /* 0x100c55918: ucvtf s2, w2 */
        /* 0x100c55924: fmul s2, s2, s3 */
        /* 0x100c55928: fdiv s2, s2, s1 */
        /* 0x100c5592c: fmov s1, #-0.50000000 */
        /* 0x100c55930: fadd s0, s0, s1 */
        /* 0x100c55934: movi d1, #0000000000000000 */
        t1 = sub_100c51a18(a0, a1, ((a3 < 0x200 ? a3 : 0x200) > 0x3 ? (a3 < 0x200 ? a3 : 0x200) : 0x3) + 0x13400f4de, a3, a4, a5);  /* 0x100c5593c */
        goto L_100c55970;  /* 0x100c55944 */
    }
    /* 0x100c55948: fmov s1, #-0.50000000 */
    /* 0x100c5594c: fadd s0, s0, s1 */
    t2 = sub_100c50c98(a0, a1, 0x40c90fdb, 0x40c90fdb, 0x40c90fdb, a5);  /* 0x100c55960 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb;  /* 0x100c5596c */
L_100c55970:;
    /* 0x100c55980: fmov s0, s8 */
    t3 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb, a2, 0x40c90fdb, a5);  /* 0x100c55984 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55988 */
L_100c5598c:;
    return (uint64_t)t3;  /* 0x100c5599c */
}

uint64_t sub_100c559a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c559a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x100c559c4: fmov s1, #0.50000000 */
    /* 0x100c559c8: fcmp s0, s1 */
    /* 0x100c559cc: ccmp w8, #0, #4, pl */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100c55ab8;  /* 0x100c55a14 */
L_100c55a18:;
    /* decoy store removed: slot never read */
    if ((a3 < 0x1)) {
    L_100c55a3c:;
        /* 0x100c55a54: ucvtf s1, w8 */
        /* 0x100c55a5c: ucvtf s2, w2 */
        /* 0x100c55a68: fmul s2, s2, s3 */
        /* 0x100c55a6c: fdiv s2, s2, s1 */
        /* 0x100c55a70: movi d1, #0000000000000000 */
        t1 = sub_100c51a18(a0, a1, ((a3 < 0x200 ? a3 : 0x200) > 0x3 ? (a3 < 0x200 ? a3 : 0x200) : 0x3) - 0x1, a3, a4, a5);  /* 0x100c55a78 */
        goto L_100c55aa4;  /* 0x100c55a80 */
    }
    t2 = sub_100c50c98(a0, a1, 0x40c90fdb, 0x40c90fdb, 0x40c90fdb, a5);  /* 0x100c55a94 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb;  /* 0x100c55aa0 */
L_100c55aa4:;
    t3 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) - 0x40c90fdb, a2, 0x40c90fdb, a5);  /* 0x100c55ab0 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55ab4 */
L_100c55ab8:;
    return (uint64_t)t3;  /* 0x100c55ac4 */
}

uint64_t sub_100c55ac8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c55ac8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76df0, ((a2 >> 0x18) == 0x0 ? 1 : 0) ^ (a3 < 0x3 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1)));  /* table 101d76df0, 64 entries */  /* 0x100c55b38 */
    return 0;  /* 0x100c55b38 */
L_100c55b3c:;
    /* 0x100c55b40: fmov s8, s1 */
    /* 0x100c55b48: ucvtf s1, w3 */
    /* 0x100c55b4c: fmov s2, #-1.00000000 */
    /* 0x100c55b50: fadd s2, s1, s2 */
    /* 0x100c55b5c: fmul s2, s2, s3 */
    /* 0x100c55b60: fdiv s2, s2, s1 */
    /* 0x100c55b64: fmov s1, #-0.50000000 */
    /* 0x100c55b68: fadd s0, s0, s1 */
    /* 0x100c55b74: movi d1, #0000000000000000 */
    t1 = sub_100c51a18(a0, a1, a3 + a3, a3, a4, a5);  /* 0x100c55b78 */
    /* 0x100c55b90: fmov s0, s8 */
    t2 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, 0x40c90fdb, a5);  /* 0x100c55b94 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55b98 */
L_100c55b9c:;
    return (uint64_t)t2;  /* 0x100c55bac */
}

uint64_t sub_100c55bb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c55bb0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* 0x100c55bd4: ccmp w3, #2, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d76e00, (a2 > 0xff000000 ? 1 : 0) ^ 0x1));  /* table 101d76e00, 64 entries */  /* 0x100c55c00 */
    return 0;  /* 0x100c55c00 */
L_100c55c04:;
    /* 0x100c55c0c: ucvtf s1, w3 */
    /* 0x100c55c10: fmov s2, #-1.00000000 */
    /* 0x100c55c14: fadd s2, s1, s2 */
    /* 0x100c55c20: fmul s2, s2, s3 */
    /* 0x100c55c24: fdiv s2, s2, s1 */
    /* 0x100c55c2c: movi d1, #0000000000000000 */
    t1 = sub_100c51a18(a0, a1, a3 - 0x40c90fdb, a3, a4, a5);  /* 0x100c55c30 */
    t2 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a2, a4, a5);  /* 0x100c55c44 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55c48 */
L_100c55c4c:;
    return (uint64_t)t2;  /* 0x100c55c58 */
}

uint64_t sub_100c55c5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c55c5c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a3 >> 0x18) == 0x0)) goto L_100c55d74;  /* 0x100c55cc8 */
L_100c55ccc:;
    /* 0x100c55cd4: fmov s8, s1 */
    /* 0x100c55cd8: fmov s9, s0 */
    /* decoy store removed: slot never read */
    if ((a4 < 0x1)) {
    L_100c55d00:;
        goto L_100c55d1c;  /* 0x100c55d00 */
    }
    /* 0x100c55d08: fcmp s0, s1 */
    /* 0x100c55d0c: fcsel s0, s0, s1, ge */
    t1 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c55d14 */
L_100c55d1c:;
    /* 0x100c55d1c: scvtf s0, w4 */
    /* 0x100c55d20: fmov s1, #-1.00000000 */
    /* 0x100c55d24: fadd s1, s0, s1 */
    /* 0x100c55d30: fmul s1, s1, s2 */
    /* 0x100c55d34: fdiv s2, s1, s0 */
    /* 0x100c55d3c: movi d1, #0000000000000000 */
    /* 0x100c55d4c: fmov s0, s9 */
    t2 = sub_100c52304(a0, a1, a2, t1 - 0x40c90fdb, t1, a5);  /* 0x100c55d50 */
    /* 0x100c55d68: fmov s0, s8 */
    t3 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, 0x40c90fdb, a5);  /* 0x100c55d6c */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55d70 */
L_100c55d74:;
    return (uint64_t)t3;  /* 0x100c55d88 */
}

uint64_t sub_100c55d8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c55d8c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a3 >> 0x18) == 0x0)) goto L_100c55e98;  /* 0x100c55df8 */
L_100c55dfc:;
    /* 0x100c55e04: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if ((a4 < 0x1)) {
    L_100c55e2c:;
        goto L_100c55e48;  /* 0x100c55e2c */
    }
    /* 0x100c55e34: fcmp s0, s1 */
    /* 0x100c55e38: fcsel s0, s0, s1, ge */
    t1 = sub_100c4ea24(a0, a1, a2, a3, a4, a5);  /* 0x100c55e40 */
L_100c55e48:;
    /* 0x100c55e48: scvtf s0, w4 */
    /* 0x100c55e4c: fmov s1, #-1.00000000 */
    /* 0x100c55e50: fadd s1, s0, s1 */
    /* 0x100c55e5c: fmul s1, s1, s2 */
    /* 0x100c55e60: fdiv s2, s1, s0 */
    /* 0x100c55e68: movi d1, #0000000000000000 */
    /* 0x100c55e78: fmov s0, s8 */
    t2 = sub_100c52304(a0, a1, a2, t1 - 0x40c90fdb, t1, a5);  /* 0x100c55e7c */
    t3 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a3, t1, a5);  /* 0x100c55e90 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c55e94 */
L_100c55e98:;
    return (uint64_t)t3;  /* 0x100c55eac */
}

uint64_t sub_100c55eb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c55eb0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a5 >> 0x18) == 0x0)) goto L_100c5608c;  /* 0x100c55f60 */
L_100c55f64:;
    /* 0x100c55f78: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x342)) {
    L_100c55fa4:;
        goto L_100c56040;  /* 0x100c55fa8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x0)) {
    L_100c55fcc:;
        goto L_100c55fe8;  /* 0x100c55fe0 */
    }
L_100c55fe8:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c55ff4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c5601c:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c56028 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c56030 */
    }
    *(uint64_t *)(a0 + 0x54) = (0x8 > ((*(uint32_t *)(a0 + 0x50)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x50)) + 0x1);  /* 0x100c56038 */
L_100c56040:;
    *(uint64_t *)(((t1) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c56044 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c56050 */
    t4 = sub_100c52724(a0, a2, a3, a4, a6, a5);  /* 0x100c56068 */
    /* 0x100c56080: fmov s0, s8 */
    t5 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a5, 0x0, a5);  /* 0x100c56084 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c56088 */
L_100c5608c:;
    return (uint64_t)t5;  /* 0x100c560ac */
}

uint64_t sub_100c560b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c560b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a4 >> 0x18) == 0x0)) goto L_100c56280;  /* 0x100c5615c */
L_100c56160:;
    /* 0x100c56170: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x34b)) {
    L_100c5619c:;
        goto L_100c56238;  /* 0x100c561a0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x50)) == 0x0)) {
    L_100c561cc:;
        goto L_100c561e0;  /* 0x100c561d8 */
    }
L_100c561e0:;
    t1 = (0x8 > ((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1) ? 0x8 : ((*(uint32_t *)(a0 + 0x50)) & 0x1) + ((*(uint32_t *)(a0 + 0x50)) | 0x1));  /* 0x100c561e4 */
    t2 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c561ec */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100c56214:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3);  /* 0x100c56220 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << 0x3, a3, a4, a5);  /* 0x100c56228 */
    }
    *(uint64_t *)(a0 + 0x54) = t1;  /* 0x100c56230 */
L_100c56238:;
    *(uint64_t *)(((t2) + (*(uint32_t *)(a0 + 0x50)))) = *(uint64_t *)(a1);  /* 0x100c5623c */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + 0x1;  /* 0x100c56248 */
    t5 = sub_100c52d5c(a0, a2, a3, a5, a4, a5);  /* 0x100c5625c */
    /* 0x100c56274: fmov s0, s8 */
    t6 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a4, 0x0, a5);  /* 0x100c56278 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c5627c */
L_100c56280:;
    return (uint64_t)t6;  /* 0x100c5629c */
}

uint64_t sub_100c562a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c562a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101d76ed0, (/* cinc */ 0) - ((a3 >> 0x18) != 0x0 ? 0 : (a4 == a5 ? 1 : 0)) & 0x1));  /* table 101d76ed0, 64 entries */  /* 0x100c56360 */
    return 0;  /* 0x100c56360 */
L_100c56364:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a4)) == 0x0)) goto L_100c56434;  /* 0x100c56384 */
L_100c56388:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100c56440;  /* 0x100c563a4 */
L_100c563a8:;
    /* 0x100c563a8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
        goto L_100c56464;  /* 0x100c563c0 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a6 != (*(uint32_t *)(a0 + 0x60)))) {
        goto L_100c56418;  /* 0x100c563ec */
    }
    /* 0x100c563f8: fcmge v4.4s, v2.4s, v3.4s */
    /* 0x100c563fc: xtn v4.4h, v4.4s */
    /* 0x100c56400: fcmgt v5.4s, v3.4s, v2.4s */
    /* 0x100c56404: xtn v5.4h, v5.4s */
    /* 0x100c5640c: sshll v4.4s, v4.4h, #0 */
    /* 0x100c56410: bif v2.16b, v3.16b, v4.16b */
    /* decoy store removed: slot never read */
L_100c56418:;
    t1 = sub_100c56488(a1, a0, a2, a3, fp - (*(uint32_t *)(a6)), a4);  /* 0x100c56430 */
L_100c56434:;
    return (uint64_t)t1;  /* 0x100c5643c */
L_100c56440:;
    /* 0x100c56448: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((a6 == (*(uint32_t *)(a6)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56460 */
    return 0;  /* 0x100c56460 */
L_100c56464:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + ((a5 != (*(uint32_t *)(a0 + 0x60)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56484 */
    return 0;  /* 0x100c56484 */
}

uint64_t sub_100c56488(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c56488 */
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
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c564c4: fmov s8, s1 */
    /* 0x100c564c8: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c564e8: fcvtzs s0, s0 */
    /* 0x100c564ec: scvtf s12, s0 */
    /* 0x100c564f0: fcmp s1, s12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) goto L_100c57420;  /* 0x100c5682c */
L_100c56830:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c56874: fcvtzs s0, s0 */
    /* 0x100c56878: scvtf s13, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a6 == (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5689c */
    return 0;  /* 0x100c5689c */
L_100c568a0:;
    t1 = (uint64_t)_strlen(a5);  /* 0x100c568a4 */
    goto L_100c57078;  /* 0x100c568ac */
L_100c568b0:;
    /* 0x100c568b0: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100c568c4: fmov s14, s15 */
    /* 0x100c568c8: fmov s11, s12 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a6 > (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c568d8 */
    return 0;  /* 0x100c568d8 */
L_100c568dc:;
    t2 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a6 == (*(uint32_t *)(a2)) ? 1 : 0)))) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c568e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t2)));  /* runtime-computed target */  /* 0x100c568f4 */
    return 0;  /* 0x100c568f4 */
L_100c568f8:;
    t3 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 < (*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a6 == (*(uint32_t *)(a2)) ? 1 : 0)))) ? 1 : 0)));  /* 0x100c56904 */
    /* decoy store removed: slot never read */
    /* 0x100c5690c: fmov s14, s10 */
    /* 0x100c56910: fmov s11, s13 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100c56920 */
    return 0;  /* 0x100c56920 */
L_100c56924:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((/* ubfx */ 0) ^ (*(uint32_t *)(a2)))));  /* runtime-computed target */  /* 0x100c56944 */
    return 0;  /* 0x100c56944 */
L_100c56948:;
    /* 0x100c56954: fmov s10, s1 */
    t4 = sub_100d7a918(fp - (*(uint32_t *)(a2)), a1, a6, a3, a4, a5);  /* 0x100c56958 */
    /* 0x100c5695c: fmov s1, s10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(int8_t *)(a1)) < (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56980 */
    return 0;  /* 0x100c56980 */
L_100c56984:;
    /* 0x100c56984: fsub s0, s1, s10 */
    /* 0x100c56988: fmov s11, s1 */
    /* 0x100c5698c: fadd s1, s0, s8 */
    /* 0x100c56994: fmov s0, s9 */
    t5 = sub_100ce26ac(a0, a1, a6, a7, a4, a5);  /* 0x100c569a4 */
    /* 0x100c569a8: fmov s1, s11 */
    /* decoy store removed: slot never read */
    /* 0x100c569c4: fmov s14, s10 */
    /* 0x100c569c8: fmov s11, s13 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 < t5 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c569d4 */
    return 0;  /* 0x100c569d4 */
L_100c569d8:;
    /* 0x100c569d8: fadd s13, s13, s9 */
    /* 0x100c569e0: fcmp s13, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((a1 > t5 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c569f8 */
    return 0;  /* 0x100c569f8 */
L_100c569fc:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((((a7 ^ (*(uint32_t *)(a4 + 0xc))) & a7) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* 0x100c56a0c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100c56a14 */
    return 0;  /* 0x100c56a14 */
L_100c56a18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint8_t *)(a1)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56a38 */
    return 0;  /* 0x100c56a38 */
L_100c56a3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56a54 */
    return 0;  /* 0x100c56a54 */
L_100c56a58:;
    t7 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t7)));  /* runtime-computed target */  /* 0x100c56a74 */
    return 0;  /* 0x100c56a74 */
L_100c56a78:;
    t8 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t8)));  /* runtime-computed target */  /* 0x100c56a90 */
    return 0;  /* 0x100c56a90 */
L_100c56a94:;
    t9 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)))) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56a98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t9)));  /* runtime-computed target */  /* 0x100c56aac */
    return 0;  /* 0x100c56aac */
L_100c56ab0:;
    /* 0x100c56ab0: fadd s12, s11, s9 */
    /* 0x100c56ab8: fcmp s12, s0 */
    t10 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint8_t *)(a1)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)))) > (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c56abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (t10)));  /* runtime-computed target */  /* 0x100c56ad0 */
    return 0;  /* 0x100c56ad0 */
L_100c56ad4:;
    /* 0x100c56ae4: fmov s15, s1 */
    /* decoy store removed: slot never read */
    /* 0x100c56af0: fmov s10, s1 */
    /* 0x100c56af4: fmov s13, s12 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56b04 */
    return 0;  /* 0x100c56b04 */
L_100c56b08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((t5 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56b20 */
    return 0;  /* 0x100c56b20 */
L_100c56b24:;
    /* decoy store removed: slot never read */
    t11 = sub_100ca1a60(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), t5 & (*(uint32_t *)(a4 + 0xc)), a6, a7, a4, a5);  /* 0x100c56b30 */
    /* 0x100c56b3c: fmul s0, s5, s0 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint32_t *)(t11)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x34)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x34)) ? 1 : 0)));  /* 0x100c56b5c */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100c56b64 */
    return 0;  /* 0x100c56b64 */
L_100c56b68:;
    /* 0x100c56b6c: fmadd s1, s1, s5, s14 */
    /* 0x100c56b78: fcmp s1, s17 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint32_t *)(t11)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x34)) > (*(uint32_t *)(((uint64_t)ax_frame) + 0x34)) ? 1 : 0)));  /* 0x100c56b88 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100c56b90 */
    return 0;  /* 0x100c56b90 */
    /* 0x100c56b94: fmadd s4, s4, s5, s14 */
    /* 0x100c56b9c: fcmp s4, s18 */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint32_t *)(t11)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x34)) < (*(uint32_t *)(((uint64_t)ax_frame) + 0x34)) ? 1 : 0)));  /* 0x100c56bac */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100c56bb4 */
    return 0;  /* 0x100c56bb4 */
    /* 0x100c56bb8: fmadd s16, s2, s5, s11 */
    /* 0x100c56bbc: fmadd s7, s3, s5, s11 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) == (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100c56bdc */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100c56be4 */
    return 0;  /* 0x100c56be4 */
    /* 0x100c56be8: fcmp s1, s18 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0)));  /* 0x100c56bf8 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100c56c00 */
    return 0;  /* 0x100c56c00 */
    /* 0x100c56c08: fcmp s16, s19 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0)));  /* 0x100c56c18 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100c56c20 */
    return 0;  /* 0x100c56c20 */
    /* 0x100c56c24: fsub s18, s7, s19 */
    /* 0x100c56c28: fsub s16, s7, s16 */
    /* 0x100c56c2c: fdiv s16, s18, s16 */
    /* 0x100c56c30: fmov s18, #1.00000000 */
    /* 0x100c56c34: fsub s16, s18, s16 */
    /* 0x100c56c38: fsub s18, s3, s6 */
    /* 0x100c56c3c: fmadd s6, s16, s18, s6 */
    /* 0x100c56c40: fcmp s4, s17 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100c56c50 */
    /* 0x100c56c54: fmov s16, s19 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100c56c5c */
    return 0;  /* 0x100c56c5c */
    /* 0x100c56c64: fcmp s7, s18 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) > (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100c56c74 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100c56c7c */
    return 0;  /* 0x100c56c7c */
    /* 0x100c56c80: fsub s17, s18, s16 */
    /* 0x100c56c84: fsub s7, s7, s16 */
    /* 0x100c56c88: fdiv s7, s17, s7 */
    /* 0x100c56c8c: fsub s3, s3, s6 */
    /* 0x100c56c90: fmadd s3, s7, s3, s6 */
    /* 0x100c56c94: fcmp s16, s18 */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a7 | (*(uint32_t *)(a4 + 0xc))) & (a7 ^ (*(uint32_t *)(a4 + 0xc))) < (*(uint32_t *)(a4)) ? 1 : 0)));  /* 0x100c56ca4 */
    /* 0x100c56ca8: fmov s7, s18 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100c56cb0 */
    return 0;  /* 0x100c56cb0 */
    /* 0x100c56cc4: fmov s12, s11 */
    /* 0x100c56ccc: fadd s15, s14, s0 */
    /* decoy store removed: slot never read */
    /* 0x100c56cd4: fmov s10, s15 */
    /* 0x100c56cd8: fmov s13, s11 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56cec */
    return 0;  /* 0x100c56cec */
L_100c56cf0:;
    /* 0x100c56d00: fmov s12, s11 */
    /* 0x100c56d08: fadd s15, s14, s0 */
    /* decoy store removed: slot never read */
    /* 0x100c56d10: fmov s10, s15 */
    /* 0x100c56d14: fmov s13, s11 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56d28 */
    return 0;  /* 0x100c56d28 */
L_100c56d2c:;
    /* 0x100c56d3c: fmov s15, s14 */
    /* 0x100c56d40: fmov s12, s11 */
    /* decoy store removed: slot never read */
    /* 0x100c56d4c: fmov s10, s14 */
    /* 0x100c56d50: fmov s13, s11 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56d60 */
    return 0;  /* 0x100c56d60 */
    /* 0x100c56d64: fsub s19, s4, s18 */
    /* 0x100c56d68: fsub s1, s4, s1 */
    /* 0x100c56d6c: fdiv s1, s19, s1 */
    /* 0x100c56d70: fmov s19, #1.00000000 */
    /* 0x100c56d74: fsub s1, s19, s1 */
    /* 0x100c56d78: fsub s19, s5, s2 */
    /* 0x100c56d7c: fmadd s2, s1, s19, s2 */
    /* 0x100c56d84: fcmp s16, s19 */
    /* decoy store removed: slot never read */
    /* 0x100c56d98: fmov s1, s18 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56da0 */
    return 0;  /* 0x100c56da0 */
    /* 0x100c56da4: fcmp s4, s17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) > a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56dbc */
    return 0;  /* 0x100c56dbc */
    /* 0x100c56dc0: fsub s18, s17, s1 */
    /* 0x100c56dc4: fsub s4, s4, s1 */
    /* 0x100c56dc8: fdiv s4, s18, s4 */
    /* 0x100c56dcc: fsub s5, s5, s2 */
    /* 0x100c56dd0: fmadd s5, s4, s5, s2 */
    /* 0x100c56dd8: fcmp s7, s18 */
    /* decoy store removed: slot never read */
    /* 0x100c56dec: fmov s4, s17 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) > a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56df4 */
    return 0;  /* 0x100c56df4 */
    /* 0x100c56df8: fcmp s16, s7 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56e10 */
    return 0;  /* 0x100c56e10 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e28 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x8) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e28 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x10) = (t5 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e2c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x8) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e30 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x10) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e30 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x14) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x1c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x24) = (t5 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e38 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x1c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e3c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x24) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e3c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x28) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e40 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x30) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e40 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x38) = (t5 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e44 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x30) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e48 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x38) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e48 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x3c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e4c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x44) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e4c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x4c) = (t5 == (*(uint32_t *)(a4 + 0xc)) ? a3 : a3 | (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56e50 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x44) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e54 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + 0x4c) = *(uint32_t *)(a4 + 0xc);  /* 0x100c56e54 */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x14);  /* 0x100c56e64 */
    *(uint16_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x2) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e78 */
    *(uint16_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x6) = *(uint32_t *)(((uint64_t)ax_frame) + 0x14);  /* 0x100c56e84 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x14) = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) - 0x4cb80000) + (*(uint32_t *)(a4 + 0xc)) + 0x4cb80000;  /* 0x100c56e94 */
    *(uint16_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x4) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e98 */
    *(uint16_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56e9c */
    *(uint16_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0xa) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56ea0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c56ea8 */
    /* 0x100c56eac: fadd s15, s14, s0 */
    /* 0x100c56eb8: fmov s12, s11 */
    /* decoy store removed: slot never read */
    /* 0x100c56ec4: fmov s10, s15 */
    /* 0x100c56ec8: fmov s13, s11 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) < a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56ee4 */
    return 0;  /* 0x100c56ee4 */
L_100c56ee8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((t5 == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56f00 */
    return 0;  /* 0x100c56f00 */
L_100c56f04:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)) == a6 ? 1 : 0)));  /* 0x100c56f18 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100c56f24 */
    return 0;  /* 0x100c56f24 */
L_100c56f28:;
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint8_t *)((a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* 0x100c56f40 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100c56f4c */
    return 0;  /* 0x100c56f4c */
L_100c56f50:;
    t23 = (t22 != (*(uint32_t *)(a4 + 0xc)) ? (a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)) : (a1 + (*(uint32_t *)(a4 + 0xc))) + (*(uint32_t *)(a4 + 0xc)));  /* 0x100c56f60 */
    /* decoy store removed: slot never read */
    /* 0x100c56f78: fmov s10, s1 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((t23 < a6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c56f80 */
    return 0;  /* 0x100c56f80 */
L_100c56f84:;
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) == (*(uint32_t *)(t23)) ? 1 : 0)));  /* 0x100c56fa0 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100c56fa8 */
    return 0;  /* 0x100c56fa8 */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint32_t *)(t23)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* 0x100c56fbc */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100c56fc4 */
    return 0;  /* 0x100c56fc4 */
    /* 0x100c56fd8: umaddl x9, w8, w10, x9 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint32_t *)((*(uint64_t *)(t23 + 0x8)) + 0x28)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* 0x100c56ff0 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100c56ffc */
    return 0;  /* 0x100c56ffc */
    *(uint64_t *)(t23) = (*(uint32_t *)(t23)) + (*(uint32_t *)(t23));  /* 0x100c57000 */
    t27 = sub_100c4f4bc(t23, t5 & (*(uint32_t *)(a4 + 0xc)), *(uint32_t *)(((uint64_t)ax_frame) + 0x48), a7, a4, a5);  /* 0x100c5700c */
    t28 = sub_100c4de1c(t23, t5 & (*(uint32_t *)(a4 + 0xc)), *(uint32_t *)(((uint64_t)ax_frame) + 0x48), a7, a4, a5);  /* 0x100c57014 */
    /* 0x100c57020: fcvtzs s0, s0 */
    /* 0x100c57024: scvtf s12, s0 */
    /* 0x100c5702c: fcmp s0, s12 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint32_t *)((*(uint64_t *)(t23 + 0x8)) + 0x28)) < 0 ? 1 : 0)));  /* 0x100c5703c */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100c57044 */
    return 0;  /* 0x100c57044 */
L_100c57048:;
    /* 0x100c57050: fcvtzs s0, s0 */
    /* 0x100c57054: scvtf s13, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a6 == (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57070 */
    return 0;  /* 0x100c57070 */
L_100c57074:;
L_100c57078:;
    /* 0x100c57078: fmov s1, #-1.00000000 */
    /* 0x100c57080: fmov s0, s9 */
    t30 = sub_100ca1744(a0, t5 & (*(uint32_t *)(a4 + 0xc)), *(uint32_t *)(((uint64_t)ax_frame) + 0x48), a7, a4, a5);  /* 0x100c57084 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = t30;  /* 0x100c57088 */
    /* 0x100c57090: fdiv s14, s9, s0 */
    /* 0x100c57094: fadd s0, s12, s9 */
    /* 0x100c5709c: fcmp s0, s10 */
    /* 0x100c570a0: ccmp x20, x27, #0, mi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a6 > (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c570bc */
    return 0;  /* 0x100c570bc */
L_100c570c0:;
    /* 0x100c570c4: fcmp s8, #0.0 */
    /* 0x100c570cc: ccmp x8, x9, #8, le */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a6 < (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c570e8 */
    return 0;  /* 0x100c570e8 */
L_100c570ec:;
    /* 0x100c570f0: fcmp s12, s10 */
    /* 0x100c570f4: ccmp x23, x20, #2, mi */
    /* decoy store removed: slot never read */
    /* 0x100c5710c: fmov s11, s12 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((a6 < (*(uint32_t *)(a2)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57114 */
    return 0;  /* 0x100c57114 */
L_100c57118:;
    t31 = (uint64_t)_memchr(t5, *(uint32_t *)(a4 + 0xc), a6 - t5);  /* 0x100c57124 */
    /* 0x100c57130: fadd s11, s11, s9 */
    /* 0x100c57134: fcmp s11, s10 */
    /* 0x100c57138: ccmp x28, x20, #2, mi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((t31 < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57150 */
    return 0;  /* 0x100c57150 */
L_100c57154:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((t5 == (/* csinc */ 0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5716c */
    return 0;  /* 0x100c5716c */
L_100c57170:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x34) = *(uint32_t *)(a4 + 0xc);  /* 0x100c57170 */
    t32 = ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc)) - ((/* csinc */ 0) ^ t5) + ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc)) - ((/* csinc */ 0) ^ t5);  /* 0x100c57188 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc)) - ((/* csinc */ 0) ^ t5) << (*(uint32_t *)(a4 + 0xc));  /* 0x100c5719c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t32 << (*(uint32_t *)(a4 + 0xc));  /* 0x100c5719c */
    t33 = sub_100c4f18c(t23, t32 << (*(uint32_t *)(a4 + 0xc)), ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc)) - ((/* csinc */ 0) ^ t5) << (*(uint32_t *)(a4 + 0xc)), a7, a4, a5);  /* 0x100c571a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc));  /* 0x100c571b0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(t23 + 0x40);  /* 0x100c571b0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x14) = *(uint32_t *)(t23 + 0x34);  /* 0x100c571b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint32_t *)(t23);  /* 0x100c571d0 */
    /* decoy store removed: slot never read */
    /* 0x100c571d8: fmov s1, s13 */
    /* 0x100c571dc: fmov s15, s13 */
    /* 0x100c571e0: fmov s10, s13 */
    /* 0x100c571e4: fmov s13, s12 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + ((t5 < (/* csinc */ 0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c571f0 */
    return 0;  /* 0x100c571f0 */
L_100c571f4:;
    /* 0x100c571f4: fmov s12, s0 */
L_100c571fc:;
    /* 0x100c571fc: fcmp s8, #0.0 */
    _memchr(t5, *(uint32_t *)(a4 + 0xc), (*(uint32_t *)(a4 + 0xc)) - t5);  /* 0x100c57210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((t5 > (/* csinc */ 0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57224 */
    return 0;  /* 0x100c57224 */
L_100c57228:;
    /* 0x100c57230: fadd s0, s12, s9 */
    /* 0x100c57234: fcmp s0, s10 */
    /* 0x100c57238: ccmp x23, x20, #2, mi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((0 < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57250 */
    return 0;  /* 0x100c57250 */
L_100c57254:;
    /* 0x100c57260: fmov s0, s9 */
    /* 0x100c57268: fmov s1, s8 */
    t34 = sub_100ce26ac(a0, 0 /* unrenderable argument */, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57270 */
    /* 0x100c57278: ccmp x0, x20, #2, eq */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + ((((a7 ^ (*(uint32_t *)(a4 + 0xc))) & a7) >= (*(uint32_t *)(a4 + 0xc)) ? 1 : 0) ^ (*(uint32_t *)(a4 + 0xc))));  /* 0x100c5728c */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100c57294 */
    return 0;  /* 0x100c57294 */
L_100c57298:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (((*(uint8_t *)(t34)) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c572b8 */
    return 0;  /* 0x100c572b8 */
L_100c572bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (((*(uint8_t *)(t34)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c572d4 */
    return 0;  /* 0x100c572d4 */
L_100c572d8:;
    t36 = ((*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (((*(uint8_t *)(t34)) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)))) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0);  /* 0x100c572dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (t36)));  /* runtime-computed target */  /* 0x100c572f0 */
    return 0;  /* 0x100c572f0 */
L_100c572f4:;
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (((t34 + (*(uint32_t *)(a4 + 0xc))) == (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* 0x100c57308 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100c57314 */
    return 0;  /* 0x100c57314 */
L_100c57318:;
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (((*(uint8_t *)(t34 + (*(uint32_t *)(a4 + 0xc)))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* 0x100c57330 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100c5733c */
    return 0;  /* 0x100c5733c */
L_100c57340:;
    t39 = ((t34 + (*(uint32_t *)(a4 + 0xc))) != (*(uint32_t *)(a4 + 0xc)) ? t34 + (*(uint32_t *)(a4 + 0xc)) : t34 + (*(uint32_t *)(a4 + 0xc)));  /* 0x100c5734c */
    /* 0x100c57354: fadd s0, s12, s9 */
    /* 0x100c57358: fcmp s0, s10 */
    /* 0x100c5735c: ccmp x23, x20, #2, mi */
    /* decoy store removed: slot never read */
    t40 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d76000) + (((t34 + (*(uint32_t *)(a4 + 0xc))) < (*(uint32_t *)(a4 + 0xc)) ? 1 : 0)));  /* 0x100c5736c */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100c57374 */
    return 0;  /* 0x100c57374 */
L_100c57378:;
    /* 0x100c57378: fmov s12, s0 */
    goto L_100c571fc;  /* 0x100c5737c */
L_100c57380:;
    t41 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + (*(uint32_t *)(a4 + 0xc)) + 0xd1117b4fbb7b0000) - (*(uint64_t *)(t5 + 0x28)) - 0xd1117b4fbb7b0000;  /* 0x100c573a0 */
    *(uint64_t *)(t5 + 0x20) = (t41 >> (*(uint32_t *)(a4 + 0x4))) * 0xcccc0000;  /* 0x100c573b4 */
    *(uint64_t *)(t5 + 0x10) = ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc)) - (*(uint64_t *)(t5 + 0x18)) >> (*(uint32_t *)(a4 + 0x4));  /* 0x100c573c4 */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint32_t *)(a4 + 0xc) + 0x101d77000) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) < (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* 0x100c573d8 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100c573e0 */
    return 0;  /* 0x100c573e0 */
L_100c573e4:;
    t43 = (*(uint32_t *)(t23 + 0x10)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x4c)) & ~ ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc)) - (*(uint64_t *)(t5 + 0x18)) >> (*(uint32_t *)(a4 + 0x4));  /* 0x100c573f0 */
    t44 = ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc)) - (*(uint64_t *)(t5 + 0x18)) >> (*(uint32_t *)(a4 + 0x4)) & ~ (*(uint32_t *)(t23 + 0x10)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x4c));  /* 0x100c573f4 */
    /* 0x100c57400: umaddl x9, w14, w11, x9 */
    *(uint64_t *)((*(uint64_t *)(t5 + 0x8)) + -0x20) = (t44 - t43) + (*(uint32_t *)((*(uint64_t *)(t5 + 0x8)) + -0x20));  /* 0x100c57410 */
    *(uint64_t *)(t5 + 0x40) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + (*(uint32_t *)(a4 + 0xc));  /* 0x100c57414 */
    *(uint64_t *)(t5 + 0x48) = ((/* csinc */ 0) & ~ t5) << (*(uint32_t *)(a4 + 0xc));  /* 0x100c57414 */
    *(uint64_t *)(t5 + 0x34) = *(uint32_t *)(t23 + 0x34);  /* 0x100c5741c */
L_100c57420:;
    return (uint64_t)t34 + (*(uint32_t *)(a4 + 0xc));  /* 0x100c5744c */
    t45 = sub_101725ca8(t34 + (*(uint32_t *)(a4 + 0xc)), 0 /* unrenderable argument */, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57450 */
    t46 = sub_101726464(t45, 0 /* unrenderable argument */, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57454 */
L_100c57458:;
    t47 = sub_101726848(t46, 0 /* unrenderable argument */, (0 == (*(uint32_t *)(a4 + 0xc)) ? *(uint32_t *)(a4 + 0xc) : 0), a7, a4, a5);  /* 0x100c57458 */
    /* 0x100c57478: movi d1, #0000000000000000 */
    { /* branch to 0x100c562a0 outside this function */ }  /* 0x100c57480 */
}

uint64_t sub_100c57484(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c57484 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a7 >> 0x18) == 0x0)) {
    L_100c574f0:;
        /* 0x100c57510: ccmp x9, x1, #0, eq */
        /* decoy store removed: slot never read */
        if ((a2 != (ax_dispatch(0x101d771f0, ((a7 >> 0x18) == 0x0 ? 1 : 0))))) {
        L_100c5752c:;
            t1 = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c57538 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100c57574:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57574 */
            }
            { /* branch to 0x100c4f608 outside this function */ }  /* 0x100c57578 */
        }
        return (uint64_t)a0;  /* 0x100c57590 */
        }
    t2 = sub_100c4edd8(a0, a3, a4, a5, a6, a7);  /* 0x100c57598 */
    t3 = sub_100c4f18c(a0, 0x6, 0x4, a5, a6, a7);  /* 0x100c575a8 */
    t4 = sub_100c4f608(a0, a3, a4, a5, a6, a7);  /* 0x100c575c4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c575ec:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c575ec */
    }
    { /* branch to 0x100c4f014 outside this function */ }  /* 0x100c575f0 */
}

uint64_t sub_100c575f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c575f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xb4)) >> 0x18) == 0x0)) {
    L_100c57674:;
        /* 0x100c57694: ccmp x9, x1, #0, eq */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101d77220, (a2 != (ax_dispatch(0x101d77210, (((*(uint32_t *)(((uint64_t)ax_frame) + 0xb4)) >> 0x18) == 0x0 ? 1 : 0))) ? 1 : 0));  /* 0x100c576a4 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c576ac */
        return 0;  /* 0x100c576ac */
    L_100c576b0:;
        t2 = sub_100c4f18c(a0, 0x6, 0x4, a3, a4, a5);  /* 0x100c576bc */
        /* decoy store removed: slot never read */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100c57710:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57710 */
        }
        { /* branch to 0x100c4f6c0 outside this function */ }  /* 0x100c57714 */
    }
    return (uint64_t)a0;  /* 0x100c57734 */
L_100c57738:;
    t3 = sub_100c4edd8(a0, a3, a4, a5, a6, a7);  /* 0x100c5773c */
    t4 = sub_100c4f18c(a0, 0x6, 0x4, a5, a6, a7);  /* 0x100c5774c */
    /* decoy store removed: slot never read */
    t5 = sub_100c4f6c0(a0, a3, a4, a5, a6, a7);  /* 0x100c57778 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c577a8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c577a8 */
    }
    { /* branch to 0x100c4f014 outside this function */ }  /* 0x100c577ac */
}

uint64_t sub_100c577b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c577b0 */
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
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x350];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a7 >> 0x18) == 0x0)) {
    L_100c57848:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) == 0xf)) {
            goto L_100c57a70;  /* 0x100c57860 */
        }
        /* 0x100c57878: fmov s8, s0 */
        /* 0x100c5788c: fmov s0, #0.50000000 */
        /* 0x100c57890: fcmp s8, s0 */
        /* 0x100c578a4: fccmp s8, s0, #8, ne */
        t1 = ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) == 0x1f0 ? (*(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) | 0xf0 : *(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) & 0x1f0) >= 0 ? 1 : 0);  /* 0x100c578a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d77250, (t1 | ((/* csinc */ 0) ^ 0x1)) ^ 0x1));  /* table 101d77250, 64 entries */  /* 0x100c578c8 */
        return 0;  /* 0x100c578c8 */
    L_100c578cc:;
        /* 0x100c578d4: ccmp x9, x1, #0, eq */
        /* decoy store removed: slot never read */
        if ((a2 != (ax_dispatch(0x101d77250, (t1 | ((/* csinc */ 0) ^ 0x1)) ^ 0x1)))) {
        L_100c578f0:;
            /* 0x100c57900: fmov s0, s8 */
            t2 = sub_100c533d4(a0, a3, a4, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) == 0x1f0 ? (*(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) | 0xf0 : *(uint32_t *)(((uint64_t)ax_frame) + 0xcc)), a4, a5);  /* 0x100c57908 */
            t3 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a7, a4, a5);  /* 0x100c5791c */
            *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c57920 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100c5796c:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100c5796c */
            }
            goto L_100c57a74;  /* 0x100c57970 */
        }
        return (uint64_t)a0;  /* 0x100c57990 */
    L_100c57994:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100c579d4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100c579d4 */
        }
        { /* branch to 0x100c57484 outside this function */ }  /* 0x100c579d8 */
        }
    t4 = sub_100c4edd8(a0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a3, a4, a5);  /* 0x100c579e0 */
    /* 0x100c579f4: fmov s0, s8 */
    t5 = sub_100c533d4(a0, a3, a4, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) == 0x1f0 ? (*(uint32_t *)(((uint64_t)ax_frame) + 0xcc)) | 0xf0 : *(uint32_t *)(((uint64_t)ax_frame) + 0xcc)), a4, a5);  /* 0x100c579fc */
    t6 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), a7, a4, a5);  /* 0x100c57a10 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100c57a14 */
    t7 = sub_100c57a74(a0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a3, a4, a5);  /* 0x100c57a38 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c57a68:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57a68 */
    }
    { /* branch to 0x100c4f014 outside this function */ }  /* 0x100c57a6c */
L_100c57a70:;
    t8 = sub_101726bf8(a0, *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a3, a4, a5);  /* 0x100c57a70 */
L_100c57a74:;
    /* decoy store removed: slot never read */
    /* 0x100c57a8c: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c57a98: fsub v1.2s, v2.2s, v3.2s */
    /* 0x100c57a9c: fcmeq v4.2s, v0.2s, #0.0 */
    /* 0x100c57aa0: fdiv v0.2s, v1.2s, v0.2s */
    /* 0x100c57ab0: smaddl x8, w1, w11, x9 */
    /* 0x100c57ab4: smaddl x9, w2, w11, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77270, 0x1));  /* table 101d77270, 64 entries */  /* 0x100c57af4 */
    return 0;  /* 0x100c57af4 */
L_100c57af8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + (((*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57b10 */
    return 0;  /* 0x100c57b10 */
L_100c57b14:;
    /* 0x100c57b1c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100c57b20: fmul v1.2s, v0.2s, v1.2s */
    /* 0x100c57b28: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)((ax_dispatch(0x101d77260, (a2 != (ax_dispatch(0x101d77250, (t1 | ((/* csinc */ 0) ^ 0x1)) ^ 0x1)) ? 1 : 0))) + 0x8) = *(uint32_t *)(a5);  /* 0x100c57b2c */
    t9 = (ax_dispatch(0x101d77260, (a2 != (ax_dispatch(0x101d77250, (t1 | ((/* csinc */ 0) ^ 0x1)) ^ 0x1)) ? 1 : 0))) + (*(uint32_t *)(a5));  /* 0x100c57b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + ((t9 < (*(uint64_t *)(t8 + 0x28)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57b4c */
    return 0;  /* 0x100c57b4c */
L_100c57b50:;
    /* 0x100c57b50: fcmgt v1.2s, v2.2s, v3.2s */
    /* 0x100c57b54: bsl v1.8b, v3.8b, v2.8b */
    /* 0x100c57b58: fcmge v4.2s, v3.2s, v2.2s */
    /* 0x100c57b5c: bit v2.8b, v3.8b, v4.8b */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + (((*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57b78 */
    return 0;  /* 0x100c57b78 */
L_100c57b7c:;
    /* 0x100c57b84: fsub v3.2s, v3.2s, v4.2s */
    /* 0x100c57b88: fmul v3.2s, v0.2s, v3.2s */
    /* 0x100c57b90: fadd v3.2s, v4.2s, v3.2s */
    /* 0x100c57b94: fcmgt v4.2s, v1.2s, v3.2s */
    /* 0x100c57b98: fcmgt v5.2s, v3.2s, v2.2s */
    /* 0x100c57b9c: bit v3.8b, v2.8b, v5.8b */
    /* 0x100c57ba0: bit v3.8b, v1.8b, v4.8b */
    *(uint64_t *)(t9 + 0x8) = *(uint32_t *)(a5);  /* 0x100c57ba4 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)(a5) + 0x101d77000) + (((t9 + (*(uint32_t *)(a5))) < (*(uint64_t *)(t8 + 0x28)) ? 1 : 0)));  /* 0x100c57bbc */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100c57bc4 */
    return 0;  /* 0x100c57bc4 */
L_100c57bc8:;
    return (uint64_t)t8;  /* 0x100c57bcc */
}

uint64_t sub_100c57bd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c57bd0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d772c0, (/* cinc */ 0) - (a2 >= 0x3 ? 0 : (a3 == 0x0 ? 1 : 0)) & 0x1));  /* table 101d772c0, 64 entries */  /* 0x100c57c24 */
    return 0;  /* 0x100c57c24 */
L_100c57c28:;
    *(uint64_t *)(a0) = a2 - 0x2;  /* 0x100c57c30 */
    *(uint64_t *)(a0 + 0x8) = a3;  /* 0x100c57c3c */
    *(uint64_t *)(a0 + 0x10) = a3 + a2;  /* 0x100c57c3c */
    *(uint64_t *)(a0 + 0x20) = (a3 + a2) + a2;  /* 0x100c57c44 */
    t1 = sub_100c57c7c(a0, a1, a2, a3, a4, a5);  /* 0x100c57c48 */
    t2 = sub_100c57d48(a0, a1, a2, a3, a4, a5);  /* 0x100c57c50 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c57c70:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c57c70 */
    }
    { /* branch to 0x100c57e68 outside this function */ }  /* 0x100c57c74 */
L_100c57c78:;
    t3 = sub_10172755c(a0, a1, a2, a3, a4, a5);  /* 0x100c57c78 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 > 0x0)) {
    L_100c57cd0:;
        goto L_100c57d2c;  /* 0x100c57cd4 */
    }
L_100c57ce4:;
    *(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x0) = 0;  /* 0x100c57ce8 */
    *(uint64_t *)(((*(uint64_t *)(t3 + 0x8)) + 0x0) + 0x8) = 0x0;  /* 0x100c57ce8 */
    *(uint64_t *)(((*(uint64_t *)(t3 + 0x8)) + 0x0) + 0x8) = *(uint64_t *)((a1) + (0x0));  /* 0x100c57cf0 */
    *(uint64_t *)(((*(uint64_t *)(t3 + 0x8)) + 0x0) + 0x10) = ((*(uint64_t *)(t3 + 0x8)) + 0x0) + 0x20;  /* 0x100c57d04 */
    *(uint64_t *)(((*(uint64_t *)(t3 + 0x8)) + 0x0) + 0x18) = ((*(uint64_t *)(t3 + 0x8)) + 0x0) - 0x20;  /* 0x100c57d04 */
    /* decoy store removed: slot never read */
    if ((0x1 == a2)) goto L_100c57d2c;  /* 0x100c57d24 */
L_100c57d28:;
    goto L_100c57ce4;  /* 0x100c57d28 */
L_100c57d2c:;
    *(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x18) = ((*(uint64_t *)(t3 + 0x8)) + a2) - 0x20;  /* 0x100c57d38 */
    *(uint64_t *)(((*(uint64_t *)(t3 + 0x8)) + a2) + -0x10) = *(uint64_t *)(t3 + 0x8);  /* 0x100c57d3c */
    return (uint64_t)t3;  /* 0x100c57d44 */
L_100c57d48:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d772f0, (*(uint32_t *)(t3)) >> 0x1f));  /* table 101d772f0, 64 entries */  /* 0x100c57da8 */
    return 0;  /* 0x100c57da8 */
L_100c57dac:;
    return (uint64_t)t3;  /* 0x100c57db0 */
L_100c57db4:;
L_100c57dc0:;
    /* 0x100c57dd8: fsub s2, s0, s2 */
    /* 0x100c57de0: fsub s0, s5, s0 */
    /* 0x100c57de4: fsub s4, s4, s1 */
    /* 0x100c57de8: fsub s1, s1, s3 */
    /* 0x100c57dec: fnmul s0, s0, s1 */
    /* 0x100c57df0: fmadd s0, s2, s4, s0 */
    /* 0x100c57df4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + ((0x1 > a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57e0c */
    return 0;  /* 0x100c57e0c */
L_100c57e10:;
    *(uint64_t *)(((*(uint64_t *)(t3 + 0x20)) + (*(uint32_t *)(t3 + 0x28)))) = *(uint64_t *)(t3 + 0x8);  /* 0x100c57e14 */
    *(uint64_t *)(*(uint64_t *)(t3 + 0x8)) = 0x2;  /* 0x100c57e18 */
    *(uint64_t *)(t3 + 0x28) = (*(uint32_t *)(t3 + 0x28)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x10)) + 0x8));  /* 0x100c57e20 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + (((*(uint32_t *)(t3)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x10)) + 0x8)) ? 1 : 0)));  /* 0x100c57e38 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100c57e40 */
    return 0;  /* 0x100c57e40 */
L_100c57e44:;
    t5 = (*(uint32_t *)(t3)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x10)) + 0x8)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x10)) + 0x8));  /* 0x100c57e48 */
    t6 = ((*(uint32_t *)(t3)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x10)) + 0x8)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x8)) + 0x10)) + 0x8)) ? 1 : 0);  /* 0x100c57e4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + (t6)));  /* runtime-computed target */  /* 0x100c57e60 */
    return 0;  /* 0x100c57e60 */
L_100c57e64:;
    goto L_100c57dc0;  /* 0x100c57e64 */
}

uint64_t sub_100c57e68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c57e68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x101d77320, (*(uint32_t *)(a0)) >> 0x1f));  /* table 101d77320, 64 entries */  /* 0x100c57ee8 */
    return 0;  /* 0x100c57ee8 */
L_100c57eec:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0)) {
        goto L_100c57fd0;  /* 0x100c57f10 */
    }
    t1 = sub_100c57ff4(a0, *(uint32_t *)((ax_dispatch(0x101d77330, ((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0))) + 0x4), *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + 0x4), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x4), (ax_dispatch(0x101d77330, ((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0))) + 0x8, (*(uint64_t *)(a0 + 0x8)) + 0x8);  /* 0x100c57f34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77340, t1));  /* table 101d77340, 64 entries */  /* 0x100c57f48 */
    return 0;  /* 0x100c57f48 */
L_100c57f4c:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = 0x1;  /* 0x100c57f50 */
    *(uint64_t *)(a0 + 0x18) = (*(int32_t *)(a0 + 0x18)) + 0x1;  /* 0x100c57f68 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > 0x0)) {
    L_100c57f94:;
        return (uint64_t)t1;  /* 0x100c57fa4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (((*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57fcc */
    return 0;  /* 0x100c57fcc */
L_100c57fd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + ((((*(uint32_t *)(a0)) - 0x1) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c57ff0 */
    return 0;  /* 0x100c57ff0 */
}

uint64_t sub_100c57ff4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c57ff4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x28)) < 0x1)) goto L_100c5812c;  /* 0x100c58080 */
L_100c58084:;
    /* ldr x8, [x250] (untracked base) */
    t1 = ((*(uint32_t *)(x0 + 0x4)) != a3 ? 0 : ((*(uint32_t *)(x0 + 0x4)) != a1 ? 1 : 0) ^ ((*(uint32_t *)(x0 + 0x4)) != a2 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1));  /* 0x100c580b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77370, ((/* cinc */ 0) - t1) & 0x1));  /* table 101d77370, 64 entries */  /* 0x100c580d4 */
    return 0;  /* 0x100c580d4 */
L_100c580d8:;
    t2 = sub_100d7d77c(a4, a5, a6, x0 + 0x8, a4, a5);  /* 0x100c580e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77380, t2));  /* table 101d77380, 64 entries */  /* 0x100c58104 */
    return 0;  /* 0x100c58104 */
L_100c58108:;
    /* decoy store removed: slot never read */
    if (((x25 + 0x8) < (x25 + (*(int32_t *)(a0 + 0x28))))) goto L_100c58084;  /* 0x100c58128 */
L_100c5812c:;
    return (uint64_t)0x1;  /* 0x100c58144 */
}

uint64_t sub_100c58148(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c58148 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x0)) {
        goto L_100c5831c;  /* 0x100c58204 */
    }
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58214 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x18) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58214 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) == (*(uint64_t *)(a0 + 0x8)))) {
    L_100c58238:;
        *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x18) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10);  /* 0x100c5823c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x10) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58240 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10);  /* 0x100c58244 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x18) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58248 */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101d773c0, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10)) + 0x10)) == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0));  /* 0x100c5825c */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c5826c */
        return 0;  /* 0x100c5826c */
    }
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10);  /* 0x100c58270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d773d0, (*(uint32_t *)(a0)) >> 0x1f));  /* table 101d773d0, 64 entries */  /* 0x100c58290 */
    return 0;  /* 0x100c58290 */
L_100c58294:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) goto L_100c582bc;  /* 0x100c582b8 */
    goto L_100c58294;  /* 0x100c582b8 */
L_100c582bc:;
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c582bc */
    t2 = sub_100c57d48(a0, a1, a2, a3, a4, a5);  /* 0x100c582c4 */
    t3 = sub_100c57e68(a0, a1, a2, a3, a4, a5);  /* 0x100c582cc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x0)) {
        goto L_100c5831c;  /* 0x100c582ec */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) < 0x1)) goto L_100c583b4;  /* 0x100c5830c */
L_100c58310:;
    *(uint64_t *)(0x101d77400) = *(uint64_t *)(a0 + 0x8);  /* 0x100c58314 */
L_100c5831c:;
    *(uint64_t *)(a0 + 0x18) = 0x0;  /* 0x100c58320 */
    /* ldp x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(a1) = *(uint32_t *)(a1 + 0x4);  /* 0x100c58334 */
    /* ldr w9, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(a1 + 0x4) = x0;  /* 0x100c5833c */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(x0 + 0x4);  /* 0x100c58344 */
    *(uint64_t *)(x0 + 0x18) = a1;  /* 0x100c58348 */
    *(uint64_t *)(a1 + 0x10) = x0;  /* 0x100c5834c */
    /* decoy store removed: slot never read */
    if ((x21 == (*(uint64_t *)(a0 + 0x8)))) {
        goto L_100c58370;  /* 0x100c58368 */
    }
    *(uint64_t *)(a0 + 0x8) = x0;  /* 0x100c5836c */
L_100c58370:;
    t4 = sub_100c58440(a0, a1, a2, a3, a4, a5);  /* 0x100c58374 */
    /* ldr x1, [x21 + 0x10] (untracked base) */
    t5 = sub_100c58440(a0, x0, a2, a3, a4, a5);  /* 0x100c58380 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0) + 0x465c0bda;  /* 0x100c5839c */
    return (uint64_t)t5;  /* 0x100c583b0 */
L_100c583b4:;
    t6 = sub_101727af0(t5, x0, a2, a3, a4, a5);  /* 0x100c583b4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10) = *(uint64_t *)(t6 + 0x8);  /* 0x100c583d0 */
    *(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x18) = *(uint64_t *)(t6 + 0x8);  /* 0x100c583d0 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d77420, ((*(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10)) == (*(uint64_t *)(t6 + 0x8)) ? 1 : 0));  /* 0x100c583e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100c583f8 */
    return 0;  /* 0x100c583f8 */
L_100c583fc:;
    *(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x18) = *(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10);  /* 0x100c58404 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10)) + 0x10) = *(uint64_t *)(t6 + 0x8);  /* 0x100c58408 */
    *(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10) = *(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10);  /* 0x100c5840c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10)) + 0x18) = *(uint64_t *)(t6 + 0x8);  /* 0x100c58410 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101d77430, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10)) + 0x10)) == (*(uint64_t *)(t6 + 0x8)) ? 1 : 0));  /* 0x100c58424 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100c58430 */
    return 0;  /* 0x100c58430 */
L_100c58434:;
    *(uint64_t *)(t6 + 0x8) = *(uint64_t *)((*(uint64_t *)(t6 + 0x8)) + 0x10);  /* 0x100c58434 */
    return (uint64_t)t6;  /* 0x100c5843c */
}

uint64_t sub_100c58440(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c58440 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* 0x100c58488: fsub s1, s0, s1 */
    /* 0x100c58490: fsub s3, s3, s4 */
    /* 0x100c58494: fsub s0, s2, s0 */
    /* 0x100c5849c: fsub s2, s4, s2 */
    /* 0x100c584a0: fnmul s0, s0, s2 */
    /* 0x100c584a4: fmadd s8, s1, s3, s0 */
    /* 0x100c584a8: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
    L_100c5859c:;
        t1 = sub_100c57ff4(a0, *(uint32_t *)(a4 + -0x4), *(uint32_t *)(a1 + 0x4), *(uint32_t *)((*(uint64_t *)(a1 + 0x8)) + -0x4), a4, a1);  /* 0x100c585ac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((t1 == (*(uint32_t *)(a1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c585d0 */
        return 0;  /* 0x100c585d0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (((*(uint32_t *)(a4 + 0x4)) == (*(uint32_t *)(a1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c585f8 */
    return 0;  /* 0x100c585f8 */
L_100c585fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (((*(uint32_t *)(a1)) < (*(uint32_t *)(a4 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c58614 */
    return 0;  /* 0x100c58614 */
L_100c58618:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (((*(uint32_t *)(a1)) == (*(uint32_t *)(a4 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c58630 */
    return 0;  /* 0x100c58630 */
L_100c58634:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (((*(uint32_t *)(a0 + 0x28)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* 0x100c58654 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100c58660 */
    return 0;  /* 0x100c58660 */
L_100c58664:;
    t3 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + ((*(uint32_t *)(a0 + 0x28)) - (*(uint32_t *)(a4 + 0x4))))) + 0x4);  /* 0x100c5866c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((t3 == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c58688 */
    return 0;  /* 0x100c58688 */
L_100c5868c:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (((*(uint32_t *)(a0 + 0x28)) - (*(uint32_t *)(a4 + 0x4)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* 0x100c5869c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100c586a4 */
    return 0;  /* 0x100c586a4 */
L_100c586a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((a0 == (*(uint32_t *)(a4 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c586c0 */
    return 0;  /* 0x100c586c0 */
L_100c586c4:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* 0x100c586e4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100c586f0 */
    return 0;  /* 0x100c586f0 */
L_100c586f4:;
    t6 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4))))) + 0x4);  /* 0x100c586fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + ((t6 == (*(uint32_t *)(a1 + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c58718 */
    return 0;  /* 0x100c58718 */
L_100c5871c:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)) > (*(uint32_t *)(a4 + 0x4)) ? 1 : 0)));  /* 0x100c5872c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100c58734 */
    return 0;  /* 0x100c58734 */
L_100c58738:;
    /* 0x100c58738: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4 + 0x4) + 0x101d77000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100c58750 */
    return 0;  /* 0x100c58750 */
L_100c58754:;
    /* 0x100c58754: fcmp s8, #0.0 */
    t8 = ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)) <= (*(uint32_t *)(a4 + 0x4)) ? *(uint32_t *)(a4 + 0x4) : *(uint32_t *)(a4 + 0x4));  /* 0x100c58760 */
    t9 = ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4)) <= (*(uint32_t *)(a4 + 0x4)) ? *(uint32_t *)(a4 + 0x4) : *(uint32_t *)(a4 + 0x4));  /* 0x100c5876c */
    *(uint64_t *)(((a0) + (t8))) = (*(int32_t *)((a0) + (t8))) + (*(uint32_t *)(a4 + 0x4));  /* 0x100c5877c */
L_100c58784:;
    *(uint64_t *)(a1) = *(uint32_t *)(a4 + 0x4);  /* 0x100c58784 */
L_100c58788:;
    return (uint64_t)*(uint32_t *)(a4 + 0x4);  /* 0x100c5879c */
L_100c587a0:;
    *(uint64_t *)(((*(uint64_t *)(a0 + -0x8)) + ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4))))) = *(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + (*(int32_t *)((a0) + (t8))) + -0x8);  /* 0x100c587a8 */
    *(uint64_t *)((*(uint64_t *)((a0) + (t9)))) = (*(int32_t *)((a0) + (t8))) - (*(uint32_t *)(a4 + 0x4));  /* 0x100c587b0 */
    /* 0x100c587b4: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100c587cc */
    return 0;  /* 0x100c587cc */
L_100c587d0:;
    *(uint64_t *)(((*(uint64_t *)(a0 + -0x8)) + ((*(uint32_t *)(a0 + 0x18)) - (*(uint32_t *)(a4 + 0x4))))) = *(uint64_t *)((*(uint64_t *)(a0 + -0x8)) + (*(int32_t *)((a0) + (t8))) - (*(uint32_t *)(a4 + 0x4)) + -0x8);  /* 0x100c587d8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) = (*(int32_t *)((a0) + (t8))) - (*(uint32_t *)(a4 + 0x4)) - (*(uint32_t *)(a4 + 0x4));  /* 0x100c587e0 */
    /* 0x100c587e4: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100c587fc */
    return 0;  /* 0x100c587fc */
}

uint64_t sub_100c58800(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c58800 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x380];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c58850: ccmp w9, #0, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x3)) goto L_100c58f44;  /* 0x100c58a0c */
L_100c58a10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x30)) == 0x4)) {
    L_100c58a5c:;
        t1 = sub_100c4f18c(a0, (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c58a74 */
        t2 = (a2 | (*(uint32_t *)(a0 + 0xd0))) * (a2 & (*(uint32_t *)(a0 + 0xd0))) + (a2 & (*(uint32_t *)(a0 + 0xd0))) * ((*(uint32_t *)(a0 + 0xd0)) & ~ a2);  /* 0x100c58a98 */
        /* ldr w9, [x27 + 0x4c] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > t2)) goto L_100c58c2c;  /* 0x100c58ab8 */
    L_100c58abc:;
        /* ldr x0, [x27 + 0x50] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == (*(uint32_t *)(a0 + 0xd0)))) {
        L_100c58ae4:;
            t3 = sub_100d7dea4(x0, (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c58ae4 */
        }
        t4 = sub_100d7dc8c(0 /* unrenderable argument */, (a2 + a2) - (*(uint32_t *)(a0 + 0xd0)), a2 << (*(uint32_t *)(a0 + 0xd0)), a3, a4, a5);  /* 0x100c58aec */
        /* [x27 + 0x50] = t4; (untracked base) */  /* 0x100c58af0 */
        /* [x27 + 0x4c] = (t2 >> (*(uint32_t *)(a0 + 0xd0))) | (*(uint32_t *)(a0 + 0xd0)); (untracked base) */  /* 0x100c58af4 */
        goto L_100c58c2c;  /* 0x100c58afc */
    }
    t5 = (a2 | (*(uint32_t *)(a0 + 0xd0))) * (a2 & (*(uint32_t *)(a0 + 0xd0))) + ((*(uint32_t *)(a0 + 0xd0)) & ~ a2) * (a2 & (*(uint32_t *)(a0 + 0xd0)));  /* 0x100c58b18 */
    t6 = sub_100c4f18c(a0, t5 - (*(uint32_t *)(a0 + 0xd0)), a2, a3, a4, a5);  /* 0x100c58b28 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint64_t *)((a1) + (xzr));  /* 0x100c58b40 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c58b50 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58b58 */
    /* decoy store removed: slot never read */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) == 0)) {
    L_100c58b7c:;
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0)))) = *(uint64_t *)((a1) + ((*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c58b80 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c58b90 */
        *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58b98 */
        /* decoy store removed: slot never read */
        t7 = ax_dispatch(0x101d775f0, ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)(a0 + 0xd0)) ? 1 : 0));  /* 0x100c58bb0 */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100c58bb8 */
        return 0;  /* 0x100c58bb8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3 + 0x4c)) > (a2 + a2) << (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58d10;  /* 0x100c58be4 */
L_100c58be8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a3 + 0x50)) == (*(uint32_t *)(a0 + 0xd0)))) {
    L_100c58c10:;
        t8 = sub_100d7dea4(*(uint64_t *)(a3 + 0x50), t5 - (*(uint32_t *)(a0 + 0xd0)), a2, a3, a4, a5);  /* 0x100c58c10 */
    }
    t9 = sub_100d7dc8c(0 /* unrenderable argument */, t5 - (*(uint32_t *)(a0 + 0xd0)), a2, a3, a4, a5);  /* 0x100c58c18 */
    *(uint64_t *)(a3 + 0x50) = t9;  /* 0x100c58c1c */
    *(uint64_t *)(a3 + 0x4c) = (/* sbfiz */ 0) | (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58c20 */
    goto L_100c58d10;  /* 0x100c58c28 */
L_100c58c2c:;
    /* ldr x3, [x27 + 0x50] (untracked base) */
    t10 = sub_100c57bd0(fp - (*(uint32_t *)(a0 + 0xd0)), a1, a2, x0, a4, a5);  /* 0x100c58c3c */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(a0 + 0xd0)))) {
        goto L_100c58cc8;  /* 0x100c58c5c */
    }
L_100c58c6c:;
    t11 = sub_100c58148(fp - (*(uint32_t *)(a0 + 0xd0)), fp - (*(uint32_t *)(a0 + 0xd0)), a2, x0, a4, a5);  /* 0x100c58c74 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x270));  /* 0x100c58c84 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = (*(uint32_t *)(a0 + 0x34)) + 0x101d77520;  /* 0x100c58c8c */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = ((*(uint32_t *)(a0 + 0x34)) - 0x965a0000) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x278)) + 0x965a0000;  /* 0x100c58c9c */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)(a0 + 0xd0));  /* 0x100c58ca4 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58c6c;  /* 0x100c58cc4 */
L_100c58cc8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x965a0000 + 0x4c)) < a2)) {
    L_100c58cec:;
        /* decoy store removed: slot never read */
        if ((a2 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58da8;  /* 0x100c58d0c */
        goto L_100c58eb8;  /* 0x100c58d0c */
    L_100c58d10:;
        t12 = sub_100c57bd0(fp - (*(uint32_t *)(a0 + 0xd0)), a1, a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58d20 */
        /* decoy store removed: slot never read */
        if ((0 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58ec8;  /* 0x100c58d40 */
    L_100c58d44:;
        goto L_100c58f2c;  /* 0x100c58d48 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x965a0000 + 0x50)) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58d70;  /* 0x100c58d68 */
L_100c58d6c:;
    t13 = sub_100d7dea4(*(uint64_t *)(0x965a0000 + 0x50), a1, a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58d6c */
L_100c58d70:;
    t14 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58d74 */
    *(uint64_t *)(0x965a0000 + 0x50) = t14;  /* 0x100c58d78 */
    *(uint64_t *)(0x965a0000 + 0x4c) = a2;  /* 0x100c58d7c */
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58da8;  /* 0x100c58da4 */
    goto L_100c58eb8;  /* 0x100c58da4 */
L_100c58da8:;
    /* 0x100c58dc0: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c58dc4: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c58dcc: fmadd s1, s0, s0, s1 */
    /* 0x100c58dd0: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58dec;  /* 0x100c58de8 */
    goto L_100c58e68;  /* 0x100c58de8 */
L_100c58dec:;
    /* 0x100c58dec: fsqrt s1, s1 */
    /* 0x100c58df0: fmov s2, #1.00000000 */
    /* 0x100c58df4: fdiv s1, s2, s1 */
    /* 0x100c58df8: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100c58e00: st1 {v0.s}[1], [x13] */
    /* 0x100c58e04: fneg s0, s0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (a2 - (*(uint32_t *)(a0 + 0xd0))) + 0x4)) = *(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c58e08 */
    /* decoy store removed: slot never read */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58e9c;  /* 0x100c58e2c */
L_100c58e30:;
    /* 0x100c58e3c: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100c58e40: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100c58e48: fmadd s1, s0, s0, s1 */
    /* 0x100c58e4c: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if (((a2 - (*(uint32_t *)(a0 + 0xd0))) > (*(uint32_t *)(a0 + 0xd0)))) goto L_100c58dec;  /* 0x100c58e64 */
L_100c58e68:;
    /* 0x100c58e6c: st1 {v0.s}[1], [x13] */
    /* 0x100c58e70: fneg s0, s0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x38)) + 0x50)) + (*(uint32_t *)(a0 + 0xd0)) + 0x4)) = *(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)));  /* 0x100c58e74 */
    t15 = (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c58e80 */
    t16 = ((a2 - (*(uint32_t *)(a0 + 0xd0))) == (*(uint32_t *)(a0 + 0xd0)) + (*(uint32_t *)((a1) + (a2 - (*(uint32_t *)(a0 + 0xd0))))) ? 1 : 0);  /* 0x100c58e84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77590, t16));  /* table 101d77590, 64 entries */  /* 0x100c58e98 */
    return 0;  /* 0x100c58e98 */
L_100c58e9c:;
    /* decoy store removed: slot never read */
    if ((a2 > (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))))) goto L_100c58f80;  /* 0x100c58eb4 */
L_100c58eb8:;
    t17 = (*(uint32_t *)(a0 + 0x34)) + (/* sbfiz */ 0) | (*(uint32_t *)(a0 + 0xd0)) & (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c58ec0 */
    goto L_100c58f40;  /* 0x100c58ec4 */
L_100c58ec8:;
    t18 = sub_100c58148(fp - (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))), fp - (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))), a2, *(uint64_t *)(a3 + 0x50), a4, a5);  /* 0x100c58ed0 */
    *(uint16_t *)(*(uint64_t *)(a0 + 0x48)) = (*(uint32_t *)(((uint64_t)ax_frame) + 0x270)) + (*(uint32_t *)(a0 + 0x34));  /* 0x100c58ee4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x2) = a2 + (*(uint32_t *)(a0 + 0x34));  /* 0x100c58ef4 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x48)) + 0x4) = (*(uint32_t *)(a0 + 0x34)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x278));  /* 0x100c58f00 */
    *(uint64_t *)(a0 + 0x48) = (*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c58f08 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))))) goto L_100c58ec8;  /* 0x100c58f28 */
L_100c58f2c:;
L_100c58f40:;
    *(uint64_t *)(a0 + 0x34) = (((*(uint32_t *)(a0 + 0x34)) - 0x590f0000) + a2) + 0x590f0000;  /* 0x100c58f40 */
L_100c58f44:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100c590bc;  /* 0x100c58f58 */
L_100c58f5c:;
    return (uint64_t)t18;  /* 0x100c58f7c */
L_100c58f80:;
    /* 0x100c58fac: fmov s0, #0.50000000 */
    /* 0x100c58fb0: fmul s0, s8, s0 */
    /* 0x100c58fb4: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100c58fc0: fmov s3, #1.00000000 */
L_100c58fc8:;
    /* 0x100c58fd4: fadd v4.2s, v4.2s, v5.2s */
    /* 0x100c58fd8: fmul v4.2s, v4.2s, v1.2s */
    /* 0x100c58fdc: fmul v5.2s, v4.2s, v4.2s */
    /* 0x100c58fe4: fmadd s5, s4, s4, s5 */
    /* 0x100c58fe8: fcmp s5, s2 */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101d775a0, ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) > (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) ? 1 : 0));  /* 0x100c58ff8 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100c59000 */
    return 0;  /* 0x100c59000 */
L_100c59004:;
    goto L_100c5901c;  /* 0x100c59004 */
L_100c59008:;
    /* 0x100c59008: fdiv s5, s3, s5 */
    /* 0x100c5900c: fmov s6, w14 */
    /* 0x100c59010: fcmp s5, s6 */
    /* 0x100c59014: fcsel s5, s6, s5, gt */
    /* 0x100c59018: fmul v4.2s, v4.2s, v5.s[0] */
L_100c5901c:;
    /* 0x100c5901c: fmul v4.2s, v4.2s, v0.s[0] */
    /* 0x100c59028: fsub v5.2s, v5.2s, v4.2s */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x40)) = *(uint32_t *)((a1) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c5902c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x10) = a3;  /* 0x100c59038 */
    /* 0x100c59040: fadd v4.2s, v4.2s, v5.2s */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x14) = *(uint32_t *)((a1) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c59044 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x1c) = x25;  /* 0x100c59048 */
    t20 = (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))) << (*(uint32_t *)((a1) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c5904c */
    *(uint16_t *)(t19 + 0x2) = (*(uint32_t *)(a0 + 0x34)) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x100c59064 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + 0x24) = (a3 | (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))))) & (a3 ^ (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))));  /* 0x100c59068 */
    *(uint16_t *)(t19) = (t20 - 0x95430000) + ((*(uint32_t *)(a0 + 0x34)) + 0x95430000);  /* 0x100c59070 */
    t21 = (((*(uint32_t *)(a0 + 0x34)) - 0xec930000) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))) + 0xec930000) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x100c59074 */
    *(uint16_t *)(t19 + 0x4) = t21;  /* 0x100c59078 */
    *(uint16_t *)(t19 + 0x6) = t21;  /* 0x100c5907c */
    t22 = (((*(uint32_t *)(a0 + 0x34)) - 0xec930000) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))) + 0xec930000) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))));  /* 0x100c59080 */
    *(uint16_t *)(t19 + 0x8) = t22;  /* 0x100c59084 */
    *(uint16_t *)(t19 + 0xa) = (t20 - 0x95430000) + ((*(uint32_t *)(a0 + 0x34)) + 0x95430000);  /* 0x100c59088 */
    *(uint64_t *)(a0 + 0x40) = (*(uint64_t *)(a0 + 0x40)) + (*(uint32_t *)((a1) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c59090 */
    *(uint64_t *)(a0 + 0x48) = t19 + (*(uint32_t *)((a1) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c59090 */
    t23 = (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0)))) + (*(uint32_t *)((a1) + (*(uint32_t *)((a1) + (*(uint32_t *)(a0 + 0xd0))))));  /* 0x100c59094 */
    /* decoy store removed: slot never read */
    if ((t23 == 0x101d77600)) goto L_100c58eb8;  /* 0x100c590b0 */
L_100c590b4:;
    goto L_100c58fc8;  /* 0x100c590b8 */
L_100c590bc:;
    ___stack_chk_fail(t19, (*(uint32_t *)(a0 + 0x34)) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))), a2);  /* 0x100c590bc */
}

uint64_t sub_100c590c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c590c0 */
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
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    /* 0x100c590f8: ccmp w10, #1, #0, eq */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > 0x0)) goto L_100c595b0;  /* 0x100c59230 */
L_100c59234:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < a2)) goto L_100c594d4;  /* 0x100c59258 */
L_100c5925c:;
    *(uint64_t *)(a0 + 0x4) = a2;  /* 0x100c5925c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < 0x1)) goto L_100c59514;  /* 0x100c59278 */
L_100c5927c:;
    /* 0x100c59280: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x10)) = q0;  /* 0x100c59284 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8) = q0;  /* 0x100c59284 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x1)) {
        goto L_100c5937c;  /* 0x100c592a0 */
    }
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0x8)))) goto L_100c592d0;  /* 0x100c592cc */
    goto L_100c595d4;  /* 0x100c592cc */
L_100c592d0:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)))) {
        goto L_100c595ac;  /* 0x100c592e8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d776a0, (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x4)) >> 0x1f));  /* table 101d776a0, 64 entries */  /* 0x100c5930c */
    return 0;  /* 0x100c5930c */
L_100c59310:;
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c59310 */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)))) {
        goto L_100c594ac;  /* 0x100c59330 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d776d0, (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x14)) >> 0x1f));  /* table 101d776d0, 64 entries */  /* 0x100c59354 */
    return 0;  /* 0x100c59354 */
L_100c59358:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10) = 0;  /* 0x100c59358 */
    /* decoy store removed: slot never read */
    if ((0x2 == a2)) goto L_100c5937c;  /* 0x100c59378 */
    goto L_100c595b4;  /* 0x100c59378 */
L_100c5937c:;
    return (uint64_t)a0;  /* 0x100c59394 */
L_100c59398:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100c5939c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8)) == 0x0)) {
    L_100c593c4:;
        /* 0x100c593dc: smull x9, w9, w10 */
        /* 0x100c593e8: smaddl x2, w8, w10, x9 */
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), a2);  /* 0x100c593f0 */
        t3 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), a2, a3, a4, a5);  /* 0x100c593f8 */
        *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c593fc */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8) = t1;  /* 0x100c593fc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + ((0x2 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5941c */
        return 0;  /* 0x100c5941c */
    L_100c59420:;
        t4 = sub_100d7dc8c(0x0, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8), a2, a3, a4, a5);  /* 0x100c59424 */
        /* decoy store removed: slot never read */
        t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18)) == 0x0 ? 1 : 0)));  /* 0x100c59440 */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100c59448 */
        return 0;  /* 0x100c59448 */
    L_100c5944c:;
        t6 = (uint64_t)_memcpy(t4, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), (*(int32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)) << 0x1);  /* 0x100c59458 */
        t7 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), (*(int32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c59460 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10) = 0;  /* 0x100c59464 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18) = t4;  /* 0x100c59464 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((0x3 == a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c59484 */
        return 0;  /* 0x100c59484 */
    }
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x1) = 0;  /* 0x100c59488 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x8) = t4;  /* 0x100c59488 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + ((0x3 < (*(int32_t *)(a0 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c594a8 */
    return 0;  /* 0x100c594a8 */
L_100c594ac:;
    t8 = sub_1017286fc(t7, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), (*(int32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c594ac */
L_100c594b0:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10) = 0;  /* 0x100c594b0 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18) = t4;  /* 0x100c594b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((0x4 == a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c594d0 */
    return 0;  /* 0x100c594d0 */
L_100c594d4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xc)) < t4)) goto L_100c59518;  /* 0x100c594f0 */
L_100c594f4:;
    *(uint64_t *)(a0 + 0x4) = t4;  /* 0x100c594f4 */
    *(uint64_t *)(a0 + 0xc) = t4;  /* 0x100c594f4 */
    /* decoy store removed: slot never read */
    if ((t4 < 0x1)) goto L_100c59514;  /* 0x100c59510 */
    goto L_100c5927c;  /* 0x100c59510 */
L_100c59514:;
    t9 = sub_101728ab4(t8, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), (*(int32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c59514 */
L_100c59518:;
    t10 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x18), (*(int32_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x1) + 0x10)) << 0x1, a3, a4, a5);  /* 0x100c5951c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_100c59584;  /* 0x100c59540 */
L_100c59544:;
    t11 = (uint64_t)_memcpy(t10, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5);  /* 0x100c59550 */
    t12 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c59558 */
    *(uint64_t *)(a0 + 0x8) = t4;  /* 0x100c59560 */
    *(uint64_t *)(a0 + 0x10) = t4;  /* 0x100c59560 */
    *(uint64_t *)(a0 + 0x4) = t4;  /* 0x100c59564 */
    /* decoy store removed: slot never read */
    if ((t4 < 0x1)) goto L_100c59514;  /* 0x100c59580 */
    goto L_100c5927c;  /* 0x100c59580 */
L_100c59584:;
    *(uint64_t *)(a0 + 0x8) = t4;  /* 0x100c59588 */
    *(uint64_t *)(a0 + 0x10) = t4;  /* 0x100c59588 */
    *(uint64_t *)(a0 + 0x4) = t4;  /* 0x100c5958c */
    /* decoy store removed: slot never read */
    if ((t4 < 0x1)) goto L_100c59514;  /* 0x100c595a8 */
    goto L_100c5927c;  /* 0x100c595a8 */
L_100c595ac:;
    t13 = sub_10172834c(t12, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c595ac */
L_100c595b0:;
    t14 = sub_101728e70(t13, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c595b0 */
L_100c595b4:;
    /* decoy store removed: slot never read */
    if ((0x4 < t10)) goto L_100c592d0;  /* 0x100c595d0 */
L_100c595d4:;
    /* decoy store removed: slot never read */
    if ((0x4 < (*(int32_t *)(a0 + 0x8)))) {
        goto L_100c59620;  /* 0x100c595ec */
    }
    /* 0x100c595f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x4) = q0;  /* 0x100c595fc */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + 0x4) + 0x8) = q0;  /* 0x100c595fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((0x5 == a2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5961c */
    return 0;  /* 0x100c5961c */
L_100c59620:;
    t15 = sub_101727f94(t14, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << 0x5, a3, a4, a5);  /* 0x100c59620 */
}

uint64_t sub_100c59624(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c59624 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* 0x100c5964c: ccmp w9, w2, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 <= 0x0)) goto L_100c59818;  /* 0x100c596c0 */
L_100c596c4:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == a2)) goto L_100c59808;  /* 0x100c596e0 */
L_100c596e4:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + ((*(int32_t *)(a0)) << 0x5))) = *(uint32_t *)(a1);  /* 0x100c596f4 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + (*(int32_t *)(a0)) + 0x10)) = *(uint32_t *)(a1 + 0x10);  /* 0x100c59708 */
    *(uint64_t *)(a0) = a2;  /* 0x100c5970c */
    *(uint64_t *)(a1) = *(uint32_t *)((*(uint64_t *)(a0 + 0x10)) + (/* ubfiz */ 0));  /* 0x100c59720 */
    *(uint64_t *)(a1 + 0x10) = *(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10);  /* 0x100c59730 */
    *(uint64_t *)(a1 + 0x48) = (*(uint64_t *)(a1 + 0x18)) + (*(int32_t *)(a1 + 0x10));  /* 0x100c59740 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1)) == (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10)))) goto L_100c597d4;  /* 0x100c59760 */
L_100c59764:;
    /* 0x100c5976c: smaddl x8, w8, w10, x9 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1)) == (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10)))) goto L_100c597d4;  /* 0x100c59788 */
L_100c5978c:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d77740, ((*(uint32_t *)((/* subs */ 0) + 0x28)) == (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10)) ? 1 : 0));  /* 0x100c597a0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c597a8 */
    return 0;  /* 0x100c597a8 */
L_100c597ac:;
    t2 = (uint64_t)_memcmp(0 /* unrenderable argument */, a1 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10)), *(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10));  /* 0x100c597b4 */
    /* decoy store removed: slot never read */
    if ((t2 == (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10)))) goto L_100c59808;  /* 0x100c597d0 */
L_100c597d4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c597f0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c597f0 */
    }
    { /* branch to 0x100c4de1c outside this function */ }  /* 0x100c597f4 */
L_100c597f8:;
    *(uint64_t *)(a1 + 0x20) = *(uint32_t *)(a1 + 0x80);  /* 0x100c59800 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1 + 0x60);  /* 0x100c59804 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a1 + 0x60);  /* 0x100c59804 */
L_100c59808:;
    return (uint64_t)a1;  /* 0x100c59814 */
L_100c59818:;
    t3 = sub_101729af8(a1, a1 + (*(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10)), *(uint32_t *)(((*(uint64_t *)(a0 + 0x10)) + a2) + 0x10), a3, a4, a5);  /* 0x100c59818 */
}

uint64_t sub_100c5981c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5981c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0) = 0;  /* 0x100c59840 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c59844 */
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100c59848 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77760, (*(uint32_t *)(a0 + 0x14)) >> 0x1f));  /* table 101d77760, 64 entries */  /* 0x100c5988c */
    return 0;  /* 0x100c5988c */
L_100c59890:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100c59894 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
    L_100c598bc:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x3);  /* 0x100c598c8 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), *(uint64_t *)(a0 + 0x18), (*(int32_t *)(a0 + 0x10)) << 0x3, a3, a4, a5);  /* 0x100c598d0 */
    }
    *(uint64_t *)(a0 + 0x14) = 0;  /* 0x100c598d8 */
L_100c598dc:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100c598dc */
    /* 0x100c598e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100c598e4 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100c598e4 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c598e8 */
    return (uint64_t)t3;  /* 0x100c598f8 */
}

uint64_t sub_100c598fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c598fc */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101d77880;  /* 0x100c59a20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a2)) < 0x1)) goto L_100c59afc;  /* 0x100c59a98 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a2)) == 0x1)) goto L_100c59ab8;  /* 0x100c59ab4 */
    goto L_100c59b18;  /* 0x100c59ab4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a2 + 0x8)) + 0x28)) == 0x0)) goto L_100c59adc;  /* 0x100c59ad8 */
    goto L_100c59b18;  /* 0x100c59ad8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a2 + 0x8)) + 0x30)) == 0x0)) goto L_100c59dbc;  /* 0x100c59af8 */
    goto L_100c59b18;  /* 0x100c59af8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a2)) == 0x0)) goto L_100c59dbc;  /* 0x100c59b14 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a2 + 0x20)) == 0x0)) goto L_100c59b64;  /* 0x100c59b34 */
    /* 0x100c59b44: smaddl x12, w10, w13, x12 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x40)) == (*(uint64_t *)(a2 + 0x28)))) goto L_100c59b64;  /* 0x100c59b60 */
    goto L_100c59c58;  /* 0x100c59b60 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a2 + 0x10)) == 0x0)) goto L_100c59bac;  /* 0x100c59b80 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x48)) == (*(uint64_t *)(a2 + 0x18)) + (*(int32_t *)(a2 + 0x10)))) goto L_100c59bac;  /* 0x100c59ba8 */
    goto L_100c59c5c;  /* 0x100c59ba8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2 + 0x30)) == 0x8)) goto L_100c59bcc;  /* 0x100c59bc8 */
    goto L_100c59bec;  /* 0x100c59bc8 */
    t1 = ((ax_dispatch(0x101d77800, ((*(uint64_t *)(a2 + 0x48)) == (*(uint64_t *)(a2 + 0x18)) + (*(int32_t *)(a2 + 0x10)) ? 1 : 0))) == (*(int32_t *)(a2 + 0x20)) ? 1 : 0);  /* 0x100c59bd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77820, t1));  /* table 101d77820, 64 entries */  /* 0x100c59be8 */
    return 0;  /* 0x100c59be8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a2 + 0x20)) != 0xffff0000)) goto L_100c59c54;  /* 0x100c59c04 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2 + 0xc0)) > 0x0)) goto L_100c59c28;  /* 0x100c59c24 */
    goto L_100c59d60;  /* 0x100c59c24 */
    /* 0x100c59c30: smaddl x9, w9, w11, x10 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a2 + 0x8)) + 0x30)) == 0x0)) goto L_100c59dd4;  /* 0x100c59c50 */
    goto L_100c59cf4;  /* 0x100c59c50 */
    t2 = sub_10172c260(a0, a1, a2, a3, a4, a5);  /* 0x100c59c54 */
    t3 = sub_10172a044(t2, a1, a2, a3, a4, a5);  /* 0x100c59c58 */
    t4 = sub_10172ace0(t3, a1, a2, a3, a4, a5);  /* 0x100c59c5c */
    t5 = sub_10172b9dc(t4, a1, a2, a3, a4, a5);  /* 0x100c59c60 */
L_100c59c64:;
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0x84) == 0x0)) {
    L_100c59c84:;
        goto L_100c59c98;  /* 0x100c59c90 */
    }
L_100c59c98:;
    t6 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100c59ca4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0)) {
    L_100c59ccc:;
        t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x3);  /* 0x100c59cd8 */
        t8 = sub_100d7dea4(*(uint64_t *)(a1 + 0x8), *(uint64_t *)(a1 + 0x8), (*(int32_t *)(a1)) << 0x3, a3, a4, a5);  /* 0x100c59ce0 */
    }
    *(uint64_t *)(a1 + 0x4) = (0x8 > ((uint64_t)(((uint64_t)ax_frame) + 0x84) + 0x1) ? 0x8 : (uint64_t)(((uint64_t)ax_frame) + 0x84) + 0x1);  /* 0x100c59ce8 */
    goto L_100c59d84;  /* 0x100c59cf0 */
L_100c59cf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x30)) + (((*(int32_t *)((/* cinc */ 0) + 0x44)) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c59d10 */
    return 0;  /* 0x100c59d10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a1)) + 0x20)) + (((*(uint32_t *)((/* cinc */ 0) + 0x40)) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c59d30 */
    return 0;  /* 0x100c59d30 */
    *(uint64_t *)((/* cinc */ 0) + 0x38) = (*(uint64_t *)(a2 + 0xc8)) + (*(int32_t *)((/* cinc */ 0) + 0x44));  /* 0x100c59d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(a1))) + ((((/* cinc */ 0) + 0x48) == 0x101d778b0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c59d5c */
    return 0;  /* 0x100c59d5c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) == 0x101d778b0)) goto L_100c59c64;  /* 0x100c59d7c */
L_100c59d80:;
L_100c59d84:;
    *(uint64_t *)(a1) = (*(uint32_t *)(a1)) + 0x1;  /* 0x100c59d90 */
    *(uint64_t *)(a0 + 0xc) = (*(uint32_t *)(a0 + 0xc)) + (*(uint32_t *)(a2 + 0x20));  /* 0x100c59da0 */
    /* 0x100c59dac: movi v1.2s, #1 */
    /* 0x100c59db0: ld1 {v1.s}[1], [x8] */
    *(uint64_t *)(a0 + 0x4) = *(uint32_t *)(a0 + 0x4);  /* 0x100c59db8 */
    return (uint64_t)t8;  /* 0x100c59dd0 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(a2 + 0x10)) + (((*(uint32_t *)(a0 + 0x4) + 0x101d77890) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100c59de8 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100c59df0 */
    return 0;  /* 0x100c59df0 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)((a2 + 0x10) + 0x40)) + (((*(uint64_t *)((*(uint32_t *)(a0 + 0x4) + 0x101d77890) + 0x30)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0)));  /* 0x100c59e08 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100c59e10 */
    return 0;  /* 0x100c59e10 */
L_100c59ab8:;  /* target 0x100c59ab8 was not a block leader */
    /* control continues at the address above */
L_100c59adc:;  /* target 0x100c59adc was not a block leader */
    /* control continues at the address above */
L_100c59afc:;  /* target 0x100c59afc was not a block leader */
    /* control continues at the address above */
L_100c59b18:;  /* target 0x100c59b18 was not a block leader */
    /* control continues at the address above */
L_100c59b64:;  /* target 0x100c59b64 was not a block leader */
    /* control continues at the address above */
L_100c59bac:;  /* target 0x100c59bac was not a block leader */
    /* control continues at the address above */
L_100c59bcc:;  /* target 0x100c59bcc was not a block leader */
    /* control continues at the address above */
L_100c59bec:;  /* target 0x100c59bec was not a block leader */
    /* control continues at the address above */
L_100c59c28:;  /* target 0x100c59c28 was not a block leader */
    /* control continues at the address above */
L_100c59c54:;  /* target 0x100c59c54 was not a block leader */
    /* control continues at the address above */
L_100c59c58:;  /* target 0x100c59c58 was not a block leader */
    /* control continues at the address above */
L_100c59c5c:;  /* target 0x100c59c5c was not a block leader */
    /* control continues at the address above */
L_100c59d60:;  /* target 0x100c59d60 was not a block leader */
    /* control continues at the address above */
L_100c59dbc:;  /* target 0x100c59dbc was not a block leader */
    /* control continues at the address above */
L_100c59dd4:;  /* target 0x100c59dd4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c59e14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c59e14 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + -0xc)))) {
        goto L_100c59f6c;  /* 0x100c59e98 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) > 0x0)) {
        goto L_100c59f50;  /* 0x100c59eb8 */
    }
    /* 0x100c59ec4: umaddl x10, w8, w10, x9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0)) goto L_100c59ee8;  /* 0x100c59ee4 */
    goto L_100c59f50;  /* 0x100c59ee4 */
L_100c59ee8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x48 + -0x18)) == 0x0)) {
        goto L_100c59f50;  /* 0x100c59f04 */
    }
    *(uint64_t *)(a1) = /* subs */ 0;  /* 0x100c59f0c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x48 + -0x18)) > 0x0)) {
        goto L_100c59f50;  /* 0x100c59f24 */
    }
    /* 0x100c59f2c: umaddl x10, w8, w10, x9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x48 + -0x20)) == 0x0)) goto L_100c59ee8;  /* 0x100c59f4c */
L_100c59f50:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c59f64:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c59f64 */
    }
    { /* branch to 0x100c598fc outside this function */ }  /* 0x100c59f68 */
L_100c59f6c:;
    t1 = sub_10172cf10(a0, a0, a1, a3, a4, a5);  /* 0x100c59f6c */
}

uint64_t sub_100c59f70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c59f70 */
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
    uint64_t d16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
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
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0x101d6cae0;  /* 0x100c5a064 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a2c)) == 0x0)) goto L_100c5a0d4;  /* 0x100c5a0d0 */
    goto L_100c5a40c;  /* 0x100c5a0d0 */
    *(uint8_t *)(0x101d55ccf) = 0x6f;  /* 0x100c5a0fc */
    *(uint8_t *)(0x101d55ccf + 0x1) = 0x7;  /* 0x100c5a11c */
    *(uint8_t *)(0x101d55ccf + 0x2) = 0x65;  /* 0x100c5a128 */
    *(uint8_t *)(0x101d55ccf + 0x3) = 0x8d;  /* 0x100c5a148 */
    *(uint8_t *)(0x101d55ccf + 0x4) = 0x61;  /* 0x100c5a158 */
    *(uint8_t *)(0x101d55ccf + 0x5) = 0x74;  /* 0x100c5a174 */
    *(uint8_t *)(0x101d55ccf + 0x6) = 0xffffff6f;  /* 0x100c5a180 */
    *(uint8_t *)(0x101d55ccf + 0x7) = 0x72;  /* 0x100c5a18c */
    *(uint8_t *)(0x101d55ccf + 0x8) = 0x7f;  /* 0x100c5a1a4 */
    *(uint8_t *)(0x101d55ccf + 0x9) = 0x5d;  /* 0x100c5a1b4 */
    *(uint8_t *)(0x101d55ccf + 0xa) = 0x6b;  /* 0x100c5a1cc */
    *(uint8_t *)(0x101d55d00) = 0x96;  /* 0x100c5a1f8 */
    *(uint8_t *)(0x101d55d00 + 0x1) = 0x20;  /* 0x100c5a218 */
    *(uint8_t *)(0x101d55d00 + 0x2) = 0x3e;  /* 0x100c5a228 */
    *(uint8_t *)(0x101d55d00 + 0x3) = 0x3d;  /* 0x100c5a244 */
    *(uint8_t *)(0x101d55d00 + 0x4) = 0x20;  /* 0x100c5a254 */
    *(uint8_t *)(0x101d55d00 + 0x5) = 0x30;  /* 0x100c5a260 */
    *(uint8_t *)(0x101d55d00 + 0x6) = 0x20;  /* 0x100c5a270 */
    *(uint8_t *)(0x101d55d00 + 0x7) = 0x26;  /* 0x100c5a280 */
    *(uint8_t *)(0x101d55d00 + 0x8) = 0x26;  /* 0x100c5a290 */
    *(uint8_t *)(0x101d55d00 + 0x9) = 0x20;  /* 0x100c5a2a0 */
    *(uint8_t *)(0x101d55d00 + 0xa) = 0x69;  /* 0x100c5a2b0 */
    *(uint8_t *)(0x101d55d00 + 0xb) = 0x20;  /* 0x100c5a2c0 */
    *(uint8_t *)(0x101d55d00 + 0xc) = 0x3c;  /* 0x100c5a2d4 */
    *(uint8_t *)(0x101d55d00 + 0xd) = 0x20;  /* 0x100c5a2f0 */
    *(uint8_t *)(0x101d55d00 + 0xe) = 0x53;  /* 0x100c5a304 */
    *(uint8_t *)(0x101d55d00 + 0xf) = 0x69;  /* 0x100c5a320 */
    *(uint8_t *)(0x101d55d00 + 0x10) = 0x7a;  /* 0x100c5a330 */
    *(uint8_t *)(0x101d55d00 + 0x11) = 0x65;  /* 0x100c5a348 */
    *(uint8_t *)(0x101d55d00 + 0x12) = 0xffffff00;  /* 0x100c5a34c */
    *(uint8_t *)(0x101d55cbc) = 0x7f;  /* 0x100c5a374 */
    *(uint8_t *)(0x101d55cbc + 0x1) = 0x6d;  /* 0x100c5a388 */
    *(uint8_t *)(0x101d55cbc + 0x2) = 0x67;  /* 0x100c5a3a0 */
    *(uint8_t *)(0x101d55cbc + 0x3) = 0xffffffffffffffff;  /* 0x100c5a3ac */
    *(uint8_t *)(0x101d55cbc + 0x4) = 0x69;  /* 0x100c5a3cc */
    *(uint8_t *)(0x101d55cbc + 0x5) = 0x2e;  /* 0x100c5a3f8 */
    *(uint8_t *)(0x101d55cbc + 0x6) = 0x68;  /* 0x100c5a3fc */
    *(uint8_t *)(0x101d55cbc + 0x7) = 0x5b;  /* 0x100c5a408 */
    *(uint64_t *)(0x102080a2c) = 0x1;  /* 0x100c5a410 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100c5a420 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100c5a428 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x10)) == 0x0)) goto L_100c5a6a4;  /* 0x100c5a44c */
    /* decoy store removed: slot never read */
    /* ldr w28, [x27 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100c5a488;  /* 0x100c5a484 */
    goto L_100c5a4cc;  /* 0x100c5a484 */
    /* decoy store removed: slot never read */
    if (((x25 + 0x8) == (x25 + (*(int32_t *)(a0 + 0x10))))) goto L_100c5a680;  /* 0x100c5a4a4 */
    /* ldr w28, [x27 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100c5a488;  /* 0x100c5a4c8 */
    /* decoy store removed: slot never read */
    if ((0x0 < x0)) goto L_100c5a510;  /* 0x100c5a4e4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100c5a4e8 */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100c5a6c4;  /* 0x100c5a50c */
    goto L_100c5a608;  /* 0x100c5a50c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77960, 0x1));  /* table 101d77960, 64 entries */  /* 0x100c5a528 */
    return 0;  /* 0x100c5a528 */
    goto L_100c5a548;  /* 0x100c5a53c */
L_100c5a540:;
L_100c5a548:;
    /* 0x100c5a568: smull x8, w8, w10 */
    /* 0x100c5a574: smaddl x0, w9, w10, x8 */
    t1 = sub_100d7dc8c(((uint64_t)ax_frame) + 0xb0, a1, a2, a3, a4, a5);  /* 0x100c5a578 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77970, 0x1));  /* table 101d77970, 64 entries */  /* 0x100c5a598 */
    return 0;  /* 0x100c5a598 */
    /* 0x100c5a5b8: smull x8, w8, w10 */
    /* 0x100c5a5c4: smaddl x2, w9, w10, x8 */
    t2 = (uint64_t)_memcpy(t1, 0x0, a2);  /* 0x100c5a5d0 */
    t3 = sub_100d7dea4(0x0, 0x0, a2, a3, a4, a5);  /* 0x100c5a5d8 */
    /* ldr w8, [x270] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100c5a5e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100c5a6c4;  /* 0x100c5a604 */
    /* ldp w8, [x27 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100c5a610 */
    /* decoy store removed: slot never read */
    /* [x27 + 0x10] = x0; (untracked base) */  /* 0x100c5a614 */
    /* [x27 + 0x18] = (0x8 > x0 ? 0x8 : x0); (untracked base) */  /* 0x100c5a614 */
    /* ldr w8, [x27 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77990, x0 >> 0x1f));  /* table 101d77990, 64 entries */  /* 0x100c5a63c */
    return 0;  /* 0x100c5a63c */
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x100c5a640 */
    *(uint64_t *)(a0 + 0xc) = (*(uint32_t *)(a0 + 0xc)) + x0;  /* 0x100c5a658 */
    /* decoy store removed: slot never read */
    if ((((x25 + 0x8) + 0x8) == (x25 + (*(int32_t *)(a0 + 0x10))))) goto L_100c5a680;  /* 0x100c5a67c */
    goto L_100c5a4a8;  /* 0x100c5a67c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77930, 0x1));  /* table 101d77930, 64 entries */  /* 0x100c5a698 */
    return 0;  /* 0x100c5a698 */
    t4 = sub_100d7dea4(0x0, 0x0, a2, a3, a4, a5);  /* 0x100c5a6a0 */
    return (uint64_t)t4;  /* 0x100c5a6c0 */
    /* ldr x10, [x27 + 0x8] (untracked base) */
    /* ldr w11, [x27 + 0x10] (untracked base) */
    /* 0x100c5a6dc: ccmp x8, x9, #4, gt */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint16_t *)((x0) + (xzr))))) goto L_100c5a768;  /* 0x100c5a6f4 */
    /* ldr x11, [x27 + 0x18] (untracked base) */
    /* 0x100c5a700: umaddl x10, w10, w12, x11 */
    *(uint64_t *)(0x0 + 0x10) = *(uint32_t *)((*(uint16_t *)((x0) + (xzr))) + 0x10);  /* 0x100c5a710 */
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint16_t *)((x0) + (xzr)));  /* 0x100c5a714 */
    /* ldrsw x10, [x270] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x0) < x0)) goto L_100c5a73c;  /* 0x100c5a738 */
    goto L_100c5a608;  /* 0x100c5a738 */
    /* ldr x10, [x27 + 0x8] (untracked base) */
    /* ldr w11, [x27 + 0x10] (untracked base) */
    /* 0x100c5a74c: ccmp x8, x9, #4, gt */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint16_t *)((x0) + (*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x0))))) goto L_100c5a768;  /* 0x100c5a764 */
    goto L_100c5a6f8;  /* 0x100c5a764 */
    ___assert_rtn(*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000, *(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000, *(uint32_t *)(*(uint16_t *)((x0) + (xzr))));  /* 0x100c5a784 */
    __builtin_trap();  /* brk ##1 */  /* 0x100c5a788 */
L_100c5a78c:;
    t5 = sub_100d7dc8c(*(uint32_t *)(*(uint16_t *)((x0) + (xzr))), *(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000, *(uint32_t *)(*(uint16_t *)((x0) + (xzr))), *(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000, a4, a5);  /* 0x100c5a794 */
    /* ldr x1, [x27 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))))) goto L_100c5a7d4;  /* 0x100c5a7b8 */
    /* ldrsw x8, [x270] (untracked base) */
    t6 = (uint64_t)_memcpy(t5, x0, x0 << (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))));  /* 0x100c5a7c8 */
    /* ldr x0, [x27 + 0x8] (untracked base) */
    t7 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))), *(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000, a4, a5);  /* 0x100c5a7d0 */
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x100c5a7d4 */
    /* [x27 + 0x8] = t5; (untracked base) */  /* 0x100c5a7d4 */
    /* ldr w8, [x27 + 0x10] (untracked base) */
    *(uint64_t *)(a0 + 0xc) = (*(uint32_t *)(a0 + 0xc)) + x0;  /* 0x100c5a7f0 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101d779d0, (((x25 + 0x8) + 0x8) + (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))) == (x25 + (*(int32_t *)(a0 + 0x10))) ? 1 : 0));  /* 0x100c5a80c */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100c5a818 */
    return 0;  /* 0x100c5a818 */
    t9 = sub_1001850e0(sp + (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))), x0, x0 << (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))), *(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000, a4, a5);  /* 0x100c5a81c */
L_100c5a824:;
    t10 = sub_100c4b928(((uint64_t)ax_frame) + 0x0, x0, x0 << (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))), *(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000, a4, a5);  /* 0x100c5a82c */
    __Unwind_Resume(t9, x0, x0 << (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))));  /* 0x100c5a834 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d77000) + (((*(int32_t *)(0 + 0x10)) == (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))) ? 1 : 0)));  /* 0x100c5a860 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100c5a88c */
    return 0;  /* 0x100c5a88c */
L_100c5a890:;
    /* 0x100c5a8a8: smaddl x11, w11, w13, x10 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d77000) + (((*(int32_t *)(*(uint64_t *)(*(uint64_t *)(0 + 0x18)))) == (*(uint32_t *)(*(uint16_t *)((x0) + (xzr)))) ? 1 : 0)));  /* 0x100c5a8b4 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100c5a8bc */
    return 0;  /* 0x100c5a8bc */
L_100c5a8c0:;
    /* 0x100c5a8cc: fmul v0.4s, v0.4s, v1.4s */
    t13 = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) == (*(int32_t *)(*(uint64_t *)(*(uint64_t *)(0 + 0x18)))) ? 1 : 0);  /* 0x100c5a8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d77000) + (t13)));  /* runtime-computed target */  /* 0x100c5a8ec */
    return 0;  /* 0x100c5a8ec */
L_100c5a8f0:;
    t14 = ((*(uint64_t *)(0 + 0x18)) + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8))) == (*(uint64_t *)(0 + 0x18)) + (*(int32_t *)(0 + 0x10)) ? 1 : 0);  /* 0x100c5a8f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d77000) + (t14)));  /* runtime-computed target */  /* 0x100c5a90c */
    return 0;  /* 0x100c5a90c */
L_100c5a910:;
    return (uint64_t)0;  /* 0x100c5a914 */
L_100c5a918:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) + 0x101d77000) + ((x0 < (x0 << (*(uint32_t *)(*(uint16_t *)((x0) + (xzr))))) ? 1 : 0)));  /* 0x100c5a958 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100c5a960 */
    return 0;  /* 0x100c5a960 */
L_100c5a964:;
    return (uint64_t)0;  /* 0x100c5a968 */
L_100c5a96c:;
    /* 0x100c5a96c: fsub s2, s2, s0 */
    /* 0x100c5a970: fsub s3, s3, s1 */
    /* 0x100c5a974: fmul s4, s3, s3 */
    /* 0x100c5a978: fmadd s5, s2, s2, s4 */
    /* 0x100c5a97c: fmov s4, #1.00000000 */
    /* 0x100c5a980: fdiv s5, s4, s5 */
    /* 0x100c5a988: smaddl x8, w2, w11, x10 */
    /* 0x100c5a994: dup v6.2s, w4 */
    /* 0x100c5a998: smaddl x10, w1, w11, x10 */
    /* 0x100c5a9a4: ushl v6.2s, v6.2s, v7.2s */
    /* 0x100c5a9a8: dup v16.2s, w3 */
    /* 0x100c5a9ac: ushl v7.2s, v16.2s, v7.2s */
    /* 0x100c5a9b0: movi d16, #0x0000ff000000ff */
    t16 = ((*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000) ^ 0xfffffff8) & (*(uint32_t *)(*(uint16_t *)((x0) + (xzr))) + 0x101d55000);  /* 0x100c5a9c4 */
    /* 0x100c5a9cc: ucvtf s6, w12 */
    /* 0x100c5a9d0: scvtf s7, w11 */
    /* 0x100c5a9d8: ucvtf v16.2s, v16.2s */
    /* 0x100c5a9dc: scvtf v17.2s, v17.2s */
    /* 0x100c5a9e0: movi d18, #0000000000000000 */
L_100c5a9ec:;
    /* 0x100c5a9f0: fsub s20, s20, s0 */
    /* 0x100c5a9f4: fsub s21, s21, s1 */
    /* 0x100c5a9f8: fmul s21, s3, s21 */
    /* 0x100c5a9fc: fmadd s20, s20, s2, s21 */
    /* 0x100c5aa00: fmul s20, s5, s20 */
    /* 0x100c5aa04: fcmp s20, s4 */
    /* 0x100c5aa08: fcsel s21, s4, s20, gt */
    /* 0x100c5aa0c: fcmp s20, #0.0 */
    /* 0x100c5aa10: fcsel s20, s18, s21, mi */
    /* 0x100c5aa14: fmadd s21, s7, s20, s6 */
    /* 0x100c5aa18: fcvtzs w11, s21 */
    /* 0x100c5aa1c: fmov d21, d16 */
    /* 0x100c5aa20: fmla v21.2s, v17.2s, v20.s[0] */
    /* 0x100c5aa24: fcvtzs v20.2s, v21.2s */
    /* 0x100c5aa28: ushl v20.2s, v20.2s, v19.2s */
    t17 = (0x4d290000 & ~ (*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13))) | ((*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13)) << (*(uint32_t *)(*(uint64_t *)(0 + 0x28))) & ~ 0x4d290000);  /* 0x100c5aa48 */
    /* 0x100c5aa60: fmov w12, s20 */
    t18 = (t17 ^ 0x14ca7c000) | ~ (0x1018ec000 | ~ (*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13))) | (0x1018ec000 | ~ (*(uint8_t *)((*(uint64_t *)(0 + 0x28)) + 0x13))) | (*(uint32_t *)(*(uint64_t *)(0 + 0x28)));  /* 0x100c5aa68 */
    *(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x10) = t18;  /* 0x100c5aa6c */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0 + 0x18))) + 0x8)) + 0x101d77000) + (((*(uint64_t *)(0 + 0x28)) + (*(uint32_t *)(*(uint64_t *)(0 + 0x28))) < t15 ? 1 : 0)));  /* 0x100c5aa84 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100c5aa8c */
    return 0;  /* 0x100c5aa8c */
L_100c5aa90:;
    goto L_100c5a9ec;  /* 0x100c5aa90 */
L_100c5aa94:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint32_t *)(*(uint64_t *)(0 + 0x28)) + 0x101d77000) + ((x0 < (x0 << (*(uint32_t *)(*(uint16_t *)((x0) + (xzr))))) ? 1 : 0)));  /* 0x100c5aad4 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100c5aadc */
    return 0;  /* 0x100c5aadc */
L_100c5aae0:;
    return (uint64_t)0;  /* 0x100c5aae4 */
L_100c5aae8:;
    /* 0x100c5aaec: smaddl x8, w2, w10, x9 */
    /* 0x100c5aaf0: smaddl x9, w1, w10, x9 */
L_100c5aaf4:;
    /* 0x100c5aafc: fsub s2, s2, s4 */
    /* 0x100c5ab00: fsub s3, s3, s5 */
    /* 0x100c5ab04: fnmul s4, s3, s1 */
    /* 0x100c5ab08: fmadd s4, s2, s0, s4 */
    /* 0x100c5ab0c: fmul s3, s3, s0 */
    /* 0x100c5ab10: fmadd s2, s2, s1, s3 */
    /* 0x100c5ab18: fadd s3, s3, s4 */
    /* 0x100c5ab1c: fadd s2, s5, s2 */
    *(uint64_t *)(*(uint64_t *)(0 + 0x28)) = *(uint32_t *)(a4);  /* 0x100c5ab20 */
    *(uint64_t *)((*(uint64_t *)(0 + 0x28)) + 0x8) = *(uint32_t *)(a4);  /* 0x100c5ab20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(*(uint64_t *)(0 + 0x28)) + 0x101d77000) + (((*(uint64_t *)(0 + 0x28)) < t20 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5ab3c */
    return 0;  /* 0x100c5ab3c */
L_100c5ab40:;
    goto L_100c5aaf4;  /* 0x100c5ab40 */
L_100c5a0d4:;  /* target 0x100c5a0d4 was not a block leader */
    /* control continues at the address above */
L_100c5a40c:;  /* target 0x100c5a40c was not a block leader */
    /* control continues at the address above */
L_100c5a488:;  /* target 0x100c5a488 was not a block leader */
    /* control continues at the address above */
L_100c5a4a8:;  /* target 0x100c5a4a8 was not a block leader */
    /* control continues at the address above */
L_100c5a4cc:;  /* target 0x100c5a4cc was not a block leader */
    /* control continues at the address above */
L_100c5a510:;  /* target 0x100c5a510 was not a block leader */
    /* control continues at the address above */
L_100c5a608:;  /* target 0x100c5a608 was not a block leader */
    /* control continues at the address above */
L_100c5a680:;  /* target 0x100c5a680 was not a block leader */
    /* control continues at the address above */
L_100c5a6a4:;  /* target 0x100c5a6a4 was not a block leader */
    /* control continues at the address above */
L_100c5a6c4:;  /* target 0x100c5a6c4 was not a block leader */
    /* control continues at the address above */
L_100c5a6f8:;  /* target 0x100c5a6f8 was not a block leader */
    /* control continues at the address above */
L_100c5a73c:;  /* target 0x100c5a73c was not a block leader */
    /* control continues at the address above */
L_100c5a768:;  /* target 0x100c5a768 was not a block leader */
    /* control continues at the address above */
L_100c5a7d4:;  /* target 0x100c5a7d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c5ab44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5ab44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 < 0x1)) goto L_100c5abdc;  /* 0x100c5abb0 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x1)) {
        goto L_100c5abfc;  /* 0x100c5abcc */
    }
    return (uint64_t)a0;  /* 0x100c5abd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5abf8 */
    return 0;  /* 0x100c5abf8 */
L_100c5abfc:;
    t1 = sub_10172d3f8(0x4, a1, a2, a3, a4, a5);  /* 0x100c5abfc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a30)) == 0x0)) {
        goto L_100c5b0f4;  /* 0x100c5ac60 */
    }
    /* 0x100c5ac78: bfxil w11, w10, #0, #1 */
    *(uint8_t *)(0x101d55d77) = 0xb0;  /* 0x100c5ac88 */
    *(uint8_t *)(0x101d55d77 + 0x1) = 0x2f;  /* 0x100c5ac98 */
    *(uint8_t *)(0x101d55d77 + 0x2) = 0xbe;  /* 0x100c5acb8 */
    *(uint8_t *)(0x101d55d77 + 0x3) = 0x0;  /* 0x100c5acc8 */
    *(uint8_t *)(0x101d55d23) = 0xffffff44;  /* 0x100c5acf8 */
    *(uint8_t *)(0x101d55d23 + 0x1) = 0x65;  /* 0x100c5ad08 */
    *(uint8_t *)(0x101d55d23 + 0x2) = 0x73;  /* 0x100c5ad2c */
    *(uint8_t *)(0x101d55d23 + 0x3) = 0x74;  /* 0x100c5ad3c */
    *(uint8_t *)(0x101d55d23 + 0x4) = 0x8d;  /* 0x100c5ad5c */
    *(uint8_t *)(0x101d55d23 + 0x5) = 0x6f;  /* 0x100c5ad6c */
    *(uint8_t *)(0x101d55d23 + 0x6) = 0x79;  /* 0x100c5ad7c */
    *(uint8_t *)(0x101d55d23 + 0x7) = 0x65;  /* 0x100c5ad8c */
    *(uint8_t *)(0x101d55d23 + 0x8) = 0xffffff64;  /* 0x100c5ad98 */
    *(uint8_t *)(0x101d55d23 + 0x9) = 0xffffff00;  /* 0x100c5adac */
    *(uint8_t *)(0x101d55d67) = 0x57;  /* 0x100c5adc4 */
    *(uint8_t *)(0x101d55d67 + 0x1) = 0x7b;  /* 0x100c5addc */
    *(uint8_t *)(0x101d55d67 + 0x2) = 0x6e;  /* 0x100c5adec */
    *(uint8_t *)(0x101d55d67 + 0x3) = 0xffffff74;  /* 0x100c5ae08 */
    *(uint8_t *)(0x101d55d67 + 0x4) = 0x44;  /* 0x100c5ae18 */
    *(uint8_t *)(0x101d55d67 + 0x5) = 0x65;  /* 0x100c5ae24 */
    *(uint8_t *)(0x101d55d67 + 0x6) = 0x73;  /* 0x100c5ae44 */
    *(uint8_t *)(0x101d55d67 + 0x7) = 0x74;  /* 0x100c5ae54 */
    *(uint8_t *)(0x101d55d67 + 0x8) = 0x72;  /* 0x100c5ae64 */
    *(uint8_t *)(0x101d55d67 + 0x9) = 0x6f;  /* 0x100c5ae7c */
    *(uint8_t *)(0x101d55d67 + 0xa) = 0xffffff79;  /* 0x100c5ae88 */
    *(uint8_t *)(0x101d55d67 + 0xb) = 0x0;  /* 0x100c5aea4 */
    *(uint8_t *)(0x101d55d4f) = 0x57;  /* 0x100c5aec0 */
    *(uint8_t *)(0x101d55d4f + 0x1) = 0x61;  /* 0x100c5aee4 */
    *(uint8_t *)(0x101d55d4f + 0x2) = 0x6e;  /* 0x100c5af08 */
    *(uint8_t *)(0x101d55d4f + 0x3) = 0x74;  /* 0x100c5af18 */
    *(uint8_t *)(0x101d55d4f + 0x4) = 0x55555555;  /* 0x100c5af24 */
    *(uint8_t *)(0x101d55d4f + 0x5) = 0x7c;  /* 0x100c5af38 */
    *(uint8_t *)(0x101d55d4f + 0x6) = 0x64;  /* 0x100c5af5c */
    *(uint8_t *)(0x101d55d4f + 0x7) = 0x61;  /* 0x100c5af6c */
    *(uint8_t *)(0x101d55d4f + 0x8) = 0x74;  /* 0x100c5af7c */
    *(uint8_t *)(0x101d55d4f + 0x9) = 0x65;  /* 0x100c5af8c */
    *(uint8_t *)(0x101d55d4f + 0xa) = 0xffffff73;  /* 0x100c5af98 */
    *(uint8_t *)(0x101d55d4f + 0xb) = 0x0;  /* 0x100c5afb8 */
    *(uint8_t *)(0x101d55d38) = 0x5f;  /* 0x100c5afcc */
    *(uint8_t *)(0x101d55d38 + 0x1) = 0x61;  /* 0x100c5aff0 */
    *(uint8_t *)(0x101d55d38 + 0x2) = 0x6e;  /* 0x100c5b000 */
    *(uint8_t *)(0x101d55d38 + 0x3) = 0x74;  /* 0x100c5b018 */
    *(uint8_t *)(0x101d55d38 + 0x4) = 0x43;  /* 0x100c5b030 */
    *(uint8_t *)(0x101d55d38 + 0x5) = 0x72;  /* 0x100c5b040 */
    *(uint8_t *)(0x101d55d38 + 0x6) = 0x7f;  /* 0x100c5b054 */
    *(uint8_t *)(0x101d55d38 + 0x7) = 0x9e;  /* 0x100c5b06c */
    *(uint8_t *)(0x101d55d38 + 0x8) = 0x74;  /* 0x100c5b07c */
    *(uint8_t *)(0x101d55d38 + 0x9) = 0x65;  /* 0x100c5b0a0 */
    *(uint8_t *)(0x101d55d38 + 0xa) = 0x1f;  /* 0x100c5b0b4 */
    *(uint8_t *)(0x101d55d16) = 0x4f;  /* 0x100c5b0d4 */
    *(uint8_t *)(0x101d55d16 + 0x1) = 0x4b;  /* 0x100c5b0e4 */
    *(uint8_t *)(0x101d55d16 + 0x2) = 0x88888800;  /* 0x100c5b0f0 */
L_100c5b0f4:;
    *(uint64_t *)(0x102080a30) = 0x1;  /* 0x100c5b0f8 */
    /* decoy store removed: slot never read */
    if ((t1 < 0x5)) {
    L_100c5b118:;
        goto L_100c5b130;  /* 0x100c5b120 */
    }
L_100c5b130:;
    return (uint64_t)ax_dispatch(0x101932598, 0x101d55d77);  /* 0x100c5b134 */
L_100c5b138:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a34)) == 0x0)) {
        goto L_100c5b308;  /* 0x100c5b198 */
    }
    *(uint8_t *)(0x101d55d98) = 0x52;  /* 0x100c5b1b0 */
    *(uint8_t *)(0x101d55d98 + 0x1) = 0x47;  /* 0x100c5b1bc */
    *(uint8_t *)(0x101d55d98 + 0x2) = 0x5e;  /* 0x100c5b1d8 */
    *(uint8_t *)(0x101d55d98 + 0x3) = 0x41;  /* 0x100c5b1e4 */
    *(uint8_t *)(0x101d55d98 + 0x4) = 0xffffffffffffffff;  /* 0x100c5b1f8 */
    *(uint8_t *)(0x101d55d98 + 0x5) = 0xffffffffffffffbb;  /* 0x100c5b20c */
    *(uint8_t *)(0x101d55d98 + 0x6) = 0x0;  /* 0x100c5b21c */
    *(uint8_t *)(0x101d55d8a) = 0xffffff41;  /* 0x100c5b230 */
    *(uint8_t *)(0x101d55d8a + 0x1) = 0xeeeeee6c;  /* 0x100c5b23c */
    *(uint8_t *)(0x101d55d8a + 0x2) = 0x70;  /* 0x100c5b258 */
    *(uint8_t *)(0x101d55d8a + 0x3) = 0xffffff68;  /* 0x100c5b278 */
    *(uint8_t *)(0x101d55d8a + 0x4) = 0x61;  /* 0x100c5b288 */
    *(uint8_t *)(0x101d55d8a + 0x5) = 0x38;  /* 0x100c5b298 */
    *(uint8_t *)(0x101d55d8a + 0x6) = 0x0;  /* 0x100c5b2a8 */
    *(uint8_t *)(0x101d55d7f) = 0x4e;  /* 0x100c5b2d4 */
    *(uint8_t *)(0x101d55d7f + 0x1) = 0x2f;  /* 0x100c5b2f4 */
    *(uint8_t *)(0x101d55d7f + 0x2) = 0x41;  /* 0x100c5b2f8 */
    *(uint8_t *)(0x101d55d7f + 0x3) = 0x4d;  /* 0x100c5b304 */
L_100c5b308:;
    *(uint64_t *)(0x102080a34) = 0x1;  /* 0x100c5b30c */
    t2 = ((ax_dispatch(0x101932598, 0x101d55d77)) == 0x1 ? 0x101d55d8a : ((ax_dispatch(0x101932598, 0x101d55d77)) == 0x0 ? 0x101d55d98 : 0x101d55d7f));  /* 0x100c5b31c */
    return (uint64_t)t2;  /* 0x100c5b324 */
L_100c5abdc:;  /* target 0x100c5abdc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c5b328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5b328 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x4)) == 0x1)) {
        goto L_100c5b548;  /* 0x100c5b3cc */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100c5b400:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c5b400 */
        *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c5b404 */
        *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b408 */
        *(uint64_t *)(a0 + 0x4) = 0x2;  /* 0x100c5b410 */
        *(uint64_t *)(a0 + 0x18) = a1;  /* 0x100c5b414 */
        *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100c5b414 */
        *(uint64_t *)(a0 + 0x20) = a3;  /* 0x100c5b418 */
        /* decoy store removed: slot never read */
        if ((a1 < 0x1)) {
            goto L_100c5b490;  /* 0x100c5b434 */
        }
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) {
        L_100c5b458:;
            t2 = sub_10172e140(t1, a1, a2, a3, a4, a5);  /* 0x100c5b458 */
        }
        *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c5b45c */
        *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b460 */
        *(uint64_t *)(a0 + 0x4) = 0x2;  /* 0x100c5b468 */
        *(uint64_t *)(a0 + 0x18) = 0x4;  /* 0x100c5b46c */
        *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100c5b46c */
        *(uint64_t *)(a0 + 0x20) = a3;  /* 0x100c5b470 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d77ae0, 0x0));  /* table 101d77ae0, 64 entries */  /* 0x100c5b48c */
        return 0;  /* 0x100c5b48c */
    L_100c5b490:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d77af0, 0x0));  /* table 101d77af0, 64 entries */  /* 0x100c5b4a8 */
        return 0;  /* 0x100c5b4a8 */
        }
    *(uint64_t *)(a0 + 0x24) = 0x4;  /* 0x100c5b4ac */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b4b0 */
    t3 = sub_100d7dc8c(((a3 * a2) | 0x4) * ((a3 * a2) & 0x4) + ((a3 * a2) & ~ 0x4) * (0x4 & ~ (a3 * a2)), a1, a2, a3, a4, a5);  /* 0x100c5b4d4 */
    *(uint64_t *)(a0 + 0x28) = t3;  /* 0x100c5b4d8 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
    L_100c5b4f8:;
        t4 = (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) | ~ (*(uint32_t *)(a0 + 0x24)) * (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) & ~ (*(uint32_t *)(a0 + 0x24));  /* 0x100c5b510 */
        t5 = (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) | (*(uint32_t *)(a0 + 0x24)) * (0x101d77b10 * (*(uint32_t *)(a0 + 0x1c))) & (*(uint32_t *)(a0 + 0x24)) + t4;  /* 0x100c5b51c */
        _bzero(t3, t5);  /* 0x100c5b524 */
        *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100c5b528 */
        /* 0x100c5b52c: movi d0, #0x000000ffffffff */
        *(uint64_t *)(a0 + 0x38) = d0;  /* 0x100c5b530 */
        return (uint64_t)0;  /* 0x100c5b544 */
    L_100c5b548:;
        t6 = sub_10172d85c(0, t5, a2, a3, a4, a5);  /* 0x100c5b548 */
    }
    t7 = sub_10172dd8c(t6, t5, a2, a3, a4, a5);  /* 0x100c5b54c */
}

uint64_t sub_100c5b550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5b550 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100c5b5a4:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c5b5a4 */
    }
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100c5b5a8 */
    *(uint8_t *)(a0 + 0x56) = 0;  /* 0x100c5b5ac */
    return (uint64_t)t1;  /* 0x100c5b5bc */
}

uint64_t sub_100c5b5c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5b5c0 */
{
    uint8_t ax_frame[0x20];
    _bzero(a0, 0x2f8);  /* 0x100c5b5d8 */
    *(uint64_t *)(a0 + 0x8) = 0x1;  /* 0x100c5b5e4 */
    *(uint64_t *)(a0 + 0x18) = 0x1;  /* 0x100c5b5ec */
    /* 0x100c5b5f0: movi v0.2s, #1 */
    *(uint64_t *)(a0 + 0x298) = 0x1;  /* 0x100c5b5f4 */
    return (uint64_t)a0;  /* 0x100c5b604 */
}

uint64_t sub_100c5b608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5b608 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a38)) == 0x0)) goto L_100c5b850;  /* 0x100c5b710 */
L_100c5b714:;
    *(uint64_t *)(0x102080a38) = 0x1;  /* 0x100c5b718 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77b40, *(uint8_t *)(a0 + 0x50)));  /* table 101d77b40, 64 entries */  /* 0x100c5b730 */
    return 0;  /* 0x100c5b730 */
L_100c5b734:;
    *(uint8_t *)(a0 + 0x51) = 0;  /* 0x100c5b734 */
    t1 = sub_100c5bfc4(a0, a1, a2, a3, a4, a5);  /* 0x100c5b73c */
    t2 = sub_100c5c268(a0, a1, a2, a3, a4, a5);  /* 0x100c5b744 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x40)) > 0x0)) {
        goto L_100c5b800;  /* 0x100c5b764 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + (xzr))) == 0x0)) goto L_100c5b790;  /* 0x100c5b78c */
    goto L_100c5b7d4;  /* 0x100c5b78c */
L_100c5b790:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0x40)))) goto L_100c5b7b0;  /* 0x100c5b7ac */
    goto L_100c5b800;  /* 0x100c5b7ac */
L_100c5b7b0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + (0x1))) == 0x0)) goto L_100c5b790;  /* 0x100c5b7d0 */
L_100c5b7d4:;
    t3 = sub_100cec75c(*(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + (0x1)), a1, a2, a3, a4, a5);  /* 0x100c5b7d4 */
    t4 = sub_100d7dea4(t3, a1, a2, a3, a4, a5);  /* 0x100c5b7d8 */
    /* decoy store removed: slot never read */
    if ((0x2 < (*(uint32_t *)(a0 + 0x40)))) goto L_100c5b7b0;  /* 0x100c5b7fc */
L_100c5b800:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0)) {
    L_100c5b820:;
        *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100c5b820 */
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x48), a1, a2, a3, a4, a5);  /* 0x100c5b824 */
        *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100c5b828 */
        *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c5b82c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2a8)) == 0x0)) goto L_100c5bf28;  /* 0x100c5b84c */
        goto L_100c5bf24;  /* 0x100c5b84c */
    L_100c5b850:;
        *(uint8_t *)(0x101d55e40) = 0x11;  /* 0x100c5b878 */
        *(uint8_t *)(0x101d55e40 + 0x1) = 0x6d;  /* 0x100c5b884 */
        *(uint8_t *)(0x101d55e40 + 0x2) = 0x6f;  /* 0x100c5b898 */
        *(uint8_t *)(0x101d55e40 + 0x3) = 0xb4;  /* 0x100c5b8b0 */
        *(uint8_t *)(0x101d55e40 + 0x4) = 0x69;  /* 0x100c5b8c0 */
        *(uint8_t *)(0x101d55e40 + 0x5) = 0x5f;  /* 0x100c5b8cc */
        *(uint8_t *)(0x101d55e40 + 0x6) = 0x46;  /* 0x100c5b8e4 */
        *(uint8_t *)(0x101d55e40 + 0x7) = 0x72;  /* 0x100c5b8f4 */
        *(uint8_t *)(0x101d55e40 + 0x8) = 0x61;  /* 0x100c5b918 */
        *(uint8_t *)(0x101d55e40 + 0x9) = 0x77;  /* 0x100c5b92c */
        *(uint8_t *)(0x101d55e40 + 0xa) = 0x2e;  /* 0x100c5b93c */
        *(uint8_t *)(0x101d55e40 + 0xb) = 0x63;  /* 0x100c5b94c */
        *(uint8_t *)(0x101d55e40 + 0xc) = 0x7f;  /* 0x100c5b960 */
        *(uint8_t *)(0x101d55e40 + 0xd) = 0x70;  /* 0x100c5b970 */
        *(uint8_t *)(0x101d55e40 + 0xe) = 0x0;  /* 0x100c5b98c */
        *(uint8_t *)(0x101d55e00) = 0x69;  /* 0x100c5b9b4 */
        *(uint8_t *)(0x101d55e00 + 0x1) = 0x6666664c;  /* 0x100c5b9c0 */
        *(uint8_t *)(0x101d55e00 + 0x2) = 0x7f;  /* 0x100c5b9d8 */
        *(uint8_t *)(0x101d55e00 + 0x3) = 0x63;  /* 0x100c5b9e8 */
        *(uint8_t *)(0x101d55e00 + 0x4) = 0x6b;  /* 0x100c5b9fc */
        *(uint8_t *)(0x101d55e00 + 0x5) = 0x9a;  /* 0x100c5ba1c */
        *(uint8_t *)(0x101d55e00 + 0x6) = 0x8a;  /* 0x100c5ba34 */
        *(uint8_t *)(0x101d55e00 + 0x7) = 0x31;  /* 0x100c5ba4c */
        *(uint8_t *)(0x101d55e00 + 0x8) = 0x26;  /* 0x100c5ba5c */
        *(uint8_t *)(0x101d55e00 + 0x9) = 0x7e;  /* 0x100c5ba74 */
        *(uint8_t *)(0x101d55e00 + 0xa) = 0x20;  /* 0x100c5ba84 */
        *(uint8_t *)(0x101d55e00 + 0xb) = 0x3a;  /* 0x100c5ba98 */
        *(uint8_t *)(0x101d55e00 + 0xc) = 0x43;  /* 0x100c5baa8 */
        *(uint8_t *)(0x101d55e00 + 0xd) = 0x61;  /* 0x100c5babc */
        *(uint8_t *)(0x101d55e00 + 0xe) = 0x6e;  /* 0x100c5bacc */
        *(uint8_t *)(0x101d55e00 + 0xf) = 0x91;  /* 0x100c5baec */
        *(uint8_t *)(0x101d55e00 + 0x10) = 0x6f;  /* 0x100c5bafc */
        *(uint8_t *)(0x101d55e00 + 0x11) = 0x74;  /* 0x100c5bb0c */
        *(uint8_t *)(0x101d55e00 + 0x12) = 0x20;  /* 0x100c5bb28 */
        *(uint8_t *)(0x101d55e00 + 0x13) = 0x6d;  /* 0x100c5bb38 */
        *(uint8_t *)(0x101d55e00 + 0x14) = 0x6f;  /* 0x100c5bb48 */
        *(uint8_t *)(0x101d55e00 + 0x15) = 0x64;  /* 0x100c5bb58 */
        *(uint8_t *)(0x101d55e00 + 0x16) = 0x69;  /* 0x100c5bb68 */
        *(uint8_t *)(0x101d55e00 + 0x17) = 0x66;  /* 0x100c5bb84 */
        *(uint8_t *)(0x101d55e00 + 0x18) = 0x86;  /* 0x100c5bba4 */
        *(uint8_t *)(0x101d55e00 + 0x19) = 0x20;  /* 0x100c5bbb4 */
        *(uint8_t *)(0x101d55e00 + 0x1a) = 0x61;  /* 0x100c5bbc4 */
        *(uint8_t *)(0x101d55e00 + 0x1b) = 0x20;  /* 0x100c5bbd4 */
        *(uint8_t *)(0x101d55e00 + 0x1c) = 0x97;  /* 0x100c5bbf0 */
        *(uint8_t *)(0x101d55e00 + 0x1d) = 0x6f;  /* 0x100c5bc00 */
        *(uint8_t *)(0x101d55e00 + 0x1e) = 0x63;  /* 0x100c5bc24 */
        *(uint8_t *)(0x101d55e00 + 0x1f) = 0x7b;  /* 0x100c5bc3c */
        *(uint8_t *)(0x101d55e00 + 0x20) = 0x6d;  /* 0x100c5bc54 */
        *(uint8_t *)(0x101d55e00 + 0x21) = 0x64;  /* 0x100c5bc64 */
        *(uint8_t *)(0x101d55e00 + 0x22) = 0x20;  /* 0x100c5bc74 */
        *(uint8_t *)(0x101d55e00 + 0x23) = 0x49;  /* 0x100c5bc80 */
        *(uint8_t *)(0x101d55e00 + 0x24) = 0x6d;  /* 0x100c5bc90 */
        *(uint8_t *)(0x101d55e00 + 0x25) = 0x46;  /* 0x100c5bc9c */
        *(uint8_t *)(0x101d55e00 + 0x26) = 0x6f;  /* 0x100c5bcac */
        *(uint8_t *)(0x101d55e00 + 0x27) = 0x1111116e;  /* 0x100c5bcb8 */
        *(uint8_t *)(0x101d55e00 + 0x28) = 0x74;  /* 0x100c5bcc4 */
        *(uint8_t *)(0x101d55e00 + 0x29) = 0xa2;  /* 0x100c5bcdc */
        *(uint8_t *)(0x101d55e00 + 0x2a) = 0xb7;  /* 0x100c5bcf4 */
        *(uint8_t *)(0x101d55e00 + 0x2b) = 0x93;  /* 0x100c5bd14 */
        *(uint8_t *)(0x101d55e00 + 0x2c) = 0x69;  /* 0x100c5bd2c */
        *(uint8_t *)(0x101d55e00 + 0x2d) = 0x73;  /* 0x100c5bd38 */
        *(uint8_t *)(0x101d55e00 + 0x2e) = 0xa6;  /* 0x100c5bd54 */
        *(uint8_t *)(0x101d55e00 + 0x2f) = 0x22;  /* 0x100c5bd70 */
        *(uint8_t *)(0x101d55e00 + 0x30) = 0x0;  /* 0x100c5bd7c */
        *(uint8_t *)(0x101d55dac) = 0x81;  /* 0x100c5bdac */
        *(uint8_t *)(0x101d55dac + 0x1) = 0x6d;  /* 0x100c5bdc4 */
        *(uint8_t *)(0x101d55dac + 0x2) = 0x6d;  /* 0x100c5bdd4 */
        *(uint8_t *)(0x101d55dac + 0x3) = 0xb9;  /* 0x100c5bdf4 */
        *(uint8_t *)(0x101d55dac + 0x4) = 0x6f;  /* 0x100c5be04 */
        *(uint8_t *)(0x101d55dac + 0x5) = 0x6f;  /* 0x100c5be1c */
        *(uint8_t *)(0x101d55dac + 0x6) = 0x74;  /* 0x100c5be3c */
        *(uint8_t *)(0x101d55dac + 0x7) = 0x79;  /* 0x100c5be50 */
        *(uint8_t *)(0x101d55dac + 0x8) = 0x74;  /* 0x100c5be5c */
        *(uint8_t *)(0x101d55dac + 0x9) = 0x97;  /* 0x100c5be74 */
        *(uint8_t *)(0x101d55dac + 0xa) = 0x73;  /* 0x100c5be88 */
        *(uint8_t *)(0x101d55dac + 0xb) = 0x73;  /* 0x100c5be9c */
        /* 0x100c5beac: bfxil w10, w9, #0, #3 */
        *(uint8_t *)(0x101d55dac + 0xc) = 0x5;  /* 0x100c5beb8 */
        *(uint64_t *)(ax_dispatch(0x101d77b90, ((*(uint64_t *)(a0 + 0x2a8)) == 0x0 ? 1 : 0))) = 0x1;  /* 0x100c5bec0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d77b40, *(uint8_t *)(a0 + 0x50)));  /* table 101d77b40, 64 entries */  /* 0x100c5bed8 */
        return 0;  /* 0x100c5bed8 */
    L_100c5bedc:;
        ___assert_rtn(0x101d55dac, 0x101d55e40, 0xa58);  /* 0x100c5bef8 */
        __builtin_trap();  /* brk ##1 */  /* 0x100c5befc */
    }
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100c5bf00 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2a8)) == 0x0)) goto L_100c5bf28;  /* 0x100c5bf20 */
L_100c5bf24:;
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2a8), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf24 */
L_100c5bf28:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x80)) == 0x0)) {
    L_100c5bf48:;
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x80), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf48 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x70)) == 0x0)) {
    L_100c5bf6c:;
        t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x70), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf6c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0)) {
    L_100c5bf90:;
        t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x48), 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bf90 */
    }
    return (uint64_t)a0;  /* 0x100c5bfa8 */
    t10 = sub_1001850e0(a0, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfac */
    t11 = sub_1001850e0(t10, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfb0 */
    t12 = sub_1001850e0(t11, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfb4 */
    t13 = sub_1001850e0(t12, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfb8 */
    t14 = sub_1001850e0(t13, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfbc */
    t15 = sub_1001850e0(t14, 0x101d55e40, 0xa58, 0x101d55e00, a4, a5);  /* 0x100c5bfc0 */
}

uint64_t sub_100c5bfc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5bfc4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x101d77bd0, *(uint8_t *)(a0 + 0x50)));  /* table 101d77bd0, 64 entries */  /* 0x100c5c088 */
    return 0;  /* 0x100c5c088 */
L_100c5c08c:;
    t1 = sub_100c5ce98(a0, a1, a2, a3, a4, a5);  /* 0x100c5c090 */
    t2 = sub_100c5c990(a0, a1, a2, a3, a4, a5);  /* 0x100c5c098 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x68)) > 0x0)) {
        goto L_100c5c164;  /* 0x100c5c0b8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + (xzr))) == 0x0)) goto L_100c5c0e4;  /* 0x100c5c0e0 */
    goto L_100c5c130;  /* 0x100c5c0e0 */
L_100c5c0e4:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0x68)))) goto L_100c5c10c;  /* 0x100c5c108 */
    goto L_100c5c164;  /* 0x100c5c108 */
L_100c5c10c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + (0x1))) == 0x0)) goto L_100c5c0e4;  /* 0x100c5c12c */
L_100c5c130:;
    t3 = sub_100ce0e50(*(uint64_t *)((*(uint64_t *)(a0 + 0x70)) + (0x1)), a1, a2, a3, a4, a5);  /* 0x100c5c130 */
    t4 = sub_100d7dea4(t3, a1, a2, a3, a4, a5);  /* 0x100c5c134 */
    /* decoy store removed: slot never read */
    if ((0x2 < (*(uint32_t *)(a0 + 0x68)))) goto L_100c5c10c;  /* 0x100c5c160 */
L_100c5c164:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x70)) == 0x0)) {
    L_100c5c184:;
        *(uint64_t *)(a0 + 0x68) = 0;  /* 0x100c5c184 */
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x70), a1, a2, a3, a4, a5);  /* 0x100c5c188 */
        *(uint64_t *)(a0 + 0x70) = 0;  /* 0x100c5c18c */
        *(uint8_t *)(a0 + 0x52) = 0;  /* 0x100c5c190 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) goto L_100c5c250;  /* 0x100c5c1b8 */
        goto L_100c5c1e8;  /* 0x100c5c1b8 */
    }
    *(uint8_t *)(a0 + 0x52) = 0;  /* 0x100c5c1bc */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) goto L_100c5c250;  /* 0x100c5c1e4 */
L_100c5c1e8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x10)) == a0)) {
    L_100c5c20c:;
        /* decoy store removed: slot never read */
        t6 = ax_dispatch(0x101d77c40, (((*(uint64_t *)(a0 + 0x2a8)) + 0x8) == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0));  /* 0x100c5c220 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100c5c228 */
        return 0;  /* 0x100c5c228 */
    }
    *(uint64_t *)(t6 + 0x18) = 0;  /* 0x100c5c22c */
    *(uint64_t *)(t6 + 0x20) = 0;  /* 0x100c5c22c */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d77c40, ((((*(uint64_t *)(a0 + 0x2a8)) + 0x8) + 0x8) == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0));  /* 0x100c5c244 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100c5c24c */
    return 0;  /* 0x100c5c24c */
L_100c5c250:;
    return (uint64_t)t5;  /* 0x100c5c260 */
L_100c5c264:;
    t8 = sub_10172e668(t5, a1, a2, a3, a4, a5);  /* 0x100c5c264 */
}

uint64_t sub_100c5c268(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5c268 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77c50, *(uint8_t *)(a0 + 0x50)));  /* table 101d77c50, 64 entries */  /* 0x100c5c2e0 */
    return 0;  /* 0x100c5c2e0 */
L_100c5c2e4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x51)) == 0x0)) {
        goto L_100c5c3bc;  /* 0x100c5c300 */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0)) goto L_100c5c3a4;  /* 0x100c5c328 */
L_100c5c32c:;
    /* ldr x0, [x21 + 0x28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100c5c37c;  /* 0x100c5c34c */
L_100c5c350:;
    t1 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100c5c350 */
    /* [x21 + 0x28] = 0; (untracked base) */  /* 0x100c5c354 */
    /* [x21 + 0x56] = 0; (untracked base) */  /* 0x100c5c358 */
    /* decoy store removed: slot never read */
    if (((x19 + 0x8) == (x19 + (*(int32_t *)(a0 + 0x40))))) goto L_100c5c3a4;  /* 0x100c5c378 */
    goto L_100c5c32c;  /* 0x100c5c378 */
L_100c5c37c:;
    /* [x21 + 0x28] = 0; (untracked base) */  /* 0x100c5c37c */
    /* [x21 + 0x56] = 0; (untracked base) */  /* 0x100c5c380 */
    /* decoy store removed: slot never read */
    if ((((x19 + 0x8) + 0x8) == (x19 + (*(int32_t *)(a0 + 0x40))))) goto L_100c5c3a4;  /* 0x100c5c3a0 */
    goto L_100c5c32c;  /* 0x100c5c3a0 */
L_100c5c3a4:;
    return (uint64_t)t1;  /* 0x100c5c3b4 */
L_100c5c3b8:;
    t2 = sub_10172f6c4(t1, a1, a2, a3, a4, a5);  /* 0x100c5c3b8 */
L_100c5c3bc:;
    t3 = sub_10172ed04(t2, a1, a2, a3, a4, a5);  /* 0x100c5c3bc */
    { /* branch to 0x100c5b608 outside this function */ }  /* 0x100c5c3c0 */
L_100c5c3c4:;
}

uint64_t sub_100c5c3c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5c3c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100ca53b4(a0, 0x1, a2, a3, a4, a5);  /* 0x100c5c3f8 */
    t2 = sub_100cb9be8(a0, 0x1, a2, a3, a4, a5);  /* 0x100c5c408 */
    /* ldr w8, [x20 + 0x9c] (untracked base) */
    /* 0x100c5c41c: ccmp w21, w1, #0, eq */
    /* 0x100c5c420: ccmp w22, w2, #0, eq */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100c5c470:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100c5c470 */
        }
        { /* branch to 0x100ca5ff8 outside this function */ }  /* 0x100c5c474 */
    }
    return (uint64_t)a0;  /* 0x100c5c488 */
}

uint64_t sub_100c5c490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5c490 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102080a40)) == 0x0)) {
        *(uint64_t *)(0x102080a40) = 0x1;  /* 0x100c5c5f8 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2b8)) == a1)) goto L_100c5c970;  /* 0x100c5c618 */
        goto L_100c5c6a4;  /* 0x100c5c618 */
        *(uint8_t *)(0x101d55e54) = 0x4e;  /* 0x100c5c638 */
        *(uint8_t *)(0x101d55e54 + 0x1) = 0x77;  /* 0x100c5c64c */
        *(uint8_t *)(0x101d55e54 + 0x2) = 0x4c;  /* 0x100c5c65c */
        *(uint8_t *)(0x101d55e54 + 0x3) = 0x4c;  /* 0x100c5c668 */
        *(uint8_t *)(0x101d55e54 + 0x4) = 0x0;  /* 0x100c5c678 */
        *(uint64_t *)(ax_dispatch(0x101d77cc0, ((*(uint64_t *)(a0 + 0x2b8)) == a1 ? 1 : 0))) = 0x1;  /* 0x100c5c680 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2b8)) == a1)) goto L_100c5c970;  /* 0x100c5c6a0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d77cd0, *(uint8_t *)(a0 + 0x50)));  /* table 101d77cd0, 64 entries */  /* 0x100c5c6b8 */
        return 0;  /* 0x100c5c6b8 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5c70c;  /* 0x100c5c6e0 */
        t1 = sub_100c5cbe8(a0, a1, a2, a3, a4, a5);  /* 0x100c5c6ec */
        /* decoy store removed: slot never read */
        if ((x22 == (x22 + (*(int32_t *)(a0 + 0x68))))) goto L_100c5c70c;  /* 0x100c5c708 */
        goto L_100c5c6e4;  /* 0x100c5c708 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) goto L_100c5c834;  /* 0x100c5c728 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2b8)) == 0x0)) goto L_100c5c834;  /* 0x100c5c748 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10)) == 0x0)) goto L_100c5c834;  /* 0x100c5c768 */
        /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10) */  /* 0x100c5c770 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) {
            goto L_100c5c854;  /* 0x100c5c790 */
            *(uint64_t *)(a0 + 0x2c0) = 0x101d55e54;  /* 0x100c5c79c */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0x2c8)) == 0x0)) {
                goto L_100c5c87c;  /* 0x100c5c7bc */
                /* 0x100c5c7c8: ccmp x8, #0, #4, ne */
                /* decoy store removed: slot never read */
                if ((a1 == 0x0)) goto L_100c5c880;  /* 0x100c5c7e0 */
                /* decoy store removed: slot never read */
                if (((*(uint64_t *)(a1 + 0x8)) == 0x0)) goto L_100c5c880;  /* 0x100c5c800 */
                /* indirect call through *(uint64_t *)(a1 + 0x8) */  /* 0x100c5c808 */
                /* decoy store removed: slot never read */
                if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5c970;  /* 0x100c5c830 */
                goto L_100c5c8a8;  /* 0x100c5c830 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((a1 + (*(int32_t *)(a0 + 0x68))) + 0x30)) + ((a1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5c850 */
                return 0;  /* 0x100c5c850 */
                *(uint64_t *)(a0 + 0x2c0) = *(uint64_t *)(a1);  /* 0x100c5c858 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((a1 + (*(int32_t *)(a0 + 0x68))) + 0x10)) + (((*(uint64_t *)(a0 + 0x2c8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5c878 */
                return 0;  /* 0x100c5c878 */
                t2 = sub_10172fd20(a0, a1, a2, a3, a4, a5);  /* 0x100c5c87c */
                /* decoy store removed: slot never read */
                if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5c970;  /* 0x100c5c8a4 */
                t3 = sub_100ca2a70(a0, a1, a2, a3, a4, a5);  /* 0x100c5c8b0 */
                /* decoy store removed: slot never read */
                if ((a1 == (a1 + (*(int32_t *)(a0 + 0x68))))) goto L_100c5c8d0;  /* 0x100c5c8cc */
                goto L_100c5c8a8;  /* 0x100c5c8cc */
                /* decoy store removed: slot never read */
                if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5c970;  /* 0x100c5c8f4 */
                /* decoy store removed: slot never read */
                if (((*(int32_t *)(a1 + 0x20)) == 0x0)) {
                L_100c5c924:;
                    t4 = sub_100c62870(a0, a1, a2, a3, a4, a5);  /* 0x100c5c930 */
                    /* decoy store removed: slot never read */
                    t5 = ax_dispatch(0x101d77dc0, ((x22 + (*(int32_t *)(a0 + 0x68))) == (x22 + (*(int32_t *)(a0 + 0x68))) + (*(int32_t *)(a1 + 0x20)) ? 1 : 0));  /* 0x100c5c944 */
                    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100c5c94c */
                    return 0;  /* 0x100c5c94c */
                }
                /* decoy store removed: slot never read */
                t6 = ax_dispatch(0x101d77db0, (((a1 + (*(int32_t *)(a0 + 0x68))) + 0x8) == (a1 + (*(int32_t *)(a0 + 0x68))) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0));  /* 0x100c5c964 */
                ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100c5c96c */
                return 0;  /* 0x100c5c96c */
                return (uint64_t)t4;  /* 0x100c5c988 */
                t7 = sub_1017303b0(t4, a1, a2, a3, a4, a5);  /* 0x100c5c98c */
            }
            /* control continues at the address above */
        L_100c5c6a4:;  /* target 0x100c5c6a4 was not a block leader */
            /* control continues at the address above */
        L_100c5c6e4:;  /* target 0x100c5c6e4 was not a block leader */
            /* control continues at the address above */
        L_100c5c70c:;  /* target 0x100c5c70c was not a block leader */
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100c5c834:;  /* target 0x100c5c834 was not a block leader */
    /* control continues at the address above */
L_100c5c854:;  /* target 0x100c5c854 was not a block leader */
    /* control continues at the address above */
L_100c5c87c:;  /* target 0x100c5c87c was not a block leader */
    /* control continues at the address above */
L_100c5c880:;  /* target 0x100c5c880 was not a block leader */
    /* control continues at the address above */
L_100c5c8a8:;  /* target 0x100c5c8a8 was not a block leader */
    /* control continues at the address above */
L_100c5c8d0:;  /* target 0x100c5c8d0 was not a block leader */
    /* control continues at the address above */
L_100c5c970:;  /* target 0x100c5c970 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c5c990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5c990 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101d77dd0, *(uint8_t *)(a0 + 0x50)));  /* table 101d77dd0, 64 entries */  /* 0x100c5ca48 */
    return 0;  /* 0x100c5ca48 */
L_100c5ca4c:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5caa0;  /* 0x100c5ca74 */
L_100c5ca78:;
    t1 = sub_100c5cbe8(a0, a1, a2, a3, a4, a5);  /* 0x100c5ca80 */
    /* decoy store removed: slot never read */
    if ((x20 == (x20 + (*(int32_t *)(a0 + 0x68))))) goto L_100c5caa0;  /* 0x100c5ca9c */
    goto L_100c5ca78;  /* 0x100c5ca9c */
L_100c5caa0:;
    /* 0x100c5cab4: smaddl x22, w8, w10, x20 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x78)) == 0x0)) goto L_100c5caf4;  /* 0x100c5cac8 */
L_100c5cacc:;
    t2 = sub_100c5cdf0(t1, x20, a2, a3, a4, a5);  /* 0x100c5cad0 */
    /* decoy store removed: slot never read */
    if (((x20 + 0x90) == (x20 + (*(int32_t *)(a0 + 0x68))))) goto L_100c5caf4;  /* 0x100c5caf0 */
    goto L_100c5cacc;  /* 0x100c5caf0 */
L_100c5caf4:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5cba4;  /* 0x100c5cb18 */
L_100c5cb1c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x28)) == 0x0)) goto L_100c5cb78;  /* 0x100c5cb3c */
L_100c5cb40:;
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x20) = 0;  /* 0x100c5cb40 */
    t3 = sub_100d7dea4(*(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x28), x20, a2, a3, a4, a5);  /* 0x100c5cb44 */
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x28) = 0;  /* 0x100c5cb48 */
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10) = (*(uint32_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10)) | 0x4;  /* 0x100c5cb54 */
    /* decoy store removed: slot never read */
    if ((((x20 + 0x90) + 0x8) == (x20 + 0x90) + (*(int32_t *)(a0 + 0x68)))) goto L_100c5cba4;  /* 0x100c5cb74 */
    goto L_100c5cb1c;  /* 0x100c5cb74 */
L_100c5cb78:;
    *(uint64_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10) = (*(uint32_t *)((x20 + (*(int32_t *)(a0 + 0x68))) + 0x10)) | 0x4;  /* 0x100c5cb80 */
    /* decoy store removed: slot never read */
    if (((((x20 + 0x90) + 0x8) + 0x8) == (x20 + 0x90) + (*(int32_t *)(a0 + 0x68)))) goto L_100c5cba4;  /* 0x100c5cba0 */
    goto L_100c5cb1c;  /* 0x100c5cba0 */
L_100c5cba4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x80)) == 0x0)) {
    L_100c5cbc4:;
        *(uint64_t *)(a0 + 0x78) = 0;  /* 0x100c5cbc4 */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x80), x20, a2, a3, a4, a5);  /* 0x100c5cbc8 */
        *(uint64_t *)(a0 + 0x80) = 0;  /* 0x100c5cbcc */
    }
    return (uint64_t)t4;  /* 0x100c5cbe0 */
L_100c5cbe4:;
    t5 = sub_101730d00(t4, x20, a2, a3, a4, a5);  /* 0x100c5cbe4 */
}

uint64_t sub_100c5cbe8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5cbe8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0)) {
    L_100c5cc98:;
        t1 = sub_100ca51c0(*(uint64_t *)(a1 + 0x8), a1, 0x0, a3, a4, a5);  /* 0x100c5cca0 */
        *(uint64_t *)(a1 + 0x30) = 0;  /* 0x100c5cca4 */
        *(uint8_t *)(a1 + 0x34) = 0;  /* 0x100c5cca8 */
        *(uint64_t *)(a1) = 0;  /* 0x100c5ccac */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a1 + 0x20)) == 0x0)) goto L_100c5cd78;  /* 0x100c5ccd4 */
        goto L_100c5cd0c;  /* 0x100c5ccd4 */
    }
    *(uint64_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x30) = 0;  /* 0x100c5ccd8 */
    *(uint8_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x34) = 0;  /* 0x100c5ccdc */
    *(uint64_t *)(x21 + (*(int32_t *)(a1 + 0x20))) = 0;  /* 0x100c5cce0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20)) == 0x0)) goto L_100c5cd78;  /* 0x100c5cd08 */
L_100c5cd0c:;
    /* ldr x1, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0 + 0x80)) == 0x0)) goto L_100c5cd8c;  /* 0x100c5cd2c */
L_100c5cd30:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(x0 + 0x80)) + 0x20)) == 0x0)) goto L_100c5cdac;  /* 0x100c5cd4c */
L_100c5cd50:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(x0 + 0x80)) + 0x20) */  /* 0x100c5cd54 */
    /* decoy store removed: slot never read */
    if (((x21 + 0x8) == (x21 + (*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20))))) goto L_100c5cd78;  /* 0x100c5cd74 */
    goto L_100c5cdcc;  /* 0x100c5cd74 */
L_100c5cd78:;
    return (uint64_t)a0;  /* 0x100c5cd88 */
L_100c5cd8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (((*(uint64_t *)(a0 + 0x2b8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5cda8 */
    return 0;  /* 0x100c5cda8 */
L_100c5cdac:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + ((((x21 + 0x8) + 0x8) == (x21 + (*(int32_t *)((x21 + (*(int32_t *)(a1 + 0x20))) + 0x20))) ? 1 : 0)));  /* 0x100c5cdc0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100c5cdc8 */
    return 0;  /* 0x100c5cdc8 */
L_100c5cdcc:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (((*(uint64_t *)((*(uint64_t *)((x21 + 0x8) + 0x8)) + 0x80)) == 0x0 ? 1 : 0)));  /* 0x100c5cde4 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100c5cdec */
    return 0;  /* 0x100c5cdec */
}

uint64_t sub_100c5cdf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5cdf0 */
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
    ax_indirect_jump(ax_dispatch(0x101d77ec0, *(uint8_t *)(a1 + 0x34)));  /* table 101d77ec0, 64 entries */  /* 0x100c5ce50 */
    return 0;  /* 0x100c5ce50 */
L_100c5ce54:;
    t1 = sub_100d7dea4(*(uint64_t *)(a1 + 0x28), a1, a2, a3, a4, a5);  /* 0x100c5ce58 */
L_100c5ce5c:;
    *(uint64_t *)(a1 + 0x28) = 0;  /* 0x100c5ce5c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x48)) == 0x0)) {
    L_100c5ce80:;
        t2 = sub_100d7dea4(*(uint64_t *)(a1 + 0x48), a1, a2, a3, a4, a5);  /* 0x100c5ce80 */
    }
    *(uint64_t *)(a1 + 0x48) = 0;  /* 0x100c5ce84 */
    return (uint64_t)t2;  /* 0x100c5ce94 */
}

uint64_t sub_100c5ce98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5ce98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5cf68;  /* 0x100c5cf3c */
L_100c5cf40:;
    t1 = sub_100c5cbe8(a0, a1, a2, a3, a4, a5);  /* 0x100c5cf48 */
    /* decoy store removed: slot never read */
    if ((x20 == (x20 + (*(int32_t *)(a0 + 0x68))))) goto L_100c5cf68;  /* 0x100c5cf64 */
    goto L_100c5cf40;  /* 0x100c5cf64 */
L_100c5cf68:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) goto L_100c5d018;  /* 0x100c5cf84 */
L_100c5cf88:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b8)) == 0x0)) goto L_100c5d010;  /* 0x100c5cfa4 */
L_100c5cfa8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10)) == 0x0)) goto L_100c5d010;  /* 0x100c5cfc4 */
L_100c5cfc8:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x10) */  /* 0x100c5cfcc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2c8)) == 0x0)) {
        goto L_100c5d030;  /* 0x100c5cfec */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) goto L_100c5d018;  /* 0x100c5d00c */
L_100c5d010:;
    t2 = sub_100cec7f4(*(uint64_t *)(a0 + 0x2b0), a1, a2, a3, a4, a5);  /* 0x100c5d010 */
    t3 = sub_100d7dea4(t2, a1, a2, a3, a4, a5);  /* 0x100c5d014 */
L_100c5d018:;
    *(uint64_t *)(a0 + 0x2b0) = 0;  /* 0x100c5d018 */
    return (uint64_t)t3;  /* 0x100c5d02c */
L_100c5d030:;
    t4 = sub_1017313dc(t3, a1, a2, a3, a4, a5);  /* 0x100c5d030 */
}

uint64_t sub_100c5d034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5d034 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a44)) == 0x0)) {
    L_100c5d3c8:;
        *(uint64_t *)(0x102080a44) = 0x1;  /* 0x100c5d3cc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) goto L_100c5f384;  /* 0x100c5d3ec */
    L_100c5d3f0:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa4)) < a1)) {
            goto L_100c5f8a0;  /* 0x100c5d40c */
        }
        *(uint8_t *)(a0 + 0x51) = a2;  /* 0x100c5d414 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d77f90, a2));  /* table 101d77f90, 64 entries */  /* 0x100c5d428 */
        return 0;  /* 0x100c5d428 */
    L_100c5d42c:;
        *(uint8_t *)(a0 + 0x52) = 0x1;  /* 0x100c5d430 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d77fe0, 0x1));  /* table 101d77fe0, 64 entries */  /* 0x100c5d448 */
        return 0;  /* 0x100c5d448 */
    }
    *(uint8_t *)(0x101d56090) = 0xffffff42;  /* 0x100c5d478 */
    *(uint8_t *)(0x101d56090 + 0x1) = 0x61;  /* 0x100c5d488 */
    *(uint8_t *)(0x101d56090 + 0x2) = 0x63;  /* 0x100c5d4a4 */
    *(uint8_t *)(0x101d56090 + 0x3) = 0xffffffffffffffff;  /* 0x100c5d4b8 */
    *(uint8_t *)(0x101d56090 + 0x4) = 0x9a;  /* 0x100c5d4d4 */
    *(uint8_t *)(0x101d56090 + 0x5) = 0x91;  /* 0x100c5d4f4 */
    *(uint8_t *)(0x101d56090 + 0x6) = 0x64;  /* 0x100c5d504 */
    *(uint8_t *)(0x101d56090 + 0x7) = 0x20;  /* 0x100c5d520 */
    *(uint8_t *)(0x101d56090 + 0x8) = 0x64;  /* 0x100c5d540 */
    *(uint8_t *)(0x101d56090 + 0x9) = 0x6f;  /* 0x100c5d55c */
    *(uint8_t *)(0x101d56090 + 0xa) = 0xeeeeee65;  /* 0x100c5d568 */
    *(uint8_t *)(0x101d56090 + 0xb) = 0x73;  /* 0x100c5d57c */
    *(uint8_t *)(0x101d56090 + 0xc) = 0x20;  /* 0x100c5d588 */
    *(uint8_t *)(0x101d56090 + 0xd) = 0xffffff6e;  /* 0x100c5d594 */
    *(uint8_t *)(0x101d56090 + 0xe) = 0x6f;  /* 0x100c5d5a4 */
    *(uint8_t *)(0x101d56090 + 0xf) = 0x74;  /* 0x100c5d5b4 */
    *(uint8_t *)(0x101d56090 + 0x10) = 0x20;  /* 0x100c5d5d8 */
    *(uint8_t *)(0x101d56090 + 0x11) = 0x73;  /* 0x100c5d5f0 */
    *(uint8_t *)(0x101d56090 + 0x12) = 0x75;  /* 0x100c5d600 */
    *(uint8_t *)(0x101d56090 + 0x13) = 0x70;  /* 0x100c5d610 */
    *(uint8_t *)(0x101d56090 + 0x14) = 0x7c;  /* 0x100c5d624 */
    *(uint8_t *)(0x101d56090 + 0x15) = 0x6f;  /* 0x100c5d640 */
    *(uint8_t *)(0x101d56090 + 0x16) = 0x7f;  /* 0x100c5d654 */
    *(uint8_t *)(0x101d56090 + 0x17) = 0x74;  /* 0x100c5d664 */
    *(uint8_t *)(0x101d56090 + 0x18) = 0x20;  /* 0x100c5d680 */
    *(uint8_t *)(0x101d56090 + 0x19) = 0x49;  /* 0x100c5d68c */
    *(uint8_t *)(0x101d56090 + 0x1a) = 0xcccccc6d;  /* 0x100c5d698 */
    *(uint8_t *)(0x101d56090 + 0x1b) = 0x47;  /* 0x100c5d6b4 */
    *(uint8_t *)(0x101d56090 + 0x1c) = 0x8a;  /* 0x100c5d6d4 */
    *(uint8_t *)(0x101d56090 + 0x1d) = 0x7f;  /* 0x100c5d6ec */
    *(uint8_t *)(0x101d56090 + 0x1e) = 0x42;  /* 0x100c5d6fc */
    *(uint8_t *)(0x101d56090 + 0x1f) = 0x61;  /* 0x100c5d708 */
    *(uint8_t *)(0x101d56090 + 0x20) = 0x63;  /* 0x100c5d718 */
    *(uint8_t *)(0x101d56090 + 0x21) = 0x6b;  /* 0x100c5d72c */
    *(uint8_t *)(0x101d56090 + 0x22) = 0x77;  /* 0x100c5d744 */
    *(uint8_t *)(0x101d56090 + 0x23) = 0x6e;  /* 0x100c5d764 */
    *(uint8_t *)(0x101d56090 + 0x24) = 0x64;  /* 0x100c5d774 */
    *(uint8_t *)(0x101d56090 + 0x25) = 0x47;  /* 0x100c5d78c */
    *(uint8_t *)(0x101d56090 + 0x26) = 0x6c;  /* 0x100c5d7a4 */
    *(uint8_t *)(0x101d56090 + 0x27) = 0x61;  /* 0x100c5d7b4 */
    *(uint8_t *)(0x101d56090 + 0x28) = 0x88888867;  /* 0x100c5d7c0 */
    *(uint8_t *)(0x101d56090 + 0x29) = 0x90;  /* 0x100c5d7e4 */
    *(uint8_t *)(0x101d56090 + 0x2a) = 0x5f;  /* 0x100c5d7f4 */
    *(uint8_t *)(0x101d56090 + 0x2b) = 0x52;  /* 0x100c5d810 */
    *(uint8_t *)(0x101d56090 + 0x2c) = 0x65;  /* 0x100c5d824 */
    *(uint8_t *)(0x101d56090 + 0x2d) = 0x6e;  /* 0x100c5d834 */
    *(uint8_t *)(0x101d56090 + 0x2e) = 0x64;  /* 0x100c5d840 */
    *(uint8_t *)(0x101d56090 + 0x2f) = 0x9a;  /* 0x100c5d85c */
    *(uint8_t *)(0x101d56090 + 0x30) = 0x55555572;  /* 0x100c5d868 */
    *(uint8_t *)(0x101d56090 + 0x31) = 0x65;  /* 0x100c5d878 */
    *(uint8_t *)(0x101d56090 + 0x32) = 0x22222272;  /* 0x100c5d898 */
    *(uint8_t *)(0x101d56090 + 0x33) = 0x5c;  /* 0x100c5d8b0 */
    *(uint8_t *)(0x101d56090 + 0x34) = 0x61;  /* 0x100c5d8bc */
    *(uint8_t *)(0x101d56090 + 0x35) = 0x8c;  /* 0x100c5d8d8 */
    *(uint8_t *)(0x101d56090 + 0x36) = 0x2a;  /* 0x100c5d8f0 */
    *(uint8_t *)(0x101d56090 + 0x37) = 0x65;  /* 0x100c5d918 */
    *(uint8_t *)(0x101d56090 + 0x38) = 0x7f;  /* 0x100c5d92c */
    *(uint8_t *)(0x101d56090 + 0x39) = 0x77;  /* 0x100c5d940 */
    *(uint8_t *)(0x101d56090 + 0x3a) = 0x7d;  /* 0x100c5d958 */
    *(uint8_t *)(0x101d56090 + 0x3b) = 0x72;  /* 0x100c5d964 */
    *(uint8_t *)(0x101d56090 + 0x3c) = 0x65;  /* 0x100c5d984 */
    *(uint8_t *)(0x101d56090 + 0x3d) = 0x73;  /* 0x100c5d994 */
    *(uint8_t *)(0x101d56090 + 0x3e) = 0x7f;  /* 0x100c5d9a8 */
    *(uint8_t *)(0x101d56090 + 0x3f) = 0x6b;  /* 0x100c5d9c0 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101d56090 + 0x40) = 0x61;  /* 0x100c5d9d4 */
    *(uint8_t *)(0x101d56090 + 0x41) = 0x6e;  /* 0x100c5d9f0 */
    *(uint8_t *)(0x101d56090 + 0x42) = 0x64;  /* 0x100c5da10 */
    *(uint8_t *)(0x101d56090 + 0x43) = 0x20;  /* 0x100c5da1c */
    *(uint8_t *)(0x101d56090 + 0x44) = 0xffffffffffffffee;  /* 0x100c5da30 */
    *(uint8_t *)(0x101d56090 + 0x45) = 0xffffff6f;  /* 0x100c5da3c */
    *(uint8_t *)(0x101d56090 + 0x46) = 0x6e;  /* 0x100c5da48 */
    *(uint8_t *)(0x101d56090 + 0x47) = 0x74;  /* 0x100c5da54 */
    *(uint8_t *)(0x101d56090 + 0x48) = 0x7b;  /* 0x100c5da68 */
    *(uint8_t *)(0x101d56090 + 0x49) = 0x61;  /* 0x100c5da78 */
    *(uint8_t *)(0x101d56090 + 0x4a) = 0x74;  /* 0x100c5da88 */
    *(uint8_t *)(0x101d56090 + 0x4b) = 0x6c;  /* 0x100c5daa0 */
    *(uint8_t *)(0x101d56090 + 0x4c) = 0x61;  /* 0x100c5dab8 */
    *(uint8_t *)(0x101d56090 + 0x4d) = 0x73;  /* 0x100c5dac4 */
    *(uint8_t *)(0x101d56090 + 0x4e) = 0x20;  /* 0x100c5dae0 */
    *(uint8_t *)(0x101d56090 + 0x4f) = 0x96;  /* 0x100c5db00 */
    *(uint8_t *)(0x101d56090 + 0x50) = 0x7b;  /* 0x100c5db14 */
    *(uint8_t *)(0x101d56090 + 0x51) = 0x20;  /* 0x100c5db20 */
    *(uint8_t *)(0x101d56090 + 0x52) = 0x6e;  /* 0x100c5db30 */
    *(uint8_t *)(0x101d56090 + 0x53) = 0x6f;  /* 0x100c5db40 */
    *(uint8_t *)(0x101d56090 + 0x54) = 0x8b;  /* 0x100c5db5c */
    *(uint8_t *)(0x101d56090 + 0x55) = 0x20;  /* 0x100c5db78 */
    *(uint8_t *)(0x101d56090 + 0x56) = 0x62;  /* 0x100c5db88 */
    *(uint8_t *)(0x101d56090 + 0x57) = 0x75;  /* 0x100c5db94 */
    *(uint8_t *)(0x101d56090 + 0x58) = 0x69;  /* 0x100c5dbc0 */
    *(uint8_t *)(0x101d56090 + 0x59) = 0xffffff6c;  /* 0x100c5dbcc */
    *(uint8_t *)(0x101d56090 + 0x5a) = 0x74;  /* 0x100c5dbec */
    *(uint8_t *)(0x101d56090 + 0x5b) = 0x21;  /* 0x100c5dc0c */
    *(uint8_t *)(0x101d56090 + 0x5c) = 0x3c;  /* 0x100c5dc20 */
    *(uint8_t *)(0x101d56090 + 0x5d) = 0x55;  /* 0x100c5dc2c */
    *(uint8_t *)(0x101d56090 + 0x5e) = 0x70;  /* 0x100c5dc48 */
    *(uint8_t *)(0x101d56090 + 0x5f) = 0x55555564;  /* 0x100c5dc54 */
    *(uint8_t *)(0x101d56090 + 0x60) = 0x61;  /* 0x100c5dc70 */
    *(uint8_t *)(0x101d56090 + 0x61) = 0x8b;  /* 0x100c5dc88 */
    /* 0x100c5dc94: bfxil w9, w12, #0, #7 */
    *(uint8_t *)(0x101d56090 + 0x62) = 0x1a;  /* 0x100c5dc98 */
    *(uint8_t *)(0x101d56090 + 0x63) = 0x74;  /* 0x100c5dcb0 */
    *(uint8_t *)(0x101d56090 + 0x64) = 0x62;  /* 0x100c5dccc */
    *(uint8_t *)(0x101d56090 + 0x65) = 0xffffff61;  /* 0x100c5dcd8 */
    *(uint8_t *)(0x101d56090 + 0x66) = 0x63;  /* 0x100c5dce8 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101d56090 + 0x67) = 0x6b;  /* 0x100c5dd08 */
    *(uint8_t *)(0x101d56090 + 0x68) = 0x65;  /* 0x100c5dd1c */
    *(uint8_t *)(0x101d56090 + 0x69) = 0xa1;  /* 0x100c5dd38 */
    *(uint8_t *)(0x101d56090 + 0x6a) = 0x64;  /* 0x100c5dd48 */
    *(uint8_t *)(0x101d56090 + 0x6b) = 0x20;  /* 0x100c5dd68 */
    *(uint8_t *)(0x101d56090 + 0x6c) = 0x4f;  /* 0x100c5dd84 */
    *(uint8_t *)(0x101d56090 + 0x6d) = 0x52;  /* 0x100c5dd90 */
    *(uint8_t *)(0x101d56090 + 0x6e) = 0x28;  /* 0x100c5ddac */
    *(uint8_t *)(0x101d56090 + 0x6f) = 0xffffff6d;  /* 0x100c5ddb8 */
    *(uint8_t *)(0x101d56090 + 0x70) = 0x61;  /* 0x100c5ddd4 */
    *(uint8_t *)(0x101d56090 + 0x71) = 0x6b;  /* 0x100c5dde8 */
    *(uint8_t *)(0x101d56090 + 0x72) = 0x65;  /* 0x100c5de0c */
    *(uint8_t *)(0x101d56090 + 0x73) = 0x20;  /* 0x100c5de18 */
    *(uint8_t *)(0x101d56090 + 0x74) = 0x73;  /* 0x100c5de34 */
    *(uint8_t *)(0x101d56090 + 0x75) = 0x75;  /* 0x100c5de50 */
    *(uint8_t *)(0x101d56090 + 0x76) = 0x72;  /* 0x100c5de60 */
    *(uint8_t *)(0x101d56090 + 0x77) = 0x65;  /* 0x100c5de74 */
    *(uint8_t *)(0x101d56090 + 0x78) = 0xe3;  /* 0x100c5de8c */
    *(uint8_t *)(0x101d56090 + 0x79) = 0x79;  /* 0x100c5de9c */
    *(uint8_t *)(0x101d56090 + 0x7a) = 0x6f;  /* 0x100c5dea8 */
    *(uint8_t *)(0x101d56090 + 0x7b) = 0x75;  /* 0x100c5deb8 */
    *(uint8_t *)(0x101d56090 + 0x7c) = 0x20;  /* 0x100c5decc */
    *(uint8_t *)(0x101d56090 + 0x7d) = 0x63;  /* 0x100c5deec */
    *(uint8_t *)(0x101d56090 + 0x7e) = 0x61;  /* 0x100c5def8 */
    *(uint8_t *)(0x101d56090 + 0x7f) = 0x7f;  /* 0x100c5df10 */
    *(uint8_t *)(0x101d56090 + 0x80) = 0x6c;  /* 0x100c5df1c */
    *(uint8_t *)(0x101d56090 + 0x81) = 0xb8;  /* 0x100c5df38 */
    *(uint8_t *)(0x101d56090 + 0x82) = 0x64;  /* 0x100c5df44 */
    *(uint8_t *)(0x101d56090 + 0x83) = 0x20;  /* 0x100c5df68 */
    *(uint8_t *)(0x101d56090 + 0x84) = 0x49;  /* 0x100c5df78 */
    *(uint8_t *)(0x101d56090 + 0x85) = 0x6d;  /* 0x100c5df88 */
    *(uint8_t *)(0x101d56090 + 0x86) = 0x47;  /* 0x100c5df98 */
    *(uint8_t *)(0x101d56090 + 0x87) = 0x75;  /* 0x100c5dfa8 */
    *(uint8_t *)(0x101d56090 + 0x88) = 0x7f;  /* 0x100c5dfc0 */
    *(uint8_t *)(0x101d56090 + 0x89) = 0x7f;  /* 0x100c5dfd4 */
    *(uint8_t *)(0x101d56090 + 0x8a) = 0x49;  /* 0x100c5dfe4 */
    *(uint8_t *)(0x101d56090 + 0x8b) = 0x6d;  /* 0x100c5dff4 */
    *(uint8_t *)(0x101d56090 + 0x8c) = 0x70;  /* 0x100c5e000 */
    *(uint8_t *)(0x101d56090 + 0x8d) = 0x6c;  /* 0x100c5e01c */
    *(uint8_t *)(0x101d56090 + 0x8e) = 0x58;  /* 0x100c5e030 */
    *(uint8_t *)(0x101d56090 + 0x8f) = 0xc1;  /* 0x100c5e048 */
    *(uint8_t *)(0x101d56090 + 0x90) = 0x58;  /* 0x100c5e054 */
    *(uint8_t *)(0x101d56090 + 0x91) = 0xd7;  /* 0x100c5e06c */
    *(uint8_t *)(0x101d56090 + 0x92) = 0xaaaaaa5f;  /* 0x100c5e078 */
    *(uint8_t *)(0x101d56090 + 0x93) = 0x4e;  /* 0x100c5e088 */
    *(uint8_t *)(0x101d56090 + 0x94) = 0x65;  /* 0x100c5e09c */
    *(uint8_t *)(0x101d56090 + 0x95) = 0x77;  /* 0x100c5e0a8 */
    *(uint8_t *)(0x101d56090 + 0x96) = 0x46;  /* 0x100c5e0b8 */
    *(uint8_t *)(0x101d56090 + 0x97) = 0x72;  /* 0x100c5e0c4 */
    *(uint8_t *)(0x101d56090 + 0x98) = 0x61;  /* 0x100c5e0d4 */
    *(uint8_t *)(0x101d56090 + 0x99) = 0x6f;  /* 0x100c5e0ec */
    *(uint8_t *)(0x101d56090 + 0x9a) = 0x65;  /* 0x100c5e0fc */
    *(uint8_t *)(0x101d56090 + 0x9b) = 0x28;  /* 0x100c5e108 */
    *(uint8_t *)(0x101d56090 + 0x9c) = 0x29;  /* 0x100c5e114 */
    *(uint8_t *)(0x101d56090 + 0x9d) = 0xffffff20;  /* 0x100c5e120 */
    *(uint8_t *)(0x101d56090 + 0x9e) = 0x66;  /* 0x100c5e134 */
    *(uint8_t *)(0x101d56090 + 0x9f) = 0x75;  /* 0x100c5e150 */
    *(uint8_t *)(0x101d56090 + 0xa0) = 0x6e;  /* 0x100c5e164 */
    *(uint8_t *)(0x101d56090 + 0xa1) = 0x63;  /* 0x100c5e178 */
    *(uint8_t *)(0x101d56090 + 0xa2) = 0x74;  /* 0x100c5e180 */
    *(uint8_t *)(0x101d56090 + 0xa3) = 0x69;  /* 0x100c5e18c */
    *(uint8_t *)(0x101d56090 + 0xa4) = 0x6f;  /* 0x100c5e1ac */
    *(uint8_t *)(0x101d56090 + 0xa5) = 0x6e;  /* 0x100c5e1c8 */
    *(uint8_t *)(0x101d56090 + 0xa6) = 0x20;  /* 0x100c5e1d8 */
    *(uint8_t *)(0x101d56090 + 0xa7) = 0x66;  /* 0x100c5e1e8 */
    *(uint8_t *)(0x101d56090 + 0xa8) = 0x6f;  /* 0x100c5e1f8 */
    *(uint8_t *)(0x101d56090 + 0xa9) = 0x72;  /* 0x100c5e21c */
    *(uint8_t *)(0x101d56090 + 0xaa) = 0x20;  /* 0x100c5e228 */
    *(uint8_t *)(0x101d56090 + 0xab) = 0x72;  /* 0x100c5e244 */
    *(uint8_t *)(0x101d56090 + 0xac) = 0x11111165;  /* 0x100c5e250 */
    *(uint8_t *)(0x101d56090 + 0xad) = 0x6e;  /* 0x100c5e260 */
    *(uint8_t *)(0x101d56090 + 0xae) = 0x77;  /* 0x100c5e274 */
    *(uint8_t *)(0x101d56090 + 0xaf) = 0x65;  /* 0x100c5e284 */
    *(uint8_t *)(0x101d56090 + 0xb0) = 0x72;  /* 0x100c5e29c */
    *(uint8_t *)(0x101d56090 + 0xb1) = 0x65;  /* 0x100c5e2ac */
    *(uint8_t *)(0x101d56090 + 0xb2) = 0x72;  /* 0x100c5e2cc */
    *(uint8_t *)(0x101d56090 + 0xb3) = 0x20;  /* 0x100c5e2ec */
    *(uint8_t *)(0x101d56090 + 0xb4) = 0x62;  /* 0x100c5e2f8 */
    *(uint8_t *)(0x101d56090 + 0xb5) = 0x7d;  /* 0x100c5e30c */
    *(uint8_t *)(0x101d56090 + 0xb6) = 0x9c;  /* 0x100c5e328 */
    *(uint8_t *)(0x101d56090 + 0xb7) = 0x6b;  /* 0x100c5e338 */
    *(uint8_t *)(0x101d56090 + 0xb8) = 0xffffff65;  /* 0x100c5e344 */
    *(uint8_t *)(0x101d56090 + 0xb9) = 0x6f;  /* 0x100c5e358 */
    *(uint8_t *)(0x101d56090 + 0xba) = 0x6e;  /* 0x100c5e36c */
    *(uint8_t *)(0x101d56090 + 0xbb) = 0xd5;  /* 0x100c5e384 */
    *(uint8_t *)(0x101d56090 + 0xbc) = 0x20;  /* 0x100c5e390 */
    *(uint8_t *)(0x101d56090 + 0xbd) = 0x88;  /* 0x100c5e3ac */
    *(uint8_t *)(0x101d56090 + 0xbe) = 0x9b;  /* 0x100c5e3c8 */
    *(uint8_t *)(0x101d56090 + 0xbf) = 0xfffffffffffffffb;  /* 0x100c5e3dc */
    *(uint8_t *)(0x101d56090 + 0xc0) = 0x63;  /* 0x100c5e3e8 */
    *(uint8_t *)(0x101d56090 + 0xc1) = 0x68;  /* 0x100c5e3f8 */
    *(uint8_t *)(0x101d56090 + 0xc2) = 0xdf;  /* 0x100c5e410 */
    *(uint8_t *)(0x101d56090 + 0xc3) = 0xffffff73;  /* 0x100c5e41c */
    *(uint8_t *)(0x101d56090 + 0xc4) = 0x97;  /* 0x100c5e438 */
    *(uint8_t *)(0x101d56090 + 0xc5) = 0x6f;  /* 0x100c5e450 */
    *(uint8_t *)(0x101d56090 + 0xc6) = 0x75;  /* 0x100c5e45c */
    *(uint8_t *)(0x101d56090 + 0xc7) = 0x6c;  /* 0x100c5e46c */
    *(uint8_t *)(0x101d56090 + 0xc8) = 0x64;  /* 0x100c5e47c */
    *(uint8_t *)(0x101d56090 + 0xc9) = 0x20;  /* 0x100c5e488 */
    *(uint8_t *)(0x101d56090 + 0xca) = 0x63;  /* 0x100c5e4a4 */
    *(uint8_t *)(0x101d56090 + 0xcb) = 0x9e;  /* 0x100c5e4c0 */
    *(uint8_t *)(0x101d56090 + 0xcc) = 0x6c;  /* 0x100c5e4d0 */
    *(uint8_t *)(0x101d56090 + 0xcd) = 0x6c;  /* 0x100c5e4e8 */
    *(uint8_t *)(0x101d56090 + 0xce) = 0x20;  /* 0x100c5e50c */
    *(uint8_t *)(0x101d56090 + 0xcf) = 0x69;  /* 0x100c5e52c */
    *(uint8_t *)(0x101d56090 + 0xd0) = 0x6f;  /* 0x100c5e53c */
    *(uint8_t *)(0x101d56090 + 0xd1) = 0x2e;  /* 0x100c5e54c */
    *(uint8_t *)(0x101d56090 + 0xd2) = 0x46;  /* 0x100c5e558 */
    *(uint8_t *)(0x101d56090 + 0xd3) = 0x6f;  /* 0x100c5e56c */
    *(uint8_t *)(0x101d56090 + 0xd4) = 0x6e;  /* 0x100c5e58c */
    *(uint8_t *)(0x101d56090 + 0xd5) = 0x74;  /* 0x100c5e5a4 */
    *(uint8_t *)(0x101d56090 + 0xd6) = 0x73;  /* 0x100c5e5b4 */
    *(uint8_t *)(0x101d56090 + 0xd7) = 0xd2;  /* 0x100c5e5cc */
    *(uint8_t *)(0x101d56090 + 0xd8) = 0x3e;  /* 0x100c5e5dc */
    *(uint8_t *)(0x101d56090 + 0xd9) = 0x47;  /* 0x100c5e5f4 */
    *(uint8_t *)(0x101d56090 + 0xda) = 0x65;  /* 0x100c5e604 */
    *(uint8_t *)(0x101d56090 + 0xdb) = 0x74;  /* 0x100c5e614 */
    *(uint8_t *)(0x101d56090 + 0xdc) = 0x54;  /* 0x100c5e620 */
    *(uint8_t *)(0x101d56090 + 0xdd) = 0x98;  /* 0x100c5e63c */
    *(uint8_t *)(0x101d56090 + 0xde) = 0x87;  /* 0x100c5e65c */
    *(uint8_t *)(0x101d56090 + 0xdf) = 0x5d;  /* 0x100c5e670 */
    *(uint8_t *)(0x101d56090 + 0xe0) = 0x61;  /* 0x100c5e68c */
    *(uint8_t *)(0x101d56090 + 0xe1) = 0x74;  /* 0x100c5e69c */
    *(uint8_t *)(0x101d56090 + 0xe2) = 0x9e;  /* 0x100c5e6b8 */
    *(uint8_t *)(0x101d56090 + 0xe3) = 0x41;  /* 0x100c5e6dc */
    *(uint8_t *)(0x101d56090 + 0xe4) = 0x73;  /* 0x100c5e6f0 */
    *(uint8_t *)(0x101d56090 + 0xe5) = 0x52;  /* 0x100c5e6fc */
    *(uint8_t *)(0x101d56090 + 0xe6) = 0x47;  /* 0x100c5e70c */
    /* 0x100c5e71c: bfxil w15, w12, #0, #6 */
    *(uint8_t *)(0x101d56090 + 0xe7) = 0x80;  /* 0x100c5e724 */
    *(uint8_t *)(0x101d56090 + 0xe8) = 0x41;  /* 0x100c5e734 */
    *(uint8_t *)(0x101d56090 + 0xe9) = 0x33;  /* 0x100c5e754 */
    *(uint8_t *)(0x101d56090 + 0xea) = 0x88888832;  /* 0x100c5e774 */
    *(uint8_t *)(0x101d56090 + 0xeb) = 0x28;  /* 0x100c5e780 */
    *(uint8_t *)(0x101d56090 + 0xec) = 0xc6;  /* 0x100c5e7a0 */
    *(uint8_t *)(0x101d56090 + 0xed) = 0x20;  /* 0x100c5e7bc */
    *(uint8_t *)(0x101d56090 + 0xee) = 0x6f;  /* 0x100c5e7d4 */
    *(uint8_t *)(0x101d56090 + 0xef) = 0xffffff20;  /* 0x100c5e7e0 */
    *(uint8_t *)(0x101d56090 + 0xf0) = 0x47;  /* 0x100c5e7ec */
    *(uint8_t *)(0x101d56090 + 0xf1) = 0x6d;  /* 0x100c5e800 */
    *(uint8_t *)(0x101d56090 + 0xf2) = 0x76;  /* 0x100c5e818 */
    *(uint8_t *)(0x101d56090 + 0xf3) = 0x54;  /* 0x100c5e828 */
    *(uint8_t *)(0x101d56090 + 0xf4) = 0x7d;  /* 0x100c5e83c */
    *(uint8_t *)(0x101d56090 + 0xf5) = 0x78;  /* 0x100c5e848 */
    *(uint8_t *)(0x101d56090 + 0xf6) = 0x44;  /* 0x100c5e864 */
    *(uint8_t *)(0x101d56090 + 0xf7) = 0x99999961;  /* 0x100c5e870 */
    *(uint8_t *)(0x101d56090 + 0xf8) = 0x74;  /* 0x100c5e88c */
    *(uint8_t *)(0x101d56090 + 0xf9) = 0x61;  /* 0x100c5e89c */
    *(uint8_t *)(0x101d56090 + 0xfa) = 0x41;  /* 0x100c5e8ac */
    *(uint8_t *)(0x101d56090 + 0xfb) = 0x73;  /* 0x100c5e8bc */
    *(uint8_t *)(0x101d56090 + 0xfc) = 0x41;  /* 0x100c5e8d0 */
    *(uint8_t *)(0x101d56090 + 0xfd) = 0x6c;  /* 0x100c5e8e8 */
    *(uint8_t *)(0x101d56090 + 0xfe) = 0x70;  /* 0x100c5e910 */
    *(uint8_t *)(0x101d56090 + 0xff) = 0x97;  /* 0x100c5e920 */
    *(uint8_t *)(0x101d56090 + 0x100) = 0x9e;  /* 0x100c5e934 */
    *(uint8_t *)(0x101d56090 + 0x101) = 0xfffffffffffffffb;  /* 0x100c5e948 */
    *(uint8_t *)(0x101d56090 + 0x102) = 0x28;  /* 0x100c5e954 */
    *(uint8_t *)(0x101d56090 + 0x103) = 0x29;  /* 0x100c5e974 */
    *(uint8_t *)(0x101d56090 + 0x104) = 0x2e;  /* 0x100c5e98c */
    *(uint8_t *)(0x101d56090 + 0x105) = 0x0;  /* 0x100c5e9ac */
    *(uint8_t *)(0x101d55ef0) = 0x43;  /* 0x100c5e9cc */
    *(uint8_t *)(0x101d55ef0 + 0x1) = 0x61;  /* 0x100c5e9d8 */
    *(uint8_t *)(0x101d55ef0 + 0x2) = 0x6c;  /* 0x100c5e9e8 */
    *(uint8_t *)(0x101d55ef0 + 0x3) = 0x6c;  /* 0x100c5e9f4 */
    *(uint8_t *)(0x101d55ef0 + 0x4) = 0x47;  /* 0x100c5ea10 */
    *(uint8_t *)(0x101d55ef0 + 0x5) = 0xfffffffffffffff7;  /* 0x100c5ea24 */
    *(uint8_t *)(0x101d55ef0 + 0x6) = 0x20;  /* 0x100c5ea34 */
    *(uint8_t *)(0x101d55ef0 + 0x7) = 0x49;  /* 0x100c5ea44 */
    *(uint8_t *)(0x101d55ef0 + 0x8) = 0x96;  /* 0x100c5ea5c */
    *(uint8_t *)(0x101d55ef0 + 0x9) = 0x46;  /* 0x100c5ea68 */
    *(uint8_t *)(0x101d55ef0 + 0xa) = 0x6f;  /* 0x100c5ea80 */
    *(uint8_t *)(0x101d55ef0 + 0xb) = 0x6e;  /* 0x100c5ea9c */
    *(uint8_t *)(0x101d55ef0 + 0xc) = 0x7c;  /* 0x100c5eab4 */
    *(uint8_t *)(0x101d55ef0 + 0xd) = 0xffffff41;  /* 0x100c5eac0 */
    *(uint8_t *)(0x101d55ef0 + 0xe) = 0x74;  /* 0x100c5eacc */
    *(uint8_t *)(0x101d55ef0 + 0xf) = 0x6c;  /* 0x100c5ead8 */
    *(uint8_t *)(0x101d55ef0 + 0x10) = 0x61;  /* 0x100c5eaf4 */
    *(uint8_t *)(0x101d55ef0 + 0x11) = 0xffffff73;  /* 0x100c5eb00 */
    *(uint8_t *)(0x101d55ef0 + 0x12) = 0x3a;  /* 0x100c5eb0c */
    *(uint8_t *)(0x101d55ef0 + 0x13) = 0x3a;  /* 0x100c5eb18 */
    *(uint8_t *)(0x101d55ef0 + 0x14) = 0xdddddd42;  /* 0x100c5eb24 */
    *(uint8_t *)(0x101d55ef0 + 0x15) = 0x75;  /* 0x100c5eb34 */
    *(uint8_t *)(0x101d55ef0 + 0x16) = 0xffffff69;  /* 0x100c5eb40 */
    *(uint8_t *)(0x101d55ef0 + 0x17) = 0x6c;  /* 0x100c5eb50 */
    *(uint8_t *)(0x101d55ef0 + 0x18) = 0xeeeeee64;  /* 0x100c5eb5c */
    *(uint8_t *)(0x101d55ef0 + 0x19) = 0x28;  /* 0x100c5eb6c */
    *(uint8_t *)(0x101d55ef0 + 0x1a) = 0x29;  /* 0x100c5eb78 */
    *(uint8_t *)(0x101d55ef0 + 0x1b) = 0xffffff20;  /* 0x100c5eb84 */
    *(uint8_t *)(0x101d55ef0 + 0x1c) = 0x62;  /* 0x100c5eb90 */
    *(uint8_t *)(0x101d55ef0 + 0x1d) = 0xdddddd65;  /* 0x100c5ebac */
    *(uint8_t *)(0x101d55ef0 + 0x1e) = 0x66;  /* 0x100c5ebb8 */
    *(uint8_t *)(0x101d55ef0 + 0x1f) = 0x6f;  /* 0x100c5ebc8 */
    *(uint8_t *)(0x101d55ef0 + 0x20) = 0x72;  /* 0x100c5ebd8 */
    *(uint8_t *)(0x101d55ef0 + 0x21) = 0x65;  /* 0x100c5ebe8 */
    *(uint8_t *)(0x101d55ef0 + 0x22) = 0x77777720;  /* 0x100c5ebf4 */
    *(uint8_t *)(0x101d55ef0 + 0x23) = 0x49;  /* 0x100c5ec0c */
    *(uint8_t *)(0x101d55ef0 + 0x24) = 0x6d;  /* 0x100c5ec1c */
    *(uint8_t *)(0x101d55ef0 + 0x25) = 0x47;  /* 0x100c5ec44 */
    *(uint8_t *)(0x101d55ef0 + 0x26) = 0x75;  /* 0x100c5ec54 */
    *(uint8_t *)(0x101d55ef0 + 0x27) = 0x69;  /* 0x100c5ec60 */
    *(uint8_t *)(0x101d55ef0 + 0x28) = 0x42;  /* 0x100c5ec74 */
    *(uint8_t *)(0x101d55ef0 + 0x29) = 0x61;  /* 0x100c5ec84 */
    *(uint8_t *)(0x101d55ef0 + 0x2a) = 0x63;  /* 0x100c5eca0 */
    *(uint8_t *)(0x101d55ef0 + 0x2b) = 0x6b;  /* 0x100c5ecb0 */
    *(uint8_t *)(0x101d55ef0 + 0x2c) = 0x65;  /* 0x100c5ecbc */
    *(uint8_t *)(0x101d55ef0 + 0x2d) = 0x97;  /* 0x100c5ecd8 */
    *(uint8_t *)(0x101d55ef0 + 0x2e) = 0x64;  /* 0x100c5ece4 */
    *(uint8_t *)(0x101d55ef0 + 0x2f) = 0x46;  /* 0x100c5ecf4 */
    *(uint8_t *)(0x101d55ef0 + 0x30) = 0x6c;  /* 0x100c5ed08 */
    *(uint8_t *)(0x101d55ef0 + 0x31) = 0x61;  /* 0x100c5ed14 */
    *(uint8_t *)(0x101d55ef0 + 0x32) = 0x77;  /* 0x100c5ed28 */
    *(uint8_t *)(0x101d55ef0 + 0x33) = 0xffffffffffffffff;  /* 0x100c5ed3c */
    *(uint8_t *)(0x101d55ef0 + 0x34) = 0xa0;  /* 0x100c5ed58 */
    *(uint8_t *)(0x101d55ef0 + 0x35) = 0x72;  /* 0x100c5ed6c */
    *(uint8_t *)(0x101d55ef0 + 0x36) = 0x65;  /* 0x100c5ed78 */
    *(uint8_t *)(0x101d55ef0 + 0x37) = 0x6e;  /* 0x100c5ed88 */
    *(uint8_t *)(0x101d55ef0 + 0x38) = 0x65;  /* 0x100c5ed9c */
    *(uint8_t *)(0x101d55ef0 + 0x39) = 0x65;  /* 0x100c5edac */
    *(uint8_t *)(0x101d55ef0 + 0x3a) = 0x72;  /* 0x100c5edbc */
    *(uint8_t *)(0x101d55ef0 + 0x3b) = 0x12;  /* 0x100c5ede8 */
    *(uint8_t *)(0x101d55ef0 + 0x3c) = 0x72;  /* 0x100c5edf8 */
    *(uint8_t *)(0x101d55ef0 + 0x3d) = 0x48;  /* 0x100c5ee10 */
    *(uint8_t *)(0x101d55ef0 + 0x3e) = 0x61;  /* 0x100c5ee20 */
    *(uint8_t *)(0x101d55ef0 + 0x3f) = 0x8c;  /* 0x100c5ee38 */
    *(uint8_t *)(0x101d55ef0 + 0x40) = 0x54;  /* 0x100c5ee48 */
    *(uint8_t *)(0x101d55ef0 + 0x41) = 0x65;  /* 0x100c5ee70 */
    *(uint8_t *)(0x101d55ef0 + 0x42) = 0x78;  /* 0x100c5ee84 */
    *(uint8_t *)(0x101d55ef0 + 0x43) = 0x74;  /* 0x100c5ee9c */
    *(uint8_t *)(0x101d55ef0 + 0x44) = 0x75;  /* 0x100c5eea8 */
    *(uint8_t *)(0x101d55ef0 + 0x45) = 0xffffff72;  /* 0x100c5eeb4 */
    *(uint8_t *)(0x101d55ef0 + 0x46) = 0x65;  /* 0x100c5eec8 */
    *(uint8_t *)(0x101d55ef0 + 0x47) = 0x7b;  /* 0x100c5eee0 */
    *(uint8_t *)(0x101d55ef0 + 0x48) = 0xdf;  /* 0x100c5eef8 */
    *(uint8_t *)(0x101d55ef0 + 0x49) = 0x67;  /* 0x100c5ef18 */
    *(uint8_t *)(0x101d55ef0 + 0x4a) = 0x6f;  /* 0x100c5ef34 */
    *(uint8_t *)(0x101d55ef0 + 0x4b) = 0x74;  /* 0x100c5ef44 */
    *(uint8_t *)(0x101d55ef0 + 0x4c) = 0x20;  /* 0x100c5ef54 */
    *(uint8_t *)(0x101d55ef0 + 0x4d) = 0x8c;  /* 0x100c5ef70 */
    *(uint8_t *)(0x101d55ef0 + 0x4e) = 0x65;  /* 0x100c5ef8c */
    *(uint8_t *)(0x101d55ef0 + 0x4f) = 0x74;  /* 0x100c5ef9c */
    *(uint8_t *)(0x101d55ef0 + 0x50) = 0x21;  /* 0x100c5efa8 */
    *(uint8_t *)(0x101d55ef0 + 0x51) = 0xa3;  /* 0x100c5efcc */
    *(uint8_t *)(0x101d55ef0 + 0x52) = 0x57;  /* 0x100c5efd8 */
    *(uint8_t *)(0x101d55ef0 + 0x53) = 0x6d;  /* 0x100c5efec */
    *(uint8_t *)(0x101d55ef0 + 0x54) = 0x8b;  /* 0x100c5f000 */
    *(uint8_t *)(0x101d55ef0 + 0x55) = 0xffffff68;  /* 0x100c5f00c */
    *(uint8_t *)(0x101d55ef0 + 0x56) = 0x20;  /* 0x100c5f018 */
    *(uint8_t *)(0x101d55ef0 + 0x57) = 0x6e;  /* 0x100c5f028 */
    *(uint8_t *)(0x101d55ef0 + 0x58) = 0xffffff65;  /* 0x100c5f034 */
    *(uint8_t *)(0x101d55ef0 + 0x59) = 0x77;  /* 0x100c5f044 */
    *(uint8_t *)(0x101d55ef0 + 0x5a) = 0xdf;  /* 0x100c5f05c */
    /* 0x100c5f06c: bfxil w8, w12, #0, #2 */
    *(uint8_t *)(0x101d55ef0 + 0x5b) = 0x60;  /* 0x100c5f078 */
    *(uint8_t *)(0x101d55ef0 + 0x5c) = 0xfffffffffffffffd;  /* 0x100c5f08c */
    *(uint8_t *)(0x101d55ef0 + 0x5d) = 0x63;  /* 0x100c5f0a4 */
    *(uint8_t *)(0x101d55ef0 + 0x5e) = 0x6b;  /* 0x100c5f0ac */
    *(uint8_t *)(0x101d55ef0 + 0x5f) = 0x65;  /* 0x100c5f0bc */
    *(uint8_t *)(0x101d55ef0 + 0x60) = 0x6e;  /* 0x100c5f0d0 */
    *(uint8_t *)(0x101d55ef0 + 0x61) = 0x64;  /* 0x100c5f0e0 */
    *(uint8_t *)(0x101d55ef0 + 0x62) = 0x73;  /* 0x100c5f0fc */
    *(uint8_t *)(0x101d55ef0 + 0x63) = 0x3a;  /* 0x100c5f114 */
    *(uint8_t *)(0x101d55ef0 + 0x64) = 0x20;  /* 0x100c5f128 */
    *(uint8_t *)(0x101d55ef0 + 0x65) = 0x79;  /* 0x100c5f138 */
    *(uint8_t *)(0x101d55ef0 + 0x66) = 0x7f;  /* 0x100c5f150 */
    *(uint8_t *)(0x101d55ef0 + 0x67) = 0x75;  /* 0x100c5f160 */
    *(uint8_t *)(0x101d55ef0 + 0x68) = 0x20;  /* 0x100c5f17c */
    *(uint8_t *)(0x101d55ef0 + 0x69) = 0xffffff64;  /* 0x100c5f188 */
    *(uint8_t *)(0x101d55ef0 + 0x6a) = 0x9999996f;  /* 0x100c5f194 */
    *(uint8_t *)(0x101d55ef0 + 0x6b) = 0xcccccc6e;  /* 0x100c5f1a4 */
    *(uint8_t *)(0x101d55ef0 + 0x6c) = 0x27;  /* 0x100c5f1b4 */
    *(uint8_t *)(0x101d55ef0 + 0x6d) = 0x74;  /* 0x100c5f1cc */
    *(uint8_t *)(0x101d55ef0 + 0x6e) = 0x20;  /* 0x100c5f1dc */
    *(uint8_t *)(0x101d55ef0 + 0x6f) = 0x6e;  /* 0x100c5f1e8 */
    *(uint8_t *)(0x101d55ef0 + 0x70) = 0x65;  /* 0x100c5f200 */
    *(uint8_t *)(0x101d55ef0 + 0x71) = 0x30;  /* 0x100c5f218 */
    *(uint8_t *)(0x101d55ef0 + 0x72) = 0x97;  /* 0x100c5f230 */
    /* 0x100c5f248: bfxil w12, w16, #0, #4 */
    *(uint8_t *)(0x101d55ef0 + 0x73) = 0xffffff23;  /* 0x100c5f250 */
    *(uint8_t *)(0x101d55ef0 + 0x74) = 0x74;  /* 0x100c5f260 */
    *(uint8_t *)(0x101d55ef0 + 0x75) = 0x90;  /* 0x100c5f274 */
    *(uint8_t *)(0x101d55ef0 + 0x76) = 0x20;  /* 0x100c5f280 */
    *(uint8_t *)(0x101d55ef0 + 0x77) = 0x63;  /* 0x100c5f290 */
    *(uint8_t *)(0x101d55ef0 + 0x78) = 0x61;  /* 0x100c5f2a0 */
    *(uint8_t *)(0x101d55ef0 + 0x79) = 0xffffff6c;  /* 0x100c5f2ac */
    *(uint8_t *)(0x101d55ef0 + 0x7a) = 0x6c;  /* 0x100c5f2bc */
    *(uint8_t *)(0x101d55ef0 + 0x7b) = 0x20;  /* 0x100c5f2d0 */
    *(uint8_t *)(0x101d55ef0 + 0x7c) = 0x42;  /* 0x100c5f2dc */
    *(uint8_t *)(0x101d55ef0 + 0x7d) = 0x75;  /* 0x100c5f2ec */
    *(uint8_t *)(0x101d55ef0 + 0x7e) = 0xffffff69;  /* 0x100c5f2f8 */
    *(uint8_t *)(0x101d55ef0 + 0x7f) = 0x6c;  /* 0x100c5f304 */
    *(uint8_t *)(0x101d55ef0 + 0x80) = 0x64;  /* 0x100c5f31c */
    *(uint8_t *)(0x101d55ef0 + 0x81) = 0x28;  /* 0x100c5f328 */
    *(uint8_t *)(0x101d55ef0 + 0x82) = 0x29;  /* 0x100c5f334 */
    *(uint8_t *)(0x101d55ef0 + 0x83) = 0x3333332e;  /* 0x100c5f340 */
    *(uint8_t *)(0x101d55ef0 + 0x84) = 0x0;  /* 0x100c5f350 */
    *(uint64_t *)(0x102080a44) = 0x1;  /* 0x100c5f360 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) goto L_100c5f384;  /* 0x100c5f380 */
    goto L_100c5d3f0;  /* 0x100c5f380 */
L_100c5f384:;
    *(uint8_t *)(a0 + 0x51) = a2;  /* 0x100c5f388 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77f80, a2));  /* table 101d77f80, 64 entries */  /* 0x100c5f39c */
    return 0;  /* 0x100c5f39c */
L_100c5f3a0:;
    *(uint8_t *)(a0 + 0x52) = 0x1;  /* 0x100c5f3a4 */
    t1 = sub_100c5fca4(a0, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f3ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77fa0, (*(uint8_t *)(a0 + 0x51)) & 0x1));  /* table 101d77fa0, 64 entries */  /* 0x100c5f3cc */
    return 0;  /* 0x100c5f3cc */
L_100c5f3d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77fb0, *(uint8_t *)(a0 + 0x52)));  /* table 101d77fb0, 64 entries */  /* 0x100c5f3e4 */
    return 0;  /* 0x100c5f3e4 */
L_100c5f3e8:;
    t2 = sub_100d8ab40(0x101d56090, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f3f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77fc0, t2));  /* table 101d77fc0, 64 entries */  /* 0x100c5f404 */
    return 0;  /* 0x100c5f404 */
L_100c5f408:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77fd0, *(uint8_t *)(a0 + 0x52)));  /* table 101d77fd0, 64 entries */  /* 0x100c5f41c */
    return 0;  /* 0x100c5f41c */
L_100c5f420:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77fe0, *(uint8_t *)(a0 + 0x52)));  /* table 101d77fe0, 64 entries */  /* 0x100c5f434 */
    return 0;  /* 0x100c5f434 */
L_100c5f438:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d77ff0, *(uint8_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xb9)));  /* table 101d77ff0, 64 entries */  /* 0x100c5f450 */
    return 0;  /* 0x100c5f450 */
L_100c5f454:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100c5f4b4;  /* 0x100c5f470 */
L_100c5f474:;
    t3 = sub_100d8ab40(0x101d55ef0, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f47c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78010, t3));  /* table 101d78010, 64 entries */  /* 0x100c5f490 */
    return 0;  /* 0x100c5f490 */
L_100c5f494:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100c5f4b4;  /* 0x100c5f4b0 */
    goto L_100c5f8a8;  /* 0x100c5f4b0 */
L_100c5f4b4:;
    *(uint64_t *)(0xd1 + 0xa4) = a1;  /* 0x100c5f4b8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100c5f508;  /* 0x100c5f4e0 */
L_100c5f4e4:;
    *(uint64_t *)(ax_dispatch(0x101d78030, ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0))) = 0;  /* 0x100c5f4e8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x70)) == (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)))) goto L_100c5f508;  /* 0x100c5f504 */
    goto L_100c5f4e4;  /* 0x100c5f504 */
L_100c5f508:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0xe8)) > 0x0)) {
    L_100c5f528:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x40)) > 0x0)) goto L_100c5f5b4;  /* 0x100c5f544 */
        goto L_100c5f984;  /* 0x100c5f544 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0xc0)) > 0x0)) goto L_100c5f6c8;  /* 0x100c5f564 */
L_100c5f568:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0xd1 + 0xe8)) + 0) == 0)) goto L_100c5f588;  /* 0x100c5f584 */
    goto L_100c5f894;  /* 0x100c5f584 */
L_100c5f588:;
    *(uint64_t *)(0xd1 + 0xc0) = (*(uint32_t *)(0xd1 + 0xc0)) - (*(uint32_t *)(0xd1 + 0xe8));  /* 0x100c5f58c */
    *(uint64_t *)(0xd1 + 0xe8) = 0;  /* 0x100c5f590 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x40)) > 0x0)) goto L_100c5f5b4;  /* 0x100c5f5b0 */
    goto L_100c5f984;  /* 0x100c5f5b0 */
L_100c5f5b4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0x4)) == 0x0)) {
        goto L_100c5fb74;  /* 0x100c5f5e0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78100, (*(uint32_t *)(0xd1 + 0x44)) >> 0x1f));  /* table 101d78100, 64 entries */  /* 0x100c5f5fc */
    return 0;  /* 0x100c5f5fc */
L_100c5f600:;
    *(uint64_t *)(0xd1 + 0x40) = 0;  /* 0x100c5f604 */
    /* 0x100c5f608: movi d0, #0x000000ffffffff */
    *(uint64_t *)(0xd1 + 0x38) = d0;  /* 0x100c5f60c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78120, 0x0));  /* table 101d78120, 64 entries */  /* 0x100c5f628 */
    return 0;  /* 0x100c5f628 */
L_100c5f62c:;
    t4 = sub_100d7dc8c(0x0, 0xdb, a2, 0x85, 0x37, 0xcb);  /* 0x100c5f630 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xd1 + 0x48)) == 0x0)) {
    L_100c5f658:;
        t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(0xd1 + 0x48), (*(int32_t *)(0xd1 + 0x40)) << 0x3);  /* 0x100c5f664 */
        t6 = sub_100d7dea4(*(uint64_t *)(0xd1 + 0x48), *(uint64_t *)(0xd1 + 0x48), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f66c */
        *(uint64_t *)(0xd1 + 0x40) = 0;  /* 0x100c5f670 */
        *(uint64_t *)(0xd1 + 0x48) = t4;  /* 0x100c5f670 */
        /* 0x100c5f678: movi d0, #0x000000ffffffff */
        *(uint64_t *)(0xd1 + 0x38) = d0;  /* 0x100c5f67c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xd1 + 0x4)) == 0x2)) goto L_100c5fb90;  /* 0x100c5f698 */
        goto L_100c5fbe8;  /* 0x100c5f698 */
    }
    *(uint64_t *)(0xd1 + 0x40) = 0;  /* 0x100c5f69c */
    *(uint64_t *)(0xd1 + 0x48) = t4;  /* 0x100c5f69c */
    /* 0x100c5f6a4: movi d0, #0x000000ffffffff */
    *(uint64_t *)(0xd1 + 0x38) = d0;  /* 0x100c5f6a8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0x4)) == 0x2)) goto L_100c5fb90;  /* 0x100c5f6c4 */
    goto L_100c5fbe8;  /* 0x100c5f6c4 */
L_100c5f6c8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0xc8)) > 0)) goto L_100c5f6f8;  /* 0x100c5f6f4 */
    goto L_100c5f86c;  /* 0x100c5f6f4 */
L_100c5f6f8:;
    /* 0x100c5f70c: umaddl x11, w13, w14, x11 */
    t7 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x4c)) ^ 0xfbffffff) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x4c)) ? 1 : 0);  /* 0x100c5f71c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78080, t7));  /* table 101d78080, 64 entries */  /* 0x100c5f730 */
    return 0;  /* 0x100c5f730 */
L_100c5f734:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78090, ((/* cinc */ 0) - 0) & 0x1));  /* table 101d78090, 64 entries */  /* 0x100c5f76c */
    return 0;  /* 0x100c5f76c */
L_100c5f770:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0xc8)) > 0x0)) {
        goto L_100c5f898;  /* 0x100c5f788 */
    }
    /* 0x100c5f7a0: umaddl x2, w9, w12, x10 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101d780b0, (((*(int32_t *)(0xd1 + 0x40)) << 0x3) == (*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) ? 1 : 0));  /* 0x100c5f7b4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100c5f7c0 */
    return 0;  /* 0x100c5f7c0 */
L_100c5f7c4:;
    *(uint64_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x50) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x50);  /* 0x100c5f7d0 */
    *(uint64_t *)((*(int32_t *)(0xd1 + 0x40)) << 0x3) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5f7dc */
    *(uint64_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5f7dc */
    *(uint64_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x60) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x60);  /* 0x100c5f7e0 */
    *(uint64_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x30) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5f7e4 */
    *(uint64_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x38) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5f7e4 */
    *(uint64_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5f7e8 */
    t9 = sub_100d84a68(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20) + 0xd1, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f7f4 */
    t10 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20) + 0x0) < (*(uint32_t *)(0xd1 + 0xc0)) ? 1 : 0);  /* 0x100c5f804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d780c0, t10));  /* table 101d780c0, 64 entries */  /* 0x100c5f820 */
    return 0;  /* 0x100c5f820 */
L_100c5f824:;
    t11 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20) + 0x0) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20));  /* 0x100c5f824 */
    /* decoy store removed: slot never read */
    t12 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20) - -0x1) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20));  /* 0x100c5f83c */
    if ((t11 < (*(uint32_t *)(0xd1 + 0xc0)))) goto L_100c5f848;  /* 0x100c5f844 */
    goto L_100c5f870;  /* 0x100c5f844 */
L_100c5f848:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xd1 + 0xc8)) > t11)) goto L_100c5f6f8;  /* 0x100c5f868 */
L_100c5f86c:;
    t13 = sub_101734e8c(t9, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f86c */
L_100c5f870:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0xd1 + 0xe8)) + 0x1) == t11)) goto L_100c5f588;  /* 0x100c5f890 */
L_100c5f894:;
    t14 = sub_10173562c(t13, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f894 */
L_100c5f898:;
    t15 = sub_101735278(t14, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f898 */
L_100c5f89c:;
    t16 = sub_101739554(t15, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f89c */
L_100c5f8a0:;
    t17 = sub_1017319f8(t16, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8a0 */
L_100c5f8a4:;
    t18 = sub_101732358(t17, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8a4 */
L_100c5f8a8:;
    t19 = sub_101733dd0(t18, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8a8 */
L_100c5f8ac:;
    t20 = sub_101737d4c(t19, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8ac */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101d78180, ((*(uint32_t *)(0xd1 + 0xc0)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5f8c0 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100c5f8c8 */
    return 0;  /* 0x100c5f8c8 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101d78190, ((*(uint32_t *)(0xd1 + 0xc0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5f8dc */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100c5f8e4 */
    return 0;  /* 0x100c5f8e4 */
L_100c5f8e8:;
    t23 = sub_101738190(t20, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5f8e8 */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101d781c0, (t22 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5f8fc */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100c5f904 */
    return 0;  /* 0x100c5f904 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x101d781d0, (t22 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5f918 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100c5f920 */
    return 0;  /* 0x100c5f920 */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101d781f0, ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5f938 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100c5f940 */
    return 0;  /* 0x100c5f940 */
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101d781e0, (t26 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5f954 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100c5f95c */
    return 0;  /* 0x100c5f95c */
    t28 = ((t12 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20))) < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5f96c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78270, t28));  /* table 101d78270, 64 entries */  /* 0x100c5f980 */
    return 0;  /* 0x100c5f980 */
L_100c5f984:;
    return (uint64_t)t23;  /* 0x100c5f9a0 */
L_100c5f9a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78230, 0x101d78270));  /* table 101d78230, 64 entries */  /* 0x100c5f9b4 */
    return 0;  /* 0x100c5f9b4 */
L_100c5f9b8:;
    *(uint64_t *)(0xd1 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5f9bc */
    t29 = (t12 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20));  /* 0x100c5f9c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x46c)) + ((t29 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5f9e0 */
    return 0;  /* 0x100c5f9e0 */
L_100c5f9e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4bc)) + (((*(uint64_t *)(a0 + 0x38)) == 0xd1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5fa00 */
    return 0;  /* 0x100c5fa00 */
L_100c5fa04:;
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4ac)) + (((*(uint64_t *)(0xd1 + 0x28)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0)));  /* 0x100c5fa18 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100c5fa20 */
    return 0;  /* 0x100c5fa20 */
L_100c5fa24:;
    t31 = sub_100d7dea4(*(uint64_t *)(0xd1 + 0x28), *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5fa24 */
L_100c5fa28:;
    *(uint64_t *)(0xd1 + 0x28) = 0;  /* 0x100c5fa28 */
    *(uint8_t *)(0xd1 + 0x56) = 0;  /* 0x100c5fa2c */
    t32 = sub_100cec75c(0xd1, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5fa34 */
    t33 = sub_100d7dea4(t32, *(uint32_t *)(((*(int32_t *)(0xd1 + 0x40)) << 0x3) + 0x54), (*(int32_t *)(0xd1 + 0x40)) << 0x3, 0x85, 0x37, 0xcb);  /* 0x100c5fa38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48c)) + (((*(int32_t *)(a0 + 0x40)) > t29 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5fa58 */
    return 0;  /* 0x100c5fa58 */
L_100c5fa5c:;
    _memmove((*(uint64_t *)(a0 + 0x48)) + 0x1, ((*(uint64_t *)(a0 + 0x48)) + 0x1) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)));  /* 0x100c5fa74 */
    *(uint64_t *)(a0 + 0x40) = (*(uint32_t *)(a0 + 0x40)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20));  /* 0x100c5fa80 */
    t34 = (t29 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20));  /* 0x100c5fa88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x46c)) + ((t34 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5faa8 */
    return 0;  /* 0x100c5faa8 */
    *(uint64_t *)(0xd1 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5fab0 */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101d78220, ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fac8 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100c5fad0 */
    return 0;  /* 0x100c5fad0 */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101d78210, ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fae8 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100c5faf0 */
    return 0;  /* 0x100c5faf0 */
    /* decoy store removed: slot never read */
    t37 = ax_dispatch(0x101d78220, ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fb08 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100c5fb10 */
    return 0;  /* 0x100c5fb10 */
L_100c5fb14:;
    t38 = sub_101736d04(0, ((*(uint64_t *)(a0 + 0x48)) + 0x1) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)), 0x85, 0x37, 0xcb);  /* 0x100c5fb14 */
    *(uint64_t *)(0xd1 + 0x50) = (*(uint32_t *)(0xd1 + 0x50)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20));  /* 0x100c5fb20 */
    t39 = ((t34 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20))) < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100c5fb30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x46c)) + (t39)));  /* runtime-computed target */  /* 0x100c5fb44 */
    return 0;  /* 0x100c5fb44 */
L_100c5fb48:;
    /* decoy store removed: slot never read */
    t40 = ax_dispatch(0x101d780f0, ((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fb68 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100c5fb70 */
    return 0;  /* 0x100c5fb70 */
L_100c5fb74:;
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x101d78120, ((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fb84 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100c5fb8c */
    return 0;  /* 0x100c5fb8c */
L_100c5fb90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78130, *(uint8_t *)(a0)));  /* table 101d78130, 64 entries */  /* 0x100c5fba4 */
    return 0;  /* 0x100c5fba4 */
L_100c5fba8:;
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101d78140, ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fbbc */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100c5fbc4 */
    return 0;  /* 0x100c5fbc4 */
L_100c5fbc8:;
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x101d78150, ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fbdc */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100c5fbe4 */
    return 0;  /* 0x100c5fbe4 */
L_100c5fbe8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78160, *(uint8_t *)(0xd1 + 0x57)));  /* table 101d78160, 64 entries */  /* 0x100c5fbfc */
    return 0;  /* 0x100c5fbfc */
    /* decoy store removed: slot never read */
    t44 = ax_dispatch(0x101d78170, ((*(uint32_t *)(0xd1 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fc10 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100c5fc18 */
    return 0;  /* 0x100c5fc18 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101d781a0, ((*(uint32_t *)(0xd1 + 0x4)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fc2c */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100c5fc34 */
    return 0;  /* 0x100c5fc34 */
    /* decoy store removed: slot never read */
    t46 = ax_dispatch(0x101d781b0, ((*(uint32_t *)(0xd1 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fc48 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100c5fc50 */
    return 0;  /* 0x100c5fc50 */
    *(uint64_t *)(0xd1 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20);  /* 0x100c5fc58 */
    /* decoy store removed: slot never read */
    t47 = ax_dispatch(0x101d781f0, ((*(uint64_t *)(0xd1 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fc70 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100c5fc78 */
    return 0;  /* 0x100c5fc78 */
    /* decoy store removed: slot never read */
    t48 = ax_dispatch(0x101d78200, ((*(uint64_t *)(0xd1 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)) ? 1 : 0));  /* 0x100c5fc90 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100c5fc98 */
    return 0;  /* 0x100c5fc98 */
L_100c5fc9c:;
    t49 = sub_101735d84(t38, ((*(uint64_t *)(a0 + 0x48)) + 0x1) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)), 0x85, 0x37, 0xcb);  /* 0x100c5fc9c */
    t50 = sub_101738794(t49, ((*(uint64_t *)(a0 + 0x48)) + 0x1) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)), (*(int32_t *)(a0 + 0x40) + 0x1) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xd1 + 0xd0)) + (0x0))) + 0x20)), 0x85, 0x37, 0xcb);  /* 0x100c5fca0 */
}

uint64_t sub_100c5fca4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5fca4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78280, *(uint8_t *)(a0 + 0x50)));  /* table 101d78280, 64 entries */  /* 0x100c5fd80 */
    return 0;  /* 0x100c5fd80 */
L_100c5fd84:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0)) goto L_100c5fe1c;  /* 0x100c5fda4 */
L_100c5fda8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x18)) == (*(uint32_t *)(a0 + 0x4)))) goto L_100c5fe1c;  /* 0x100c5fdc8 */
L_100c5fdcc:;
    t1 = sub_100ca2354(a0, a1, a2, a3, a4, a5);  /* 0x100c5fdd0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) goto L_100c5fdf4;  /* 0x100c5fdf0 */
    goto L_100c5fe3c;  /* 0x100c5fdf0 */
L_100c5fdf4:;
    t2 = sub_100c62064(a0, a1, a2, a3, a4, a5);  /* 0x100c5fdf8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0)) goto L_100c5fe5c;  /* 0x100c5fe18 */
    goto L_100c5fe68;  /* 0x100c5fe18 */
L_100c5fe1c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) goto L_100c5fdf4;  /* 0x100c5fe38 */
L_100c5fe3c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0)) goto L_100c5fe5c;  /* 0x100c5fe58 */
    goto L_100c5fe68;  /* 0x100c5fe58 */
L_100c5fe5c:;
    t3 = sub_100c629d4(a0, 0x0, a2, a3, a4, a5);  /* 0x100c5fe64 */
L_100c5fe68:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) {
    L_100c5fe90:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x68)) == 0x0)) {
            goto L_100c5ff18;  /* 0x100c5feb0 */
        }
        /* decoy store removed: slot never read */
        t4 = ax_dispatch(0x101d782e0, (((*(uint64_t *)(a0 + 0x2a8)) + 0x8) == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0));  /* 0x100c5fec8 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100c5fed0 */
        return 0;  /* 0x100c5fed0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x51)) == 0x0)) {
        goto L_100c5fefc;  /* 0x100c5fef0 */
    }
    t5 = sub_100ca25e4(a0, 0x0, a2, a3, a4, a5);  /* 0x100c5fef8 */
L_100c5fefc:;
    *(uint8_t *)(a0 + 0x52) = 0x1;  /* 0x100c5ff00 */
    return (uint64_t)t5;  /* 0x100c5ff14 */
L_100c5ff18:;
    *(uint8_t *)(a0 + 0x51) = /* ubfx */ 0;  /* 0x100c5ff20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + ((((/* ubfx */ 0) & 0xff) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c5ff40 */
    return 0;  /* 0x100c5ff40 */
L_100c5ff44:;
    t6 = sub_1017399e0(t5, 0x0, a2, a3, a4, a5);  /* 0x100c5ff44 */
}

uint64_t sub_100c5ff48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c5ff48 */
{
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c5fff4: ccmp x3, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100c602bc;  /* 0x100c60094 */
L_100c60098:;
    /* decoy store removed: slot never read */
    if ((a1 == a4)) {
    L_100c600c0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d78380, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101d78380, 64 entries */  /* 0x100c600f4 */
        return 0;  /* 0x100c600f4 */
    L_100c600f8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d783d0, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101d783d0, 64 entries */  /* 0x100c6012c */
        return 0;  /* 0x100c6012c */
    L_100c60130:;
        /* decoy store removed: slot never read */
        if ((a7 > 0x0)) {
            goto L_100c6024c;  /* 0x100c60148 */
        }
        /* decoy store removed: slot never read */
        if ((a6 > 0x0)) goto L_100c60310;  /* 0x100c60178 */
        goto L_100c602c4;  /* 0x100c60178 */
    }
    /* decoy store removed: slot never read */
    if ((a1 < 0x1)) goto L_100c60268;  /* 0x100c60194 */
L_100c60198:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) goto L_100c601b4;  /* 0x100c601b0 */
    goto L_100c60288;  /* 0x100c601b0 */
L_100c601b4:;
    /* decoy store removed: slot never read */
    if ((a7 > 0x0)) {
        goto L_100c6024c;  /* 0x100c601cc */
    }
L_100c601f8:;
    _memcpy(a3, a0, (a1 | a6) * (a1 & a6) + (a1 | ~ a6) * (a1 & ~ a6));  /* 0x100c60204 */
    /* decoy store removed: slot never read */
    if ((a7 > 0x0)) {
        goto L_100c6024c;  /* 0x100c60220 */
    }
    goto L_100c601f8;  /* 0x100c6022c */
L_100c60230:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > 0x0)) goto L_100c6028c;  /* 0x100c60248 */
L_100c6024c:;
    return (uint64_t)0;  /* 0x100c60264 */
L_100c60268:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100c601b4;  /* 0x100c60284 */
L_100c60288:;
    uint64_t t_288 = sub_10173a5d4(0, 0x4, (a1 | a6) * (a1 & a6) + (a1 | ~ a6) * (a1 & ~ a6), a3, a4, a5);  /* 0x100c60288 */
L_100c6028c:;
    /* decoy store removed: slot never read */
    if ((a6 > 0x0)) goto L_100c60384;  /* 0x100c602b8 */
    goto L_100c60338;  /* 0x100c602b8 */
L_100c602bc:;
    uint64_t t_2bc = sub_10173ab28(t_288, 0x4, (a1 | a6) * (a1 & a6) + (a1 | ~ a6) * (a1 & ~ a6), a3, a4, a5);  /* 0x100c602bc */
L_100c602c0:;
    uint64_t t_2c0 = sub_10173a174(t_2bc, 0x4, (a1 | a6) * (a1 & a6) + (a1 | ~ a6) * (a1 & ~ a6), a3, a4, a5);  /* 0x100c602c0 */
L_100c602c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) + ((a6 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c602dc */
    return 0;  /* 0x100c602dc */
L_100c602e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((a6 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c6030c */
    return 0;  /* 0x100c6030c */
L_100c60310:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + ((a6 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c60334 */
    return 0;  /* 0x100c60334 */
L_100c60338:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) + ((a6 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c60350 */
    return 0;  /* 0x100c60350 */
L_100c60354:;
    /* decoy store removed: slot never read */
    if ((a6 > 0x0)) goto L_100c60384;  /* 0x100c60380 */
    goto L_100c60338;  /* 0x100c60380 */
L_100c60384:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x210)) + ((a6 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c603ac */
    return 0;  /* 0x100c603ac */
    /* decoy store removed: slot never read */
    /* 0x100c603c8: fmov s1, #1.00000000 */
    /* 0x100c603cc: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a6 != 0x0)) {
    L_100c603f8:;
        return (uint64_t)t_2c0;  /* 0x100c603fc */
    }
}